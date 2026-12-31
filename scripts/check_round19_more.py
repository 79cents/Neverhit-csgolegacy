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
    if len(r)>=6 and r[0].startswith("0x"): bounds[int(r[0],16)]=(int(r[2]),int(r[5],16),r[1])
for a in [0x413FE710,0x414961E0,0x414AE530,0x412F0F50,0x41335240,0x413F45C0,0x4149F8D0,0x414A5310,0x41494A40,0x41496430,0x414AB700,0x414F21D0,0x41400BF0,0x413F9580,0x413F9E00]:
    print(hex(a),"STRICT" if a in strict else "missing","start" if a in bounds else "not-start",bounds.get(a,("","","")))
