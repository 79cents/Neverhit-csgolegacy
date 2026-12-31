import capstone
p=r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for a in [0x41b89800,0x4159760d,0x415976c6,0x41597aad,0x41598091]:
    print("---",hex(a))
    for i in list(md.disasm(b[a-base:a-base+40],a))[:12]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
