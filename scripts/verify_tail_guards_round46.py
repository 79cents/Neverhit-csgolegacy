import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for start,label in [(0x4148C27A,"8c27a"),(0x4149E3D8,"9e3d8")]:
    print("---",label,b[start-base:start-base+28].hex())
    for i in md.disasm(b[start-base:start-base+32],start): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
