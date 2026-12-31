import csv
rows=[]
for r in csv.reader(open(r"D:\nl\neverlose_dll_analysis\core_functions.csv")):
    if r and r[0].startswith("0x"):
        try: rows.append((int(r[0],16),r))
        except: pass
rows.sort()
for t in [0x414A5D15,0x4134EC04]:
    prev=None
    for a,r in rows:
        if a<=t: prev=(a,r)
        else: break
    print(hex(t),hex(prev[0]),prev[1])
