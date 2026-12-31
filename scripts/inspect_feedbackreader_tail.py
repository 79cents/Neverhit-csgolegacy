import capstone,re
p=r"D:\nl\neverlose_dll_analysis\target_core_feedbackreader_deobf1.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
lo,hi=0x413FFC30,0x413FFD40; magic={0x3ffff,0xfffedefe,0xfff,0x2ffff}; rows=[]
for a in range(lo,hi):
    o=a-base
    if b[o] not in (0x38,0x39,0x3b,0x3d,0x81,0x83): continue
    ins=next(md.disasm(b[o:o+15],a,1),None)
    if not ins or ins.mnemonic!="cmp": continue
    nxt=next(md.disasm(b[o+ins.size:o+ins.size+15],a+ins.size,1),None)
    if nxt and len(ins.operands)==2 and ins.operands[1].type==capstone.x86.X86_OP_IMM and (ins.operands[1].imm&0xffffffff) in magic and nxt.mnemonic=="ja":
        rows.append((a,ins.op_str,nxt.address,ins.operands[1].imm&0xffffffff))
print("tail magic ja",rows)
for a in [0x413ffc80,0x413ffc90,0x413ffc9a,0x413ffca4,0x413ffcb0,0x413ffcc0,0x413ffcc8,0x413ffccf,0x413ffcd3,0x413ffce0]:
    print("---",hex(a),b[a-base:a-base+22].hex())
    for i in list(md.disasm(b[a-base:a-base+35],a))[:9]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
print("--- incoming 0x413ffc80..0x413ffce0 ---")
for a in range(0x413FE970,0x413FFD40):
    o=a-base; op=b[o]
    if not (op in (0xE8,0xE9,0xEB,0x70,0x71,0x72,0x73,0x74,0x75,0x76,0x77,0x78,0x79,0x7a,0x7b,0x7c,0x7d,0x7e,0x7f,0x0f) or 0xe0<=op<=0xe3): continue
    ins=next(md.disasm(b[o:o+15],a,1),None)
    if not ins or not (ins.mnemonic.startswith("j") or ins.mnemonic in ("call","loop","loope","loopne")): continue
    for opr in ins.operands:
        if opr.type==capstone.x86.X86_OP_IMM and 0x413ffc80<=opr.imm<=0x413ffce0:
            print("EDGE",hex(a),ins.mnemonic,ins.op_str,ins.bytes.hex())
