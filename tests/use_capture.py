#!/usr/bin/env python3
"""Replay the captured real client handshake from D:\bruh\artifacts against the private original."""
import re, socket, struct, sys, time

LOG = r'D:\bruh\artifacts\gate_session_10900.log'
PORT = int(sys.argv[1]) if len(sys.argv) > 1 else 13900

frames = []
cur = None
for line in open(LOG, encoding='utf-8', errors='replace'):
    m = re.match(r'(C->S|S->C) \d\d:\d\d:\d\d len=(\d+)', line)
    if m:
        cur = {'dir': m.group(1), 'len': int(m.group(2)), 'hex': ''}
        frames.append(cur)
        continue
    if cur is not None and re.match(r'^[0-9a-f]{2} ', line):
        cur['hex'] += ''.join(line.split())
        continue

for i, f in enumerate(frames[:6]):
    print(i, f['dir'], f['len'], 'hdr=', f['hex'][:4], 'len(bytes)=', len(f['hex'])//2)

hello = bytes.fromhex(frames[0]['hex'])
expected_reply = bytes.fromhex(frames[1]['hex'])
s = socket.create_connection(('127.0.0.1', PORT), timeout=3)
s.settimeout(1.0)
s.sendall(hello)
got = b''
t0 = time.time()
while time.time() - t0 < 2.0:
    try:
        d = s.recv(8192)
    except socket.timeout:
        continue
    if not d:
        break
    got += d
s.close()
print('SENT len', len(hello), 'outer', hello[:2].hex())
print('REPLY len', len(got), got[:80].hex())
print('EXPECTED len', len(expected_reply), expected_reply[:80].hex())
print('MATCH' if got.startswith(expected_reply) else 'DIFF')
