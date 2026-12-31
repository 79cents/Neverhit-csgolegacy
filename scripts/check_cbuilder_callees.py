import csv
want={0x414950C0,0x4149B660,0x4149EC50,0x414AB0B0,0x414AE650,0x41559570,0x41494D80,0x412F0F50}
for r in csv.reader(open(r"D:\nl\neverlose_dll_analysis\core_functions.csv")):
    if len(r)>=6 and r[0].startswith("0x"):
        a=int(r[0],16)
        if a in want: print(hex(a),r[1],"size",r[2],"end",r[5])
