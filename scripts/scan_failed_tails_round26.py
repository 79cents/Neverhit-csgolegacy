import capstone,re
base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
items=[(r"D:\nl\neverlose_dll_analysis\target_core_f2a50_deobf1.bin",0x414F2C00,0x414F2E80,"f2a50"),
       (r"D:\nl\neverlose_dll_analysis\target_core_f2760_deobf1.bin",0x414F2800,0x414F2B00,"f2760"),
       (r"D:\nl\neverlose_dll_analysis\target_core_68fe0_deobf1.bin",0x41B69080,0x41B69400,"68fe0")]
magic={0x3ffff,0xfffedefe,0xfff,0x2ffff}
for path,lo,hi,name in items:
    b=open(path,"rb").read(); print("===",name)
    for a in range(lo,hi):
        o=a-base
        if b[o] not in (0x38,0x39,0x3b,0x3d,0x81,0x83): continue
        ins=next(md.disasm(b[o:o+15],a,1),None)
        if not ins or ins.mnemonic!="cmp" or len(ins.operands)!=2: continue
        nxt=next(md.disasm(b[o+ins.size:o+ins.size+15],a+ins.size,1),None)
        if not nxt: continue
        if ins.operands[1].type==capstone.x86.X86_OP_IMM and (ins.operands[1].imm&0xffffffff) in magic:
            if nxt.mnemonic in ("ja","jb"): print(" CMPJA",hex(a),ins.op_str,nxt.mnemonic,hex(nxt.address))
        if ins.operands[0].type==capstone.x86.X86_OP_MEM and ins.operands[1].type==capstone.x86.X86_OP_REG and nxt.mnemonic in ("je","jz"):
            print(" MEMJE",hex(a),ins.op_str,"->",hex(nxt.address))
    for m in re.finditer(re.escape(b"\x64\xa1\x30\x00\x00\x00"),b[lo-base:hi-base]): print(" PEB",hex(lo+m.start()))
