import struct
b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read(); base=0x412A0000
o=0x4206e060-base
print("4206e060 bytes",b[o:o+16].hex(),"dwords",[hex(x) for x in struct.unpack_from("<4I",b,o)],"floats",struct.unpack_from("<4f",b,o))
print("0xF1A0 * 0x4c489345 mod 2^32 =",hex((0xF1A0*0x4c489345)&0xffffffff))
print("0x78D * 0x4c489345 mod 2^32 =",hex((0x78D*0x4c489345)&0xffffffff))
print("0x10f3a",0x10f3a,"0x38e38e3",0x38e38e3,"0x3fffffff",0x3fffffff)
