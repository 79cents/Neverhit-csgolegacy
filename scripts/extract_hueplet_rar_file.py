import os,zipfile
d=r"D:\nl\reversework\git_refs\_zips"
z=zipfile.ZipFile(os.path.join(d,"hueplet318_neverlose-source.zip"))
rar_data=z.read("neverlose-source-HEAD/neverlose-last.rar")
out=r"D:\nl\reversework\git_refs\neverlose-last.rar"
open(out,"wb").write(rar_data)
print("wrote",out,len(rar_data))
