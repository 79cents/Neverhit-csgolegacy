import capstone
p=r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
start=0x414F30C0
for i in list(md.disasm(b[start-base:start-base+160],start))[:50]:
    print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
