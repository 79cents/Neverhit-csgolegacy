import pefile,hashlib,os
files=[r"C:\Users\Administrator\AppData\Roaming\neverlose\bin\v1.5.3\neverlose.dll",r"D:\nl\repos\Neverlose-Blue-runtime\run\neverlose.dll"]
for p in files:
    if not os.path.exists(p): print("MISSING",p); continue
    b=open(p,"rb").read(); pe=pefile.PE(data=b)
    print("=== %s size=%d sha=%s"%(p,len(b),hashlib.sha256(b).hexdigest()))
    try:
        for typ in pe.DIRECTORY_ENTRY_RESOURCE.entries:
            for name in typ.directory.entries:
                for lang in name.directory.entries:
                    d=lang.data.struct; data=pe.get_data(d.OffsetToData,d.Size)
                    if name.id in (101,102,103,104): print(" resource",name.id,d.Size,hashlib.sha256(data).hexdigest())
    except Exception as e: print("res err",e)
