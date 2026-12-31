import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_b99e0_deobf2.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
start=0x414B9C9F
for i in md.disasm(b[start-base:0x414B9E00-base],start): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
