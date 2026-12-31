import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for start in [0x41559570,0x415585A0]:
    print("---",hex(start),b[start-base:start-base+40].hex())
    for i in list(md.disasm(b[start-base:start-base+48],start))[:14]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
