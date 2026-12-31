import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for start,end,label in [(0x414BCAF0,0x414BCB60,"bcb1e"),(0x414BBBC0,0x414BBC20,"bbbe6"),(0x414BEB20,0x414BEB70,"beb51")]:
    print("---",label,hex(start))
    for i in md.disasm(b[start-base:end-base],start): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
