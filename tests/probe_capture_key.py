#!/usr/bin/env python3
"""Use the capture's 256-byte frame size to brute 2048-bit RSA modulus interpretations."""
import socket, struct, sys, time, os
sys.path.insert(0,r'C:\serverside_re\lobbygate\analysis')
from ripemd128 import ripemd128
PORT=int(sys.argv[1]) if len(sys.argv)>1 else 13900
blob=open(r'C:\serverside_re\lobbygate\analysis\mem\LobbyGate.exe.mem.exe','rb').read()[0x45770:0x45770+264]
A=blob[4:132]; B=blob[136:264]
def order(b,m):
    if m=='big': return b
    if m=='little': return b[::-1]
    if m=='dwords': return b''.join(b[i:i+4][::-1] for i in range(0,len(b),4))
    return b
def mgf(s,l):
    o=b''; c=0
    while len(o)<l: o+=ripemd128(s+struct.pack('<I',c)); c+=1
    return o[:l]
def oaep(M):
    db=ripemd128(bytes(16))+b'\x00'*(111-len(M))+b'\x01'+M
    seed=os.urandom(16)
    mdb=bytes(x^y for x,y in zip(db,mgf(seed,111)))
    ms=bytes(x^y for x,y in zip(seed,mgf(mdb,16)))
    return b'\x00'+ms+mdb
def send(tag,ct):
    raw=struct.pack('<H',0x4000|(len(ct)>>2))+ct
    try:
        s=socket.create_connection(('127.0.0.1',PORT),timeout=2); s.settimeout(0.3)
        s.sendall(raw); t0=time.time(); got=b''
        while time.time()-t0<0.5:
            try: c=s.recv(8192)
            except socket.timeout: continue
            if not c: break
            got+=c
        s.close()
    except Exception: got=b''
    print('%-40s replylen=%d %s'%(tag,len(got),got[:40].hex()),flush=True)

for name,nb in [('A+B',A+B),('B+A',B+A)]:
    for nend in ['big','little','dwords']:
        n=int.from_bytes(order(nb,nend),'big')
        if n.bit_length()<1800: continue
        for mend in ['big','little']:
            for msize in [0,16,32]:
                M=struct.pack('<HHHH',6+msize,1,50,msize)+bytes(msize)
                em=oaep(M)
                m=int.from_bytes(em if mend=='big' else em[::-1],'big')
                if m>=n: continue
                c=pow(m,0x10001,n)
                for cend in ['big','little']:
                    send('%s/%s/em%s/n%d/%s'%(name,nend,mend,msize,cend),c.to_bytes(256,cend))
