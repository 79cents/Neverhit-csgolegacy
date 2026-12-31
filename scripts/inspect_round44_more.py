import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_65ac0_deobf1.bin","rb").read()
b6=open(r"D:\nl\neverlose_dll_analysis\target_core_6d170_deobf1.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
print("--- 6d170 from 0x41b6d9df ---")
for i in md.disasm(b6[0x41B6D9DF-base:0x41B6DA80-base],0x41B6D9DF): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
print("--- 65ac0 0x41b667b0..0x41b668f0 ---")
for i in md.disasm(b[0x41B667B0-base:0x41B668F0-base],0x41B667B0): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
