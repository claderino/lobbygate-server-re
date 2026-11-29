#!/usr/bin/env python3
"""Probe OAEP label / MGF counter variants with little-endian RSA blob."""
import socket, struct, sys, time, os
sys.path.insert(0, r'C:\serverside_re\lobbygate\analysis')
from ripemd128 import ripemd128

PORT = int(sys.argv[1]) if len(sys.argv) > 1 else 13900
blob = open(r'C:\serverside_re\lobbygate\analysis\mem\LobbyGate.exe.mem.exe', 'rb').read()[0x45770:0x45770+264]
n = int.from_bytes(blob[4:132][::-1], 'big')   # BigInt words are little-endian
E = 0x10001

def mgf(seed, length, ctr_endian):
    out=b''; c=0
    while len(out)<length:
        out += ripemd128(seed + struct.pack(('<' if ctr_endian=='little' else '>')+'I', c)); c+=1
    return out[:length]

def oaep(M, label, ctr_endian):
    db = ripemd128(label) + b'\x00'*(111-len(M)) + b'\x01' + M
    seed = os.urandom(16)
    mdb = bytes(x^y for x,y in zip(db, mgf(seed,111,ctr_endian)))
    ms = bytes(x^y for x,y in zip(seed, mgf(mdb,16,ctr_endian)))
    return b'\x00'+ms+mdb

def send(tag, ct):
    raw = struct.pack('<H', 0x4000|(len(ct)>>2)) + ct
    try:
        s=socket.create_connection(('127.0.0.1',PORT),timeout=2); s.settimeout(0.2)
        s.sendall(raw); t0=time.time(); got=b''
        while time.time()-t0<0.35:
            try: chunk=s.recv(4096)
            except socket.timeout: continue
            if not chunk: break
            got+=chunk
        s.close()
    except Exception: got=b''
    if got: print('%-40s reply=%s'%(tag,got.hex()),flush=True)

M = struct.pack('<HHH', 6, 1, 50)
labels = [('', b''), ('zeros16', bytes(16)), ('lobbygate', b'lobbygate'),
          ('lobbygate16', 'lobbygate'.encode('utf-16-le')),
          ('NCSoft', b'NCSoft'), ('BnS', b'BnS'), ('0001', b'0001')]
for name,label in labels:
    for ce in ['big','little']:
        em = oaep(M,label,ce)
        m = int.from_bytes(em[::-1],'big')  # BigInt byte order
        if m >= n: continue
        c = pow(m,E,n)
        send('%s/ctr-%s'%(name,ce), c.to_bytes(128,'little'))
