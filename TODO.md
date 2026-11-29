# TODO — outstanding work for LobbyGate reconstruction

Current verified state: `--version` byte-identical, 18/18 normalized startup lines,
LobbyDaemon hello and relay channel working, release folder populated, git pushed.
The items below are what is **not** yet feature-equivalent.

## P0 — client-port crypto (blocks true feature equivalence)

- [ ] **Recover the DH/KDF that produces the per-session AES key.**
  The real-client hello is a fixed 256-byte mode-4 frame; the reconstruction currently
  accepts its shape and returns a 66-byte `10 50` reply with a *random* 64-byte
  challenge. The original derives this challenge from a DH exchange.
  - Ground truth: `D:\bruh\artifacts\gate_session_10900.log/.bin`,
    `gate_session_keys.bin` (16-byte session key `68768c9815b2504b77784a114d28b015`),
    `gate_session_decrypted.txt`, `D:\bruh\docs\sts-protocol.md`.
  - `tests/dump_hello_dec.py` already recovers two 127-byte DH values from the hello
    with `n = blob[4:132][::-1]`, `d = blob[136:264][::-1]`, little-endian ciphertext.
  - Need: DH parameters, server exponent generation, shared-secret derivation and the
    KDF hash (candidates checked so far: md5/sha1/sha256/RIPEMD-128 over simple
    concatenations of hello/challenge/DH values — none matched).
  - Acceptance: replay the captured hello against the reconstruction and the original;
    both decrypt the subsequent captured session packets with the *same* AES key.
- [ ] **Implement AES-128-ECB session crypt** (modes `8..11`, outer header
  `size = (hdr & 0xfff) << 2`, inner size word) in `PacketBufferHandler.cpp` /
  `LobbyGateApp.cpp`, replacing the current unconditional error-13 path for those modes.
- [ ] **Implement Blowfish / second cipher** used by one of the session-mode variants
  (RTTI: `Aes128` vtable RVA `0x59928`, `Blowfish` `0x59A58`, `Ctr` `0x59B10`).
- [ ] **Replicate the full handshake reply bytes**, not just the shape: the 64-byte
  challenge must be generated exactly as the original does so a real client accepts it.

## P1 — client handlers and relay

- [ ] Register/authenticate client sessions: `Client.cpp,969/994` (`OnClose` authed vs
  not-authed), gateKey/cliKey mapping, and single-release teardown.
- [ ] Implement decrypted client commands from `LobbyGatePacketHandler.cpp`:
  ping (line 31), contents-rule-list (47), login-with-NP-token (140),
  get-world-info-list (279), pc-cafe-fever-schedule (358).
- [ ] Forward client requests to LobbyDaemon with the recovered `hh/q` formats and
  relay replies back with cliKey (`LobbyDChannel.cpp,347/379/498`,
  `LobbyDPacketHandler.cpp,152/548/572/602/621/2054/2112/2158`).
- [ ] Keep the client port session open after a successful hello (current shortcut
  closes it with `return -1`); verify teardown log lines match.

## P1 — differential verification to add

- [ ] `tests/diff_capture.ps1`: replay `D:\bruh\artifacts\gate_session_10900_keyed.bin`
      against both private daemons, compare raw frames and normalized logs; accept
      random challenge bytes but require identical framing, command sequence and
      decrypted plaintext (using `gate_session_keys.bin`).
- [ ] Extend `tests/diff_client.ps1` with valid mode-8/session frames once the cipher
      exists; currently it only covers rejection paths.
- [ ] Re-run `tests/run_startup.ps1`, `--version`, and `tests/make_release.py` after
      every source change; refresh the release EXE hash and commit.

## P2 — optional / environment

- [ ] Retry an in-process oracle if a working loader is found: `analysis/rebuild_pe.py`
      produces `LobbyGate.oracle.dll`, but `LoadLibrary`/`ctypes.CDLL` fails with
      Win32 487 here (the sibling oracle fails identically). A working oracle would
      let us call `CryptoEncoder::Encode` (RVA `0x355A0`) directly and skip guessing.
- [ ] Decide with the user whether the production LobbyGate (PID 20348, observed gone
      with port 10900 unbound at the end of the session) should be restarted. Safety
      rules currently forbid running anything in `D:\service`, so this was not done.
- [ ] Keep `SUMMARY.md`, `verification.md`, `WIRE_PROTOCOL.md` and `SUGGESTIONS.md`
      updated as each item is closed.

## Explicitly out of scope / accepted

- GameGuard/NCGuard DLL internals: not referenced by the packet crypto (RTTI/vtables
  for RSA/hash/AES are inside `LobbyGate.exe`); original DLLs are shipped unchanged.
- No SQL layer: the original imports no `odbc32`; `cert` is a one-byte placeholder.
- Startup scheduling races in the original (ordering of `init lobbyd channel ok` vs
  packet-pump `handle end`) are reproducible on both sides; do not "fix" them.
