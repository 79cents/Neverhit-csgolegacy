import csv,capstone,struct
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
want={0x41DA7E9B,0x41BC0660,0x42028CEF,0x41DA7BE5,0x41DA7B7C,0x412A24C0,0x420338D0,0x42030390,0x41DA7BF3,0x4137B6B0,0x41B45ED0,0x412A3500,0x42032780,0x41DBD620,0x41DA8AFC,0x41DAA4A4,0x41DAA472,0x41615F60,0x4148E8E0,0x414BF4F0,0x41DB9E10,0x42033BB0,0x4200A118,0x41B739D0,0x41DA8D0D,0x41DB91F0,0x41DAC0C0,0x41DB9040}
info={}
for r in csv.reader(open(r"D:\nl\neverlose_dll_analysis\core_functions.csv")):
    if len(r)>=6 and r[0].startswith("0x"):
        a=int(r[0],16)
        if a in want: info[a]=(int(r[2]),int(r[5],16))
magic={0x3ffff,0xfffedefe,0xfff,0x2ffff}
for a0 in sorted(info):
    sz,end=info[a0]; hi=end+0x300
    rows=[]; a=a0
    while a<hi:
        o=a-base
        if b[o] in (0x38,0x39,0x3b,0x3d,0x81,0x83):
            ins=next(md.disasm(b[o:o+15],a,1),None)
            if ins and ins.mnemonic=="cmp" and len(ins.operands)==2 and ins.operands[1].type==capstone.x86.X86_OP_IMM:
                imm=ins.operands[1].imm&0xffffffff
                if imm in magic or imm in (0x40,0x41):
                    cur=a+ins.size; steps=0
                    while steps<5 and cur<hi:
                        nin=next(md.disasm(b[cur-base:cur-base+15],cur,1),None)
                        if not nin: break
                        if nin.mnemonic in ("ja","jb","jl","jle"):
                            rows.append((a,ins.op_str,cur,nin.mnemonic,nin.op_str,"in" if a<end else "ext")); break
                        if nin.mnemonic in ("call","ret","jmp"): break
                        cur+=nin.size; steps+=1
        a+=1
    pebs=[]
    for pva in range(a0,hi-7):
        o=pva-base
        if b[o]==0x64 and b[o+1]==0xA1 and b[o+2:o+6]==b"\x30\x00\x00\x00":
            if pva<end:
                inner=None; prev=None
                for ins in md.disasm(b[pva-base:min(hi,end+0x400)-base],pva):
                    if ins.mnemonic in ("je","jz") and prev and prev.mnemonic=="cmp" and "ptr [" in prev.op_str:
                        inner=(ins.address,ins.bytes.hex(),ins.op_str,"prev="+prev.op_str); break
                    prev=ins
                pebs.append((pva,inner))
    ing=[r for r in rows if r[5]=="in"]
    print(f"===== {hex(a0)} size {sz} csvend {hex(end)} inguards {len(ing)} allnear {len(rows)} PEBs {len(pebs)}")
    for r in rows: print("  G",hex(r[0]),r[1],"->",hex(r[2]),r[3],r[4],r[5])
    for pva,inner in pebs: print("  P",hex(pva),inner)
