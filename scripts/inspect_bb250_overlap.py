import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_bb250_deobf1.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for start in [0x414BB5B0,0x414BB5D0,0x414BB5F0,0x414BB5F8]:
    print("---",hex(start),b[start-base:start-base+48].hex())
    for i in list(md.disasm(b[start-base:start-base+60],start))[:16]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
