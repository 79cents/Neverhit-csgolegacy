import capstone,re
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_bc540_deobf1.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
lo,hi=0x414BD4C4,0x414BD718; magic={0x3ffff,0xfffedefe,0xfff,0x2ffff}
print("--- bc540 tail guards ---")
for a in range(lo,hi):
    o=a-base
    if b[o] not in (0x38,0x39,0x3b,0x3d,0x81,0x83): continue
    ins=next(md.disasm(b[o:o+15],a,1),None)
    if not ins or ins.mnemonic!="cmp" or len(ins.operands)!=2: continue
    nxt=next(md.disasm(b[o+ins.size:o+ins.size+15],a+ins.size,1),None)
    if not nxt: continue
    if ins.operands[1].type==capstone.x86.X86_OP_IMM:
        imm=ins.operands[1].imm&0xffffffff
        if nxt.mnemonic in ("ja","jb","jl","jle") and (imm in magic or imm in (0x41,0x40,0x101,0x100)): print("CMP",hex(a),ins.op_str,nxt.mnemonic,"->",hex(nxt.address),nxt.bytes.hex())
for m in re.finditer(re.escape(b"\x64\xa1\x30\x00\x00\x00"),b[lo-base:hi-base]): print("PEB",hex(lo+m.start()))
print("--- bb980 PEB region 0x414bbbe8 ---")
bb=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
for i in md.disasm(bb[0x414BBBE8-base:0x414BBC90-base],0x414BBBE8): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
