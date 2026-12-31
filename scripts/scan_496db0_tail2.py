import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
lo,hi=0x41499B00,0x4149C740; magic={0x3ffff,0xfffedefe,0xfff,0x2ffff}
rows=[]; a=lo
while a<hi:
    o=a-base
    if b[o] in (0x38,0x39,0x3b,0x3d,0x81,0x83):
        ins=next(md.disasm(b[o:o+15],a,1),None)
        if ins and ins.mnemonic=="cmp" and len(ins.operands)==2 and ins.operands[1].type==capstone.x86.X86_OP_IMM:
            imm=ins.operands[1].imm&0xffffffff
            if imm in magic:
                cur=a+ins.size; steps=0
                while steps<5 and cur<hi:
                    nin=next(md.disasm(b[cur-base:cur-base+15],cur,1),None)
                    if not nin: break
                    if nin.mnemonic in ("ja","jb","jl","jle"):
                        rows.append((a,ins.op_str,cur,nin.mnemonic,steps,b[cur:cur+6].hex())); break
                    if nin.mnemonic in ("call","ret","jmp"): break
                    cur+=nin.size; steps+=1
    a+=1
print("guards",len(rows))
for r in rows: print(" ",hex(r[0]),r[1],"branch",hex(r[2]),r[3],r[5])
