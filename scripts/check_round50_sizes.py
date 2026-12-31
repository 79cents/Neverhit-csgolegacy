import csv
want={0x414C4A50,0x414BB680,0x414B8160,0x414BAD30,0x413DA5D0,0x41372890,0x414B8A10,0x41475380}
for r in csv.reader(open(r"D:\nl\neverlose_dll_analysis\core_functions.csv")):
    if len(r)>=6 and r[0].startswith("0x"):
        a=int(r[0],16)
        if a in want: print(hex(a),r[1],"size",r[2],"end",r[5])
