#!/usr/bin/env python3
import os
BASE = r'C:\serverside_re\lobbygate\analysis'
SRC = r'C:\serverside_re\marketreaderagent\analysis'
for name in ['pe_image.py', 'rebuild_pe.py']:
    s = open(os.path.join(SRC, name), encoding='utf-8').read()
    s = s.replace('MarketAgent.mem.exe', 'LobbyGate.exe.mem.exe')
    s = s.replace('MarketAgent.unpacked.exe', 'LobbyGate.unpacked.exe')
    s = s.replace('MarketAgent.oracle.dll', 'LobbyGate.oracle.dll')
    s = s.replace('MarketAgent.exe', 'LobbyGate.exe')
    s = s.replace(r'D:\service\MarketReaderAgent\bin', r'D:\service\LobbyGate\bin')
    if name == 'rebuild_pe.py':
        s = s.replace('IAT_LO, IAT_HI = 0x3C1000, 0x3C16B8', 'IAT_LO, IAT_HI = 0x50E000, 0x50E6F0')
        s = s.replace('TEXT_LO, TEXT_HI = 0x1000, 0x1000 + 0x5A272',
                      'TEXT_LO, TEXT_HI = 0x1000, 0x1000 + 0x3A02E')
    open(os.path.join(BASE, name), 'w', encoding='utf-8', newline='\n').write(s)
    print('wrote', name)
