import struct
b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read(); base=0x412A0000
for a in [0x4206cee0,0x4206cdd8,0x4205a5c4,0x4205a560]:
    o=a-base; x=struct.unpack_from("<f",b,o)[0]; print(hex(a),b[o:o+4].hex(),x)
o=0x4209fd28-base
print("4209fd28 floats",struct.unpack_from("<8f",b,o))
def s_from_dwords(ds):
    raw=b"".join(struct.pack("<I",d) for d in ds); return raw.split(b"\0")[0].decode("latin1")
print("fe80 m_h...",s_from_dwords([0x4c685f6d,0x74686769,0x4f676e69,0x69676972,0x6e]))
print("fe80 m_p...",s_from_dwords([0x53705f6d,0x69647574,0x7264486f]))
print("fe80 DT_...",s_from_dwords([0x425f5444,0x41657361,0x616d696e,0x676e6974]))
print("fe80 fmt",repr(b"".join(struct.pack("<I",d) for d in [0x25207325,0x73252073,0x20736920,0xa30]).split(b"\0")[0]))
print("f8ab0 m_Co",s_from_dwords([0x6f435f6d,0x73696c6c,0x6e6f69]))
print("f8ab0 DT_BaseEntity",s_from_dwords([0x425f5444,0x45657361,0x7469746e,0x79]))
