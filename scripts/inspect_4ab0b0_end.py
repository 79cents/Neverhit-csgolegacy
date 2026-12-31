import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_4ab0b0_deobf1.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for lo,hi,name in [(0x414AB1EE,0x414AB280,"b1ee"),(0x414AB247,0x414AB280,"b247")]:
    print("=====",name)
    for i in md.disasm(b[lo-base:hi-base],lo): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
