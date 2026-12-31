import struct
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
for addr,n in [(0x4206DA18,16),(0x4206DA20,16),(0x4206CDF8,16),(0x4206CDC8,24),(0x4206CEE8,8),(0x420768B4,8),(0x4205AC84,8)]:
    raw=b[addr-base:addr-base+n]
    vals=[struct.unpack("<f",raw[i:i+4])[0] for i in range(0,n,4)]
    print(hex(addr),[hex(struct.unpack("<I",raw[i:i+4])[0]) for i in range(0,n,4)],[repr(v) for v in vals])
