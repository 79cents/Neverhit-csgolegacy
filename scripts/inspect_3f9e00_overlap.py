import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
print("=== 0x413FA820-0x413FA8A0 ===")
for i in md.disasm(b[0x413FA820-base:0x413FA8A0-base],0x413FA820): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
