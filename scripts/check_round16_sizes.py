import csv
want={0x4149C740,0x4149E790,0x41496DB0,0x415DBE40,0x414B6A00,0x414C02F0,0x414BAD30,0x414C0590,0x414C0A50,0x414BA1E0}
for r in csv.reader(open(r"D:\nl\neverlose_dll_analysis\core_functions.csv")):
    if len(r)>=6 and r[0].startswith("0x"):
        a=int(r[0],16)
        if a in want: print(hex(a),r[1],"size",r[2],"end",r[5])
