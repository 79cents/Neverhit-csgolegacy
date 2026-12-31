import hashlib
base=0x412A0000
orig=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
de=open(r"D:\nl\neverlose_dll_analysis\target_core_deobf11.bin","rb").read()
print("original",len(orig),hashlib.sha256(orig).hexdigest())
print("deobf11",len(de),hashlib.sha256(de).hexdigest())
diffs=[i for i,(a,b) in enumerate(zip(orig,de)) if a!=b]
print("changed bytes",len(diffs))
ranges=[]
for i in diffs:
    if ranges and i==ranges[-1][1]+1: ranges[-1][1]=i
    else: ranges.append([i,i])
print("ranges",len(ranges))
for s,e in ranges:
    print(hex(base+s),"-",hex(base+e),"len",e-s+1,"static",orig[s:e+1].hex(),"patched",de[s:e+1].hex())
