import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for start,n,name in [(0x41495CB7,120,"495850"),(0x414B2ED9,120,"4b2b20")]:
    print("=====",name)
    for i in list(md.disasm(b[start-base:start-base+n],start))[:45]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
