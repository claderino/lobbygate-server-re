#!/usr/bin/env python3
"""Probe key-blob field order / exponent with correct RIPEMD128 OAEP."""
import socket, struct, sys, time, os
sys.path.insert(0, r'C:\serverside_re\lobbygate\analysis')
from ripemd128 import ripemd128

PORT = int(sys.argv[1]) if len(sys.argv) > 1 else 13900
blob = open(r'C:\serverside_re\lobbygate\analysis\mem\LobbyGate.exe.mem.exe', 'rb').read()[0x45770:0x45770+264]
A, B = blob[4:132], blob[136:264]

def mgf(seed,length):
    out=b''; c=0
    while len(out)<length: out+=ripemd128(seed+struct.pack('>I',c)); c+=1
    return out[:length]

def oaep(M):
    db = ripemd128(bytes(16)) + b'\x00'*(111-len(M)) + b'\x01' + M
    seed=os.urandom(16)
    mdb=bytes(x^y for x,y in zip(db,mgf(seed,111)))
    ms=bytes(x^y for x,y in zip(seed,mgf(mdb,16)))
    return b'\x00'+ms+mdb

def send(tag,ct):
    raw=struct.pack('<H',0x4000|(len(ct)>>2))+ct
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
    if got: print('%-36s reply=%s'%(tag,got.hex()),flush=True)

M=struct.pack('<HHH',6,1,50)
em=oaep(M)
for name,field in [('A',A),('B',B)]:
    for nend in ['big','little']:
        n=int.from_bytes(field if nend=='big' else field[::-1],'big')
        if n.bit_length()<900: continue
        for e in [0x10001,232,3,17,0x01000100]:
            for emend in ['big','little']:
                m=int.from_bytes(em if emend=='big' else em[::-1],'big')
                if m>=n: continue
                c=pow(m,e,n)
                for cend in ['big','little']:
                    send('%s/%s/e%X/em%s/ct%s'%(name,nend,e,emend,cend),c.to_bytes(128,cend))
