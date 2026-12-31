import csv
p=r"D:\nl\neverlose_dll_analysis\core_functions.csv"
rows=[]
with open(p) as f:
    for r in csv.reader(f):
        if len(r)<6 or not r[0].startswith("0x"): continue
        a=int(r[0],16); size=int(r[2]); rows.append((a,size,r))
for target in [0x414A5D15,0x414C4CE5,0x413F3AA4,0x414AB6CA,0x414BA24E,0x414C4773,0x41413A26]:
    found=[]
    for a,size,r in rows:
        if a<=target<a+size: found.append((a,size,r[1],hex(a),hex(a+size)))
    print(hex(target),found)
