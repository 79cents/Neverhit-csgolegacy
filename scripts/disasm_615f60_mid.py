import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_615f60_deobf2.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for i in md.disasm(b[0x4161600B-base:0x41616120-base],0x4161600B): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
