import os,zipfile,rarfile
d=r"D:\nl\reversework\git_refs\_zips"
z=zipfile.ZipFile(os.path.join(d,"hueplet318_neverlose-source.zip"))
rar_data=z.read("neverlose-source-HEAD/neverlose-last.rar")
out=r"D:\nl\reversework\git_refs\neverlose-last.rar"
open(out,"wb").write(rar_data)
print("wrote",out,len(rar_data))
try:
    rf=rarfile.RarFile(out)
    print("RAR",rf.testrar() if False else "", "entries",len(rf.infolist()))
    for i in rf.infolist()[:120]: print(i.file_size,i.filename)
except Exception as e: print("rarfile error",repr(e))
