import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_496db0_deobf1.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for a in range(0x41497A90,0x41497B80,16):
    o=a-base; print(hex(a),b[o:o+16].hex(" "))
for i in list(md.disasm(b[0x41497AB0-base:0x41497B80-base],0x41497AB0))[:50]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
