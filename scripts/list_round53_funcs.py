import csv
rows=[]
for r in csv.reader(open(r"D:\nl\neverlose_dll_analysis\core_functions.csv")):
    if len(r)>=6 and r[0].startswith("0x"):
        a=int(r[0],16)
        if 0x414C4500<=a<=0x414C6000: rows.append((a,int(r[5],16),r[1],int(r[2])))
for x in rows: print(hex(x[0]),hex(x[1]),x[2],x[3])
