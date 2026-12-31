from pathlib import Path
root=Path(r"D:\nl\neverlose_dll_analysis\sources\neverwin-src")
files=[p for p in root.rglob("*") if p.is_file() and ".git" not in p.parts]
print("--- top 25 largest ---")
for p in sorted(files,key=lambda p:p.stat().st_size,reverse=True)[:25]:
    print(f"{p.stat().st_size:12d} {p.relative_to(root)}")
print("--- docs dirs ---")
for d in sorted([p for p in (root/'docs').iterdir() if p.is_dir()]):
    fs=[p for p in d.iterdir() if p.is_file()]
    print(f"{d.name:25s} files={len(fs):6d} bytes={sum(p.stat().st_size for p in fs):12d}")
print("--- src/restored files ---")
for p in sorted((root/'src'/'restored').rglob('*')):
    if p.is_file(): print(f"{p.stat().st_size:10d} {p.relative_to(root/'src'/'restored')}")
