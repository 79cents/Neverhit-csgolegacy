import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_4c5be0_deobf1.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for a in range(0x414C6E20,0x414C6E90,16):
    o=a-base; print(hex(a),b[o:o+16].hex(" "))
print("--- from 0x414C6E30 ---")
for i in list(md.disasm(b[0x414C6E30-base:0x414C6E90-base],0x414C6E30))[:40]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
