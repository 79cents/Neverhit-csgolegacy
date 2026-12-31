import csv
want={0x41348940,0x41493C80,0x414965B0,0x41427FA0,0x4139CBE0,0x4137D0D0,0x41477AF0,0x413F4D70,0x41494F90,0x4149E5F0}
for r in csv.reader(open(r"D:\nl\neverlose_dll_analysis\core_functions.csv")):
    if len(r)>=6 and r[0].startswith("0x"):
        a=int(r[0],16)
        if a in want: print(hex(a),r[1],"size",r[2],"end",r[5])
