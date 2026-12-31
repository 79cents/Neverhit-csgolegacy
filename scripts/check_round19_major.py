import re,csv
from pathlib import Path
d=Path(r"D:\nl\neverlose_dll_analysis")
g=(d/"CORE_CONTROL_GRAPH_2026-12-31.md").read_text(encoding="utf-8",errors="ignore").splitlines()
s=next(i for i,l in enumerate(g) if l.startswith("## 2.")); e=next(i for i,l in enumerate(g) if l.startswith("## 3."))
strict=set()
for l in g[s:e]:
    m=re.match(r"\| `(0x[0-9A-Fa-f]+)`",l)
    if m: strict.add(int(m.group(1),16))
b={}
for r in csv.reader(open(d/"core_functions.csv")):
    if len(r)>=6 and r[0].startswith("0x"): b[int(r[0],16)]=(int(r[2]),int(r[5],16))
for a in [0x41400BF0,0x413F9580,0x413F9E00,0x4149B660,0x4148B3B0,0x414A4EC0,0x41343D00,0x414C4B20,0x414C3840,0x413353E0,0x4149E5F0,0x413F4620,0x413F4A00]:
    print(hex(a),"STRICT" if a in strict else "missing","start" if a in b else "not-start",b.get(a))
