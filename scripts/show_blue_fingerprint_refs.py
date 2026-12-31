from pathlib import Path
root=Path(r"D:\nl\repos\Neverlose-Blue-cheat-reconstructed")
for rel in ["Neverlose/recovered/PROVENANCE.json","runtime/IMPORT_MANIFEST.json","tools/extract_release_core.py"]:
    p=root/rel; print("=====",rel)
    txt=p.read_text(encoding="utf-8",errors="ignore")
    for i,line in enumerate(txt.splitlines(),1):
        if "682ce73" in line.lower() or "55578624" in line or "412a0000" in line.lower() or "resource 101" in line.lower() or "res_binary_101" in line.lower():
            print(i,line[:400])
print("--- Neverlose/recovered listing ---")
for p in sorted((root/"Neverlose/recovered").rglob("*")):
    if p.is_file(): print(p.relative_to(root).as_posix(),p.stat().st_size)
