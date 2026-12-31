base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
for a in [0x4136060B,0x4136067C,0x413607D0,0x41364784,0x4136482D,0x413648A4,0x41364A05]:
    print(hex(a),b[a-base:a-base+4].hex())
