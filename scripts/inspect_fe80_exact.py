import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_fe80_deobf1.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
for start,end in [(0x414001f5,0x41400230),(0x41400246,0x41400280),(0x41400ac1,0x41400b10)]:
    print("---",hex(start),b[start-base:start-base+24].hex())
    for i in md.disasm(b[start-base:end-base],start): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
print("--- tail guards ---")
magic={0x3ffff,0xfffedefe,0xfff,0x2ffff}
for a in range(0x41400900,0x41400C00):
    o=a-base
    if b[o] not in (0x38,0x39,0x3b,0x3d,0x81,0x83): continue
    ins=next(md.disasm(b[o:o+15],a,1),None)
    if not ins or ins.mnemonic!="cmp" or len(ins.operands)!=2 or ins.operands[1].type!=capstone.x86.X86_OP_IMM: continue
    if (ins.operands[1].imm&0xffffffff) not in magic: continue
    nxt=next(md.disasm(b[o+ins.size:o+ins.size+15],a+ins.size,1),None)
    if nxt and nxt.mnemonic in ("ja","jb"): print(hex(a),ins.op_str,nxt.mnemonic,hex(nxt.address))
