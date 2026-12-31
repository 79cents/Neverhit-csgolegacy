import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for lo,hi,name in [(0x412A6E90,0x412A6F60,"412a6c90_peb"),(0x414B40E0,0x414B41B0,"414b3fc0_peb"),(0x414AB1A0,0x414AB200,"414ab0b0_g1"),(0x414AB2C0,0x414AB310,"414ab0b0_g2"),(0x414AB360,0x414AB3B0,"414ab0b0_g3")]:
    print("=====",name)
    for a in range(lo,hi,16):
        o=a-base; print(hex(a),b[o:o+16].hex(" "))
    for i in md.disasm(b[lo-base:hi-base],lo): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
