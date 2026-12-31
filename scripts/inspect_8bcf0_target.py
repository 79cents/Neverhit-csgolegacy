import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for start in [0x4148C2AF,0x4148C2A5,0x4148C286]:
    print("---",hex(start))
    for i in list(md.disasm(b[start-base:start-base+40],start))[:10]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
