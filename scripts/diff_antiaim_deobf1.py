import hashlib,collections
base=0x412A0000
orig=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
de=open(r"D:\nl\neverlose_dll_analysis\target_core_antiaim_deobf1.bin","rb").read()
print("original",hashlib.sha256(orig).hexdigest())
print("antiaim_deobf1",len(de),hashlib.sha256(de).hexdigest())
diffs=[i for i,(a,b) in enumerate(zip(orig,de)) if a!=b]
print("changed bytes",len(diffs))
ranges=[]
for i in diffs:
    if ranges and i==ranges[-1][1]+1: ranges[-1][1]=i
    else: ranges.append([i,i])
print("ranges",len(ranges),"outside range",sum(1 for i in diffs if not (0x41367250<=base+i<0x4136C400)))
print("transitions",collections.Counter((orig[i],de[i]) for i in diffs).most_common(10))
