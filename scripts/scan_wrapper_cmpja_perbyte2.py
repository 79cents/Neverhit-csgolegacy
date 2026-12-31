import capstone,collections
p=r"D:\nl\neverlose_dll_analysis\target_core_wrapper_deobf1.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
lo,hi=0x414AE770,0x414B4000
rows=[]
for a in range(lo,hi):
    ins=next(md.disasm(b[a-base:a-base+15],a,1),None)
    if not ins: continue
    if ins.mnemonic!="cmp" or len(ins.operands)!=2 or ins.operands[1].type!=capstone.x86.X86_OP_IMM: continue
    nxt=next(md.disasm(b[a-base+ins.size:a-base+ins.size+15],a+ins.size,1),None)
    if nxt and nxt.mnemonic=="ja":
        rows.append((a,ins.bytes.hex(),ins.op_str,nxt.address,nxt.bytes.hex(),nxt.op_str))
print("cmp imm ; ja count",len(rows))
for r in rows: print(hex(r[0]),r[1],r[2],"ja@",hex(r[3]),r[4],r[5])
