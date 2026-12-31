import re
root=r"D:\nl\neverlose_dll_analysis"
g=open(root+r"\CORE_CONTROL_GRAPH_2026-12-31.md",encoding="utf-8").read()
sec=g.split("## 5. ",1)[1].split("\n## 6.",1)[0]
known=set(int(m.group(1),16) for line in sec.splitlines() for m in [re.match(r"\|\s*`(0x[0-9A-Fa-f]+)`",line)] if m)
for name,path in [("antiaim","core_antiaim_owner_deobf2.c"),("aimfire","core_aimfire_deobf10.c")]:
    lines=open(root+"\\"+path,encoding="utf-8-sig").read().splitlines()
    tg={}
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l): tg.setdefault(int(m.group(1),16),[]).append(i)
    missing=[(a,ls) for a,ls in sorted(tg.items()) if 0x412A0000<=a<0x42600000 and a not in known]
    print("===",name,"unique",len(tg),"missing",len(missing))
    for a,ls in missing[:40]: print(hex(a),"count",len(ls),"lines",ls[:5])
