import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_36f1d0_deobf1.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for i in list(md.disasm(b[0x4136F4E5-base:0x4136F5D0-base],0x4136F4E5))[:55]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
