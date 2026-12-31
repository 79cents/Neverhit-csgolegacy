import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for a in [0x414BB350,0x414BB356,0x414BB3E4,0x414BB3E9,0x41372912,0x41372918,0x4137294D,0x41372953,0x4137299C,0x413729A2]:
    print("---",hex(a),b[a-base:a-base+8].hex())
    for i in list(md.disasm(b[a-base:a-base+12],a))[:3]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
