import os,zipfile,collections,hashlib
d=r"D:\nl\reversework\git_refs\_zips"
for fn in sorted(os.listdir(d)):
    if not fn.endswith(".zip"): continue
    path=os.path.join(d,fn)
    print("\n================",fn,os.path.getsize(path),"bytes ================")
    try: z=zipfile.ZipFile(path)
    except Exception as e: print("BAD ZIP",e); continue
    names=[n for n in z.namelist() if not n.endswith("/")]
    print("files",len(names),"compressed entries",len(z.namelist()))
    ext=collections.Counter(os.path.splitext(n)[1].lower() for n in names)
    print("extensions",ext.most_common(15))
    # root names
    roots=collections.Counter(n.split("/")[0] for n in names)
    print("roots",roots.most_common(5))
    # READMEs
    for n in names:
        base=os.path.basename(n).lower()
        if base.startswith("readme") or base in ("progress.md","reconstruction.md"):
            info=z.getinfo(n)
            if info.file_size<=20000:
                print("---",n,info.file_size,"---")
                try:
                    txt=z.read(n).decode("utf-8-sig",errors="replace")
                    print(txt[:3200])
                except Exception as e: print("read err",e)
            else:
                print("---",n,info.file_size,"bytes (large README) ---")
    print("--- largest 25 files ---")
    for n in sorted(names,key=lambda n:z.getinfo(n).file_size,reverse=True)[:25]:
        print(z.getinfo(n).file_size,n)
    print("--- binaries ---")
    for n in names:
        if os.path.splitext(n)[1].lower() in (".dll",".exe",".pdb",".sys",".lib",".obj"):
            print(z.getinfo(n).file_size,n)
