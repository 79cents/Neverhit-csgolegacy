import capstone,struct
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_395030_deobf3.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
for a in range(0x41395920,0x41395990,16):
    o=a-base; print(hex(a),b[o:o+16].hex(" "))
print("--- disasm 0x41395930 ---")
for i in list(md.disasm(b[0x41395930-base:0x413959A0-base],0x41395930))[:40]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
print("--- dwords 0x41395958..0x413959d0 ---")
for a in range(0x41395958,0x413959d0,4):
    o=a-base; print(hex(a),hex(struct.unpack_from("<I",b,o)[0]))
