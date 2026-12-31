import capstone,re
p=r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
for lo,hi,name in [(0x414B8870,0x414B89D1,"8870"),(0x414B8A10,0x414B955B,"8a10"),(0x41412B40,0x41412CDE,"12b40"),(0x41351E00,0x41351EF0,"51e00")]:
    magic={0x3ffff,0xfffedefe,0xfff,0x2ffff}; rows=[]; pebs=[]
    for a in range(lo,hi):
        o=a-base
        if b[o] not in (0x38,0x39,0x3b,0x3d,0x81,0x83): continue
        ins=next(md.disasm(b[o:o+15],a,1),None)
        if not ins or ins.mnemonic!="cmp" or len(ins.operands)!=2 or ins.operands[1].type!=capstone.x86.X86_OP_IMM: continue
        imm=ins.operands[1].imm&0xffffffff
        if imm not in magic: continue
        nxt=next(md.disasm(b[o+ins.size:o+ins.size+15],a+ins.size,1),None)
        if nxt and nxt.mnemonic=="ja": rows.append((a,ins.op_str,nxt.address,imm))
    for m in re.finditer(re.escape(b"\x64\xa1\x30\x00\x00\x00"),b[lo-base:hi-base]): pebs.append(lo+m.start())
    print("===",name,"magicja",len(rows),"PEB",[hex(x) for x in pebs])
    for r in rows[:10]: print(" JA",hex(r[0]),r[1],"ja",hex(r[2]),"tgt",hex(r[3]))
    for pva in pebs:
        insns=list(md.disasm(b[pva-base:pva-base+220],pva))[:45]; prev=None
        for ins in insns:
            if ins.mnemonic in ("je","jz") and prev and prev.mnemonic=="cmp" and len(prev.operands)==2 and prev.operands[0].type==capstone.x86.X86_OP_MEM and prev.operands[1].type==capstone.x86.X86_OP_REG:
                print(" PEBGUARD",hex(pva),"je",hex(ins.address),"tgt",hex(ins.operands[0].imm)); break
            prev=ins
