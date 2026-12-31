import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_48ec00_deobf1.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for a in range(0x4148F020,0x4148F0A0,16):
    o=a-base; print(hex(a),b[o:o+16].hex(" "))
for i in list(md.disasm(b[0x4148F020-base:0x4148F0A0-base],0x4148F020))[:45]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
