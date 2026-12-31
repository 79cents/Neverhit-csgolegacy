import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
print(b[0x41B6CF80-base:0x41B6CF80-base+24].hex())
for i in md.disasm(b[0x41B6CF80-base:0x41B6D030-base],0x41B6CF80): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
