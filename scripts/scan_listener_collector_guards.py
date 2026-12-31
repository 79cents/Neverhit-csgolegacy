import capstone,re
p=r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
for lo,hi,name in [(0x4157105E,0x41572096,"event_listener"),(0x414B6A00,0x414B7D3B,"feedback_collector")]:
    magic={0x3ffff,0xfffedefe,0xfff,0x2ffff}; rows=[]; jbs=[]; pebs=[]
    for a in range(lo,hi):
        o=a-base
        if b[o] not in (0x38,0x39,0x3b,0x3d,0x81,0x83): continue
        ins=next(md.disasm(b[o:o+15],a,1),None)
        if not ins or ins.mnemonic!="cmp": continue
        nxt=next(md.disasm(b[o+ins.size:o+ins.size+15],a+ins.size,1),None)
        if not nxt or len(ins.operands)!=2 or ins.operands[1].type!=capstone.x86.X86_OP_IMM: continue
        imm=ins.operands[1].imm&0xffffffff
        if nxt.mnemonic=="ja" and imm in magic: rows.append((a,ins.op_str,nxt.address,imm))
        if nxt.mnemonic=="jb" and imm in (0x41,0x40,0x1f,0xd0): jbs.append((a,ins.op_str,nxt.address,imm))
    for m in re.finditer(re.escape(b"\x64\xa1\x30\x00\x00\x00"),b[lo-base:hi-base]): pebs.append(lo+m.start())
    print("===",name,"magic ja",len(rows),"jb",len(jbs),"PEB",len(pebs))
    for r in rows[:30]: print("JA",hex(r[0]),r[1],"->",hex(r[2]),hex(r[3]))
    for r in jbs[:20]: print("JB",hex(r[0]),r[1],"->",hex(r[2]),hex(r[3]))
    print("PEB loads",[hex(x) for x in pebs])
