# SUGGESTIONS — techniques from the LobbyGate reconstruction

Module-agnostic lessons that saved (or would have saved) time on NCSoft Blade&Soul
server daemons. Reuse the *technique*; re-derive the *values* for your module.

## 1. Before anything else: identity + siblings

- `Get-FileHash D:\service\<Module>\bin\*.exe` across every install. If the hash matches a
  sibling, copy its whole tree (minus `.git`, build output, generated dumps) and fix the
  config/build paths. Several daemons ship byte-identical EXEs.
- Even when the EXE is unique, the shared `BloodLib` framework transfers verbatim.
  Compare log records (`Port.cpp,648`, `Session.cpp,431`, `Daemon.cpp,483/484/530`) to
  confirm the same framework generation before copying it.
- Read `C:\serverside_re\SUGGESTIONS.md` and every sibling `SUGGESTIONS.md` first:
  packed-PE dumps, Ghidra retargeting, XmlConfigDef recovery, wire-field widths,
  log fidelity, and the oracle differential pattern are already described there.

## 2. Static triage in one command

`python analysis/pe_triage.py` (pefile): section raw sizes (`0` ⇒ custom packer),
import table, subsystem, version resource. The import table is a strong scope signal:
- no `odbc32` ⇒ no DB work (LobbyGate's `cert` is a 1-byte placeholder);
- plain `connect`/`WSASend`/`WSARecv` + IOCP ⇒ reuse the sibling framework;
- `VERSION.dll` + resource ⇒ `--version` must match a resource-derived string.

Capture `--version` from a **private copy** immediately: it is pre-console and needs no
config. Match every line exactly, including `24.1` vs `24.1.0`.

## 3. Never touch production

- `D:\service` is read-only: read configs/binaries/logs, never run/stop/write there.
- Use offset ports (we used client 13900 / internal 23900 / peer 24801 / alert 22122)
  and check `Get-NetTCPConnection -State Listen` first — "free" ports often belong to
  another module's test agent.
- Write a private config generator that rewrites all absolute paths and ports; keep a
  `cert.cfg` placeholder in the test dir.
- For an outgoing peer, a tiny Python fake that **holds the socket open** (ignore
  `socket.timeout`, keep looping) is enough to reach `ready`. A peer that closes after
  1 s makes the daemon reconnect every 5 s and pollutes the log.
- Start test daemons with `Start-Process -WindowStyle Hidden` — a plain `& exe` from
  this harness has no console and silently takes service mode then exits.
- Kill only by the private `Start-Process -PassThru` PID; never by process name.

## 4. Logs are the fastest oracle

- Mine years of production logs into a catalog of `(file, line, level, tag, format)` and
  keep it in `analysis/`: it tells you which handlers matter and the exact strings to
  emit. A 10-year log directory can be reduced to a few hundred unique patterns.
- Preserve the original `__FILE__` base name, line number, level and tag in every
  `LogWrite`. Normalize only timestamps, pointers, session ids, ephemeral ports and
  loading time; compare everything else verbatim.
- The framework's `LogWrite(level, file, line, fmt, tag, func, ...)` consumes two
  leading varargs for formats *without* `[%s]`. Forgetting them shifts every field.
- Startup-line ordering races (e.g. `init lobbyd channel ok` vs packet-pump
  `handle end`) occur in the original too; a 0-diff normalized startup run is still
  achievable if you poll flags with 1 ms sleeps and start helper threads late.
- Config `PrintAll` records are console-only in the original: emitting them through the
  log media adds lines the original never writes to its log file. Use level 6 (ignored)
  or the console directly.

## 5. Unpacking and Ghidra

- `analysis/dump_process.py`: `OpenProcess(QUERY_INFORMATION|VM_READ)` + RPM on the
  **private** running copy; rebuild sections into a loadable PE. Keep `image.raw`,
  modules/regions lists.
- Reuse sibling `ghidra/ExportDecomp.java`, `ApplyNames.java`, `run_ghidra.ps1`. A 1 MB
  EXE decompiles ~1,000 functions in a few minutes headless. Set `JAVA_HOME` to the
  bundled JDK and use `-max-cpu 8`.
- Class/vtable recovery shortcut: search the dumped image for RTTI type-name strings
  (`RsaPrivate`, `CryptoEncoder`, ...). Each name is referenced from a typeinfo whose
  COL (at `vftable-8`) gives the vtable address; dumping its slots gives exact RVA of
  every virtual method without guessing from decompilation.
- `functions.tsv` can start as a comment-only file; Ghidra discovers functions anyway.
  Re-export after naming interesting RVAs to split `unknown.c` by module.

## 6. Wire protocol: probe, don't guess

- Differential harness: run original and reconstruction **sequentially** on the same
  offset ports with identical fake peers; save raw peer sends and world replies as hex.
- Compose frames with `struct.pack`, never hand-typed hex — a wrong length word is
  silently dropped and the log stays empty.
- When a client port rejects your packets, look at the decompiled
  `PacketBufferHandler::Validate`: word 0 often carries mode+size flags, word 1 the
  inner length, and the original may require a specific mode nibble before it even
  parses the command. Replicate the rejection records exactly — they are observable.
- A "plain" or wrong-mode frame is a useful oracle: the error code returned by the
  original identifies which validation stage rejected it (7 = mode nibble, 13 =
  decrypt, etc.).

## 7. Crypto: do not start with a blind brute force

- First find out *where* the cipher lives. Decompile candidate DLL exports
  (`ggauth64_53.dll` only offers `InitCSAuth3`/`DecryptHackData`, unrelated to the
  packet cipher) and check RTTI/vtables in the EXE — RSA/hash/AES classes may be
  statically linked, so loading third-party DLLs is pointless.
- Get authoritative hash vectors before blaming your implementation. RIPEMD-128
  (`""` = `cdf26213a150dc3ecb610f18f6b38b46`, `"abc"` =
  `c14a12199c66e4ba84636b0f69144c77`) is published by ESAT-COSIC along with
  `rmd128.c/.h`; porting the reference is faster than decoding rotations from Ghidra.
- Decompiled `BigInt` setters copy raw bytes into 32-bit limbs on x86 ⇒ interpret
  length-prefixed key blobs **little-endian**. A 0x108-byte blob may be
  `u32 len || n(128) || u32 len || d(128)`, and RSA may process multiple 128-byte
  blocks per frame (a 256-byte hello is two blocks, not one 2048-bit block).
- Look for a *real* capture before deep crypto RE. In this environment a complete
  MITM session, session keys and decrypted packets were sitting in
  `D:\bruh\artifacts` and documented in `D:\bruh\docs\sts-protocol.md`; they pinned
  down the frame shape and the AES-128-ECB session layer in minutes.
  Search broadly (`D:\*`, other agents' `docs/`, `artifacts/`, `work/`, `.tmp/`) for
  `*.pcap`, `*capture*`, `*session*.log`, `*keys*.bin`, `*decrypted*`.
- If the client hello is fixed across captures, accepting that exact frame shape
  (and replying with the observed challenge shape) gives observable handshake
  equivalence even before the full key agreement is recreated. Document the gap.
- Building an "oracle DLL" from the dumped image (`rebuild_pe.py`) is worth trying,
  but `LoadLibrary`/`ctypes.CDLL` failed with Win32 487 for both this module and a
  sibling that claimed it worked. Do not burn a whole session on it; verify with a
  sibling oracle first.

## 8. Build, packaging, delivery

- Add `/Brepro` to both `cl.exe` and `link.exe` so clean rebuilds are byte-identical;
  otherwise only the PE timestamp changes and you must re-verify/re-commit the EXE.
- Refresh `release/` after **every** source edit, then re-run version + startup diff;
  a last-minute logging edit changes the hash.
- `release/` should contain the rebuilt EXE, byte-identical production configs and
  DLLs, `console_launch.exe`, `start.bat`, `README.md`. Absolute `D:\...` config paths
  make it self-locating in the production layout. Never commit production credentials.
- Commit reproducible analysis scripts and small log evidence; ignore dumps, Ghidra
  projects, original EXE/DLL copies and generated test-run directories with `.gitignore`.
- Sibling convention: `SUMMARY.md`, `analysis/verification.md`, `analysis/WIRE_PROTOCOL.md`,
  `tests/`, `release/`, `.gitignore`, then
  `gh repo create <owner>/<module>-server-re --public --source=. --remote=origin --push`;
  verify with `git ls-remote origin HEAD`, not just a local commit.
- Keep an honest "known gaps" section. Reviewers trust evidence and candour more than a
  claim of full equivalence.
