base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
for a in [0x4217B65C,0x421790F6]:
    o=a-base; raw=b[o:o+80].split(b"\0")[0]; print(hex(a),repr(raw[:80]))
