import capstone,re
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
for lo,hi,name in [(0x4136DC60,0x4136DF10,"6dc60"),(0x413127E0,0x41312E70,"127e0")]:
    print("=====",name)
    for a in range(lo,hi):
        o=a-base
        if b[o] in (0x38,0x39,0x3b,0x3d,0x81,0x83):
            ins=next(md.disasm(b[o:o+15],a,1),None)
            if ins and ins.mnemonic=="cmp" and len(ins.operands)==2 and ins.operands[1].type==capstone.x86.X86_OP_REG:
                nxt=next(md.disasm(b[o+ins.size:o+ins.size+15],a+ins.size,1),None)
                if nxt and nxt.mnemonic in ("je","jz"):
                    tgt=nxt.operands[0].imm if nxt.operands and nxt.operands[0].type==capstone.x86.X86_OP_IMM else 0
                    print(" MEMJE",hex(a),ins.op_str,"branch",hex(nxt.address),"->",hex(tgt),nxt.bytes.hex())
    for m in re.finditer(re.escape(b"\x64\xa1\x30\x00\x00\x00"),b[lo-base:hi-base]): print(" PEB",hex(lo+m.start()))
    for pva in [base+m.start() for m in re.finditer(re.escape(b"\x64\xa1\x30\x00\x00\x00"),b[lo-base:hi-base])]:
        prev=None
        for ins in list(md.disasm(b[pva-base:pva-base+260],pva)):
            if ins.mnemonic in ("je","jz") and prev and prev.mnemonic=="cmp" and len(prev.operands)==2 and prev.operands[0].type==capstone.x86.X86_OP_MEM and prev.operands[1].type==capstone.x86.X86_OP_REG:
                print(" PEBJE",hex(ins.address),"target",ins.op_str); break
            prev=ins
