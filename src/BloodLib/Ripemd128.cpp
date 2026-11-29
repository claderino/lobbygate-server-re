#include "Ripemd128.h"
#include <string.h>

namespace blood {

namespace {

typedef uint32_t u32;
typedef uint8_t u8;

static const int RX[4][16] = {
    {0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15},
    {7,4,13,1,10,6,15,3,12,0,9,5,2,14,11,8},
    {3,10,14,4,9,15,8,1,2,7,0,6,13,11,5,12},
    {1,9,11,10,0,8,12,4,13,3,7,15,14,5,6,2}
};
static const int RS[4][16] = {
    {11,14,15,12,5,8,7,9,11,13,14,15,6,7,9,8},
    {7,6,8,13,11,9,7,15,7,12,15,9,11,7,13,12},
    {11,13,6,7,14,9,13,15,14,8,13,6,5,12,7,5},
    {11,12,14,15,14,15,9,8,9,14,5,6,8,6,5,12}
};
static const int RPX[4][16] = {
    {5,14,7,0,9,2,11,4,13,6,15,8,1,10,3,12},
    {6,11,3,7,0,13,5,10,14,15,8,12,4,9,1,2},
    {15,5,1,3,7,14,6,9,11,8,12,2,10,0,4,13},
    {8,6,4,1,3,11,15,0,5,12,2,13,9,7,10,14}
};
static const int RPS[4][16] = {
    {8,9,9,11,13,15,15,5,7,7,8,11,14,14,12,6},
    {9,13,15,7,12,8,9,11,7,7,12,7,6,15,13,11},
    {9,7,15,11,8,6,6,14,12,13,5,14,13,13,7,5},
    {15,5,8,11,14,14,6,14,6,9,12,9,12,5,15,8}
};
static const u32 K[4] = {0, 0x5a827999u, 0x6ed9eba1u, 0x8f1bbcdcu};
static const u32 KP[4] = {0x50a28be6u, 0x5c4dd124u, 0x6d703ef3u, 0};

inline u32 rol(u32 x, int n) { return (x << n) | (x >> (32 - n)); }
inline u32 F(u32 x, u32 y, u32 z) { return x ^ y ^ z; }
inline u32 G(u32 x, u32 y, u32 z) { return (x & y) | (~x & z); }
inline u32 H(u32 x, u32 y, u32 z) { return (x | ~y) ^ z; }
inline u32 I(u32 x, u32 y, u32 z) { return (x & z) | (y & ~z); }

typedef u32 (*Fn)(u32,u32,u32);
static const Fn FUNCS[4] = {F,G,H,I};
static const Fn PFUNCS[4] = {I,H,G,F};   // III, HHH, GGG, FFF

void compress(u32 h[4], const u8 block[64]) {
    u32 X[16];
    for (int i = 0; i < 16; ++i) {
        X[i] = (u32)block[i*4] | ((u32)block[i*4+1] << 8) |
               ((u32)block[i*4+2] << 16) | ((u32)block[i*4+3] << 24);
    }
    u32 aa=h[0], bb=h[1], cc=h[2], dd=h[3];
    u32 aaa=h[0], bbb=h[1], ccc=h[2], ddd=h[3];
    for (int rnd = 0; rnd < 4; ++rnd) {
        for (int j = 0; j < 16; ++j) {
            u32 t = rol(aa + FUNCS[rnd](bb,cc,dd) + X[RX[rnd][j]] + K[rnd], RS[rnd][j]);
            u32 old = aa; aa = dd; dd = cc; cc = bb; bb = t; (void)old;
        }
        for (int j = 0; j < 16; ++j) {
            u32 t = rol(aaa + PFUNCS[rnd](bbb,ccc,ddd) + X[RPX[rnd][j]] + KP[rnd], RPS[rnd][j]);
            aaa = ddd; ddd = ccc; ccc = bbb; bbb = t;
        }
    }
    u32 t = ddd + cc + h[1];
    h[1] = h[2] + dd + aaa;
    h[2] = h[3] + aa + bbb;
    h[3] = h[0] + bb + ccc;
    h[0] = t;
}

} // anonymous namespace

void Ripemd128(const unsigned char* data, size_t len, unsigned char out[16]) {
    u32 h[4] = {0x67452301u, 0xefcdab89u, 0x98badcfeu, 0x10325476u};
    uint64_t bits = (uint64_t)len * 8;
    size_t total = ((len + 9 + 63) / 64) * 64;
    unsigned char* buf = new unsigned char[total];
    memcpy(buf, data, len);
    buf[len] = 0x80;
    memset(buf + len + 1, 0, total - len - 1);
    for (int i = 0; i < 8; ++i) buf[total - 8 + i] = (unsigned char)(bits >> (8 * i));
    for (size_t i = 0; i < total; i += 64) compress(h, buf + i);
    delete[] buf;
    for (int i = 0; i < 4; ++i) {
        out[i*4]     = (unsigned char)(h[i]);
        out[i*4 + 1] = (unsigned char)(h[i] >> 8);
        out[i*4 + 2] = (unsigned char)(h[i] >> 16);
        out[i*4 + 3] = (unsigned char)(h[i] >> 24);
    }
}

bool Ripemd128SelfTest() {
    static const unsigned char expectEmpty[16] = {
        0xcd,0xf2,0x62,0x13,0xa1,0x50,0xdc,0x3e,0xcb,0x61,0x0f,0x18,0xf6,0xb3,0x8b,0x46};
    static const unsigned char expectAbc[16] = {
        0xc1,0x4a,0x12,0x19,0x9c,0x66,0xe4,0xba,0x84,0x63,0x6b,0x0f,0x69,0x14,0x4c,0x77};
    unsigned char got[16];
    Ripemd128((const unsigned char*)"", 0, got);
    if (memcmp(got, expectEmpty, 16)) return false;
    Ripemd128((const unsigned char*)"abc", 3, got);
    return memcmp(got, expectAbc, 16) == 0;
}

} // namespace blood
