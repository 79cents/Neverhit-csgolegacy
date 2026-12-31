import re
from pathlib import Path
d=Path(r"D:\nl\neverlose_dll_analysis")
graph=(d/"CORE_CONTROL_GRAPH_2026-12-31.md").read_text(encoding="utf-8",errors="ignore").splitlines()
start=next(i for i,l in enumerate(graph) if l.startswith("## 2."))
end=next(i for i,l in enumerate(graph) if l.startswith("## 3."))
strict={}
for l in graph[start:end]:
    m=re.match(r"\| `(0x[0-9A-Fa-f]+)`(.*)",l)
    if m: strict[int(m.group(1),16)]=m.group(2)[:100]
for a in [0x414B6A00,0x414BAD30,0x414C02F0,0x414C0590,0x414C0A50,0x414BA1E0,0x413FE970,0x41477AF0,0x41493C80,0x414A5530,0x4149C740,0x4149E790,0x41496DB0,0x415DBE40]:
    print(hex(a),"IN" if a in strict else "MISSING",strict.get(a,""))
