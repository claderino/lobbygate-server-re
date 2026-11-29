#!/usr/bin/env python3
"""Probe the original LobbyGate client handshake framing (private copy, offset port).

Sends correctly framed frames with the extra outer mode/size word:
  [u16 outer][u16 inner-size][u16 cmd][fields]
outer = inner-size for plain mode (top 2 bits 0), or 0x8000|(inner>>2) for mode 8.
Prints raw replies and expected log lines.
"""
import socket, struct, sys, time

PORT = int(sys.argv[1]) if len(sys.argv) > 1 else 13900

def frame(inner, outer):
    return struct.pack('<H', outer) + inner

def send(tag, raw):
    rec = {'tag': tag, 'hex': raw.hex(), 'len': len(raw)}
    try:
        s = socket.create_connection(('127.0.0.1', PORT), timeout=2)
        s.settimeout(0.5)
        s.sendall(raw)
        got = b''
        t0 = time.time()
        while time.time() - t0 < 0.7:
            try:
                d = s.recv(8192)
            except socket.timeout:
                continue
            if not d:
                break
            got += d
        s.close()
        rec['reply'] = got.hex()
    except Exception as e:
        rec['error'] = repr(e)
    print(rec['tag'], 'sent', rec['hex'], 'reply', rec.get('reply', ''), rec.get('error', ''))

# hello with N zero handshake bytes; inner = [size][cmd=1][ver=50][u16 N][N bytes]
for n in [0, 4, 16, 64, 128]:
    inner = struct.pack('<HHHH', 4 + n, 1, 50, n) + bytes(n)
    send('plain-n%d' % n, frame(inner, 4 + n))
    send('mode8-n%d' % n, frame(inner, 0x8000 | ((4 + n) >> 2)))
