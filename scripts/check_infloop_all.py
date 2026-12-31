import re,os
root=r"D:\nl\neverlose_dll_analysis"
txt=open(root+r"\CORE_CONTROL_GRAPH_2026-12-31.md",encoding="utf-8").read()
sec=txt.split("## 5. ",1)[1].split("\n## 6.",1)[0]
rows=[]
for line in sec.splitlines():
    m=re.match(r"\|\s*`(0x[0-9A-Fa-f]+)`\s*\|.*?\|\s*`([^`]+\.c)`",line)
    if m: rows.append((m.group(1),m.group(2)))
for addr,c in rows:
    p=os.path.join(root,c)
    if not os.path.exists(p): continue
    t=open(p,encoding="utf-8",errors="ignore").read()
    if "Do nothing block with infinite loop" in t or "do {} while" in t:
        print(addr,c,"INFLOOP",t.count("Do nothing block with infinite loop"))
