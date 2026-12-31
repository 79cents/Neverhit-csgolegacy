import struct
b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read(); base=0x412A0000
for a in [0x4206cf04,0x4206cf08,0x4206cf10,0x4205a530,0x4205a534,0x4206cf00,0x43e10000,0xc3e10000]:
    if a>0x1000000:
        u=a; f=struct.unpack("<f",struct.pack("<I",u))[0]; print(hex(a),f)
    else:
        o=a-base; u=struct.unpack_from("<I",b,o)[0]; f=struct.unpack_from("<f",b,o)[0]; print(hex(a),hex(u),f)
