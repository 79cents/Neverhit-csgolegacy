import csv
rows=[]
for r in csv.reader(open(r"D:\nl\neverlose_dll_analysis\core_functions.csv")):
    if r and r[0].startswith("0x"):
        try: rows.append((int(r[0],16),r))
        except: pass
rows.sort()
for t in [0x4134EC04,0x414AB6CA,0x413F3AA4]:
    prev=None
    for a,r in rows:
        if a<=t: prev=(a,r)
        else: break
    print(hex(t),"container",hex(prev[0]),prev[1])
