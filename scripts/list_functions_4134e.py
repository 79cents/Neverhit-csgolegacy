import csv
rows=[]
for r in csv.reader(open(r"D:\nl\neverlose_dll_analysis\core_functions.csv")):
    if r and r[0].startswith("0x"):
        try: rows.append((int(r[0],16),r))
        except: pass
rows.sort()
for a,r in rows:
    if 0x4134D000<=a<=0x4134F800: print(hex(a),r[1],r[2],r[5] if len(r)>5 else '')
