#!/usr/bin/env python3
"""Try OAEP-encoded RSA hello frames against the private original."""
import socket, struct, sys, time, hashlib, os
sys.path.insert(0, r'C:\serverside_re\lobbygate\analysis')
from ripemd128 import ripemd128

PORT = int(sys.argv[1]) if len(sys.argv) > 1 else 13900
blob = open(r'C:\serverside_re\lobbygate\analysis\mem\LobbyGate.exe.mem.exe', 'rb').read()[0x45770:0x45770 + 264]
n = int.from_bytes(blob[4:132], 'big')
E = 0x10001
HLEN = 16

def mgf1(seed, length, H):
    out = b''
    counter = 0
    while len(out) < length:
        out += H(seed + struct.pack('>I', counter))
        counter += 1
    return out[:length]

def hashes():
    yield 'ripemd128-local', ripemd128
    yield 'md5', lambda b: hashlib.md5(b).digest()
    yield 'sha1-16', lambda b: hashlib.sha1(b).digest()[:16]
    yield 'sha256-16', lambda b: hashlib.sha256(b).digest()[:16]
    yield 'rmd160-16', lambda b: hashlib.new('ripemd160', b).digest()[:16]

def oaep(M, H):
    k, hlen = 128, HLEN
    db = H(b'') + b'\x00' * (k - hlen - 2 - len(M)) + b'\x01' + M
    seed = os.urandom(hlen)
    dbm = mgf1(seed, k - hlen - 1, H)
    mdb = bytes(x ^ y for x, y in zip(db, dbm))
    sm = mgf1(mdb, hlen, H)
    ms = bytes(x ^ y for x, y in zip(seed, sm))
    return b'\x00' + ms + mdb

def send(tag, ct):
    outer = 0x4000 | (len(ct) >> 2)
    raw = struct.pack('<H', outer) + ct
    got = b''
    try:
        s = socket.create_connection(('127.0.0.1', PORT), timeout=2)
        s.settimeout(0.4)
        s.sendall(raw)
        t0 = time.time()
        while time.time() - t0 < 0.6:
            try: chunk = s.recv(8192)
            except socket.timeout: continue
            if not chunk: break
            got += chunk
        s.close()
    except Exception as ex:
        got = repr(ex).encode()
    print('%-22s reply=%s' % (tag, got.hex()), flush=True)

for name, H in hashes():
    M = struct.pack('<HHH', 6, 1, 50)
    em = oaep(M, H)
    ct = pow(int.from_bytes(em, 'big'), E, n).to_bytes(128, 'big')
    send(name, ct)
