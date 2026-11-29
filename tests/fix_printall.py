#!/usr/bin/env python3
"""Insert the required (tag, func) metadata arguments into PrintAll LogWrite calls."""
import re
p = r'C:\serverside_re\lobbygate\src\LobbyGate\LobbyGateConfig.cpp'
s = open(p, encoding='utf-8').read()
# All PrintAll formats start with [lg] (not [%s]); LogWrite consumes two leading
# varargs as metadata. Pass empty tag/func before the real format arguments.
def fix(m):
    head, tail = m.group(1), m.group(2)
    if tail.startswith('L"", L""'):
        return m.group(0)
    return head + 'L"", L"", ' + tail
s = re.sub(r'(LogWrite\(3, f, 0x[0-9a-f]+, L"\[lg\][^"]*",\s*)(.+)', fix, s)
open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('lines fixed', s.count('L"", L""'))
