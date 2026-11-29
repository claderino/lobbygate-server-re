#!/usr/bin/env python3
"""Create the source-tree placeholder config (real config ships only in release/)."""
import re, shutil
src = r'D:\service\LobbyGate\bin\lobbygate.config.xml'
dst = r'C:\serverside_re\lobbygate\config\lobbygate.config.xml'
s = open(src, encoding='utf-8').read()
keys = ['root-path', 'log-path', 'config-path', 'cert', 'internal-port', 'client-port',
        'lobby-daemon-port', 'worker-thread', 'max-client', 'dump-type', 'timer-interval',
        'timer-max-time', 'client-session-hash-count', 'predefined-world-id',
        'alert-send-address', 'cooldown-complete-delay', 'max-idle-time',
        'init-client-session-count', 'client-close-timeout']
for k in keys:
    s = re.sub(r"(<option name='%s' value=')[^']*(')" % k,
               lambda m: m.group(1) + '0' + m.group(2), s)
open(dst, 'w', encoding='utf-8', newline='\n').write(s)
shutil.copyfile(r'D:\service\LobbyGate\bin\ContentsRule.lobbygate.config.xml',
                r'C:\serverside_re\lobbygate\config\ContentsRule.lobbygate.config.xml')
print('wrote', dst)
