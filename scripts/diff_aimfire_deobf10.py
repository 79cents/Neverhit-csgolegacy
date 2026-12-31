import hashlib,collections
base=0x412A0000
orig=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
de=open(r"D:\nl\neverlose_dll_analysis\target_core_aimfire_deobf10.bin","rb").read()
print("sha",hashlib.sha256(de).hexdigest())
diffs=[i for i,(a,b) in enumerate(zip(orig,de)) if a!=b]
print("changed bytes",len(diffs))
r=[]
for i in diffs:
    if r and i==r[-1][1]+1: r[-1][1]=i
    else: r.append([i,i])
print("ranges",len(r),"outside",sum(1 for i in diffs if not (0x4147A2A0<=base+i<0x41489A00)))
print(collections.Counter((orig[i],de[i]) for i in diffs).most_common(12))
