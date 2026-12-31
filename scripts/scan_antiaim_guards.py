import capstone,re,collections
p=r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
lo,hi=0x41367250,0x4136BE00
magic={0x3ffff,0xfffedefe,0xfff,0x2ffff}
cmpja=[]; cmpjb=[]; cmpmemje=[]
for a in range(lo,hi):
    o=a-base
    if b[o] not in (0x38,0x39,0x3b,0x3d,0x81,0x83): continue
    ins=next(md.disasm(b[o:o+15],a,1),None)
    if not ins or ins.mnemonic!="cmp": continue
    nxt=next(md.disasm(b[o+ins.size:o+ins.size+15],a+ins.size,1),None)
    if not nxt: continue
    if len(ins.operands)==2 and ins.operands[1].type==capstone.x86.X86_OP_IMM:
        imm=ins.operands[1].imm & 0xffffffff
        if nxt.mnemonic=="ja" and imm in magic: cmpja.append((a,ins.op_str,nxt.address,nxt.op_str,imm))
        if nxt.mnemonic=="jb" and ins.operands[0].type==capstone.x86.X86_OP_REG and imm in (0x41,0x40,0x1f,0xd0): cmpjb.append((a,ins.op_str,nxt.address,nxt.op_str,imm))
    if nxt.mnemonic in ("je","jz") and ins.operands[0].type==capstone.x86.X86_OP_MEM and ins.operands[1].type==capstone.x86.X86_OP_REG:
        ft=nxt.address+len(nxt.bytes)
        cmpmemje.append((a,ins.op_str,nxt.address,nxt.op_str,b[ft-base:ft-base+8].hex()))
print("cmp magic ; ja",len(cmpja))
for r in cmpja: print("JA",hex(r[0]),r[1],"->",hex(r[2]),r[3],hex(r[4]))
print("cmp 0x41/0x40... ; jb",len(cmpjb))
for r in cmpjb: print("JB",hex(r[0]),r[1],"->",hex(r[2]),r[3],"imm",hex(r[4]))
print("cmp mem,reg ; je",len(cmpmemje))
for r in cmpmemje: print("MEMJE",hex(r[0]),r[1],"je@",hex(r[2]),r[3],"ft",r[4])
# PEB guards
pebs=sorted({lo+m.start() for m in re.finditer(re.escape(b"\x64\xa1\x30\x00\x00\x00"),b[lo-base:hi-base])})
print("PEB loads",len(pebs),[hex(x) for x in pebs])
for pva in pebs:
    insns=list(md.disasm(b[pva-base:pva-base+200],pva))[:40]
    prev=None
    for ins in insns:
        if ins.mnemonic in ("je","jz") and prev and prev.mnemonic=="cmp" and len(prev.operands)==2 and prev.operands[0].type==capstone.x86.X86_OP_MEM and prev.operands[1].type==capstone.x86.X86_OP_REG:
            print("PEBGUARD",hex(pva),"je",hex(ins.address),ins.bytes.hex(),"tgt",hex(ins.operands[0].imm)); break
        prev=ins
