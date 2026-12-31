import capstone,struct
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_4a2530_deobf2.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for lo,hi,name in [(0x414A2670,0x414A26E0,"JT1"),(0x414A28B0,0x414A2920,"JT2")]:
    print("=====",name)
    for a in range(lo,hi,16):
        o=a-base; print(hex(a),b[o:o+16].hex(" "))
    for i in list(md.disasm(b[lo-base:hi-base],lo))[:40]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
