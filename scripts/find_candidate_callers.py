import struct
b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read(); base=0x412A0000
for t in [0x414AB5D0,0x414AB6CA,0x413F3A40,0x4134EC04]:
    calls=[]; pat=struct.pack("<I",t); refs=[]
    for i in range(len(b)-5):
        if b[i]==0xE8:
            rel=struct.unpack_from("<i",b,i+1)[0]
            if (base+i+5+rel)&0xffffffff==t: calls.append(base+i)
    i=0
    while True:
        i=b.find(pat,i)
        if i<0: break
        refs.append(base+i); i+=1
    print(hex(t),"calls",len(calls),[hex(x) for x in calls[:20]],"refs",len(refs),[hex(x) for x in refs[:10]])
