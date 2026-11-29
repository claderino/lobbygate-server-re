#!/usr/bin/env python3
"""Send a plain LobbyGate hello frame and print the reply (for the reconstruction's client port)."""
import socket, struct, sys
port = int(sys.argv[1]) if len(sys.argv) > 1 else 13900
body = struct.pack('<HH', 1, 50)  # cmd=1 hello, version=50
pkt = struct.pack('<H', len(body) + 2) + body
s = socket.create_connection(('127.0.0.1', port), timeout=3)
s.settimeout(1.0)
s.sendall(pkt)
data = b''
try:
    while True:
        d = s.recv(4096)
        if not d: break
        data += d
except socket.timeout:
    pass
s.close()
print('sent=%s reply=%s' % (pkt.hex(), data.hex()))
