#!/usr/bin/env python3
"""Normalize a LobbyGate log for differential comparison (timestamps/pointers/ids/ports)."""
import re, sys
for path in sys.argv[1:]:
    print('### ' + path)
    for line in open(path, encoding='utf-8', errors='replace'):
        s = line.rstrip('\n')
        s = re.sub(r'^\d{4}/\d\d/\d\d-\d\d:\d\d:\d\d\.\d+,', '', s)
        s = re.sub(r'0x[0-9a-fA-F]{6,}', 'PTR', s)
        s = re.sub(r'session:0x[0-9a-fA-F]+', 'session:SID', s)
        s = re.sub(r'0x[0-9a-fA-F]+', 'HEX', s)
        s = re.sub(r'\b[0-9A-Fa-f]{12,16}\b', 'PTR', s)
        s = re.sub(r'addr:\(127\.0\.0\.1:\d+\)', 'addr:(127.0.0.1:EPH)', s)
        s = re.sub(r', port:\d+, socket:', ', port:EPH, socket:', s)
        s = re.sub(r'loading time: \d+', 'loading time: N', s)
        s = re.sub(r'\b(13900|23900|24801|22122|10900|20900|21801|21102)\b', 'PORT', s)
        s = re.sub(r'\b\d{4,}\b', 'N', s)
        print(s)
