import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for i in md.disasm(b[0x414B88CC-base:0x414B893D-base],0x414B88CC): print(hex(i.address),i.mnemonic,i.op_str)
