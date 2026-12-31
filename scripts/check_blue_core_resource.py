import pefile, hashlib, struct
from pathlib import Path
files=[
 r"D:\nl\repos\Neverlose-Blue-runtime\run\neverlose.dll",
 r"D:\nl\repos\Neverlose-Blue-runtime\2.0.1\Neverlose\neverlose.dll",
 r"D:\nl\repos\Neverlose-Blue-runtime\2.0.2\Neverlose\neverlose.dll",
]
for fn in files:
    p=Path(fn)
    if not p.exists(): print("missing",fn); continue
    data=p.read_bytes(); h=hashlib.sha256(data).hexdigest()
    pe=pefile.PE(data=data,fast_load=True)
    found=[]
    def walk(entries,path):
        for e in entries:
            name=str(e.name) if e.name else str(e.id)
            if hasattr(e,'directory'): walk(e.directory.entries,path+[name])
            elif hasattr(e,'data'): found.append((path+[name],e.data.struct.OffsetToData,e.data.struct.Size))
    if hasattr(pe,'DIRECTORY_ENTRY_RESOURCE'): walk(pe.DIRECTORY_ENTRY_RESOURCE.entries,[])
    print("FILE",fn,"size",len(data),"sha",h)
    for path,rva,size in found:
        if path[:2]==["BINARY","101"]:
            b=pe.get_data(rva,size); print("  ",path,"size",size,"sha",hashlib.sha256(b).hexdigest())
