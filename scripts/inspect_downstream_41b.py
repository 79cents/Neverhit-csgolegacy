import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for start in [0x41B68870,0x41B70930,0x41B73790,0x41B74890,0x41B75890,0x41B6C600,0x412A6430]:
    print("---",hex(start),b[start-base:start-base+20].hex())
    for i in list(md.disasm(b[start-base:start-base+50],start))[:10]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
