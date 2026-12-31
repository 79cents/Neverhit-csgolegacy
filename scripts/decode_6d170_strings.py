import struct
def b32(x): return struct.pack("<I",x)
def bf(x): return struct.pack("<f",x)
parts1=[(0xb0,b32(0x746867694c685f6d)),(0xac,b"?"),(0xa8,bf(3.8827727e9)),(0xa4,b32(0x69676972)),(0xa0,b32(0x6e))]
print("group1",b"".join(p[1] for p in parts1))
parts2=[(0xf0,b32(0x41657361425f5444)),(0xec,b"???"),(0xe8,b32(0x616d696e)),(0xe4,b32(0x676e6974))]
print("group2",b"".join(p[1] for p in parts2))
parts3=[(0x120,b32(0x53705f6d)),(0x11c,b32(0x69647574)),(0x118,bf(4.5216095e30))]
print("group3",b"".join(p[1] for p in parts3))
print(hex(struct.unpack("<I",bf(3.8827727e9))[0]),hex(struct.unpack("<I",bf(4.5216095e30))[0]))
# numbers from 0x4134E630 if needed
