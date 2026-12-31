import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for lo,hi,name in [(0x41495C20,0x41495CC0,"495850"),(0x414B2E60,0x414B2EC0,"4b2b20")]:
    print("=====",name)
    for i in md.disasm(b[lo-base:hi-base],lo):
        print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
