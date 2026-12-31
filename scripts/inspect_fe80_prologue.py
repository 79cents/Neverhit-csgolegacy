import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_fe80_deobf3.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
for start,end in [(0x413FFE80,0x413FFF30),(0x414000C0,0x41400190),(0x414001F0,0x41400230)]:
    print("---",hex(start))
    for i in md.disasm(b[start-base:end-base],start): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
