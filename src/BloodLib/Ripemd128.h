// RIPEMD-128, ported from the authors' reference implementation (ESAT-COSIC rmd128.c).
// Used by LobbyGate.exe's RsaPrivate/OaepEncoder (CryptoEncoder +0x10 object).
#pragma once
#include <stddef.h>
#include <stdint.h>

namespace blood {

// Returns 16 bytes in canonical (most-significant-byte-first) order.
void Ripemd128(const unsigned char* data, size_t len, unsigned char out[16]);

// Self-test against the published vectors for "" and "abc"; returns true when both match.
bool Ripemd128SelfTest();

} // namespace blood
