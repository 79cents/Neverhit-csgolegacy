import capstone
p=r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for a in [0x414ba52c,0x414ba534,0x414ba53a,0x414ba540,0x414ba770,0x414ba77d,0x414ba780,0x414ba788]:
    print("---",hex(a),b[a-base:a-base+20].hex())
    for i in list(md.disasm(b[a-base:a-base+40],a))[:10]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
