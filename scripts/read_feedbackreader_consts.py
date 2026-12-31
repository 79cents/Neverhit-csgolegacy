import struct
b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read(); base=0x412A0000
for a in [0x4206cde0,0x4206cddc,0x4206cdc8,0x4206cdd4,0x4206cdd0,0x4206cdd8,0x4205ac84,0x4205a540,0x4206cee8]:
    o=a-base; u=struct.unpack_from("<I",b,o)[0]; f=struct.unpack_from("<f",b,o)[0]; print(hex(a),hex(u),f)
