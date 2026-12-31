base=0x412A0000
b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
for a in [0x4136D315,0x4136D438,0x4136D4F5,0x4136D5B3,0x4136D64D,0x4136D6EC,0x4136D79F]:
    o=a-base; print(hex(a),b[o:o+8].hex())
