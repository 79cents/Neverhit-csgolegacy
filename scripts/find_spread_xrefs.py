import struct
b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read(); base=0x412A0000
for t in [0x42198f7c,0x42334cfb]:
    pat=struct.pack("<I",t); pos=[]; i=0
    while True:
        i=b.find(pat,i)
        if i<0: break
        pos.append(base+i); i+=1
    print(hex(t),"refs",len(pos),[hex(x) for x in pos[:30]])
