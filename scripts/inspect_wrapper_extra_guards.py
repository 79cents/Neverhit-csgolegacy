import capstone
p=r"D:\nl\neverlose_dll_analysis\target_core_wrapper_deobf1.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for start in [0x414af1c0,0x414af1d0,0x414af1e1,0x414af1e8,0x414b2ed0,0x414b2ef3,0x414b2f00,0x414b31f0,0x414b3218,0x414b3225,0x414b3480,0x414b349a,0x414b34a9]:
    print("---",hex(start),b[start-base:start-base+24].hex())
    for i in list(md.disasm(b[start-base:start-base+50],start))[:12]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
