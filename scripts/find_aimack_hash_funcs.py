import csv
rows=[]
for r in csv.reader(open(r"D:\nl\neverlose_dll_analysis\core_functions.csv")):
    if len(r)>=6 and r[0].startswith("0x"):
        a=int(r[0],16); size=int(r[2]); rows.append((a,size,r[1],int(r[5],16)))
for t in [0x414B68C6,0x414BC3B4,0x414BD463,0x414BF3B6,0x414C36F2,0x41A3C564]:
    fs=[]
    for a,size,name,end in rows:
        if a-0x20<=t<end+0x20: fs.append((hex(a),hex(end),size,name))
    print(hex(t),fs)
