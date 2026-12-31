import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_68fe0_deobf2.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for start,end in [(0x41B68FE0,0x41B69100),(0x41B69100,0x41B691A0)]:
    print("---",hex(start))
    for i in md.disasm(b[start-base:end-base],start): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
