import csv
want={0x414B99E0,0x414BA1E0,0x4149C740,0x4148BCF0,0x4149DFE0,0x41478530,0x414AC630}
for r in csv.reader(open(r"D:\nl\neverlose_dll_analysis\core_functions.csv")):
    if len(r)>=6 and r[0].startswith("0x"):
        a=int(r[0],16)
        if a in want: print(hex(a),r[1],"size",r[2],"end",r[5])
