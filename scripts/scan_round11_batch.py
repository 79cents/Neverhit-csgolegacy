import capstone,re,struct
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
items=[(0x41B6ABD0,0x41B6AC54,"b6abd0"),(0x41B77FF0,0x41B78086,"b77ff0"),(0x41395030,0x41395D28,"395030"),(0x414CD770,0x414CE05A,"4cd770"),(0x4148F830,0x4149018B,"48f830")]
magic={0x3ffff,0xfffedefe,0xfff,0x2ffff}
for lo,csvhi,name in items:
    hi=csvhi+0x180
    print("=====",name)
    # delayed guards
    rows=[]
    a=lo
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
                        if nin.mnemonic in ("ja","jb","jl","jle","jae","jbe","jg","jge"):
                            rows.append((a,ins.op_str,nin.address,nin.mnemonic,"in" if a<csvhi else "ext",steps,b[cur:cur+2].hex()))
                            break
                        if nin.mnemonic in ("call","ret","jmp"): break
                        cur+=nin.size; steps+=1
        a+=1
    for r in rows: print("  GUARD",hex(r[0]),r[1],"branch",hex(r[2]),r[3],r[4],"gap",r[5],r[6])
    pebs=[lo+m.start() for m in re.finditer(re.escape(b"\x64\xa1\x30\x00\x00\x00"),b[lo-base:hi-base])]
    print("  PEB",[hex(x) for x in pebs])
    for pva in pebs:
        # entry incoming
        inc=[]
        for a in range(lo,pva):
            o=a-base; op=b[o]
            if 0x70<=op<=0x7f:
                t=a+2+struct.unpack_from("b",b,o+1)[0]
                if t==pva: inc.append((a,op,b[o:o+2].hex()))
        print("   PEB",hex(pva),"entry",[(hex(a),hex(op),h) for a,op,h in inc])
        prev=None
        for ins in md.disasm(b[pva-base:pva-base+0x200],pva):
            if ins.mnemonic in ("je","jz") and prev and prev.mnemonic=="cmp" and "ptr [" in prev.op_str:
                print("   INNER",hex(ins.address),ins.bytes.hex(),ins.op_str); break
            prev=ins
