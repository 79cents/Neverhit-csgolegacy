import hashlib,re,collections
base=0x412A0000
orig=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read(); de=open(r"D:\nl\neverlose_dll_analysis\target_core_pendingconsumer_deobf1.bin","rb").read()
print("sha",hashlib.sha256(de).hexdigest())
d=[i for i,(a,b) in enumerate(zip(orig,de)) if a!=b]; print("changed",len(d),[hex(base+i) for i in d])
lines=open(r"D:\nl\neverlose_dll_analysis\core_pendingconsumer_414c0590_deobf1.c",encoding="utf-8-sig").read().splitlines(); c=[]
for l in lines:
    for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l): c.append(m.group(1))
print("calls",len(c),"unique",len(set(c)),collections.Counter(c).most_common(20))
