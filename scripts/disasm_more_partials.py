import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for a0,sz in [(0x41B71C70,33),(0x41B6CF80,40),(0x41B70900,39),(0x41B71C00,49)]:
    print("=====",hex(a0),sz)
    for a in range(a0,a0+sz,16):
        o=a-base; print(hex(a),b[o:o+16].hex(" "))
    for i in md.disasm(b[a0-base:a0-base+sz],a0): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
