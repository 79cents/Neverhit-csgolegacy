import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_6b2e0_deobf2.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for start,end in [(0x4146B5E8,0x4146B6C0),(0x4146B6A1,0x4146B6F0)]:
    print("---",hex(start),b[start-base:start-base+16].hex())
    for i in md.disasm(b[start-base:end-base],start): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
