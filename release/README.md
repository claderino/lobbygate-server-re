# LobbyGate reconstruction - release

Drop these files into `D:\Service\LobbyGate\bin\` (the config uses absolute production
paths, so the daemon self-locates) and start `LobbyGate.exe` normally.

`LobbyGate.exe` is the C++ reconstruction of `LobbyGate.exe 0.0.210.350`. It opens the
production client port (10900), advertises internal port 20900 to LobbyDaemon, connects to
`127.0.0.1:21801`, performs the cmd=1 lobby-gate hello (gate-wid=1, packet version 50),
and logs to `D:\log\LobbyGate\`. `--version`, CLI modes and the startup log records are
byte-identical to the original (see `analysis/verification.md`).

DLLs and configs are byte-identical copies from the production bin directory; the
reconstruction loads `XmlReader_sv64.dll`, `bsConsole_sv64.dll` and `dbghelp.dll` at run
time. No production credentials are stored here (`cert` in the shipped config points at
`D:\service\DBConfig\Lobbygate.cfg`, which contains only `1`).
