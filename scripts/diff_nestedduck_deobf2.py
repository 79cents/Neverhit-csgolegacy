import hashlib,collections
base=0x412A0000
orig=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
de=open(r"D:\nl\neverlose_dll_analysis\target_core_nestedduck_deobf2.bin","rb").read()
print("orig",hashlib.sha256(orig).hexdigest())
print("nested_deobf2",len(de),hashlib.sha256(de).hexdigest())
diffs=[i for i,(a,b) in enumerate(zip(orig,de)) if a!=b]
print("changed bytes",len(diffs),"ranges",)
r=[]; 
for i in diffs:
    if r and i==r[-1][1]+1: r[-1][1]=i
    else: r.append([i,i])
print(len(r),"transitions",collections.Counter((orig[i],de[i]) for i in diffs).most_common())
