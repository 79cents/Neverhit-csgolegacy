import re,collections
files={
 'bb150':r"D:\nl\neverlose_dll_analysis\core_bb150_414bb150_deobf0.c",
 'c4a50':r"D:\nl\neverlose_dll_analysis\core_c4a50_414c4a50_deobf0.c",
 '74fb0':r"D:\nl\neverlose_dll_analysis\core_74fb0_41574fb0_deobf0.c",
 'be620':r"D:\nl\neverlose_dll_analysis\core_be620_414be620_deobf1.c"
}
for name,p in files.items():
    lines=open(p,encoding="utf-8-sig").read().splitlines(); c=[]
    for l in lines:
        for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l): c.append(m.group(1))
    print(name,"calls",len(c),"unique",len(set(c)),collections.Counter(c).most_common(20))
