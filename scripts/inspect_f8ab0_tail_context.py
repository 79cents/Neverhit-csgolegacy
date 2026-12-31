import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_f8ab0_deobf1.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for start,end in [(0x413F90D0,0x413F9140),(0x413F9140,0x413F91A0),(0x413F91D0,0x413F9260)]:
    print("---",hex(start))
    for i in md.disasm(b[start-base:end-base],start): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
