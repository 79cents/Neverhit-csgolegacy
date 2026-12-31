import struct
b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read(); base=0x412A0000
for a in [0x4205aa00,0x4205a554,0x4205a518]:
    o=a-base; u=struct.unpack_from("<I",b,o)[0]; f=struct.unpack_from("<f",b,o)[0]; print(hex(a),hex(u),f)
def s(ds):
    raw=b"".join(struct.pack("<I",d) for d in ds); return raw.split(b"\0")[0].decode("latin1")
print(s([0x635f7673,0x6b636f6c,0x72726f63,0x69746365,0x6d5f6e6f,0x73636573]))
