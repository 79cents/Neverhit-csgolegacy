import csv
want={0x41366D60,0x41B70A30,0x4200CF20,0x41B70900,0x41B71C00,0x41B71CA0,0x41B756D0,0x41B6C700,0x41496DB0,0x41DBD620,0x42028CEF}
for r in csv.reader(open(r"D:\nl\neverlose_dll_analysis\core_functions.csv")):
    if len(r)>=6 and r[0].startswith("0x"):
        a=int(r[0],16)
        if a in want: print(hex(a),r[1],"size",r[2],"end",r[5])
