#!/usr/bin/env python3
"""Probe OAEP DB/mask length variants with little-endian RSA blob."""
import socket, struct, sys, time, os
sys.path.insert(0,r'C:\serverside_re\lobbygate\analysis')
from ripemd128 import ripemd128
PORT=int(sys.argv[1]) if len(sys.argv)>1 else 13900
blob=open(r'C:\serverside_re\lobbygate\analysis\mem\LobbyGate.exe.mem.exe','rb').read()[0x45770:0x45770+264]
n=int.from_bytes(blob[4:132][::-1],'big'); E=0x10001

def mgf(seed,length):
    out=b''; c=0
    while len(out)<length:
        out+=ripemd128(seed+struct.pack('<I',c)); c+=1
    return out[:length]

def make(emlen, dblen, M):
    db=ripemd128(bytes(16))+b'\x00'*(dblen-16-1-len(M))+b'\x01'+M
    seed=os.urandom(16)
    mdb=bytes(x^y for x,y in zip(db,mgf(seed,dblen)))
    ms=bytes(x^y for x,y in zip(seed,mgf(mdb,16)))
    return (b'\x00'+ms+mdb).ljust(emlen,b'\x00')

def send(tag,ct):
    raw=struct.pack('<H',0x4000|(len(ct)>>2))+ct
    try:
        s=socket.create_connection(('127.0.0.1',PORT),timeout=2); s.settimeout(0.2)
        s.sendall(raw); t0=time.time(); got=b''
        while time.time()-t0<0.35:
            try: c=s.recv(4096)
            except socket.timeout: continue
            if not c: break
            got+=c
        s.close()
    except Exception: got=b''
    if got: print('%-30s reply=%s'%(tag,got.hex()),flush=True)

M=struct.pack('<HHH',6,1,50)
for emlen in [128,132]:
    for dblen in [94,111,112]:
        em=make(emlen,dblen,M)
        m=int.from_bytes(em[::-1],'big')
        if m>=n: continue
        c=pow(m,E,n)
        send('em%d/db%d'%(emlen,dblen),c.to_bytes(128,'little'))
