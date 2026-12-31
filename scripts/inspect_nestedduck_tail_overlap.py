import capstone,re
p=r"D:\nl\neverlose_dll_analysis\target_core_nestedduck_deobf1.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
lo,hi=0x41364100,0x41364400; magic={0x3ffff,0xfffedefe,0xfff,0x2ffff}; rows=[]; pebs=[]
for a in range(lo,hi):
    o=a-base
    if b[o] not in (0x38,0x39,0x3b,0x3d,0x81,0x83): continue
    ins=next(md.disasm(b[o:o+15],a,1),None)
    if not ins or ins.mnemonic!="cmp": continue
    nxt=next(md.disasm(b[o+ins.size:o+ins.size+15],a+ins.size,1),None)
    if nxt and nxt.mnemonic=="ja" and len(ins.operands)==2 and ins.operands[1].type==capstone.x86.X86_OP_IMM and (ins.operands[1].imm&0xffffffff) in magic:
        rows.append((a,ins.op_str,nxt.address,ins.operands[1].imm&0xffffffff))
for m in re.finditer(re.escape(b"\x64\xa1\x30\x00\x00\x00"),b[lo-base:hi-base]): pebs.append(lo+m.start())
print("tail cmp magic ja",len(rows))
for r in rows: print("JA",hex(r[0]),r[1],"->",hex(r[2]),hex(r[3]))
print("tail PEB",len(pebs),[hex(x) for x in pebs])
print("--- around overlap 0x413642e0.. ---")
for a in [0x413642d0,0x413642e0,0x413642e8,0x413642f0,0x413642f9,0x413642fa,0x41364300,0x41364310]:
    print("---",hex(a),b[a-base:a-base+24].hex())
    for i in list(md.disasm(b[a-base:a-base+30],a))[:8]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
print("--- incoming 0x413642e0..0x41364320 ---")
for a in range(0x41362A50,0x41364400):
    o=a-base; op=b[o]
    if not (op in (0xE8,0xE9,0xEB,0x70,0x71,0x72,0x73,0x74,0x75,0x76,0x77,0x78,0x79,0x7a,0x7b,0x7c,0x7d,0x7e,0x7f,0x0f) or 0xe0<=op<=0xe3): continue
    ins=next(md.disasm(b[o:o+15],a,1),None)
    if not ins or not (ins.mnemonic.startswith("j") or ins.mnemonic in ("call","loop","loope","loopne")): continue
    for opr in ins.operands:
        if opr.type==capstone.x86.X86_OP_IMM and 0x413642d0<=opr.imm<=0x41364320:
            print("EDGE",hex(a),ins.mnemonic,ins.op_str,ins.bytes.hex())
