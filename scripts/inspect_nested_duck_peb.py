import capstone
p=r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for a in [0x41363dd0,0x41363e02,0x41363e50,0x41363e80,0x41363ea0]:
    print("---",hex(a),b[a-base:a-base+24].hex())
    for i in list(md.disasm(b[a-base:a-base+80],a))[:25]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
