import pefile, hashlib
from pathlib import Path
files=[
 r"D:\nl\repos\Neverlose-Blue-runtime\run\neverlose.dll",
 r"D:\nl\repos\Neverlose-Blue-runtime\2.0.1\Neverlose\neverlose.dll",
 r"D:\nl\repos\Neverlose-Blue-runtime\2.0.2\Neverlose\neverlose.dll",
]
for fn in files:
    data=Path(fn).read_bytes(); pe=pefile.PE(data=data)
    pe.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY['IMAGE_DIRECTORY_ENTRY_RESOURCE']])
    found=[]
    def walk(entries,path):
        for e in entries:
            name=str(e.name) if e.name else str(e.id)
            if hasattr(e,'directory'): walk(e.directory.entries,path+[name])
            elif hasattr(e,'data'): found.append((path+[name],e.data.struct.OffsetToData,e.data.struct.Size))
    walk(pe.DIRECTORY_ENTRY_RESOURCE.entries,[])
    print("FILE",fn,"size",len(data),"sha",hashlib.sha256(data).hexdigest(),"resources",len(found))
    for path,rva,size in found:
        if any(x in ("101","BINARY","10","102") for x in path):
            b=pe.get_data(rva,size); print("  ",path,"size",size,"sha",hashlib.sha256(b).hexdigest())
