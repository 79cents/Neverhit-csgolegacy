import re,csv
from pathlib import Path
d=Path(r"D:\nl\neverlose_dll_analysis")
graph=(d/"CORE_CONTROL_GRAPH_2026-12-31.md").read_text(encoding="utf-8",errors="ignore").splitlines()
start=next(i for i,l in enumerate(graph) if l.startswith("## 2.")); end=next(i for i,l in enumerate(graph) if l.startswith("## 3."))
strict=set()
for l in graph[start:end]:
    m=re.match(r"\| `(0x[0-9A-Fa-f]+)`",l)
    if m: strict.add(int(m.group(1),16))
sizes={}
for r in csv.reader(open(d/"core_functions.csv")):
    if len(r)>=6 and r[0].startswith("0x"): sizes[int(r[0],16)]=(int(r[2]),int(r[5],16))
want=[0x4136DF20,0x413F6D50,0x41575440,0x414B27A0,0x4148EC00,0x4149DFE0,0x4139CBE0,0x4149ED20,0x4148C720,0x41B89240,0x413715B0,0x4136F1D0,0x4136FFA0,0x41371D00,0x413724B0,0x414B4220,0x414B4D50,0x4149C000,0x414A2500,0x4148E5A0,0x41346890,0x41342820,0x414A5130,0x41473900,0x41467FA0]
for a in want:
    print(hex(a),"STRICT" if a in strict else "missing","start" if a in sizes else "not-start",sizes.get(a,""))
