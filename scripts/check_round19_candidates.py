import re,csv
from pathlib import Path
d=Path(r"D:\nl\neverlose_dll_analysis")
g=(d/"CORE_CONTROL_GRAPH_2026-12-31.md").read_text(encoding="utf-8",errors="ignore").splitlines()
s=next(i for i,l in enumerate(g) if l.startswith("## 2.")); e=next(i for i,l in enumerate(g) if l.startswith("## 3."))
strict={}
for l in g[s:e]:
    m=re.match(r"\| `(0x[0-9A-Fa-f]+)`(.*)",l)
    if m: strict[int(m.group(1),16)]=m.group(2)[:90]
bounds={}
for r in csv.reader(open(d/"core_functions.csv")):
    if len(r)>=6 and r[0].startswith("0x"):
        bounds[int(r[0],16)]=(int(r[2]),int(r[5],16),r[1])
want=[0x4149F8D0,0x414A5310,0x41494A40,0x41496430,0x414AB700,0x414F21D0,0x413F6DB0,0x41B6CF80,0x41370D00,0x41370710,0x414A2500,0x41B70A30,0x414B4D50,0x414C02F0,0x413FFE80,0x414F2D80,0x413F3AC0,0x41343200,0x4135F0E0,0x413341E0]
for a in want:
    print(hex(a), "STRICT" if a in strict else "missing", "start" if a in bounds else "not-start", bounds.get(a,("","","")), strict.get(a,""))
