import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for lo,hi,name in [(0x4136E200,0x4136E275,"36df20_entry"),(0x4136F490,0x4136F500,"36f1d0_entry")]:
    print("=====",name)
    for a in range(lo,hi,16):
        o=a-base; print(hex(a),b[o:o+16].hex(" "))
    for i in list(md.disasm(b[lo-base:hi-base],lo))[:28]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
