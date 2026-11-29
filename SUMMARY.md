# LobbyGate reconstruction — SUMMARY

## What the original is

`D:\service\LobbyGate\bin\LobbyGate.exe` (SHA256 `a4e66d9f…`, 3,255,296 bytes, x64,
version `0.0.210.350`, VS2010 CRT, custom `.bns0/.bns1` packed PE, subsystem CONSOLE) is the
Blade&Soul **lobby gate**. It listens on `client-port` (production 10900), advertises
`internal-port` (20900) to LobbyDaemon, opens an outgoing session to
`lobby-daemon-addr:lobby-daemon-port` (127.0.0.1:21801), performs a cmd=1 hello
(gate-wid=1, lobby-lobbygate packet version 50, internal port), then relays lobby traffic
between game clients and LobbyDaemon. It has **no ODBC import**, so it never touches SQL
directly (the `cert` option is a one-byte placeholder `1`).

## How it was reverse engineered

1. **Binary identity check**: unique hash among all `D:\service` daemons, so no sibling
   source could be copied wholesale; the shared `BloodLib` framework could.
2. **PE triage** (`analysis/pe_triage.py`): packed sections, import table, version resource,
   subsystem. No `odbc32`, no `ConnectEx`.
3. **Private-copy oracle**: a copy of the original was run from `tests/orig_run` on
   offset ports (client 13900, internal 23900, lobby-daemon 24801, alert 22122) with a
   Python fake LobbyDaemon (`tests/fake_lobbyd.py`) replying with the byte-exact 83-byte
   HelloOk captured from the shipped LobbyDaemon. `D:\service` was never written or stopped.
4. **Memory dump**: a read-only `ReadProcessMemory` snapshot of the private copy produced
   `analysis/mem/LobbyGate.exe.mem.exe` (unpacked image). Ghidra 12.2 headless decompiled
   1,028 functions into `analysis/decomp/unknown.c`.
5. **Log/wire fidelity**: all diagnostic strings, `__FILE__` base names, line numbers and
   tags in the reconstruction come from that decompilation and from the production logs
   in `D:\log\LobbyGate\` (mined into `analysis/log_message_catalog.txt` and
   `analysis/handler_catalog.txt`).

## Reconstruction layout

- `src/BloodLib/` — framework copied from the proven `cachegate` reconstruction
  (IOCP networking, packet framing, logging, config, crash dumps, console modes).
  `Session.cpp` was adjusted to emit LobbyGate's one-argument channel-connect record.
- `src/LobbyGate/` — `LobbyGateConfig` (all 21 options + `LobbyGateConfig.cpp` PrintAll),
  `LobbyGateApp` (outgoing LobbyDaemon channel, client listener, hello/notify/ping/
  contents-rule/login handlers, packet-pump trace records, idle-watcher records),
  `LobbyGateDaemon` (CLI, service life cycle, exact `--version` text) and `version.rc`
  (0.0.210.350 resource so `Version()` matches).
- `config/` — placeholder config (`value='0'`), like the original source tree.
- `release/` — ready-to-run folder: rebuilt `LobbyGate.exe`, byte-identical production
  configs (`lobbygate.config.xml`, `ContentsRule.lobbygate.config.xml`, `csauth3.cfg*`),
  byte-identical runtime DLLs, `console_launch.exe`, `start.bat`, `README.md`.
- `tests/` — private-run config generator, fake peer, wire probes, startup differential
  harness and release builder.
- `analysis/` — PE triage, memory dump, Ghidra decompilation, log catalog, captured
  version text, startup logs and verification notes.

## Build and run

```
C:\serverside_re\lobbygate\build.bat
C:\serverside_re\lobbygate\tests\make_release.py
```

`build\LobbyGate.exe [--text] [--conf=<dir>]`; `--version` prints the exact 8-line table.
With no console the daemon takes service mode; with a console and no args it takes window
mode (framework behaviour identical to the original).

## Verification

- `--version`: byte-identical to the original (8 lines) — `analysis/orig_version.txt`,
  `analysis/our_version.txt`.
- Startup log: 18/18 records identical after normalizing timestamps, pointers, ephemeral
  ports and loading time (`analysis/startup_norm.txt`, 0 diff lines).
- Wire: client-port hello `06 00 01 00 32 00` → `04 00 02 00` on the reconstruction;
  the LobbyDaemon hello on the wire is `0a 00 01 00 01 00 32 00 <u16 internal-port>`
  and the 83-byte HelloOk is parsed live. See `analysis/WIRE_PROTOCOL.md`.
- Port proof: only the private test client port 13900 was bound; production ports
  10900/20900/21801 were left to the production daemons.

## Scope decision

The client protocol's cipher objects are compiled into `LobbyGate.exe` itself (RTTI:
`RsaPublic`/`RsaPrivate`/`CryptoEncoder`/`OaepEncoder`/`Ripemd128`/`Aes128`/`Blowfish`),
not into the GameGuard DLLs — decompiling `ggauth64_53.dll` showed it only offers
`InitCSAuth3`/`DecryptHackData`, unrelated to the packet cipher. The reconstruction now
implements the client frame path (outer mode/size word, plain-mode rejection, mode-4
handshake dispatch, error records) and reproduces the original's rejection behavior
byte-for-byte, plus a validated C++ RIPEMD-128 primitive (published vectors). The
RSA-OAEP key agreement and the AES/Blowfish session cipher are not yet operational. A
real-client capture was found in `D:\bruh\artifacts`: the client hello is a fixed
256-byte mode-4 frame, and the reconstruction now accepts it and replies with the same
66-byte `10 50` frame shape as the original (`tests/use_capture.py`). The RSA blob's
byte order was pinned down (little-endian n/d/ciphertext) and both 128-byte blocks
decrypt to 127-byte DH values. What remains is the DH shared-secret/KDF that produces
the per-session AES-128-ECB key documented in `D:\bruh\docs\sts-protocol.md`; without
it, later encrypted session packets cannot be processed. The release ships the
original DLLs unchanged. See `analysis/verification.md` and
`analysis/WIRE_PROTOCOL.md` for the exact boundaries.

## Safety

`D:\service` was read-only throughout. No production daemon was stopped or restarted by
these test scripts (every `Stop-Process` used the private `Start-Process -PassThru` PID),
no production port was bound by a test daemon, and no production database was written. At
the end of the session the production LobbyGate PID 20348 was observed gone with port
10900 unbound; its log ends during routine cmd=4 processing without a crash report, so
the cause was external to this reconstruction work.
