import csv,hashlib
from pathlib import Path
REPO=Path(r"D:\nl\repos\Neverhit-csgolegacy")
AN=Path(r"D:\nl\neverlose_dll_analysis\baseline")
manifest=REPO/"baseline"/"N0_artifact_manifest.csv"
def sha(p):
    h=hashlib.sha256()
    with open(p,'rb') as f:
        for chunk in iter(lambda:f.read(1024*1024),b''): h.update(chunk)
    return h.hexdigest()
rows=[]
for p in sorted(REPO.rglob('*')):
    if not p.is_file() or '.git' in p.parts or p==manifest: continue
    rel=p.relative_to(REPO).as_posix()
    if rel.startswith('docs/'): kind='doc'
    elif rel.startswith('pseudocode/'): kind='pseudocode'
    elif rel.startswith('scripts/'): kind='script'
    elif rel.startswith('ghidra_scripts/'): kind='ghidra_script'
    elif rel.startswith('logs/'): kind='log'
    elif rel.startswith('data/'): kind='data'
    elif rel.startswith('baseline/'): kind='baseline'
    else: kind='root'
    rows.append([rel,p.stat().st_size,sha(p),kind])
with open(manifest,'w',newline='',encoding='utf-8') as f:
    w=csv.writer(f); w.writerow(['path','size_bytes','sha256','kind']); w.writerows(rows)
AN.mkdir(parents=True,exist_ok=True); (AN/'N0_artifact_manifest.csv').write_bytes(manifest.read_bytes())
print('manifest_rows',len(rows),'size',manifest.stat().st_size)
