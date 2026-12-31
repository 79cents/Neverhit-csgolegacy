p=r"D:\nl\neverlose_dll_analysis\core_classifier_414c0a50_deobf2.c"
lines=open(p,encoding="utf-8-sig").read().splitlines()
for i,l in enumerate(lines,1):
    if 'in_stack_0000006c' in l or 'in_stack_00000070' in l or 'bStack000000c0' in l or 'cStack000000cc' in l:
        print(i,l[:200])
