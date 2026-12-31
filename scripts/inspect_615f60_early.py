import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_615f60_deobf2.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
lo,hi=0x41615FD0,0x41616050
for a in range(lo,hi,16):
    o=a-base; print(hex(a),b[o:o+16].hex(" "))
for i in md.disasm(b[lo-base:hi-base],lo): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
