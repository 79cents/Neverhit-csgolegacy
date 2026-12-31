import capstone,re
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
items=[(0x41361E20,0x413626D4,"361e20"),(0x41365EF0,0x413663A7,"365ef0"),(0x41495850,0x41495FE4,"495850"),(0x414B2B20,0x414B3BE5,"4b2b20")]
magic={0x3ffff,0xfffedefe,0xfff,0x2ffff}
for lo,csvhi,name in items:
    hi=csvhi+0x200
    rows=[]; pebs=[]
    for a in range(lo,hi):
        o=a-base
        if b[o] in (0x38,0x39,0x3b,0x3d,0x81,0x83):
            ins=next(md.disasm(b[o:o+15],a,1),None)
            if ins and ins.mnemonic=="cmp" and len(ins.operands)==2:
                nxt=next(md.disasm(b[o+ins.size:o+ins.size+15],a+ins.size,1),None)
                if nxt and ins.operands[1].type==capstone.x86.X86_OP_IMM:
                    imm=ins.operands[1].imm&0xffffffff
                    if (imm in magic or imm in (0x41,0x40)) and nxt.mnemonic in ("ja","jb","jl","jle"):
                        rows.append((a,ins.op_str,nxt.address,nxt.mnemonic,"in" if a<csvhi else "ext"))
    for m in re.finditer(re.escape(b"\x64\xa1\x30\x00\x00\x00"),b[lo-base:hi-base]): pebs.append(lo+m.start())
    print("=====",name,"guards",len(rows))
    for r in rows: print("  ",hex(r[0]),r[1],r[3],hex(r[2]),r[4])
    print(" PEB",[hex(x) for x in pebs])
    for pva in pebs:
        prev=None
        for ins in md.disasm(b[pva-base:pva-base+0x200],pva):
            if ins.mnemonic in ("je","jz") and prev and prev.mnemonic=="cmp" and "ptr [" in prev.op_str:
                print("  PEBJE",hex(ins.address),ins.bytes.hex(),ins.op_str); break
            prev=ins
