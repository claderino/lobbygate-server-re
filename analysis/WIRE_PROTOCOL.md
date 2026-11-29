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
`RsaPrivate` (0x598B8), `OaepEncoder` (0x59A08), `Ripemd128` (0x59AA0), `Aes128`
(0x59928) and `Blowfish` (0x59A58). The 264-byte RSA private-key blob is at RVA
0x45770: `u32 128 || n(128) || u32 128 || d(128)`, and the public exponent is
0x10001 (RsaPublic constructor, RVA 0x2DD80). `HandshakePacketCrypt::Decrypt` calls
`RsaPrivate` slot 7 (RVA 0x2E010) on the 128-byte ciphertext.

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
