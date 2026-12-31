import csv
for r in csv.reader(open(r"D:\nl\neverlose_dll_analysis\core_functions.csv")):
    if len(r)>=6 and r[0].lower() in ("0x413eef10","0x413eef10"):
        print(r)
