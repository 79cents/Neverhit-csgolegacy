import capstone,re
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
items=[(0x412F0F50,0x412F108A,"2f0f50"),(0x41494D80,0x41494F81,"494d80"),(0x414950C0,0x414952E0,"4950c0"),(0x4149EC50,0x4149ED1D,"49ec50"),(0x414AB0B0,0x414AB3BF,"4ab0b0"),(0x414AE650,0x414AE76D,"4ae650"),(0x41559570,0x4155957B,"559570")]
magic={0x3ffff,0xfffedefe,0xfff,0x2ffff}
for lo,hi,name in items:
    rows=[]; pebs=[]
    for a in range(lo,hi):
        o=a-base
        if b[o] in (0x38,0x39,0x3b,0x3d,0x81,0x83):
            ins=next(md.disasm(b[o:o+15],a,1),None)
            if ins and ins.mnemonic=="cmp" and len(ins.operands)==2:
                nxt=next(md.disasm(b[o+ins.size:o+ins.size+15],a+ins.size,1),None)
                if nxt and ins.operands[1].type==capstone.x86.X86_OP_IMM:
                    imm=ins.operands[1].imm&0xffffffff
                    if (imm in magic or imm in (0x41,0x40)) and nxt.mnemonic in ("ja","jb","jl","jle"): rows.append((a,ins.op_str,nxt.address,nxt.mnemonic))
    for m in re.finditer(re.escape(b"\x64\xa1\x30\x00\x00\x00"),b[lo-base:hi-base]): pebs.append(lo+m.start())
    print(name,"guards",len(rows),[(hex(r[0]),r[1],r[3],hex(r[2])) for r in rows[:8]],"PEB",[hex(x) for x in pebs])
