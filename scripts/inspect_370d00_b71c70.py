import capstone,re
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
lo,hi=0x413711A3,0x41371600; magic={0x3ffff,0xfffedefe,0xfff,0x2ffff}
print("=== 370d00 tail ===")
for a in range(lo,hi):
    o=a-base
    if b[o] not in (0x38,0x39,0x3b,0x3d,0x81,0x83): continue
    ins=next(md.disasm(b[o:o+15],a,1),None)
    if not ins or ins.mnemonic!="cmp" or len(ins.operands)!=2: continue
    nxt=next(md.disasm(b[o+ins.size:o+ins.size+15],a+ins.size,1),None)
    if not nxt: continue
    if ins.operands[1].type==capstone.x86.X86_OP_IMM and (ins.operands[1].imm&0xffffffff) in magic and nxt.mnemonic in ("ja","jb"):
        print("CMPJA",hex(a),ins.op_str,nxt.mnemonic,hex(nxt.address))
    if ins.operands[0].type==capstone.x86.X86_OP_MEM and ins.operands[1].type==capstone.x86.X86_OP_REG and nxt.mnemonic in ("je","jz"):
        print("MEMJE",hex(a),ins.op_str,"->",hex(nxt.address))
for m in re.finditer(re.escape(b"\x64\xa1\x30\x00\x00\x00"),b[lo-base:hi-base]): print("PEB",hex(lo+m.start()))
print("=== 41b71c70 raw ===")
for start,end in [(0x41B71C70,0x41B71CC0),(0x41B6D030,0x41B6D080)]:
    print("---",hex(start),b[start-base:start-base+24].hex())
    for i in md.disasm(b[start-base:end-base],start): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
