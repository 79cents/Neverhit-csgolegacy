import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_5f0e0_deobf1.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for start,end in [(0x4135F3CC,0x4135F430),(0x4135F6E0,0x4135F780)]:
    print("---",hex(start),b[start-base:start-base+20].hex())
    for i in md.disasm(b[start-base:end-base],start): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
