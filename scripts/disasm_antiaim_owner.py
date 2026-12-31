import capstone
p=r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
print("--- 0x41367250 ---")
for i in list(md.disasm(b[0x41367250-base:0x41367250-base+0x260],0x41367250))[:120]:
    print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
