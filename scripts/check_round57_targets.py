import csv
want={0x412A53C0,0x413605B0,0x41360DE0,0x41361E20,0x413646F0,0x41365EF0,0x41366D60,0x414134A0,0x41B6ABD0,0x41B6DDC0,0x41B705A0,0x41B70940,0x41B71CF0,0x41B73A30,0x41B77FF0}
for r in csv.reader(open(r"D:\nl\neverlose_dll_analysis\core_functions.csv")):
    if len(r)>=6 and r[0].startswith("0x"):
        a=int(r[0],16)
        if a in want: print(hex(a),r[1],"size",r[2],"end",r[5])
