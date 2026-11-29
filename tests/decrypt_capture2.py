#!/usr/bin/env python3
"""Recover RSA byte order by OAEP-decoding the captured hello."""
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
ct=bytes.fromhex(frames[0]['hex'])[2:]
blob=open(r'C:\serverside_re\lobbygate\analysis\mem\LobbyGate.exe.mem.exe','rb').read()[0x45770:0x45770+264]
A=blob[4:132]; B=blob[136:264]

def order(b,mode):
    if mode=='big': return b
    if mode=='little': return b[::-1]
    if mode=='dwords': return b''.join(b[i:i+4][::-1] for i in range(0,len(b),4))
    return b

def mgf(seed,length):
    out=b''; c=0
    while len(out)<length:
        out+=ripemd128(seed+struct.pack('<I',c)); c+=1
    return out[:length]

def oaep_check(em):
    # em is 128-byte OAEP block: 00 | maskedSeed(16) | maskedDB(111)
    if em[0]!=0: return None
    ms,mdb=em[1:17],em[17:]
    seed=bytes(x^y for x,y in zip(ms,mgf(mdb,16)))
    db=bytes(x^y for x,y in zip(mdb,mgf(seed,111)))
    p=16
    while p<len(db) and db[p]==0: p+=1
    if p>=len(db) or db[p]!=1: return None
    return db[p+1:]

found=0
for nname,nbytes in [('A',A),('B',B),('A+B',A+B),('B+A',B+A)]:
    for nend in ['big','little','dwords']:
        n=int.from_bytes(order(nbytes,nend),'big')
        if n.bit_length()<500: continue
        k=(n.bit_length()+7)//8
        for dname,dbytes in [('A',A),('B',B),('A+B',A+B),('B+A',B+A)]:
            for dend in ['big','little','dwords']:
                d=int.from_bytes(order(dbytes,dend),'big')
                if d<=1 or d>=n: continue
                for cend in ['big','little','dwords']:
                    try:
                        blocks=[]
                        for i in range(0,len(ct),k):
                            c=int.from_bytes(order(ct[i:i+k],cend),'big')
                            if c>=n: raise ValueError
                            blocks.append(pow(c,d,n).to_bytes(k,'big'))
                    except (ValueError,OverflowError): continue
                    for ordername,bs in [('fwd',b''.join(blocks)),('rev',b''.join(blocks[::-1]))]:
                        for emend in ['big','little']:
                            em = bs if emend=='big' else bs[::-1]
                            msg=oaep_check(em[:128])
                            if msg is not None:
                                found+=1
                                print('FOUND n=%s/%s d=%s/%s c=%s blocks=%s em=%s msg=%s'%(nname,nend,dname,dend,cend,ordername,emend,msg[:40].hex()))
print('found',found)
