import csv
rows=[]
for r in csv.reader(open(r"D:\nl\neverlose_dll_analysis\core_functions.csv")):
    if len(r)>=6 and r[0].startswith("0x"):
        rows.append((int(r[0],16),int(r[5],16),r[1]))
t=0x413FF9CD
for a,e,n in rows:
    if a<=t<e: print(hex(a),hex(e),n)
