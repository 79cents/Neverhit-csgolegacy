from pathlib import Path
root=Path(r"D:\nl\neverlose_dll_analysis\sources\neverwin-src")
for rel in ["assets/meta/config_keys.txt","assets/meta/launcher_lang_keys.tsv","docs/RECONSTRUCTION.md"]:
    p=root/rel; print("=====",rel)
    for i,line in enumerate(p.read_text(encoding="utf-8",errors="ignore").splitlines(),1):
        if "csgo" in line.lower() or "versions-csgo" in line.lower() or "sgo.exe" in line.lower():
            print(i,line[:500])
