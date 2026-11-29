#!/usr/bin/env python3
"""Call the original crypto from LobbyGate.oracle.dll to recover OAEP byte order."""
import ctypes, struct, sys

DLL = r'C:\serverside_re\lobbygate\analysis\LobbyGate.oracle.dll'
dll = ctypes.CDLL(DLL)
base = dll._handle
print('oracle base', hex(base))

def fn(rva, restype, argtypes):
    return ctypes.CFUNCTYPE(restype, *argtypes)(base + rva)

# CryptoEncoder ctor / SetParam / Encode / Decode
ctor = fn(0x35490, ctypes.c_void_p, [ctypes.c_void_p])
setparam = fn(0x35500, ctypes.c_bool, [ctypes.c_void_p, ctypes.c_int])
encode = fn(0x355A0, ctypes.c_bool, [ctypes.c_void_p, ctypes.c_void_p, ctypes.c_int,
                                     ctypes.c_void_p, ctypes.POINTER(ctypes.c_int),
                                     ctypes.c_void_p, ctypes.c_int])
decode = fn(0x35810, ctypes.c_bool, [ctypes.c_void_p, ctypes.c_void_p, ctypes.c_int,
                                     ctypes.c_void_p, ctypes.POINTER(ctypes.c_int)])

obj = ctypes.create_string_buffer(0x400)
ctor(obj)
print('setparam(1024)=', setparam(obj, 1024))

M = struct.pack('<HHH', 6, 1, 50)
inp = ctypes.create_string_buffer(M)
out = ctypes.create_string_buffer(128)
outlen = ctypes.c_int(128)
label = ctypes.create_string_buffer(bytes(16), 16)
ok = encode(obj, inp, len(M), out, ctypes.byref(outlen), label, 16)
print('encode=', ok, 'len=', outlen.value)
print('EM:', out.raw[:outlen.value].hex())
print('EM reversed:', out.raw[:outlen.value][::-1].hex())
