import re,collections,hashlib
files=[("feedback770",r"D:\nl\neverlose_dll_analysis\core_feedback770_413fe770_deobf0.c"),("geometry",r"D:\nl\neverlose_dll_analysis\core_geometry_414c02f0_deobf0.c"),("pair",r"D:\nl\neverlose_dll_analysis\core_pairselection_414bad30_deobf1.c")]
for name,p in files:
    ls=open(p,encoding="utf-8-sig").read().splitlines(); c=[]
    for l in ls:
        for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l): c.append(m.group(1))
    print(name,"calls",len(c),"unique",len(set(c)),collections.Counter(c).most_common(20))
for fn in ["target_core_feedback770_deobf0.bin","target_core_geometry_deobf0.bin","target_core_pairselection_deobf1.bin"]:
    try:
        b=open(r"D:\nl\neverlose_dll_analysis\\"+fn,"rb").read(); print(fn,hashlib.sha256(b).hexdigest())
    except Exception as e: print(fn,e)
