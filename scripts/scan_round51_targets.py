import csv,capstone,re
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
want={0x414BB630,0x41372890,0x414BB250}
rows=[]
for r in csv.reader(open(r"D:\nl\neverlose_dll_analysis\core_functions.csv")):
    if len(r)>=6 and r[0].startswith("0x"):
        a=int(r[0],16)
        if a in want: rows.append((a,int(r[5],16),int(r[2]),r[1]))
for lo,hi,size,name in rows:
    mj=[]; peb=[]
    for a in range(lo,hi):
        o=a-base
        if b[o] in (0x38,0x39,0x3b,0x3d,0x81,0x83):
            ins=next(md.disasm(b[o:o+15],a,1),None)
            if ins and ins.mnemonic=="cmp" and len(ins.operands)==2:
                nxt=next(md.disasm(b[o+ins.size:o+ins.size+15],a+ins.size,1),None)
                if nxt and ins.operands[1].type==capstone.x86.X86_OP_IMM:
                    imm=ins.operands[1].imm&0xffffffff
                    if (imm in (0x3ffff,0xfffedefe,0xfff,0x2ffff) or imm in (0x41,0x40)) and nxt.mnemonic in ("ja","jb","jl","jle"): mj.append((a,nxt.address,nxt.mnemonic))
    for m in re.finditer(re.escape(b"\x64\xa1\x30\x00\x00\x00"),b[lo-base:hi-base]): peb.append(lo+m.start())
    print(hex(lo),name,hex(lo),hex(hi),"size",hi-lo,"guards",mj[:10],"PEB",[hex(x) for x in peb])
