import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_fe80_deobf3.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
print("--- 0x413fff11..0x414000c5 ---")
for i in md.disasm(b[0x413FFF11-base:0x414000C5-base],0x413FFF11): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
