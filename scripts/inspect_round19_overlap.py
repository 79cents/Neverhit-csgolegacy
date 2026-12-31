import csv,capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
rows=list(csv.reader(open(r"D:\nl\neverlose_dll_analysis\core_functions.csv")))
print("header",rows[0])
for r in rows[1:]:
    if len(r)>=6 and r[0].lower() in ("0x4148b3b0","0x4149b660","0x4148b3b0".replace("0x4148","0x4148")):
        print("ROW",r)
for r in rows[1:]:
    if len(r)>=6 and r[0].startswith("0x"):
        try: a=int(r[0],16)
        except: continue
        if a in (0x4148B3B0,0x4149B660,0x4148BA80,0x4149BD30,0x4149BD40): print("ROW",r)
for lo,hi,name in [(0x4148BAA0,0x4148BB40,"48b3b0_fail"),(0x4149BD30,0x4149BDD0,"49b660_fail")]:
    print("=====",name)
    for a in range(lo,hi,16):
        o=a-base; print(hex(a),b[o:o+16].hex(" "))
    for i in capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32).disasm(b[lo-base:hi-base],lo): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
