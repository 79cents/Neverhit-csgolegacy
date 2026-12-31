import csv,capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
targets=[0x415A4DE1,0x415DBE40]
rows=[]
for r in csv.reader(open(r"D:\nl\neverlose_dll_analysis\core_functions.csv")):
    if len(r)>=6 and r[0].startswith("0x"):
        s=int(r[0],16); e=int(r[5],16)
        for t in targets:
            if s<=t<e+0x100: rows.append((hex(t),r[0],r[1],r[2],r[5]))
print("function rows:")
for x in rows: print(x)
for lo,hi,name in [(0x415A4D80,0x415A4E40,"415A4DE1"),(0x415DBE00,0x415DBF00,"415DBE40")]:
    print("=====",name)
    for a in range(lo,hi,16):
        o=a-base; print(hex(a),b[o:o+16].hex(" "))
    for i in list(md.disasm(b[lo-base:hi-base],lo))[:40]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
