import capstone,re
p=r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
print("--- 0x41362A50 ---")
for i in list(md.disasm(b[0x41362A50-base:0x41362A50-base+0x100],0x41362A50))[:60]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
lo,hi=0x41362A50,0x41364100; magic={0x3ffff,0xfffedefe,0xfff,0x2ffff}; rows=[]; pebs=[]
for a in range(lo,hi):
    o=a-base
    if b[o] not in (0x38,0x39,0x3b,0x3d,0x81,0x83): continue
    ins=next(md.disasm(b[o:o+15],a,1),None)
    if not ins or ins.mnemonic!="cmp": continue
    nxt=next(md.disasm(b[o+ins.size:o+ins.size+15],a+ins.size,1),None)
    if nxt and len(ins.operands)==2 and ins.operands[1].type==capstone.x86.X86_OP_IMM and (ins.operands[1].imm&0xffffffff) in magic and nxt.mnemonic=="ja":
        rows.append((a,ins.op_str,nxt.address,ins.operands[1].imm&0xffffffff))
for m in re.finditer(re.escape(b"\x64\xa1\x30\x00\x00\x00"),b[lo-base:hi-base]): pebs.append(lo+m.start())
print("cmp magic ja",len(rows))
for r in rows: print("JA",hex(r[0]),r[1],"->",hex(r[2]),hex(r[3]))
print("PEB loads",len(pebs),[hex(x) for x in pebs])
