#!/usr/bin/env python3
"""Brute-force RSA blob byte order and OAEP variants against the private original."""
import socket, struct, sys, time, hashlib, os
sys.path.insert(0, r'C:\serverside_re\lobbygate\analysis')
from ripemd128 import ripemd128

PORT = int(sys.argv[1]) if len(sys.argv) > 1 else 13900
blob = open(r'C:\serverside_re\lobbygate\analysis\mem\LobbyGate.exe.mem.exe', 'rb').read()[0x45770:0x45770+264]
nb = blob[4:132]
E = 0x10001

def order(b, mode):
    if mode == 'big': return b
    if mode == 'little': return b[::-1]
    if mode == 'dwords': return b''.join(b[i:i+4][::-1] for i in range(0, len(b), 4))
    raise ValueError(mode)

def mgf(seed, length, H):
    out = b''
    c = 0
    while len(out) < length:
        out += H(seed + struct.pack('>I', c)); c += 1
    return out[:length]

def oaep(M, H, label):
    k, h = 128, 16
    db = H(label) + b'\x00' * (k - h - 2 - len(M)) + b'\x01' + M
    seed = os.urandom(h)
    mdb = bytes(x ^ y for x, y in zip(db, mgf(seed, k-h-1, H)))
    ms = bytes(x ^ y for x, y in zip(seed, mgf(mdb, h, H)))
    return b'\x00' + ms + mdb

HASHES = [('md5', lambda b: hashlib.md5(b).digest()),
          ('sha1', lambda b: hashlib.sha1(b).digest()[:16]),
          ('rmd128', ripemd128)]

def send(tag, ct):
    raw = struct.pack('<H', 0x4000 | (len(ct) >> 2)) + ct
    try:
        s = socket.create_connection(('127.0.0.1', PORT), timeout=2)
        s.settimeout(0.25)
        s.sendall(raw)
        t0 = time.time(); got = b''
        while time.time() - t0 < 0.4:
            try: chunk = s.recv(4096)
            except socket.timeout: continue
            if not chunk: break
            got += chunk
        s.close()
    except Exception as ex:
        got = repr(ex).encode()
    if got: print('%-38s reply=%s' % (tag, got.hex()), flush=True)

M = struct.pack('<HHH', 6, 1, 50)
for nend in ['big', 'little', 'dwords']:
    n = int.from_bytes(order(nb, nend), 'big')
    for hname, H in HASHES:
        for lbl in [b'', bytes(16)]:
            em = oaep(M, H, lbl)
            for emend in ['big', 'little', 'dwords']:
                m = int.from_bytes(order(em, emend), 'big')
                if m >= n: continue
                ct = pow(m, E, n).to_bytes(128, 'big')
                send('%s/%s/lbl%d/em=%s' % (nend, hname, len(lbl), emend), ct)
