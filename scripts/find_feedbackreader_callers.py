import struct
b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read(); base=0x412A0000
t=0x413FE970; calls=[]
for i in range(0,len(b)-5):
    if b[i]==0xE8:
        rel=struct.unpack_from("<i",b,i+1)[0]
        if (base+i+5+rel)&0xffffffff==t: calls.append(base+i)
print("E8 calls",len(calls),[hex(x) for x in calls[:50]])
pat=struct.pack("<I",t); pos=[]; i=0
while True:
    i=b.find(pat,i)
    if i<0: break
    pos.append(base+i); i+=1
print("abs refs",len(pos),[hex(x) for x in pos[:50]])
