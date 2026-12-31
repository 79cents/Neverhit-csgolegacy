import capstone
p=r"D:\nl\neverlose_dll_analysis\target_core_aimfire_deobf2.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for start in [0x41480330,0x41480350,0x41480360,0x41480370,0x4148037c,0x414803c4,0x414803e0,0x41480400,0x41480410,0x41480420]:
    print("---",hex(start),b[start-base:start-base+24].hex())
    for i in list(md.disasm(b[start-base:start-base+80],start))[:22]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
