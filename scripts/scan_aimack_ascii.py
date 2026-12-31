import re,struct
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
funcs=[(0x414B5C80,0x414B694C,0x414B68C6,"b5c80"),(0x414BB980,0x414BC488,0x414BC3B4,"bb980"),(0x414BC540,0x414BD4C4,0x414BD463,"bc540"),(0x414BE850,0x414BF43C,0x414BF3B6,"be850"),(0x414C0A50,0x414C3783,0x414C36F2,"classifier")]
for lo,hi,hasha,name in funcs:
    print("=====",name,"hash",hex(hasha))
    seg=b[lo-base:hi-base]
    # printable ascii runs >=4 (bytes 0x20-0x7e)
    runs=[]
    for m in re.finditer(rb"[\x20-\x7e]{4,}",seg):
        addr=lo+m.start()
        if abs(addr-hasha)<0x900:
            runs.append((addr,m.group()))
    for a,s in runs[:40]: print(hex(a),repr(s[:80]))
    # scan 64-bit little-endian immediates in bytes for text-like patterns
    # print 4-byte words in code that decode to printable 4 chars
    hits=[]
    for o in range(0,len(seg)-4,4):
        w=seg[o:o+4]
        if all(32<=x<127 for x in w):
            hits.append((lo+o,w))
    print("aligned 4-char words near hash:")
    for a,w in hits:
        if abs(a-hasha)<0x500: print(hex(a),w)
