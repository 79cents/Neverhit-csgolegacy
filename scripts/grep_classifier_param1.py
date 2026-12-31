p=r"D:\nl\neverlose_dll_analysis\core_classifier_414c0a50_deobf2.c"
lines=open(p,encoding="utf-8-sig").read().splitlines()
for i,l in enumerate(lines,1):
    if 'param_1' in l: print(i,l[:200])
