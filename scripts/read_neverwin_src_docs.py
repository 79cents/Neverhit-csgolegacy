import os,zipfile
p=os.path.join(os.environ["TEMP"],"neverwin-src.zip")
z=zipfile.ZipFile(p)
for n in ["neverwin-src-main/README.md","neverwin-src-main/PROGRESS.md","neverwin-src-main/docs/RECONSTRUCTION.md","neverwin-src-main/src/restored/README.md","neverwin-src-main/CMakeLists.txt"]:
    print("\n==========",n,"==========")
    try:
        data=z.read(n).decode("utf-8-sig",errors="replace")
        print(data[:12000])
    except Exception as e: print("ERR",e)
