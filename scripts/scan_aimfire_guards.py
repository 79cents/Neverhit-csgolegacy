import capstone,collections,re
p=r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
lo,hi=0x4147A2A0,0x4147C600
print("--- prologue ---")
for i in list(md.disasm(b[lo-base:lo-base+0x80],lo))[:35]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
print("--- all cmp imm ; ja/cmp ... ; ja per byte ---")
rows=[]
for a in range(lo,hi):
    ins=next(md.disasm(b[a-base:a-base+15],a,1),None)
    if not ins: continue
    if ins.mnemonic!="cmp" or len(ins.operands)!=2 or ins.operands[1].type!=capstone.x86.X86_OP_IMM: continue
    nxt=next(md.disasm(b[a-base+ins.size:a-base+ins.size+15],a+ins.size,1),None)
    if nxt and nxt.mnemonic=="ja":
        rows.append((a,ins.bytes.hex(),ins.op_str,nxt.address,nxt.bytes.hex(),nxt.op_str))
print("count",len(rows))
for r in rows: print(hex(r[0]),r[1],r[2],"ja@",hex(r[3]),r[4],r[5])
print("--- raw lea/cmp/ja range checks ---")
data=b[lo-base:hi-base]
for m in re.finditer(rb"\x8d[\x80-\xbf](.{4})\x81[\xf8-\xff](.{4})\x77(.)",data,re.S):
    va=lo+m.start(); imm=int.from_bytes(m.group(2),"little"); ja=va+12; tgt=ja+2+m.group(3)[0]
    print(hex(va),"lea_disp",hex(int.from_bytes(m.group(1),"little")),"cmp",hex(imm),"ja@",hex(ja),"target",hex(tgt))
