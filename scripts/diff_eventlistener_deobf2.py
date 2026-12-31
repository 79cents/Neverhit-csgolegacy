import hashlib,collections
base=0x412A0000
orig=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
de=open(r"D:\nl\neverlose_dll_analysis\target_core_eventlistener_deobf2.bin","rb").read()
print("sha",hashlib.sha256(de).hexdigest())
d=[i for i,(a,b) in enumerate(zip(orig,de)) if a!=b]
r=[]
for i in d:
    if r and i==r[-1][1]+1: r[-1][1]=i
    else: r.append([i,i])
print("changed bytes",len(d),"ranges",len(r))
for s,e in r: print(hex(base+s),"-",hex(base+e),e-s+1,orig[s:e+1].hex(),"->",de[s:e+1].hex())
