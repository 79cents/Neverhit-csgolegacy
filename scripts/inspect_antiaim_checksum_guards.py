import capstone
p=r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for a in [0x41367880,0x413678a6,0x413678e0,0x41368410,0x41368431,0x41368466,0x413684ea,0x4136a630,0x4136a655,0x4136a6d4,0x4136aa70,0x4136aa8f,0x4136ab0c]:
    print("---",hex(a),b[a-base:a-base+22].hex())
    for i in list(md.disasm(b[a-base:a-base+55],a))[:15]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
