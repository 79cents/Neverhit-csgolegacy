import csv
want={0x413F6B40,0x413F9DD0,0x413FA900,0x413FE710,0x4148C480,0x4148CAE0,0x4148F830,0x41491640,0x41495850,0x414969C0,0x4149FB10,0x414A0210,0x414A2530,0x414A4DA0,0x414AC590,0x414B2930,0x414B2B20,0x414B8100,0x414C5BE0,0x414CD770}
for r in csv.reader(open(r"D:\nl\neverlose_dll_analysis\core_functions.csv")):
    if len(r)>=6 and r[0].startswith("0x"):
        a=int(r[0],16)
        if a in want: print(hex(a),r[1],"size",r[2],"end",r[5])
