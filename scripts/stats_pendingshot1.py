import hashlib,re,collections
orig=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read(); de=open(r"D:\nl\neverlose_dll_analysis\target_core_pendingshot_deobf1.bin","rb").read()
d=[i for i,(a,b) in enumerate(zip(orig,de)) if a!=b]
print("changed",len(d),"bytes",[hex(0x412A0000+i) for i in d])
lines=open(r"D:\nl\neverlose_dll_analysis\core_pendingshot_414ba1e0_deobf1.c",encoding="utf-8-sig").read().splitlines()
c=[]
for l in lines:
    for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l): c.append(m.group(1))
print("calls",len(c),"unique",len(set(c)),collections.Counter(c).most_common(20))
