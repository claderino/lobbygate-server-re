#!/usr/bin/env python3
"""Decrypt the captured 2-block RSA hello offline to recover byte order/OAEP."""
import re, struct, sys
sys.path.insert(0, r'C:\serverside_re\lobbygate\analysis')
from ripemd128 import ripemd128

LOG = r'D:\bruh\artifacts\gate_session_10900.log'
frames=[]; cur=None
for line in open(LOG,encoding='utf-8',errors='replace'):
    m=re.match(r'(C->S|S->C) \d\d:\d\d:\d\d len=(\d+)',line)
    if m:
        cur={'dir':m.group(1),'hex':''}; frames.append(cur); continue
    if cur is not None and re.match(r'^[0-9a-f]{2} ',line):
        cur['hex']+=''.join(line.split())
hello=bytes.fromhex(frames[0]['hex'])
ct=hello[2:]
print('ct blocks',len(ct)//128,len(ct))
blob=open(r'C:\serverside_re\lobbygate\analysis\mem\LobbyGate.exe.mem.exe','rb').read()[0x45770:0x45770+264]
A=blob[4:132]; B=blob[136:264]

def order(b,mode):
    if mode=='big': return b
    if mode=='little': return b[::-1]
    if mode=='dwords': return b''.join(b[i:i+4][::-1] for i in range(0,len(b),4))
    return b

for nname,nbytes in [('A',A),('B',B),('A+B',A+B),('B+A',B+A)]:
    for nend in ['big','little','dwords']:
        n=int.from_bytes(order(nbytes,nend),'big')
        if n.bit_length()<500: continue
        for dname,dbytes in [('A',A),('B',B)]:
            for dend in ['big','little','dwords']:
                d=int.from_bytes(order(dbytes,dend),'big')
                if d<=1 or d>=n: continue
                for cend in ['big','little','dwords']:
                    out=b''
                    ok=True
                    for k in range(0,len(ct),128):
                        c=int.from_bytes(order(ct[k:k+128],cend),'big')
                        if c>=n: ok=False; break
                        m=pow(c,d,n)
                        out += m.to_bytes(128,'big')
                    if not ok: continue
                    # score: count leading zeros / 0x01 separators typical for OAEP/PCKS
                    zeros=len(out)-len(out.lstrip(b'\0'))
                    ones=out.count(1)
                    if zeros>0 or ones>2:
                        print('%s/%s d=%s/%s c=%s zeros=%d ones=%d'%(nname,nend,dname,dend,cend,zeros,ones))
                        print('   ',out[:48].hex(' '))
