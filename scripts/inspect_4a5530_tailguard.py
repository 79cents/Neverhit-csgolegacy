import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_4a5530_deobf1.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for i in md.disasm(b[0x414A8EF0-base:0x414A8F55-base],0x414A8EF0): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
