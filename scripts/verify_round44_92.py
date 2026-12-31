import re,os
root=r"D:\nl\neverlose_dll_analysis"
txt=open(root+r"\CORE_CONTROL_GRAPH_2026-12-31.md",encoding="utf-8").read()
sec=txt.split("## 5. ",1)[1].split("\n## 6.",1)[0]
rows=[]
for line in sec.splitlines():
    m=re.match(r"\|\s*`(0x[0-9A-Fa-f]+)`\s*\|.*?\|\s*`([^`]+\.c)`",line)
    if m: rows.append((m.group(1),m.group(2)))
print("table rows",len(rows),"unique addrs",len(set(a for a,_ in rows)))
bad=[]
for addr,c in rows:
    cp=os.path.join(root,c)
    logp=os.path.join(root,c[:-2]+".log")
    if not os.path.exists(cp): bad.append((addr,"missing c",c)); continue
    if not os.path.exists(logp): bad.append((addr,"missing log",os.path.basename(logp))); continue
    lt=open(logp,encoding="utf-8",errors="ignore").read()
    hits=[ln for ln in lt.splitlines() if re.search(r"pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow",ln,re.I)]
    if hits: bad.append((addr,"log hits",hits[:2]))
print("problems",len(bad))
for b in bad[:12]: print(b)
# new files stats
for fn in ["core_65ac0_41b65ac0_deobf2.c","core_6d170_41b6d170_deobf2.c","core_00c9a0_4200c9a0_deobf0.c"]:
    p=os.path.join(root,fn); lines=open(p,encoding="utf-8-sig").read().splitlines()
    print(fn,"lines",len(lines),"warnings",[(i,l[:100]) for i,l in enumerate(lines,1) if "WARNING" in l][:4])
