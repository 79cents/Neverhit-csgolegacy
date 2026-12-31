import capstone
p=r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
for a in [0x414c0c50,0x414c0c65,0x414c0c6b,0x414c0c9e,0x414c0ce8,0x414c0cee,0x414c0d1d,0x414c0df8,0x414c0e02,0x414c0e18,0x414c0eb8,0x414c0ec4,0x414c0ec7,0x414c0ed2,0x414c0ed8]:
    print("---",hex(a),b[a-base:a-base+20].hex())
    for i in list(md.disasm(b[a-base:a-base+40],a))[:10]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
