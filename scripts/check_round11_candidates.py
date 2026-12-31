import csv
want={0x41395030,0x41399C10,0x413FA900,0x4148CAE0,0x4148F830,0x41491640,0x414A0210,0x414A2530,0x414CD770,0x414C5BE0,0x41366D60,0x41B6ABD0,0x41B77FF0,0x41B71C70,0x413A0E90}
for r in csv.reader(open(r"D:\nl\neverlose_dll_analysis\core_functions.csv")):
    if len(r)>=6 and r[0].startswith("0x"):
        a=int(r[0],16)
        if a in want: print(hex(a),r[1],"size",r[2],"end",r[5])
