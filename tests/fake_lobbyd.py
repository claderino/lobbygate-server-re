#!/usr/bin/env python3
"""Fake LobbyDaemon peer for private LobbyGate runs.

Listens on the test lobby-daemon port, logs every received frame, and answers cmd=1
lobby-gate hello with the byte-exact 83-byte HelloOk captured from the shipped
LobbyDaemon. Keeps the socket open (no close-after-reply) so the daemon stays ready.
"""
import socket, struct, sys, time, threading, os

PORT = int(sys.argv[1]) if len(sys.argv) > 1 else 24801
CAP = os.path.join(os.path.dirname(os.path.abspath(__file__)), 'orig_run', 'lobbyd_capture.log')
HELLO_OK = bytes.fromhex(
    '530002004b0000000100791e791e0f004b006f006c006400720061006b00270073002000570072006100740068000101ac1156c27f0000017427864e0000000000010100000000000000000000000000000000')

def log(line):
    with open(CAP, 'a', encoding='utf-8') as f:
        f.write(line + '\n')
    print(line, flush=True)

def handle(c, addr):
    log('connect %s:%d' % addr)
    buf = b''
    c.settimeout(1.0)
    try:
        while True:
            try:
                d = c.recv(4096)
            except socket.timeout:
                continue
            if not d:
                break
            buf += d
            while len(buf) >= 2:
                n = struct.unpack_from('<H', buf)[0]
                if n < 2 or len(buf) < n:
                    break
                pkt, buf = buf[:n], buf[n:]
                log('recv len=%d cmd=%d hex=%s' % (n, struct.unpack_from('<H', pkt, 2)[0] if n >= 4 else -1, pkt.hex()))
                if n >= 4 and struct.unpack_from('<H', pkt, 2)[0] == 1:
                    c.sendall(HELLO_OK)
                    log('sent HELLO_OK %d bytes' % len(HELLO_OK))
    except Exception as e:
        log('error %r' % e)
    finally:
        log('closed')
        c.close()

def main():
    s = socket.socket(socket.AF_INET, socket.SOCK_STREAM)
    s.setsockopt(socket.SOL_SOCKET, socket.SO_REUSEADDR, 1)
    s.bind(('127.0.0.1', PORT))
    s.listen(8)
    log('listening on 127.0.0.1:%d' % PORT)
    while True:
        c, a = s.accept()
        threading.Thread(target=handle, args=(c, a), daemon=True).start()

main()
