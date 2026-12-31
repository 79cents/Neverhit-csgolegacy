import csv
for r in csv.reader(open(r"D:\nl\neverlose_dll_analysis\core_functions.csv")):
    if len(r)>=6 and r[0].startswith("0x"):
        a=int(r[0],16)
        if 0x41B74A00<=a<=0x41B74C00: print(hex(a),r[1],r[2],r[5])
