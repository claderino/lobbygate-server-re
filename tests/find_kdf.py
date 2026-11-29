#!/usr/bin/env python3
"""Search simple KDFs linking captured hello/challenge to the captured AES key."""
import re, hashlib, sys, struct
sys.path.insert(0,r'C:\serverside_re\lobbygate\analysis')
from ripemd128 import ripemd128
LOG=r'D:\bruh\artifacts\gate_session_10900.log'
frames=[]; cur=None
for line in open(LOG,encoding='utf-8',errors='replace'):
    m=re.match(r'(C->S|S->C) \d\d:\d\d:\d\d len=(\d+)',line)
    if m: cur={'dir':m.group(1),'hex':''}; frames.append(cur); continue
    if cur is not None and re.match(r'^[0-9a-f]{2} ',line): cur['hex']+=''.join(line.split())
pk=[bytes.fromhex(f['hex']) for f in frames]
hello=pk[0][2:]; chal=pk[1][2:]; srvkey=pk[3][2:]
blob=open(r'C:\serverside_re\lobbygate\analysis\mem\LobbyGate.exe.mem.exe','rb').read()[0x45770:0x45770+264]
n=int.from_bytes(blob[4:132][::-1],'big'); d=int.from_bytes(blob[136:264][::-1],'big')
X=[pow(int.from_bytes(hello[k:k+128][::-1],'big'),d,n).to_bytes(128,'big') for k in [0,128]]
target=bytes.fromhex('68768c9815b2504b77784a114d28b015')
parts={'hello':hello,'chal':chal,'srvkey':srvkey,'X0':X[0],'X1':X[1],'X0b':X[0][::-1],'X1b':X[1][::-1]}
def h(b,name):
    if name=='md5': return hashlib.md5(b).digest()
    if name=='sha1': return hashlib.sha1(b).digest()[:16]
    if name=='sha256': return hashlib.sha256(b).digest()[:16]
    if name=='rmd128': return ripemd128(b)
    if name=='rmd160': return hashlib.new('ripemd160',b).digest()[:16]
H=['md5','sha1','sha256','rmd128','rmd160']
keys=list(parts)
for a in keys:
    for b in keys:
        for sep in [b'',b'\x00']:
            data=parts[a]+sep+parts[b]
            for hn in H:
                v=h(data,hn)
                if v==target: print('FOUND',a,b,sep.hex(),hn)
                if target in v: print('FOUND-in',a,b,sep.hex(),hn)
print('done')
