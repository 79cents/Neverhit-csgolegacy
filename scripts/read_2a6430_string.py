base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read(); o=0x42177826-base
print(repr(b[o:o+120].split(b"\0")[0]))
