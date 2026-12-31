import capstone,re
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_5f0e0_deobf1.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
for start,end in [(0x4135F335,0x4135F3D0),(0x4135F3E0,0x4135F480)]:
    print("---",hex(start))
    for i in md.disasm(b[start-base:end-base],start): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
print("--- magic/Peb beyond ---")
magic={0x3ffff,0xfffedefe,0xfff,0x2ffff}
for a in range(0x4135F480,0x4135F800):
    o=a-base
    if b[o] in (0x38,0x39,0x3b,0x3d,0x81,0x83):
        ins=next(md.disasm(b[o:o+15],a,1),None)
        if ins and ins.mnemonic=="cmp" and len(ins.operands)==2 and ins.operands[1].type==capstone.x86.X86_OP_IMM and (ins.operands[1].imm&0xffffffff) in magic:
            nxt=next(md.disasm(b[o+ins.size:o+ins.size+15],a+ins.size,1),None)
            if nxt: print(hex(a),ins.op_str,nxt.mnemonic,hex(nxt.address))
for m in re.finditer(re.escape(b"\x64\xa1\x30\x00\x00\x00"),b[0x4135F480-base:0x4135F800-base]): print("PEB",hex(0x4135F480+m.start()))
