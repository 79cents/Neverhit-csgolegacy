import os,zipfile
z=zipfile.ZipFile(os.path.join(r"D:\nl\reversework\git_refs\_zips","RetroLeakWho_Neverlose.source.zip"))
for n in z.namelist():
    if not n.endswith("/"):
        b=z.read(n); print(n,len(b)); print(b[:5000].decode("utf-8",errors="replace"))
