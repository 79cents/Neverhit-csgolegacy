import capstone,re
p=r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
lo,hi=0x414C0A50,0x414C3783
print("--- mem,reg; je ---")
for a in range(lo,hi):
    o=a-base
    if b[o] not in (0x38,0x39,0x3b,0x3d,0x81,0x83): continue
    ins=next(md.disasm(b[o:o+15],a,1),None)
    if not ins or ins.mnemonic!="cmp" or len(ins.operands)!=2: continue
    if ins.operands[0].type!=capstone.x86.X86_OP_MEM or ins.operands[1].type!=capstone.x86.X86_OP_REG: continue
    nxt=next(md.disasm(b[o+ins.size:o+ins.size+15],a+ins.size,1),None)
    if nxt and nxt.mnemonic in ("je","jz"):
        ft=nxt.address+len(nxt.bytes); print(hex(a),ins.op_str,"je",hex(nxt.address),"tgt",hex(nxt.operands[0].imm),"ft",b[ft-base:ft-base+8].hex())
print("--- jb guards ---")
for a in range(lo,hi):
    o=a-base
    if b[o] not in (0x83,0x81,0x3d): continue
    ins=next(md.disasm(b[o:o+15],a,1),None)
    if not ins or ins.mnemonic!="cmp" or len(ins.operands)!=2 or ins.operands[1].type!=capstone.x86.X86_OP_IMM: continue
    if (ins.operands[1].imm&0xffffffff) in (0x41,0x40,0x1f,0xd0):
        nxt=next(md.disasm(b[o+ins.size:o+ins.size+15],a+ins.size,1),None)
        if nxt and nxt.mnemonic=="jb": print(hex(a),ins.op_str,"jb",hex(nxt.address),"tgt",hex(nxt.operands[0].imm),nxt.bytes.hex())
print("--- PEB guards ---")
for pva in [0x414c0c9e,0x414c1b2c,0x414c23e0]:
    print("PEB",hex(pva))
    insns=list(md.disasm(b[pva-base:pva-base+220],pva))[:45]; prev=None
    for ins in insns:
        if ins.mnemonic in ("je","jz") and prev and prev.mnemonic=="cmp" and len(prev.operands)==2 and prev.operands[0].type==capstone.x86.X86_OP_MEM and prev.operands[1].type==capstone.x86.X86_OP_REG:
            print("  GUARD JE",hex(ins.address),ins.bytes.hex(),"tgt",hex(ins.operands[0].imm)); break
        prev=ins
