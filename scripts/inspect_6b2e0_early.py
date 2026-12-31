import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_6b2e0_deobf1.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for start,end in [(0x4146B4E8,0x4146B51A),(0x4146B590,0x4146B650)]:
    print("---",hex(start),b[start-base:start-base+16].hex())
    for i in md.disasm(b[start-base:end-base],start): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
