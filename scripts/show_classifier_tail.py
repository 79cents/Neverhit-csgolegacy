p=r"D:\nl\neverlose_dll_analysis\core_classifier_414c0a50_deobf2.c"
lines=open(p,encoding="utf-8-sig").read().splitlines()
print("lines",len(lines))
for i,l in enumerate(lines,1):
    if any(k in l.lower() for k in ('func_0x413eef10','413eef10','func_0x41daa4a4','41daa4a4','func_0x41dbd620','41dbd620')): print("HIT",i,l[:200])
for i in range(max(1,len(lines)-150),len(lines)+1): print(f"{i}: {lines[i-1][:200]}")
