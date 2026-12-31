import re
from pathlib import Path
d=Path(r"D:\nl\neverlose_dll_analysis")
graph=(d/"CORE_CONTROL_GRAPH_2026-12-31.md").read_text(encoding="utf-8",errors="ignore").splitlines()
start=next(i for i,l in enumerate(graph) if l.startswith("## 2.")); end=next(i for i,l in enumerate(graph) if l.startswith("## 3."))
strict=set()
for l in graph[start:end]:
    m=re.match(r"\| `(0x[0-9A-Fa-f]+)`",l)
    if m: strict.add(int(m.group(1),16))
root=Path(r"D:\nl\repos\Neverlose-Blue-cheat-reconstructed\Neverlose\research-tools")
pat=re.compile(r"(?<![0-9A-Fa-f])(41[0-9A-Fa-f]{6})(?![0-9A-Fa-f])")
counts={}; files={}
for p in root.rglob("*.md"):
    txt=p.read_text(encoding="utf-8",errors="ignore")
    for m in pat.finditer(txt):
        a=int(m.group(1),16)
        if a in strict: continue
        counts[a]=counts.get(a,0)+1
        files.setdefault(a,set()).add(str(p.relative_to(root)))
for a,c in sorted(counts.items(),key=lambda kv:(-kv[1],kv[0]))[:120]:
    print(hex(a),c,sorted(files[a])[:2])
