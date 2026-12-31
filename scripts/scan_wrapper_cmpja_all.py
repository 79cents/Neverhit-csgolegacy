import capstone
p=r"D:\nl\neverlose_dll_analysis\target_core_wrapper_deobf1.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
lo,hi=0x414AE770,0x414B4000
found=[]
a=lo
while a<hi:
    o=a-base
    if b[o] not in (0x81,0x83,0x3d): a+=1; continue
    ins=next(md.disasm(b[o:o+15],a,1),None)
    if not ins: a+=1; continue
    if ins.mnemonic=="cmp" and len(ins.operands)==2 and ins.operands[1].type==capstone.x86.X86_OP_IMM:
        # find the following instruction; must be ja (77 or 0f87)
        nxt=next(md.disasm(b[o+ins.size:o+ins.size+15],a+ins.size,1),None)
        if nxt and nxt.mnemonic=="ja":
            found.append((a,ins.bytes.hex(),ins.op_str,nxt.address,nxt.bytes.hex(),nxt.op_str))
    a+=ins.size
print("cmp imm ; ja count",len(found))
for row in found:
    print(hex(row[0]),row[1],row[2],"-> ja@",hex(row[3]),row[4],row[5])
