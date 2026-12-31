import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_4ab0b0_deobf1.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for lo,hi,name in [(0x414AB0E8,0x414AB120,"first"),(0x414AB126,0x414AB180,"index"),(0x414AB240,0x414AB280,"return"),(0x414AB3A8,0x414AB4F0,"tail")]:
    print("=====",name)
    for i in md.disasm(b[lo-base:hi-base],lo): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
