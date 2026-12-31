from pathlib import Path
root=Path(r"D:\nl\neverlose_dll_analysis\sources\neverwin-src")
for rel in ["docs/native_function_index.tsv","docs/restore_queue.tsv","assets/meta/launcher_lang_keys.tsv"]:
    p=root/rel
    print("=====",rel)
    for i,line in enumerate(p.read_text(encoding="utf-8",errors="ignore").splitlines(),1):
        if any(t in line for t in ["misprediction","damage rejection","unregistered shot","prediction error","aim_ack"]):
            print(i,line[:800])
