import capstone
for p in [r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin",r"D:\nl\neverlose_dll_analysis\target_core_wrapper_deobf2.bin"]:
    b=open(p,"rb").read(); base=0x412A0000
    md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
    print("====",p)
    for start,end in [(0x414aedc0,0x414aee10),(0x414ae760,0x414ae790)]:
        print("---",hex(start))
        for i in list(md.disasm(b[start-base:end-base],start))[:30]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
