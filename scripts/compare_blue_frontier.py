import re
from pathlib import Path
d=Path(r"D:\nl\neverlose_dll_analysis")
graph=(d/"CORE_CONTROL_GRAPH_2026-12-31.md").read_text(encoding="utf-8",errors="ignore").splitlines()
start=next(i for i,l in enumerate(graph) if l.startswith("## 2."))
end=next(i for i,l in enumerate(graph) if l.startswith("## 3."))
strict=set()
for l in graph[start:end]:
    m=re.match(r"\| `(0x[0-9A-Fa-f]+)`",l)
    if m: strict.add(int(m.group(1),16))
blue=Path(r"D:\nl\repos\Neverlose-Blue-cheat-reconstructed\Neverlose\research-tools\COMBAT_FRONTIER.md").read_text(encoding="utf-8",errors="ignore")
addrs=sorted(set(int(m,16) for m in re.findall(r"(?<![0-9A-Fa-f])(41[0-9A-Fa-f]{6})(?![0-9A-Fa-f])",blue)))
print("COMBAT_FRONTIER addresses",len(addrs))
in_strict=[a for a in addrs if a in strict]
missing=[a for a in addrs if a not in strict]
print("in strict",len(in_strict))
print("missing",len(missing))
print([hex(a) for a in missing])
