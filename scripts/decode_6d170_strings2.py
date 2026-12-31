import struct
def b64(x): return struct.pack("<Q",x)
def b32(x): return struct.pack("<I",x)
def bf(x): return struct.pack("<f",x)
print("g2", repr(b64(0x41657361425f5444)+b32(0x616d696e)+b32(0x676e6974)))
print("g3", repr(b32(0x53705f6d)+b32(0x69647574)+bf(4.5216095e30)))
print(hex(struct.unpack("<I",bf(3.8827727e9))[0]),hex(struct.unpack("<I",bf(4.5216095e30))[0]))
