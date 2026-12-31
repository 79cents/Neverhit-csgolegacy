import capstone
p=r"D:\nl\neverlose_dll_analysis\target_core_helper_3ac0_deobf2.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for start in [0x413f3e12,0x413f3e1d,0x413f3e26,0x413f3e2c,0x413f3e3a,0x413f3e3c]:
    print("---",hex(start),b[start-base:start-base+24].hex())
    for i in list(md.disasm(b[start-base:start-base+35],start))[:12]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
