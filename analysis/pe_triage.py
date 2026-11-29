#!/usr/bin/env python3
"""Read-only PE triage of LobbyGate.exe (gateway RE, step 1)."""
import os, sys, pefile, hashlib
p = sys.argv[1] if len(sys.argv) > 1 else r'D:\service\LobbyGate\bin\LobbyGate.exe'
pe = pefile.PE(p, fast_load=False)
print('file', p)
print('sha256', hashlib.sha256(open(p,'rb').read()).hexdigest())
print('machine', hex(pe.FILE_HEADER.Machine), 'sections', pe.FILE_HEADER.NumberOfSections,
      'timestamp', pe.FILE_HEADER.TimeDateStamp, 'subsystem', pe.OPTIONAL_HEADER.Subsystem)
print('entry', hex(pe.OPTIONAL_HEADER.AddressOfEntryPoint), 'imagebase', hex(pe.OPTIONAL_HEADER.ImageBase),
      'sizeofimage', hex(pe.OPTIONAL_HEADER.SizeOfImage))
print('\nsections:')
for s in pe.sections:
    print('  %-10s vs=%08x va=%08x rawsz=%08x rawptr=%08x' % (
        s.Name.rstrip(b'\0').decode('latin1'), s.Misc_VirtualSize, s.VirtualAddress,
        s.SizeOfRawData, s.PointerToRawData))
print('\nimports:')
for e in pe.DIRECTORY_ENTRY_IMPORT:
    names = [i.name.decode('latin1') for i in e.imports if i.name]
    print('  %-24s %s' % (e.dll.decode('latin1'), ', '.join(names)))
print('\nversion info:')
for fi in pe.FileInfo:
    for e in fi:
        if e.name == 'StringTable':
            for st in e.StringTable:
                for k,v in st.entries.items():
                    print('  %s = %s' % (k.decode('latin1','replace'), v.decode('latin1','replace')))
