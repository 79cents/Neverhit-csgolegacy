import csv
n1={int(r["va"],16) for r in csv.DictReader(open(r"D:\nl\repos\Neverhit-csgolegacy\baseline\N1_function_universe.csv",encoding="utf-8"))}
for a in [0x43354DCB,0x4479135C,0x44790A00,0x412A0A00,0x412A1000,0x42052498,0x42059200,0x42059001]: print(hex(a),a in n1)
