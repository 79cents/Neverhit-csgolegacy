import capstone,csv
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for a in range(0x415A4C40,0x415A4D00,16):
    o=a-base; print(hex(a),b[o:o+16].hex(" "))
print("--- disasm 0x415A4C50 ---")
for i in list(md.disasm(b[0x415A4C50-base:0x415A4D00-base],0x415A4C50))[:40]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
print("--- nearby csv entries ---")
for r in csv.reader(open(r"D:\nl\neverlose_dll_analysis\core_functions.csv")):
    if len(r)>=6 and r[0].startswith("0x"):
        s=int(r[0],16)
        if 0x415A3000<=s<=0x415A6000: print(r[:6])
