import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for i in list(md.disasm(b[0x414B8870-base:0x414B88D0-base],0x414B8870))[:40]: print(hex(i.address),i.mnemonic,i.op_str)
