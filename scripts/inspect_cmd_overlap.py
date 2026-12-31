import capstone
p=r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for a in [0x41597a40,0x41597a60,0x41597a70,0x41597a74,0x41597a77,0x41597a80]:
    print("---",hex(a),b[a-base:a-base+32].hex())
    for i in list(md.disasm(b[a-base:a-base+30],a))[:10]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
