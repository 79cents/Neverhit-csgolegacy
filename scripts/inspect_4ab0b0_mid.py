import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_4ab0b0_deobf1.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for lo,hi,name in [(0x414AB169,0x414AB280,"mid"),(0x414AB442,0x414AB4F0,"after_guard")]:
    print("=====",name)
    for i in md.disasm(b[lo-base:hi-base],lo): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
