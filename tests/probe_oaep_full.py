#!/usr/bin/env python3
"""Full brute-force of RSA byte orders/exponents/OAEP label with correct RIPEMD-128."""
import socket, struct, sys, time, os
sys.path.insert(0, r'C:\serverside_re\lobbygate\analysis')
from ripemd128 import ripemd128

PORT = int(sys.argv[1]) if len(sys.argv) > 1 else 13900
blob = open(r'C:\serverside_re\lobbygate\analysis\mem\LobbyGate.exe.mem.exe', 'rb').read()[0x45770:0x45770+264]
nb = blob[4:132]

def mgf(seed, length):
    out=b''; c=0
    while len(out)<length:
        out += ripemd128(seed + struct.pack('>I', c)); c+=1
    return out[:length]

def oaep(M, label):
    db = ripemd128(label) + b'\x00'*(128-16-2-len(M)) + b'\x01' + M
    seed = os.urandom(16)
    mdb = bytes(x^y for x,y in zip(db, mgf(seed,111)))
    ms = bytes(x^y for x,y in zip(seed, mgf(mdb,16)))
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
    except Exception as ex: got=repr(ex).encode()
    if got: print('%-45s reply=%s'%(tag,got.hex()),flush=True)

M = struct.pack('<HHH', 6, 1, 50)
def order(b, mode):
    if mode == 'big': return b
    if mode == 'little': return b[::-1]
    if mode == 'dwords': return b''.join(b[i:i+4][::-1] for i in range(0,len(b),4))
    return b

for nend in ['big','little','dwords']:
    n = int.from_bytes(order(nb, nend), 'big')
    for e in [0x10001, 232]:
        for label in [b'', bytes(16)]:
            em = oaep(M,label)
            for emend in ['big','little','dwords']:
                m = int.from_bytes(order(em, emend),'big')
                if m >= n: continue
                c = pow(m,e,n)
                for cend in ['big','little']:
                    send('%s e=%06X lbl%d em=%s ct=%s'%(nend,e,len(label),emend,cend),
                         c.to_bytes(128,cend))
