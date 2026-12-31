import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_495850_deobf2.bin","rb").read()
for a in range(0x41495C40,0x41495CD0,16):
    o=a-base; print(hex(a),b[o:o+16].hex(" "))
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for start in [0x41495C58,0x41495C59,0x41495C6A,0x41495C69,0x41495C68,0x41495C7A,0x41495C8A]:
    print("--- start",hex(start))
    for i in list(md.disasm(b[start-base:start-base+40],start))[:8]: print(" ",hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
