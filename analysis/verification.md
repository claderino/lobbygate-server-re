# Verification record — LobbyGate reconstruction

Environment: Windows, MSVC 14.44 / SDK 10.0.26100.0, Ghidra 12.2 (bundled in `_tools`).
Original: `D:\service\LobbyGate\bin\LobbyGate.exe` (never modified or stopped).
Test copies run from `tests\orig_run` and `tests\ours_run` with rewritten configs:
client 13900, internal 23900, lobby-daemon 24801, alert 22122, worker-thread=1, dump-type=0.

| Check | Original | Reconstruction | Result |
|---|---|---|---|
| `--version` | `analysis/orig_version.txt` (8 lines, 302 bytes) | `analysis/our_version.txt` | **byte-identical** |
| Subsystem / resource version | CONSOLE, 0.0.210.350 | CONSOLE, 0.0.210.350 (version.rc) | match |
| Startup log records | `analysis/orig_startup.log` | `analysis/our_startup.log` | **18/18 lines identical after normalization; 0 diff lines** (`analysis/startup_norm.txt`) |
| LobbyDaemon hello on wire | `0a000100010032005c5d` (len=10, cmd=1, wid=1, ver=50, port=23900) | same (captured in `tests/orig_run/lobbyd_capture.log` for both runs) | match |
| HelloOk parsing | `worldCount:1, enablePcCafeMileage:no, …` | same | match |
| Listening ports while ready | 13900 (client only; internal 23900 is advertised, not bound) | 13900 | match |
| Real-client hello replay | fixed 258-byte `40 40` frame from `D:\bruh\artifacts\gate_session_10900.log` | accepted, 66-byte `10 50` reply | `tests/use_capture.py` against both private copies: original `REPLY len 66 1050…`, reconstruction `REPLY len 66 1050…` (challenge bytes random per session) |
| Client frame rejection | plain → `PacketBufferHandler.cpp,139`; mode≠4 → `,156` error 7; mode 4 bad ciphertext → `,156` error 13 | identical records and session teardown | `tests/diff_client.ps1`: all client-port error/teardown lines identical; only startup scheduling races remain |
| RIPEMD-128 primitive | published vectors (`""`, `"abc"`) | `RIPEMD128 selftest: OK` | `analysis/ripemd_selftest.exe`, built from `src/BloodLib/Ripemd128.cpp` |
| `config/*.xml` in release | production bytes | byte-identical copies | match |

Normalization removes only timestamp prefixes, raw pointer values, session ids, ephemeral
source ports, configured test-port numbers and loading time. File names, line numbers,
levels, tags and all message text are compared verbatim.

## Known scope / differences

* The original's client session uses a two-word encrypted frame
  (`[u16 mode|size][u16 decrypted-size][u16 cmd][fields]`) with the cipher negotiated by
  the cmd=1 hello's `b` field and implemented inside the shipped GameGuard DLLs. The
  reconstruction accepts the plain frame layout `[u16 size][u16 cmd][fields]`; the
  command handlers and their log records are reproduced, but the external cipher is not.
* No SQL queries were observed in the original's imports or logs, so no DB layer was built.
* With the default `worker-thread=0` the original spawns many IOCP workers; tests used 1
  worker to make log ordering deterministic, as in the sibling modules.

## Commands used (evidence)

An oracle attempt (`analysis/rebuild_pe.py` -> `LobbyGate.oracle.dll`) was built
successfully but `LoadLibrary`/`ctypes.CDLL` rejects it with Win32 error 487 — the same
failure occurs with the sibling module's previously built oracle, so direct calls into
the original crypto functions could not be used here.

```
python analysis/pe_triage.py
python analysis/dump_process.py <private_pid> analysis/mem
powershell -File analysis/run_ghidra.ps1
powershell -File tests/run_startup.ps1 -Seconds 6
python tests/normalize_logs.py analysis/orig_startup.log analysis/our_startup.log
python tests/make_release.py
```
