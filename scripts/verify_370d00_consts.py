import struct
b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read(); base=0x412A0000
for a in [0x4206db60,0x4206db64,0x4206db68,0x4206db6c,0x4206db70,0x4206db78]:
    o=a-base; u=struct.unpack_from("<I",b,o)[0]; f=struct.unpack_from("<f",b,o)[0]; print(hex(a),hex(u),f)
def s(ds):
    raw=b"".join(struct.pack("<I",d) for d in ds); return raw.split(b"\0")[0].decode("latin1")
print("m_iArmor",s([0x41695f6d,0x726f6d72]))
print("DT_CSPlayerResource",s([0x435f5444,0x616c5053,0x52726579,0x756f7365,0x656372]))
print("fmt",s([0x25207325,0x73252073,0x20736920,0xa30]))
