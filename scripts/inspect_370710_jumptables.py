import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_370710_deobf2.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for start,end in [(0x41370840,0x413708D0),(0x413709E0,0x41370A50)]:
    print("---",hex(start),b[start-base:start-base+20].hex())
    for i in md.disasm(b[start-base:end-base],start): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
