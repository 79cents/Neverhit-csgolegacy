import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_4b2b20_deobf3.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for a in range(0x414B3170,0x414B31C0,16):
    o=a-base; print(hex(a),b[o:o+16].hex(" "))
print("--- linear 0x414b3175 ---")
for i in list(md.disasm(b[0x414B3175-base:0x414B31C0-base],0x414B3175))[:40]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
print("--- from 0x414b31a9 ---")
for i in list(md.disasm(b[0x414B31A9-base:0x414B3210-base],0x414B31A9))[:40]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
