import capstone
p=r"D:\nl\neverlose_dll_analysis\target_core_deobf5.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
print("--- decode from 0x4159619c ---")
for i in list(md.disasm(b[0x4159619c-base:0x41596280-base],0x4159619c))[:45]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
