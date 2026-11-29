#!/usr/bin/env python3
"""Brute-force RSA blob endianness / plaintext padding against the original handshake."""
import socket, struct, sys, time

PORT = int(sys.argv[1]) if len(sys.argv) > 1 else 13900
blob = open(r'C:\serverside_re\lobbygate\analysis\mem\LobbyGate.exe.mem.exe', 'rb').read()[0x45770:0x45770+264]
nb, db = blob[4:132], blob[136:264]
E = 0x10001

def toint(b, endian): return int.from_bytes(b if endian == 'big' else b[::-1], 'big')
def fromint(v, endian, size=128):
    b = v.to_bytes(size, 'big')
    return b if endian == 'big' else b[::-1]

def send(tag, ct):
    outer = 0x4000 | (len(ct) >> 2)
    raw = struct.pack('<H', outer) + ct
    try:
        s = socket.create_connection(('127.0.0.1', PORT), timeout=2)
        s.settimeout(0.3)
        s.sendall(raw)
        t0 = time.time()
        got = b''
        while time.time() - t0 < 0.4:
            try: chunk = s.recv(4096)
            except socket.timeout: continue
            if not chunk: break
            got += chunk
        s.close()
    except Exception as ex:
        got = repr(ex).encode()
    print('%-42s reply=%s' % (tag, got.hex()), flush=True)

M = struct.pack('<HHH', 6, 1, 50)  # cmd=1, ver=50, nbytes=0
for nend in ['big', 'little']:
    n = toint(nb, nend)
    styles = {
        'textbook-left': M.rjust(128, b'\0'),
        'textbook-right': M.ljust(128, b'\0'),
        'pkcs15-zero': b'\0\2' + b'\0' * (125 - len(M)) + b'\0' + M,
        'pkcs15-aa': b'\0\2' + b'\xaa' * (125 - len(M)) + b'\0' + M,
        'pkcs15-nonzero': b'\0\2' + b'\x01' * (125 - len(M)) + b'\0' + M,
    }
    for style, em in styles.items():
        for cend in ['big', 'little']:
            ct = fromint(pow(toint(em, 'big'), E, n), cend)
            send('n=%s ct=%s %s' % (nend, cend, style), ct)
