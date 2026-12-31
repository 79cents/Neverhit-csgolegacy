import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for lo,hi,name in [(0x41495B90,0x41495CD0,"495850"),(0x414B2D80,0x414B2EB0,"4b2b20")]:
    print("=====",name)
    for i in md.disasm(b[lo-base:hi-base],lo):
        print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
