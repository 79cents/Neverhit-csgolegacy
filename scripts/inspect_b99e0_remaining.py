import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_b99e0_deobf2.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for start in [0x414B9C60,0x414B9C90,0x414B9CA0,0x414B9D40,0x414B9D58]:
    print("---",hex(start),b[start-base:start-base+40].hex())
    for i in list(md.disasm(b[start-base:start-base+48],start))[:14]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
