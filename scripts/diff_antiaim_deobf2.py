import hashlib,collections
base=0x412A0000
orig=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
de=open(r"D:\nl\neverlose_dll_analysis\target_core_antiaim_deobf2.bin","rb").read()
diffs=[i for i,(a,b) in enumerate(zip(orig,de)) if a!=b]
r=[]
for i in diffs:
    if r and i==r[-1][1]+1: r[-1][1]=i
    else: r.append([i,i])
print("changed bytes",len(diffs),"ranges",len(r),"sha",hashlib.sha256(de).hexdigest())
print(collections.Counter((orig[i],de[i]) for i in diffs).most_common())
