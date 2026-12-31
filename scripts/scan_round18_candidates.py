import csv,capstone,struct
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
want={0x4136DF20,0x4136F1D0,0x4136FFA0,0x413715B0,0x41371D00,0x413724B0,0x414B4220,0x4149C000}
info={}
for r in csv.reader(open(r"D:\nl\neverlose_dll_analysis\core_functions.csv")):
    if len(r)>=6 and r[0].startswith("0x"):
        a=int(r[0],16)
        if a in want: info[a]=(int(r[2]),int(r[5],16))
magic={0x3ffff,0xfffedefe,0xfff,0x2ffff}
for a0 in sorted(info):
    sz,end=info[a0]; hi=end+0x300
    rows=[]; a=a0
    while a<hi:
        o=a-base
        if b[o] in (0x38,0x39,0x3b,0x3d,0x81,0x83):
            ins=next(md.disasm(b[o:o+15],a,1),None)
            if ins and ins.mnemonic=="cmp" and len(ins.operands)==2 and ins.operands[1].type==capstone.x86.X86_OP_IMM:
                imm=ins.operands[1].imm&0xffffffff
                if imm in magic or imm in (0x40,0x41):
                    cur=a+ins.size; steps=0
                    while steps<5 and cur<hi:
                        nin=next(md.disasm(b[cur-base:cur-base+15],cur,1),None)
                        if not nin: break
                        if nin.mnemonic in ("ja","jb","jl","jle"):
                            rows.append((a,ins.op_str,cur,nin.mnemonic,"in" if a<end else "ext",steps)); break
                        if nin.mnemonic in ("call","ret","jmp"): break
                        cur+=nin.size; steps+=1
        a+=1
    pebs=[]
    for a in range(a0,hi-7):
        o=a-base
        if b[o]==0x64 and b[o+1]==0xA1 and b[o+2:o+6]==b"\x30\x00\x00\x00": pebs.append((a,"a1"))
        elif b[o]==0x64 and b[o+1]==0x8B and b[o+2] in (0x05,0x0D,0x15,0x1D,0x25,0x2D,0x35,0x3D) and b[o+3:o+7]==b"\x30\x00\x00\x00": pebs.append((a,"8b"+hex(b[o+2])))
    print("=====",hex(a0),"size",sz,"end",hex(end),"guards",len(rows),"PEBs",len(pebs))
    for r in rows: print("  G",hex(r[0]),r[1],"->",hex(r[2]),r[3],r[4],"gap",r[5])
    for pva,form in pebs:
        inc=[]
        for bb in range(max(a0,pva-0x80),pva):
            ob=bb-base; op=b[ob]
            if 0x70<=op<=0x7f and bb+2+struct.unpack_from("b",b,ob+1)[0]==pva: inc.append((bb,op))
        prev=None; inner=None
        for ins in md.disasm(b[pva-base:pva-base+0x180],pva):
            if ins.mnemonic in ("je","jz") and prev and prev.mnemonic=="cmp" and "ptr [" in prev.op_str:
                inner=(ins.address,ins.bytes.hex()); break
            prev=ins
        print("  P",hex(pva),form,"entry",[(hex(x),hex(op)) for x,op in inc],"inner",(hex(inner[0]),inner[1]) if inner else None)
