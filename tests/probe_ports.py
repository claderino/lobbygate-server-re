#!/usr/bin/env python3
"""Raw wire probe of the private LobbyGate original (client + internal ports).

Usage: python probe_ports.py <clientport> <internalport>
Prints JSON with replies for every candidate frame; the daemon log shows which
commands were recognized.
"""
import socket, struct, sys, json, time

client = int(sys.argv[1]); internal = int(sys.argv[2])
results = {}

def probe(port, tag, packets):
    out = []
    for i, body in enumerate(packets):
        pkt = struct.pack('<HH', len(body) + 2, body[0] if len(body) >= 2 else 0) + body[2:]
        rec = {'i': i, 'hex': pkt.hex(), 'len': len(pkt)}
        try:
            s = socket.create_connection(('127.0.0.1', port), timeout=2)
            s.settimeout(0.25)
            s.sendall(pkt)
            got = b''
            t0 = time.time()
            while time.time() - t0 < 0.3:
                try:
                    d = s.recv(4096)
                except socket.timeout:
                    continue
                if not d:
                    break
                got += d
            s.close()
            rec['reply'] = got.hex()
        except Exception as e:
            rec['error'] = repr(e)
        out.append(rec)
    results[tag] = out

# candidate bodies: [cmd][payload...] with plausible fields zero-filled
cands = []
for cmd in [0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 16, 19, 20, 24, 28, 31, 32, 50, 60, 64, 66, 72, 100, 255]:
    for payload in [b'', struct.pack('<HH', 1, 50), struct.pack('<HHH', 1, 50, 0), bytes(16)]:
        cands.append(struct.pack('<H', cmd) + payload)

probe(client, 'client', cands)
probe(internal, 'internal', cands)
print(json.dumps(results, indent=1))
