#!/usr/bin/env python3
"""RSA-encrypt the whole hello frame with handshake mode 0x4 and probe the original.

From HandshakePacketCrypt::Decrypt (sub_2C710):
  size = (outer & 0xfff) * 4; requires (outer & 0xf000) == 0x4000.
"""
import socket, struct, sys, time

PORT = int(sys.argv[1]) if len(sys.argv) > 1 else 13900
IMG = r'C:\serverside_re\lobbygate\analysis\mem\LobbyGate.exe.mem.exe'
d = open(IMG, 'rb').read()[0x45770:0x45770 + 264]
n = int.from_bytes(d[4:132], 'big')

def rsa(m, e):
    return pow(m, e, n).to_bytes(128, 'big')

def enc_frame(M, e, style):
    if style == 'textbook':
        em = M.rjust(128, b'\x00')
    else:
        ps_len = 128 - 3 - len(M)
        ps = b'\x00' * ps_len if style == 'pkcs-zero' else b'\xaa' * ps_len
        em = b'\x00\x02' + ps + b'\x00' + M
    return rsa(int.from_bytes(em, 'big'), e)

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
            try:
                chunk = s.recv(8192)
            except socket.timeout:
                continue
            if not chunk: break
            got += chunk
        s.close()
    except Exception as ex:
        got = repr(ex).encode()
    print('%-28s outer=%04x reply=%s' % (tag, outer, got.hex()), flush=True)

for nbytes in [0, 16, 64]:
    M = struct.pack('<HHHH', 4 + nbytes, 1, 50, nbytes) + bytes(nbytes)
    for e in [65537, 232, 3, 17]:
        for style in ['textbook', 'pkcs-zero', 'pkcs-aa']:
            send('n%d-%s-e%d' % (nbytes, style, e), enc_frame(M, e, style))
