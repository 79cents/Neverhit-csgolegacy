import capstone,re
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
funcs=[(0x414B5C80,0x414B694C,"b5c80"),(0x414BB980,0x414BC488,"bb980"),(0x414BC540,0x414BD6C0,"bc540"),(0x414BE850,0x414BF436,"be850"),(0x414B99E0,0x414BA11C,"b99e0")]
for lo,hi,name in funcs:
    print("=====",name,hex(lo),hex(hi))
    mem=[]
    for a in range(lo,hi):
        o=a-base
        if b[o] in (0x38,0x39,0x3b,0x3d,0x81,0x83):
            ins=next(md.disasm(b[o:o+15],a,1),None)
            if not ins or ins.mnemonic!="cmp" or len(ins.operands)!=2: continue
            if ins.operands[1].type!=capstone.x86.X86_OP_REG: continue
            nxt=next(md.disasm(b[o+ins.size:o+ins.size+15],a+ins.size,1),None)
            if nxt and nxt.mnemonic in ("je","jz"):
                tgt=nxt.operands[0].imm if nxt.operands and nxt.operands[0].type==capstone.x86.X86_OP_IMM else 0
                mem.append((a,ins.op_str,nxt.address,tgt,nxt.bytes.hex()))
    for m in mem: print(" MEMJE",hex(m[0]),m[1],"branch",hex(m[2]),"->",hex(m[3]),m[4])
    for m in re.finditer(re.escape(b"\x64\xa1\x30\x00\x00\x00"),b[lo-base:hi-base]): print(" PEB",hex(lo+m.start()))
