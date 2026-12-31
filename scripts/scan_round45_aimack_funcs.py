import capstone,re
p=r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
items=[(0x414B5C80,0x414B694C,"b5c80"),(0x414BB980,0x414BC488,"bb980"),(0x414BC540,0x414BD4C4,"bc540"),(0x414BE850,0x414BF43C,"be850")]
magic={0x3ffff,0xfffedefe,0xfff,0x2ffff}
for lo,hi,name in items:
    rows=[]; jbs=[]; mem=[]; pebs=[]
    for a in range(lo,hi):
        o=a-base
        if b[o] not in (0x38,0x39,0x3b,0x3d,0x81,0x83): continue
        ins=next(md.disasm(b[o:o+15],a,1),None)
        if not ins or ins.mnemonic!="cmp" or len(ins.operands)!=2: continue
        nxt=next(md.disasm(b[o+ins.size:o+ins.size+15],a+ins.size,1),None)
        if not nxt: continue
        if ins.operands[1].type==capstone.x86.X86_OP_IMM:
            imm=ins.operands[1].imm&0xffffffff
            if nxt.mnemonic in ("ja","jb","jl","jle") and imm in magic: rows.append((a,ins.op_str,nxt.address,imm,nxt.mnemonic,nxt.bytes.hex()))
            if nxt.mnemonic in ("jb","jl","jle") and imm in (0x41,0x40,0x101,0x100,0x80,0x7f,0x1f,0xd0): jbs.append((a,ins.op_str,nxt.address,imm,nxt.mnemonic,nxt.bytes.hex()))
        if ins.operands[0].type==capstone.x86.X86_OP_MEM and ins.operands[1].type==capstone.x86.X86_OP_REG and nxt.mnemonic in ("je","jz"): mem.append((a,ins.op_str,nxt.address))
    for m in re.finditer(re.escape(b"\x64\xa1\x30\x00\x00\x00"),b[lo-base:hi-base]): pebs.append(lo+m.start())
    print("===",name,hex(lo),hex(hi),"size",hi-lo,"magic",len(rows),"jb",len(jbs),"memje",len(mem),"PEB",[hex(x) for x in pebs])
    for r in rows[:12]: print(" MAGIC",hex(r[0]),r[1],r[4],"->",hex(r[2]))
    for r in jbs[:8]: print(" JB",hex(r[0]),r[1],r[4],"->",hex(r[2]))
    for r in mem[:8]: print(" MEMJE",hex(r[0]),r[1],"->",hex(r[2]))
    for pva in pebs:
        prev=None
        for ins in list(md.disasm(b[pva-base:pva-base+400],pva)):
            if ins.mnemonic in ("je","jz") and prev and prev.mnemonic=="cmp" and len(prev.operands)==2 and prev.operands[0].type==capstone.x86.X86_OP_MEM and prev.operands[1].type==capstone.x86.X86_OP_REG:
                print(" PEBGUARD",hex(pva),"je",hex(ins.address),"tgt",hex(ins.operands[0].imm)); break
            prev=ins
