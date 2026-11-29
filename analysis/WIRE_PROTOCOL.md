# LobbyGate wire protocol (recovered)

Frame details below come from the Ghidra decompilation of the unpacked image and from
private-copy probes. Multi-byte integers are little-endian.

## Outgoing LobbyDaemon channel (port 2)

Plain frame `[u16 size-including-itself][u16 cmd][fields...]`.

| cmd | name | fields | direction |
|---|---|---|---|
| 1 | Hello | `u16 gate-wid=1`, `u16 lobby-lobbygate-packet-version=50`, `u16 internal-port` | gate → lobby-gate 21801 |
| 2 | HelloOk | `u32 75`, `u16 worldCount`, `u16 7801`, `u16 7801`, UTF-16 world name, flags… | lobby-gate → gate |
| 3 | HelloFail | `u16 reason` (14 when LobbyDaemon is not available) | lobby-gate → gate |
| 4 | UpdateWorldInfoListNotify | `u16 worldCount`, … | periodic, lobby-gate → gate |

Observed hello sent by the gate (test internal port 23900 = 0x5d5c):

```
0a 00 01 00 01 00 32 00 5c 5d
```

The 83-byte HelloOk used by the fake peer is the byte-exact reply captured from the
shipped LobbyDaemon (`tests/fake_lobbyd.py`); the gate parses `worldCount` at body
offset +6 (after cmd and a u32 field) and logs `enablePcCafeMileage` /
`enablePcCafeMileageDeposit` / `pcCafeMileageFeverTimeScheduleCount`.

## Client port (port 1)

The original prepends an encryption/mode word to every frame. From the decompiled
`PacketBufferHandler` (source\PacketBufferHandler.cpp lines 0x8b..0xd5):

```
u16 header = first word;
size = (header & 0x3fff)            if (header >> 14) == 0
     = (header & 0x0fff) << 2       otherwise
```

Before the cmd=1 hello completes, mode 0 (`plain`) is rejected with
`Handshake decrypt failed, code 'plain' not acceptable`; all other frames go through
`HandshakePacketCrypt::Decrypt` (RVA 0x2C710), which requires the mode nibble to be 4.
A wrong nibble returns error-code 7, and a mode-4 frame with malformed RSA-OAEP
ciphertext returns error-code 13. After the session crypt is installed, the mode
nibble must be 8..11. The decrypted packet is `[u16 size][u16 cmd][fields...]`.

The crypto is compiled into `LobbyGate.exe` itself, not into the GameGuard DLLs:
RTTI/vtables recovered from the unpacked image include `RsaPublic` (vtable RVA 0x59868),
`RsaPrivate` (0x598B8), `CryptoEncoder` (0x59A08), `OaepEncoder` (0x59A30), `Ripemd128`
(0x59AA0), `Aes128` (0x59928) and `Blowfish` (0x59A58). The 264-byte RSA private-key
blob is at RVA 0x45770: `u32 128 || n(128) || u32 128 || d(128)`, and the public exponent
is 0x10001 (RsaPublic constructor, RVA 0x2DD80). `HandshakePacketCrypt::Decrypt`
(RVA 0x2C710) calls `RsaPrivate` slot 7 (RVA 0x2E010) on the 128-byte ciphertext.

`CryptoEncoder::Encode` (RVA 0x355A0) and `Decode` (0x35810) are standard OAEP with a
16-byte hash (RIPEMD-128): `EM = 00 || maskedSeed(16) || maskedDB(111)`,
`DB = RIPEMD128(label) || PS || 01 || M`, MGF1-RIPEMD128. `Ripemd128` was ported from
the authors' reference `rmd128.c` into `src/BloodLib/Ripemd128.cpp` and passes the
published vectors (`""` = `cdf26213a150dc3ecb610f18f6b38b46`, `"abc"` =
`c14a12199c66e4ba84636b0f69144c77`), verified by `analysis/ripemd_selftest.exe`.

The remaining unknown is the exact big-integer byte order / OAEP label used by the
RSA private-key object: a 50-case probe matrix (`tests/probe_oaep_full.py`) over
big/little/dword-swapped modulus and encoded-message orders, exponents
{0x10001, 232} and labels {empty, 16 zero bytes} still yields error-code 13 from the
original. That is the next item to pin down before a valid encrypted hello can be
produced.

The cmd=1 hello decomposes with format `hhb` — command, `u16 version (=50)`, `u16
byte-count + handshake bytes`. Invalid versions log
`helloreq, Invalid version %d (Current 50)`. Successful hello installs the session key and
replies with a frame carrying the generated handshake data.

Recovered client-side handlers (from `LobbyGatePacketHandler.cpp` log records):

| line | command | log record |
|---|---|---|
| 0x1f (31) | ping | `ping recv ok, SessionId:0x…` |
| 0x2f (47) | contents-rule-list | `sent LobbyGate_ContentsRuleListOk, SessionId:0x…` |
| 0x8c (140) | login | `recv: LoginWithNPTokenReq, npGameToken:…, portalAccountId:…` |
| 0x117 (279) | get-world-info-list | `recv: GetWorldInfoListReq, cliKey:0x…` |
| 0x166 (358) | get-pc-cafe-fever-schedule | `recv: GetPcCafeMileageFeverTimeScheduleListReq, cliKey:0x…` |

The reconstruction replies `04 00 02 00` to a plaintext hello with version 50 and
implements these handlers on the plain frame layout.

## Real-client capture (D:\bruh\artifacts)

`gate_session_10900.log` / `gate_session_10900.bin` capture a MITM session against the
original gate. The client hello is a **fixed 256-byte mode-4 frame** (`40 40` + 256 B);
two captures 138 s apart have byte-identical hello bodies. The original answers with a
66-byte `10 50` + 64-byte random challenge (`tests/use_capture.py` replays it).
Subsequent packets use AES-128-ECB with a per-session 16-byte key
(`gate_session_keys.bin`, key `68768c9815b2504b77784a114d28b015` in that capture) —
see `D:\bruh\docs\sts-protocol.md`. The reconstruction now accepts the fixed hello
and replies with a correctly shaped 66-byte `10 50` frame.

Offline decryption of the captured hello with the recovered key blob works with
`n = int.from_bytes(blob[4:132][::-1])`, `d = int.from_bytes(blob[136:264][::-1])`
and little-endian ciphertext blocks: each 128-byte RSA block decrypts to a 127-byte
positive integer (two DH values; see `tests/dump_hello_dec.py`). The remaining work is
the DH shared-secret/KDF that turns those values and the server challenge into the
AES session key.
