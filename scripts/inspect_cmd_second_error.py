import capstone
p=r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
a=0x41595a6c
print("bytes around 0x41595a6c")
for start in [0x41595a40,0x41595a60,0x41595a68,0x41595a6c,0x41595a70]:
    print("--- start",hex(start))
    for i in list(md.disasm(b[start-base:start-base+40],start))[:12]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
