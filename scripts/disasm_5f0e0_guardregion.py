import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_5f0e0_deobf2.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for start in [0x4135f2b0,0x4135f2c0,0x4135f2c8,0x4135f2d0,0x4135f2d8,0x4135f2e0]:
    print("---",hex(start),b[start-base:start-base+32].hex())
    for i in list(md.disasm(b[start-base:start-base+40],start))[:12]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
