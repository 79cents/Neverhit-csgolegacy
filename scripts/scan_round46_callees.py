import capstone,re
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
items=[(0x4148BCF0,0x4148C2D5,"8bcf0"),(0x4149DFE0,0x4149E438,"9dfe0"),(0x41478530,0x41478ECF,"78530"),(0x4149C740,0x4149DC97,"9c740")]
magic={0x3ffff,0xfffedefe,0xfff,0x2ffff}
for lo,hi,name in items:
    rows=[]; jbs=[]; pebs=[]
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
    for m in re.finditer(re.escape(b"\x64\xa1\x30\x00\x00\x00"),b[lo-base:hi-base]): pebs.append(lo+m.start())
    print("===",name,"range",hex(lo),hex(hi),"magic",len(rows),"jb",len(jbs),"PEB",[hex(x) for x in pebs])
    for r in rows[:12]: print(" MAGIC",hex(r[0]),r[1],r[4],"->",hex(r[2]))
    for r in jbs[:8]: print(" JB",hex(r[0]),r[1],r[4],"->",hex(r[2]))
    for pva in pebs:
        prev=None
        for ins in list(md.disasm(b[pva-base:pva-base+400],pva)):
            if ins.mnemonic in ("je","jz") and prev and prev.mnemonic=="cmp" and len(prev.operands)==2 and prev.operands[0].type==capstone.x86.X86_OP_MEM and prev.operands[1].type==capstone.x86.X86_OP_REG:
                print(" PEBGUARD",hex(pva),"je",hex(ins.address),"tgt",hex(ins.operands[0].imm)); break
            prev=ins
