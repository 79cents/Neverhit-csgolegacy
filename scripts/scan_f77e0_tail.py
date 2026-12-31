import capstone,re
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_f77e0_deobf1.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
lo,hi=0x413F7E1D,0x413F7FC7; magic={0x3ffff,0xfffedefe,0xfff,0x2ffff}
rows=[]; pebs=[]
for a in range(lo,hi):
    o=a-base
    if b[o] not in (0x38,0x39,0x3b,0x3d,0x81,0x83): continue
    ins=next(md.disasm(b[o:o+15],a,1),None)
    if not ins or ins.mnemonic!="cmp" or len(ins.operands)!=2: continue
    nxt=next(md.disasm(b[o+ins.size:o+ins.size+15],a+ins.size,1),None)
    if not nxt: continue
    if ins.operands[1].type==capstone.x86.X86_OP_IMM:
        imm=ins.operands[1].imm&0xffffffff
        if nxt.mnemonic in ("ja","jb","jl","jle") and imm in magic: rows.append((a,ins.op_str,nxt.address,imm,nxt.mnemonic,nxt.bytes.hex()))
for m in re.finditer(re.escape(b"\x64\xa1\x30\x00\x00\x00"),b[lo-base:hi-base]): pebs.append(lo+m.start())
print("range",hex(lo),hex(hi),"guards",len(rows),"PEB",[hex(x) for x in pebs])
for r in rows: print(hex(r[0]),r[1],r[4],"->",hex(r[2]),r[5])
