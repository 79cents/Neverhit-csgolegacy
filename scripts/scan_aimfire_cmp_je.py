import capstone,collections
p=r"D:\nl\neverlose_dll_analysis\target_core_aimfire_deobf4.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
lo,hi=0x4147A2A0,0x41489A00
rows=[]
for a in range(lo,hi):
    o=a-base
    if b[o] not in (0x39,0x38,0x83,0x81,0x3b,0x3d): continue
    ins=next(md.disasm(b[o:o+15],a,1),None)
    if not ins or ins.mnemonic!="cmp" or len(ins.operands)!=2: continue
    if ins.operands[0].type!=capstone.x86.X86_OP_MEM or ins.operands[1].type!=capstone.x86.X86_OP_REG: continue
    nxt=next(md.disasm(b[o+ins.size:o+ins.size+15],a+ins.size,1),None)
    if nxt and nxt.mnemonic in ("je","jz"):
        tgt=nxt.operands[0].imm if nxt.operands and nxt.operands[0].type==capstone.x86.X86_OP_IMM else None
        rows.append((a,ins.bytes.hex(),ins.op_str,nxt.address,nxt.bytes.hex(),tgt))
print("cmp mem,reg; je count",len(rows))
for r in rows:
    ft=base*0+0
    ft_addr=r[3]+len(bytes.fromhex(r[4]))
    ft=b[ft_addr-base:ft_addr-base+8].hex()
    print(hex(r[0]),r[1],r[2],"je@",hex(r[3]),r[4],"tgt",hex(r[5]) if r[5] else "?","ft",ft)
