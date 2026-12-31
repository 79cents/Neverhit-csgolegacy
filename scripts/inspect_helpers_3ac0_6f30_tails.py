import capstone,re
base=0x412A0000
files=[(r"D:\nl\neverlose_dll_analysis\target_core_helper_3ac0_deobf1.bin",0x413F4490,0x413F4520,"3ac0"),(r"D:\nl\neverlose_dll_analysis\target_core_helper_6f30_deobf1.bin",0x412F76D0,0x412F7810,"6f30")]
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
for path,lo,hi,name in files:
    b=open(path,"rb").read(); magic={0x3ffff,0xfffedefe,0xfff,0x2ffff}; rows=[]; pebs=[]; mem=[]
    for a in range(lo,hi):
        o=a-base
        if b[o] not in (0x38,0x39,0x3b,0x3d,0x81,0x83): continue
        ins=next(md.disasm(b[o:o+15],a,1),None)
        if not ins or ins.mnemonic!="cmp" or len(ins.operands)!=2: continue
        nxt=next(md.disasm(b[o+ins.size:o+ins.size+15],a+ins.size,1),None)
        if not nxt: continue
        if ins.operands[1].type==capstone.x86.X86_OP_IMM and (ins.operands[1].imm&0xffffffff) in magic:
            if nxt.mnemonic=="ja": rows.append((a,ins.op_str,nxt.address))
        if ins.operands[0].type==capstone.x86.X86_OP_MEM and ins.operands[1].type==capstone.x86.X86_OP_REG and nxt.mnemonic in ("je","jz"):
            mem.append((a,ins.op_str,nxt.address))
    for m in re.finditer(re.escape(b"\x64\xa1\x30\x00\x00\x00"),b[lo-base:hi-base]): pebs.append(lo+m.start())
    print("===",name,"tail magic ja",[(hex(x),s,hex(y)) for x,s,y in rows],"PEB",[hex(x) for x in pebs],"memje",[(hex(x),s,hex(y)) for x,s,y in mem])
    for pva in pebs:
        insns=list(md.disasm(b[pva-base:pva-base+220],pva))[:45]; prev=None
        for ins in insns:
            if ins.mnemonic in ("je","jz") and prev and prev.mnemonic=="cmp" and len(prev.operands)==2 and prev.operands[0].type==capstone.x86.X86_OP_MEM and prev.operands[1].type==capstone.x86.X86_OP_REG:
                print(" PEBGUARD",hex(pva),"je",hex(ins.address),"tgt",hex(ins.operands[0].imm)); break
            prev=ins
