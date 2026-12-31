import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_65ac0_deobf1.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for a in md.disasm(b[0x41B66D20-base:0x41B66DB0-base],0x41B66D20): print(hex(a.address),a.bytes.hex(),a.mnemonic,a.op_str)
