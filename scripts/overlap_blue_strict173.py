from pathlib import Path
import re
lines=Path(r"D:\nl\neverlose_dll_analysis\CORE_CONTROL_GRAPH_2026-12-31.md").read_text(encoding="utf-8",errors="ignore").splitlines()
strict=set()
for line in lines[116:300]:
    m=re.match(r"\| `(0x[0-9A-Fa-f]+)`",line)
    if m: strict.add(m.group(1)[2:].upper())
print("strict rows in section2",len(strict))
root=Path(r"D:\nl\repos\Neverlose-Blue-cheat-reconstructed")
files=[p for p in root.rglob("*") if p.is_file() and ".git" not in p.parts and p.suffix.lower() in (".md",".txt",".json",".cpp",".hpp",".h",".py",".cmake",".tsv",".yml",".yaml",".ps1",".c")]
pat=re.compile(r"(?<![0-9A-Fa-f])(41[0-9A-Fa-f]{6})(?![0-9A-Fa-f])")
found=set()
for p in files:
    try: txt=p.read_text(encoding="utf-8",errors="ignore")
    except: continue
    for m in pat.finditer(txt):
        a=m.group(1).upper()
        if a in strict: found.add(a)
print("strict functions mentioned in repo:",len(found))
print("not mentioned:",len(strict-found))
