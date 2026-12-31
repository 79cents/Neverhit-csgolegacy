import hashlib
base=0x412A0000
orig=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
de=open(r"D:\nl\neverlose_dll_analysis\target_core_wrapper_deobf2.bin","rb").read()
print("original",len(orig),hashlib.sha256(orig).hexdigest())
print("wrapper_deobf2",len(de),hashlib.sha256(de).hexdigest())
diffs=[i for i,(a,b) in enumerate(zip(orig,de)) if a!=b]
print("changed bytes",len(diffs))
ranges=[]
for i in diffs:
    if ranges and i==ranges[-1][1]+1: ranges[-1][1]=i
    else: ranges.append([i,i])
print("ranges",len(ranges),"outside wrapper",sum(1 for i in diffs if not (0x414AE770<=base+i<0x414B4000)))
# count only opcode byte changes vs others
from collections import Counter
c=Counter((orig[i],de[i]) for i in diffs)
print("byte transitions",c.most_common(10))
for s,e in ranges[:80]:
    print(hex(base+s),"-",hex(base+e),"len",e-s+1, orig[s:e+1].hex(),"->",de[s:e+1].hex())
