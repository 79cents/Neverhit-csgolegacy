import capstone,struct
base=0x412A0000; orig=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
print("=== 4a2530 skipped magic branches ===")
for a in [0x414A2C0D,0x414A2E4C]:
    o=a-base; print(hex(a),orig[o:o+8].hex())
    i=next(md.disasm(orig[o:o+15],a,1),None); print(" ",i.mnemonic,i.op_str,"size",i.size)
print("=== 48cae0 region 0x4148d230-0x4148d2a0 ===")
for a in range(0x4148d230,0x4148d2a0,16):
    o=a-base; print(hex(a),orig[o:o+16].hex(" "))
for i in list(md.disasm(orig[0x4148d230-base:0x4148d2a0-base],0x4148d230))[:40]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
# branches targeting 0x4148d259..0x4148d25c
print("=== incoming to 48cae0 overlap ===")
lo,hi=0x4148CAE0,0x4148E1BA
for a in range(lo,hi):
    o=a-base; op=orig[o]; tgt=None
    if 0x70<=op<=0x7f: tgt=a+2+struct.unpack_from("b",orig,o+1)[0]
    elif op in (0xE9,0xEB): tgt=(a+5+struct.unpack_from("<i",orig,o+1)[0]) if op==0xE9 else (a+2+struct.unpack_from("b",orig,o+1)[0])
    elif op==0x0F and 0x80<=orig[o+1]<=0x8F: tgt=a+6+struct.unpack_from("<i",orig,o+2)[0]
    if tgt in range(0x4148d258,0x4148d25e): print(hex(a),hex(op),orig[o:o+6].hex(),"->",hex(tgt))
print("=== 491640 extended tails 0x41492F00..0x41493500 ===")
magic={0x3ffff,0xfffedefe,0xfff,0x2ffff}
rows=[]; a=0x41492F00
while a<0x41493500:
    o=a-base
    if orig[o] in (0x38,0x39,0x3b,0x3d,0x81,0x83):
        ins=next(md.disasm(orig[o:o+15],a,1),None)
        if ins and ins.mnemonic=="cmp" and len(ins.operands)==2 and ins.operands[1].type==capstone.x86.X86_OP_IMM:
            imm=ins.operands[1].imm&0xffffffff
            if imm in magic:
                cur=a+ins.size; steps=0
                while steps<5:
                    nin=next(md.disasm(orig[cur-base:cur-base+15],cur,1),None)
                    if not nin: break
                    if nin.mnemonic in ("ja","jb","jl","jle"):
                        rows.append((a,ins.op_str,cur,nin.mnemonic,orig[cur-base:cur-base+6].hex())); break
                    if nin.mnemonic in ("call","ret","jmp"): break
                    cur+=nin.size; steps+=1
    a+=1
for r in rows: print(" ",hex(r[0]),r[1],"branch",hex(r[2]),r[3],r[4])
