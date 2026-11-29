#!/usr/bin/env python3
"""Try candidate RSA-encrypted handshake keys against the private original.

The server's 264-byte private-key blob is at RVA 0x45770 of the unpacked image:
  u32 length=128 || n(128) || u32 length=128 || d(128)
Client hello frame: [u16 outer][u16 inner-size][u16 cmd=1][u16 ver=50][u16 nbytes][key].
"""
import socket, struct, sys, os, time

PORT = int(sys.argv[1]) if len(sys.argv) > 1 else 13900
IMG = r'C:\serverside_re\lobbygate\analysis\mem\LobbyGate.exe.mem.exe'
d = open(IMG, 'rb').read()[0x45770:0x45770 + 264]
n = int.from_bytes(d[4:132], 'big')
dpriv = int.from_bytes(d[136:264], 'big')
print('n bits', n.bit_length(), 'd bits', dpriv.bit_length())

def encrypt(m, e):
    return pow(m, e, n).to_bytes(128, 'big')

def candidates(key):
    out = []
    for e in [65537, 232, 3, 17]:
        out.append(('textbook-e%d' % e, encrypt(int.from_bytes(key, 'big'), e)))
    # PKCS#1 v1.5 type 2 padding with random nonzero bytes
    for e in [65537, 232]:
        for tag, padding in [('pkcs15-zero', b'\x00' * (128 - 3 - len(key))),
                             ('pkcs15-ff', b'\xff' * (128 - 3 - len(key))),
                             ('pkcs15-a5', bytes([0xa5]) * (128 - 3 - len(key)))]:
            em = b'\x00\x02' + padding + b'\x00' + key
            out.append(('%s-e%d' % (tag, e), encrypt(int.from_bytes(em, 'big'), e)))
    return out

def send(tag, keyblob):
    inner = struct.pack('<HHHH', 4 + len(keyblob), 1, 50, len(keyblob)) + keyblob
    outer = 0x8000 | (len(inner) >> 2)
    raw = struct.pack('<H', outer) + inner
    got = b''
    try:
        s = socket.create_connection(('127.0.0.1', PORT), timeout=2)
        s.settimeout(0.4)
        s.sendall(raw)
        t0 = time.time()
        while time.time() - t0 < 0.5:
            try:
                chunk = s.recv(8192)
            except socket.timeout:
                continue
            if not chunk:
                break
            got += chunk
        s.close()
    except Exception as ex:
        got = repr(ex).encode()
    print('%-24s reply=%s' % (tag, got.hex()), flush=True)

key = bytes(range(64))
for tag, ct in candidates(key):
    send(tag, ct)
