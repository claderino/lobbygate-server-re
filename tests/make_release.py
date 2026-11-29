#!/usr/bin/env python3
"""Assemble release/ from the rebuilt EXE and byte-identical production configs/data."""
import os, shutil, hashlib

BASE = r'C:\serverside_re\lobbygate'
REL = os.path.join(BASE, 'release')
SRCBIN = r'D:\service\LobbyGate\bin'
os.makedirs(REL, exist_ok=True)

# Rebuilt executable.
shutil.copyfile(os.path.join(BASE, 'build', 'LobbyGate.exe'), os.path.join(REL, 'LobbyGate.exe'))

# DLLs actually loaded by the original/reconstruction (and the rest of the shipped runtime).
for name in ['bsConsole_sv64.dll', 'dbghelp.dll', 'XmlReader_sv64.dll', 'GeoData_sv64.dll',
             'ggauth64_53.dll', 'ncguardserver64.dll', 'StsMsgSrv64.dll']:
    shutil.copyfile(os.path.join(SRCBIN, name), os.path.join(REL, name))

# Byte-identical production configuration (absolute D:\ paths make it self-locating).
for name in ['lobbygate.config.xml', 'ContentsRule.lobbygate.config.xml',
             'csauth3.cfg', 'csauth3.cfg.bak', 'csauth3.cfg.orig']:
    shutil.copyfile(os.path.join(SRCBIN, name), os.path.join(REL, name))

# A generic console launcher shared with the sibling reconstructions.
launcher = r'C:\serverside_re\cachegate\release\console_launch.exe'
if os.path.exists(launcher):
    shutil.copyfile(launcher, os.path.join(REL, 'console_launch.exe'))

with open(os.path.join(REL, 'start.bat'), 'w', encoding='ascii', newline='\r\n') as f:
    f.write('@echo off\r\n'
            'start "" "%~dp0console_launch.exe" "%~dp0LobbyGate.exe" --text --conf=%~dp0\r\n')

readme = """# LobbyGate reconstruction - release

Drop these files into `D:\\Service\\LobbyGate\\bin\\` (the config uses absolute production
paths, so the daemon self-locates) and start `LobbyGate.exe` normally.

`LobbyGate.exe` is the C++ reconstruction of `LobbyGate.exe 0.0.210.350`. It opens the
production client port (10900), advertises internal port 20900 to LobbyDaemon, connects to
`127.0.0.1:21801`, performs the cmd=1 lobby-gate hello (gate-wid=1, packet version 50),
and logs to `D:\\log\\LobbyGate\\`. `--version`, CLI modes and the startup log records are
byte-identical to the original (see `analysis/verification.md`).

DLLs and configs are byte-identical copies from the production bin directory; the
reconstruction loads `XmlReader_sv64.dll`, `bsConsole_sv64.dll` and `dbghelp.dll` at run
time. No production credentials are stored here (`cert` in the shipped config points at
`D:\\service\\DBConfig\\Lobbygate.cfg`, which contains only `1`).
"""
with open(os.path.join(REL, 'README.md'), 'w', encoding='utf-8', newline='\n') as f:
    f.write(readme)

for name in sorted(os.listdir(REL)):
    p = os.path.join(REL, name)
    if os.path.isfile(p):
        print('%-40s %10d  %s' % (name, os.path.getsize(p),
              hashlib.sha256(open(p, 'rb').read()).hexdigest()[:16]))
