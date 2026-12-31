import capstone
p=r"D:\nl\neverlose_dll_analysis\target_core_deobf5.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for start in [0x4159610c,0x41596113,0x41596118,0x41596124]:
    print("---",hex(start),b[start-base:start-base+24].hex())
    for i in list(md.disasm(b[start-base:start-base+100],start))[:28]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
