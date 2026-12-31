import capstone,re,struct
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
items=[(0x4148CAE0,0x4148E1BA,"48cae0"),(0x414A2530,0x414A3F5E,"4a2530"),(0x41491640,0x41492975,"491640"),(0x414A0210,0x414A1D20,"4a0210")]
magic={0x3ffff,0xfffedefe,0xfff,0x2ffff}
peb_opcodes={0xA1:"eax",0x05:"eax",0x0D:"ecx",0x15:"edx",0x1D:"ebx",0x25:"esp",0x2D:"ebp",0x35:"esi",0x3D:"edi"}
for lo,csvhi,name in items:
    hi=csvhi+0x600
    print("=====",name,"range",hex(lo),hex(csvhi))
    # delayed guards
    rows=[]; a=lo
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
                            rows.append((a,ins.op_str,nin.address,nin.mnemonic,"in" if a<csvhi else "ext",steps,b[cur:cur+2].hex())); break
                        if nin.mnemonic in ("call","ret","jmp"): break
                        cur+=nin.size; steps+=1
        a+=1
    for r in rows: print("  GUARD",hex(r[0]),r[1],"branch",hex(r[2]),r[3],r[4],"gap",r[5],r[6])
    # PEB loads: 64 A1 or 64 8B modrm
    pebs=[]
    for a in range(lo,hi-7):
        o=a-base
        if b[o]==0x64 and b[o+1]==0xA1 and b[o+2:o+6]==b"\x30\x00\x00\x00": pebs.append((a,"a1 eax"))
        elif b[o]==0x64 and b[o+1]==0x8B and b[o+2] in peb_opcodes and b[o+3:o+7]==b"\x30\x00\x00\x00": pebs.append((a,"8b "+peb_opcodes[b[o+2]]))
    for pva,form in pebs:
        inc=[]
        for a in range(max(lo,pva-0x100),pva):
            o=a-base; op=b[o]
            if 0x70<=op<=0x7f:
                t=a+2+struct.unpack_from("b",b,o+1)[0]
                if t==pva: inc.append((a,op,b[o:o+2].hex()))
        print("  PEB",hex(pva),form,"entry",[(hex(a),hex(op),h) for a,op,h in inc])
        prev=None
        for ins in md.disasm(b[pva-base:pva-base+0x200],pva):
            if ins.mnemonic in ("je","jz") and prev and prev.mnemonic=="cmp" and "ptr [" in prev.op_str:
                print("   INNER",hex(ins.address),ins.bytes.hex(),ins.op_str,"prev",prev.op_str); break
            prev=ins
