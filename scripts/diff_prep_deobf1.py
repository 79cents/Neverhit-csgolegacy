import hashlib,collections
base=0x412A0000
orig=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
de=open(r"D:\nl\neverlose_dll_analysis\target_core_prep_deobf1.bin","rb").read()
print("original",hashlib.sha256(orig).hexdigest())
print("prep_deobf1",len(de),hashlib.sha256(de).hexdigest())
diffs=[i for i,(a,b) in enumerate(zip(orig,de)) if a!=b]
print("changed bytes",len(diffs),"transitions",collections.Counter((orig[i],de[i]) for i in diffs).most_common())
for i in diffs[:60]: print(hex(base+i),hex(orig[i]),"->",hex(de[i]))
