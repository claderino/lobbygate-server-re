#!/usr/bin/env python3
"""Generate a private-run config for the LobbyGate original/reconstruction.

Usage: python gen_config.py <outdir> <role: orig|ours> <clientport> <internalport> <lobbydport> <alertport>
Never binds production ports (10900/20900/21801/21102).
"""
import os, sys, re
src = r'D:\service\LobbyGate\bin\lobbygate.config.xml'
out = sys.argv[1]; role = sys.argv[2]
client = sys.argv[3]; internal = sys.argv[4]; lobbyd = sys.argv[5]; alert = sys.argv[6]
os.makedirs(out, exist_ok=True)
root = os.path.abspath(out)
s = open(src, encoding='utf-8').read()
repl = {
    'root-path': root + '\\',
    'log-path': root + '\\log\\',
    'config-path': root + '\\config\\',
    'cert': root + '\\cert.cfg',
    'client-port': client,
    'internal-port': internal,
    'lobby-daemon-port': lobbyd,
    'alert-send-address': '127.0.0.1:' + alert,
    'worker-thread': '1',
    'dump-type': '0',
}
for k, v in repl.items():
    s, n = re.subn(r"(<option name='%s' value=')[^']*(')" % re.escape(k),
                   lambda m: m.group(1) + v + m.group(2), s)
    if n != 1:
        print('WARN: %s matched %d times' % (k, n))
p = os.path.join(out, 'lobbygate.config.xml')
open(p, 'w', encoding='utf-8', newline='\n').write(s)
# Contents rule config (byte-identical to production)
import shutil
shutil.copyfile(r'D:\service\LobbyGate\bin\ContentsRule.lobbygate.config.xml',
                os.path.join(out, 'ContentsRule.lobbygate.config.xml'))
open(os.path.join(out, 'cert.cfg'), 'wb').write(b'1')
os.makedirs(os.path.join(out, 'config'), exist_ok=True)
os.makedirs(os.path.join(out, 'log'), exist_ok=True)
print('wrote', p, 'role', role)
