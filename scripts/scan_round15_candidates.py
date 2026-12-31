import capstone,re,struct
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
items=[(0x41366D60,0x41367250,"366d60_hist"),(0x41B70A30,0x41B717EF,"b70a30"),(0x4200CF20,0x4200D079,"00cf20"),(0x41B70900,0x41B70926,"b70900"),(0x41B71C00,0x41B71C92,"b71c00"),(0x41B71CA0,0x41B71CEC,"b71ca0"),(0x41B756D0,0x41B75759,"b756d0"),(0x41B6C700,0x41B6CC12,"b6c700")]
magic={0x3ffff,0xfffedefe,0xfff,0x2ffff}
for lo,csvhi,name in items:
    hi=min(csvhi+0x300, 0x42600000)
    print("=====",name,"range",hex(lo),hex(csvhi))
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
                            rows.append((a,ins.op_str,cur,nin.mnemonic,steps,b[cur:cur+6].hex())); break
                        if nin.mnemonic in ("call","ret","jmp"): break
                        cur+=nin.size; steps+=1
        a+=1
    for r in rows: print("  GUARD",hex(r[0]),r[1],"branch",hex(r[2]),r[3],"gap",r[4],r[5])
    pebs=[]
    for a in range(lo,hi-7):
        o=a-base
        if b[o]==0x64 and b[o+1]==0xA1 and b[o+2:o+6]==b"\x30\x00\x00\x00": pebs.append((a,"a1"))
        elif b[o]==0x64 and b[o+1]==0x8B and b[o+2] in (0x05,0x0D,0x15,0x1D,0x25,0x2D,0x35,0x3D) and b[o+3:o+7]==b"\x30\x00\x00\x00": pebs.append((a,"8b"+hex(b[o+2])))
    for pva,form in pebs:
        inc=[]
        for bb in range(max(lo,pva-0x100),pva):
            ob=bb-base; op=b[ob]
            if 0x70<=op<=0x7f and bb+2+struct.unpack_from("b",b,ob+1)[0]==pva: inc.append((bb,op,b[ob:ob+2].hex()))
        print("  PEB",hex(pva),form,"entry",[(hex(x),hex(op),h) for x,op,h in inc])
        prev=None
        for ins in md.disasm(b[pva-base:pva-base+0x200],pva):
            if ins.mnemonic in ("je","jz") and prev and prev.mnemonic=="cmp" and "ptr [" in prev.op_str:
                print("   INNER",hex(ins.address),ins.bytes.hex(),ins.op_str,"prev",prev.op_str); break
            prev=ins
