p=r"D:\nl\neverlose_dll_analysis\core_pendingshot_414ba1e0_deobf1.c"
lines=open(p,encoding="utf-8-sig").read().splitlines()
for i,l in enumerate(lines,1):
    if any(k in l for k in ("param_1","param_2","param_3","param_4","param_5","param_6","param_7")):
        print(i,l[:200])
