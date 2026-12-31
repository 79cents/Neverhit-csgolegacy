import capstone
p=r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for start in [0x414BA1E0,0x4157105E]:
    print("---",hex(start),b[start-base:start-base+20].hex())
    for i in list(md.disasm(b[start-base:start-base+80],start))[:28]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
