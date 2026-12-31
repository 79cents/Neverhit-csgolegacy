import os,zipfile,hashlib,pefile,io,tempfile
d=r"D:\nl\reversework\git_refs\_zips"
for fn in sorted(os.listdir(d)):
    if not fn.endswith('.zip'): continue
    z=zipfile.ZipFile(os.path.join(d,fn))
    for n in z.namelist():
        if os.path.splitext(n)[1].lower() not in ('.dll','.exe'): continue
        data=z.read(n)
        print("\n=== %s :: %s size=%d sha256=%s"%(fn,n,len(data),hashlib.sha256(data).hexdigest()))
        if data[:2]==b'MZ':
            try:
                pe=pefile.PE(data=data,fast_load=False)
                machine=pe.FILE_HEADER.Machine
                print("machine",hex(machine),"timestamp",hex(pe.FILE_HEADER.TimeDateStamp))
                if hasattr(pe,"DIRECTORY_ENTRY_RESOURCE"):
                    for typ in pe.DIRECTORY_ENTRY_RESOURCE.entries:
                        for name in typ.directory.entries:
                            for lang in name.directory.entries:
                                ds=lang.data.struct
                                rd=pe.get_data(ds.OffsetToData,ds.Size)
                                if name.id in (101,102,103,104) or ds.Size>1000000:
                                    print(" resource",name.id,"size",ds.Size,"sha",hashlib.sha256(rd).hexdigest())
            except Exception as e: print("PE parse error",repr(e))
