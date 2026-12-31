from pathlib import Path
import hashlib,struct,capstone
base=0x412A0000
orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
magic={0x3ffff,0xfffedefe,0xfff,0x2ffff}
peb_moves={0xA1:1,0x8B:2}
items=[("48cae0",0x4148CAE0,0x4148E1BA),("4a2530",0x414A2530,0x414A3F5E),("491640",0x41491640,0x41492975),("4a0210",0x414A0210,0x414A1D20)]
for tag,lo,csvhi in items:
    hi=csvhi+0x600; patches=[]
    # magic delayed guards
    a=lo
    while a<hi:
        o=a-base
        if orig[o] in (0x38,0x39,0x3b,0x3d,0x81,0x83):
            ins=next(md.disasm(orig[o:o+15],a,1),None)
            if ins and ins.mnemonic=="cmp" and len(ins.operands)==2 and ins.operands[1].type==capstone.x86.X86_OP_IMM:
                imm=ins.operands[1].imm&0xffffffff
                if imm in magic:
                    cur=a+ins.size; steps=0
                    while steps<5 and cur<hi:
                        nin=next(md.disasm(orig[cur-base:cur-base+15],cur,1),None)
                        if not nin: break
                        if nin.mnemonic in ("ja","jb","jl","jle"):
                            if 0x70<=orig[cur-base]<=0x7f: patches.append((cur,orig[cur-base],"MAGIC",hex(a),imm,nin.mnemonic,steps))
                            break
                        if nin.mnemonic in ("call","ret","jmp"): break
                        cur+=nin.size; steps+=1
        a+=1
    # PEB forms
    for a in range(lo,hi-7):
        o=a-base; ispeb=False
        if orig[o]==0x64 and orig[o+1]==0xA1 and orig[o+2:o+6]==b"\x30\x00\x00\x00": ispeb=True
        elif orig[o]==0x64 and orig[o+1]==0x8B and orig[o+2] in (0x05,0x0D,0x15,0x1D,0x25,0x2D,0x35,0x3D) and orig[o+3:o+7]==b"\x30\x00\x00\x00": ispeb=True
        if not ispeb: continue
        pva=a
        # entry branches before peb
        for b in range(max(lo,pva-0x100),pva):
            ob=b-base; op=orig[ob]
            if 0x70<=op<=0x7f and b+2+struct.unpack_from("b",orig,ob+1)[0]==pva:
                patches.append((b,op,"PEB_ENTRY",hex(pva),0,"",0))
        # inner je after cmp [mem],reg
        prev=None
        for ins in md.disasm(orig[pva-base:pva-base+0x220],pva):
            if ins.mnemonic in ("je","jz") and prev and prev.mnemonic=="cmp" and "ptr [" in prev.op_str:
                op=orig[ins.address-base]
                if 0x70<=op<=0x7f: patches.append((ins.address,op,"PEB_INNER",hex(pva),0,ins.op_str,0))
                break
            prev=ins
    # dedup
    uniq={}
    for p in patches: uniq.setdefault(p[0],p)
    patches=list(uniq.values())
    b=bytearray(orig)
    print("=====",tag,"patch candidates",len(patches))
    for addr,op,kind,src,imm,mn,gap in patches:
        o=addr-base; old=b[o]; b[o]=0xEB
        print(f"  {hex(addr)} {old:02x}->eb {kind} src={src} imm={hex(imm) if isinstance(imm,int) else imm} mn={mn} gap={gap}")
    out=Path(r"D:\nl\neverlose_dll_analysis")/f"target_core_{tag}_deobf1.bin"; out.write_bytes(b)
    print("wrote",out.name,hashlib.sha256(b).hexdigest())
