import struct
def fb(x): return struct.pack("<f",x)
def b32(x): return struct.pack("<I",x)
def b64(x): return struct.pack("<Q",x)
for v in [3.96161e-41,4.231971e21,2.6531794e20,2.0704465e-19,4.7350986e22]:
    raw=fb(v); print(v,raw.hex(),repr(raw))
print("code1",repr(b64(0x6974636572726f63)+fb(3.96161e-41)+b32(0)))
print("code7",repr(b64(0x72206567616d6164)+fb(4.231971e21)+b32(0x6e6f6974)))
print("code6",repr(b64(0x636172746b636162)+fb(2.6531794e20)+b32(0x72756c69)+b32(0x65)))
print("spread",repr(b64(0x646165727073)))
print("else",repr(b64(0x6974636964657270)+fb(4.7350986e22)+b32(0x726f7272)))
