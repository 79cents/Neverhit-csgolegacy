from pathlib import Path
root=Path(r"D:\nl\neverlose_dll_analysis\sources\neverwin-src")
for ext in [".dll",".exe",".pdb",".lib",".a",".obj"]:
    fs=[p for p in root.rglob("*"+ext) if ".git" not in p.parts]
    print(ext,len(fs),[str(p.relative_to(root)) for p in fs[:8]])
print("build exists",(root/"build").exists())
for p in sorted(root.iterdir()):
    print(p.name, "dir" if p.is_dir() else p.stat().st_size)
