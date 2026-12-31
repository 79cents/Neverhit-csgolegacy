import capstone,re
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
lo,hi=0x413EEF10,0x413EF28C; magic={0x3ffff,0xfffedefe,0xfff,0x2ffff}
print("head")
for i in list(md.disasm(b[lo-base:lo-base+80],lo))[:16]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
print("guards")
for a in range(lo,hi):
    o=a-base
    if b[o] not in (0x38,0x39,0x3b,0x3d,0x81,0x83): continue
    ins=next(md.disasm(b[o:o+15],a,1),None)
    if not ins or ins.mnemonic!="cmp" or len(ins.operands)!=2: continue
    nxt=next(md.disasm(b[o+ins.size:o+ins.size+15],a+ins.size,1),None)
    if not nxt: continue
    if ins.operands[1].type==capstone.x86.X86_OP_IMM:
        imm=ins.operands[1].imm&0xffffffff
        if (imm in magic or imm in (0x41,0x40,0x101,0x100)) and nxt.mnemonic in ("ja","jb","jl","jle","je","jz"): print("CMP",hex(a),ins.op_str,nxt.mnemonic,hex(nxt.address),nxt.bytes.hex())
for m in re.finditer(re.escape(b"\x64\xa1\x30\x00\x00\x00"),b[lo-base:hi-base]): print("PEB",hex(lo+m.start()))
