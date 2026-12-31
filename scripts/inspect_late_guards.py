import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for lo,hi,name in [(0x4148B9F0,0x4148BA20,"48b3b0_g2"),(0x4148BA80,0x4148BAD0,"48b3b0_g3"),(0x4149BD88,0x4149BDD8,"49b660_g_late")]:
    print("=====",name)
    for a in range(lo,hi,16):
        o=a-base; print(hex(a),b[o:o+16].hex(" "))
    for i in md.disasm(b[lo-base:hi-base],lo): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
