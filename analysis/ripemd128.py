#!/usr/bin/env python3
"""RIPEMD-128, ported from the authors' reference rmd128.c/rmd128.h.

Used by LobbyGate.exe's RsaPrivate/OaepEncoder (CryptoEncoder +0x10 object).
"""
import struct

RX = [
    list(range(16)),
    [7,4,13,1,10,6,15,3,12,0,9,5,2,14,11,8],
    [3,10,14,4,9,15,8,1,2,7,0,6,13,11,5,12],
    [1,9,11,10,0,8,12,4,13,3,7,15,14,5,6,2],
]
RS = [
    [11,14,15,12,5,8,7,9,11,13,14,15,6,7,9,8],
    [7,6,8,13,11,9,7,15,7,12,15,9,11,7,13,12],
    [11,13,6,7,14,9,13,15,14,8,13,6,5,12,7,5],
    [11,12,14,15,14,15,9,8,9,14,5,6,8,6,5,12],
]
RPX = [
    [5,14,7,0,9,2,11,4,13,6,15,8,1,10,3,12],
    [6,11,3,7,0,13,5,10,14,15,8,12,4,9,1,2],
    [15,5,1,3,7,14,6,9,11,8,12,2,10,0,4,13],
    [8,6,4,1,3,11,15,0,5,12,2,13,9,7,10,14],
]
RPS = [
    [8,9,9,11,13,15,15,5,7,7,8,11,14,14,12,6],
    [9,13,15,7,12,8,9,11,7,7,12,7,6,15,13,11],
    [9,7,15,11,8,6,6,14,12,13,5,14,13,13,7,5],
    [15,5,8,11,14,14,6,14,6,9,12,9,12,5,15,8],
]
K = [0, 0x5a827999, 0x6ed9eba1, 0x8f1bbcdc]
KP = [0x50a28be6, 0x5c4dd124, 0x6d703ef3, 0]

def rol(x, n):
    x &= 0xffffffff
    return ((x << n) | (x >> (32 - n))) & 0xffffffff

def F(x,y,z): return x ^ y ^ z
def G(x,y,z): return (x & y) | (~x & z)
def H(x,y,z): return (x | ~y) ^ z
def I(x,y,z): return (x & z) | (y & ~z)

FUNCS = [F, G, H, I]
PFUNCS = [I, H, G, F]  # III, HHH, GGG, FFF

def compress(h, block):
    X = list(struct.unpack('<16I', block))
    aa,bb,cc,dd = h
    aaa,bbb,ccc,ddd = h
    for rnd in range(4):
        for j in range(16):
            t = rol((aa + FUNCS[rnd](bb,cc,dd) + X[RX[rnd][j]] + K[rnd]) & 0xffffffff, RS[rnd][j])
            aa,bb,cc,dd = dd, t, bb, cc
        for j in range(16):
            t = rol((aaa + PFUNCS[rnd](bbb,ccc,ddd) + X[RPX[rnd][j]] + KP[rnd]) & 0xffffffff, RPS[rnd][j])
            aaa,bbb,ccc,ddd = ddd, t, bbb, ccc
    ddd = (ddd + cc + h[1]) & 0xffffffff
    h[1] = (h[2] + dd + aaa) & 0xffffffff
    h[2] = (h[3] + aa + bbb) & 0xffffffff
    h[3] = (h[0] + bb + ccc) & 0xffffffff
    h[0] = ddd

def ripemd128(data):
    h = [0x67452301, 0xefcdab89, 0x98badcfe, 0x10325476]
    ml = len(data) * 8
    pad = b'\x80' + b'\0' * ((56 - (len(data) + 1) % 64) % 64)
    data = data + pad + struct.pack('<Q', ml)
    for i in range(0, len(data), 64):
        compress(h, data[i:i+64])
    return struct.pack('<4I', *h)

if __name__ == '__main__':
    assert ripemd128(b'').hex() == 'cdf26213a150dc3ecb610f18f6b38b46'
    assert ripemd128(b'abc').hex() == 'c14a12199c66e4ba84636b0f69144c77'
    print('RIPEMD128 vectors OK:', ripemd128(b'').hex(), ripemd128(b'abc').hex())
