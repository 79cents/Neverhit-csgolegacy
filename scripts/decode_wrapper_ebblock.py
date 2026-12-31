import capstone
p=r"D:\nl\neverlose_dll_analysis\target_core_wrapper_deobf1.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for start in [0x414aeaec,0x414aeb33,0x414aeb4f,0x414aeb6e]:
    print("---",hex(start),b[start-base:start-base+24].hex())
    for i in list(md.disasm(b[start-base:start-base+90],start))[:32]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
