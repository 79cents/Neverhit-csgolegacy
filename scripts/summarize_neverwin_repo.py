from pathlib import Path
from collections import Counter
root=Path(r"D:\nl\neverlose_dll_analysis\sources\neverwin-src")
files=[p for p in root.rglob("*") if p.is_file() and ".git" not in p.parts]
print("total files",len(files),"bytes",sum(p.stat().st_size for p in files))
c=Counter(p.suffix.lower() for p in files)
print("extensions",c.most_common(20))
for d in sorted([p for p in root.iterdir() if p.is_dir() and p.name!=".git"]):
    fs=[p for p in d.rglob("*") if p.is_file()]
    print(f"{d.name:15s} files={len(fs):6d} bytes={sum(p.stat().st_size for p in fs):12d}")
print("--- src tree (dirs and counts) ---")
src=root/"src"
for d in sorted([p for p in src.rglob("*") if p.is_dir()]):
    fs=[p for p in d.iterdir() if p.is_file()]
    print(d.relative_to(root).as_posix(),len(fs))
print("--- docs top-level ---")
for p in sorted((root/"docs").rglob("*")):
    if p.is_file() and p.parent==root/"docs": print(p.name,p.stat().st_size)
