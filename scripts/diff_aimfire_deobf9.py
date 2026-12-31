import hashlib,collections
base=0x412A0000
orig=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
de=open(r"D:\nl\neverlose_dll_analysis\target_core_aimfire_deobf9.bin","rb").read()
print("original",hashlib.sha256(orig).hexdigest())
print("aimfire_deobf9",len(de),hashlib.sha256(de).hexdigest())
diffs=[i for i,(a,b) in enumerate(zip(orig,de)) if a!=b]
print("changed bytes",len(diffs))
ranges=[]
for i in diffs:
    if ranges and i==ranges[-1][1]+1: ranges[-1][1]=i
    else: ranges.append([i,i])
print("ranges",len(ranges))
print("outside 0x4147A2A0..0x41489A00:",sum(1 for i in diffs if not (0x4147A2A0<=base+i<0x41489A00)))
print("transitions",collections.Counter((orig[i],de[i]) for i in diffs).most_common(12))
for s,e in ranges[:80]: print(hex(base+s),hex(base+e),e-s+1,orig[s:e+1].hex(),"->",de[s:e+1].hex())
