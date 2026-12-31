import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_6d170_deobf1.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for start,end in [(0x41B6D980,0x41B6DA00),(0x41B6D8F0,0x41B6D990)]:
    print("---",hex(start))
    for i in md.disasm(b[start-base:end-base],start): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
