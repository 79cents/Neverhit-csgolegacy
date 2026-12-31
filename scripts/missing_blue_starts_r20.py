import re,csv
from pathlib import Path
d=Path(r"D:\nl\neverlose_dll_analysis")
g=(d/"CORE_CONTROL_GRAPH_2026-12-31.md").read_text(encoding="utf-8",errors="ignore").splitlines()
s=next(i for i,l in enumerate(g) if l.startswith("## 2.")); e=next(i for i,l in enumerate(g) if l.startswith("## 3."))
strict=set()
for l in g[s:e]:
    m=re.match(r"\| `(0x[0-9A-Fa-f]+)`",l)
    if m: strict.add(int(m.group(1),16))
bounds={}
for r in csv.reader(open(d/"core_functions.csv")):
    if len(r)>=6 and r[0].startswith("0x"): bounds[int(r[0],16)]=(int(r[2]),int(r[5],16))
root=Path(r"D:\nl\repos\Neverlose-Blue-cheat-reconstructed\Neverlose\research-tools")
pat=re.compile(r"(?<![0-9A-Fa-f])(41[0-9A-Fa-f]{6})(?![0-9A-Fa-f])")
counts={}; files={}; display={}
for p in root.rglob("*.md"):
    txt=p.read_text(encoding="utf-8",errors="ignore")
    for m in pat.finditer(txt):
        a=int(m.group(1),16)
        if a in strict or a not in bounds: continue
        counts[a]=counts.get(a,0)+1; files.setdefault(a,set()).add(p.name); display[a]=m.group(1)
print("missing documented function starts:",len(counts))
for a,c in sorted(counts.items(),key=lambda kv:(-kv[1],kv[0]))[:80]:
    sz,end=bounds[a]
    print(hex(a),"mentions",c,"size",sz,"end",hex(end),sorted(files[a])[:3])
