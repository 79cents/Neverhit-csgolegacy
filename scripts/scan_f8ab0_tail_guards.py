import capstone,re
p=r"D:\nl\neverlose_dll_analysis\target_core_f8ab0_deobf1.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
lo,hi=0x413F9000,0x413F9800
magic={0x3ffff,0xfffedefe,0xfff,0x2ffff}
print("magic ja:")
for a in range(lo,hi):
    o=a-base
    if b[o] not in (0x38,0x39,0x3b,0x3d,0x81,0x83): continue
    ins=next(md.disasm(b[o:o+15],a,1),None)
    if not ins or ins.mnemonic!="cmp" or len(ins.operands)!=2 or ins.operands[1].type!=capstone.x86.X86_OP_IMM: continue
    if (ins.operands[1].imm&0xffffffff) not in magic: continue
    nxt=next(md.disasm(b[o+ins.size:o+ins.size+15],a+ins.size,1),None)
    if nxt and nxt.mnemonic in ("ja","jb"): print(hex(a),ins.op_str,nxt.mnemonic,hex(nxt.address))
print("PEB entries:")
for m in re.finditer(re.escape(b"\x64\xa1\x30\x00\x00\x00"),b[lo-base:hi-base]): print(hex(lo+m.start()))
print("memje candidates:")
for a in range(lo,hi):
    o=a-base
    if b[o] not in (0x38,0x39,0x3b,0x3d,0x81,0x83): continue
    ins=next(md.disasm(b[o:o+15],a,1),None)
    if not ins or ins.mnemonic!="cmp" or len(ins.operands)!=2: continue
    if ins.operands[0].type==capstone.x86.X86_OP_MEM and ins.operands[1].type==capstone.x86.X86_OP_REG:
        nxt=next(md.disasm(b[o+ins.size:o+ins.size+15],a+ins.size,1),None)
        if nxt and nxt.mnemonic in ("je","jz"): print(hex(a),ins.op_str,"->",hex(nxt.address))
