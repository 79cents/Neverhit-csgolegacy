import os,zipfile,collections
p=os.path.join(os.environ["TEMP"],"neverwin-src.zip")
print("zip",p,os.path.getsize(p))
z=zipfile.ZipFile(p)
names=z.namelist()
print("entries",len(names))
root=names[0].split("/")[0]
print("root",root)
for n in names[:80]: print(n, z.getinfo(n).file_size)
print("=== top-level dirs/counts ===")
c=collections.Counter()
sizes=collections.Counter()
for n in names:
    parts=n.split("/")
    if len(parts)>=3: c["/".join(parts[1:3])]+=1; sizes["/".join(parts[1:3])]+=z.getinfo(n).file_size
    elif len(parts)>=2: c[parts[1]]+=1; sizes[parts[1]]+=z.getinfo(n).file_size
for k,v in c.most_common(40): print(k,v,sizes[k])
print("=== README candidates ===")
for n in names:
    if any(x in n.lower() for x in ["readme","说明","license","pdb","neverlose.dll"]):
        print(n,z.getinfo(n).file_size)
