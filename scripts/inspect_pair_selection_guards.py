import capstone
p=r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for a in [0x414bad30,0x414baee0,0x414baef0,0x414baefb,0x414baf00,0x414baf10,0x414baf13,0x414bb000,0x414bb00b,0x414bb050,0x414bb053,0x414bb057,0x414bae80]:
    print("---",hex(a),b[a-base:a-base+22].hex())
    for i in list(md.disasm(b[a-base:a-base+45],a))[:12]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
