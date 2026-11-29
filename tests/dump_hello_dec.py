#!/usr/bin/env python3
"""Dump candidate RSA decryptions of the captured fixed client hello."""
import re, struct
LOG=r'D:\bruh\artifacts\gate_session_10900.log'
frames=[]; cur=None
for line in open(LOG,encoding='utf-8',errors='replace'):
    m=re.match(r'(C->S|S->C) \d\d:\d\d:\d\d len=(\d+)',line)
    if m:
        cur={'dir':m.group(1),'hex':''}; frames.append(cur); continue
    if cur is not None and re.match(r'^[0-9a-f]{2} ',line):
        cur['hex']+=''.join(line.split())
ct=bytes.fromhex(frames[0]['hex'])[2:]
blob=open(r'C:\serverside_re\lobbygate\analysis\mem\LobbyGate.exe.mem.exe','rb').read()[0x45770:0x45770+264]
A=blob[4:132]; B=blob[136:264]
def order(b,m):
    if m=='big': return b
    if m=='little': return b[::-1]
    if m=='dwords': return b''.join(b[i:i+4][::-1] for i in range(0,len(b),4))
    return b
for nend in ['big','little','dwords']:
    n=int.from_bytes(order(A,nend),'big')
    for dend in ['big','little','dwords']:
        d=int.from_bytes(order(B,dend),'big')
        if d>=n: continue
        for cend in ['big','little','dwords']:
            outs=[]
            for k in [0,128]:
                c=int.from_bytes(order(ct[k:k+128],cend),'big')
                if c>=n: outs.append(None); continue
                m=pow(c,d,n)
                outs.append(m.to_bytes(128,'big'))
            if any(x is None for x in outs): continue
            score=sum(x[0]==0 for x in outs)
            if score>=1:
                print('n=%s d=%s c=%s'%(nend,dend,cend))
                for i,x in enumerate(outs): print('  blk%d %s'%(i,x[:32].hex(' ')))
