import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for start,end,label in [(0x4148BD38,0x4148BD60,"8bd43"),(0x4149E3D5,0x4149E3F5,"9e3e3"),(0x41478590,0x414785B0,"7859d"),(0x41478C58,0x41478C80,"78c69"),(0x4148C278,0x4148C290,"8c286")]:
    print("---",label)
    for i in md.disasm(b[start-base:end-base],start): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
