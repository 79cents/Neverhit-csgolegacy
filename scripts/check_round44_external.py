import re
d=r"D:\nl\neverlose_dll_analysis"
for fn in ["core_6d170_41b6d170_deobf2.c","core_65ac0_41b65ac0_deobf2.c"]:
    lines=open(d+"\\"+fn,encoding="utf-8-sig").read().splitlines()
    print("==",fn)
    for i,l in enumerate(lines,1):
        if "*(code *)" in l or re.search(r"func_0x[0-9a-fA-F]+",l):
            for m in re.finditer(r"func_(0x[0-9a-fA-F]+)",l):
                a=int(m.group(1),16)
                if not (0x412A0000<=a<0x42600000): print("OUT",i,l[:180])
            if "*(code *)" in l: print("PTR",i,l.strip()[:190])
