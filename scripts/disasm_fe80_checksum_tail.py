import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_fe80_deobf3.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for i in md.disasm(b[0x414000BE-base:0x414001C0-base],0x414000BE): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
