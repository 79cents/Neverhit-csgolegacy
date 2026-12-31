import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for a in [0x413F7C55,0x413F7D13,0x413F7DC1]:
    print("---",hex(a),b[a-base:a-base+8].hex())
    for i in md.disasm(b[a-base:a-base+8],a): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
