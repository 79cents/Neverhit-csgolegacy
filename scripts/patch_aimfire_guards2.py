import capstone
from pathlib import Path
base=0x412A0000
p=Path(r"D:\nl\neverlose_dll_analysis\target_core_aimfire_deobf1.bin")
b=bytearray(p.read_bytes())
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
lo,hi=0x4147A2A0,0x41489A00
magic={0xfffedefe,0x3ffff,0xfff}
patched=[]; skipped=[]
for a in range(lo,hi):
    o=a-base
    if b[o] not in (0x81,0x83,0x3d): continue
    ins=next(md.disasm(b[o:o+15],a,1),None)
    if not ins or ins.mnemonic!="cmp" or len(ins.operands)!=2 or ins.operands[1].type!=capstone.x86.X86_OP_IMM: continue
    imm=ins.operands[1].imm & 0xFFFFFFFF
    nxt=next(md.disasm(b[o+ins.size:o+ins.size+15],a+ins.size,1),None)
    if not nxt or nxt.mnemonic!="ja": continue
    if imm in magic:
        ja=nxt.address; bo=ja-base
        if b[bo]==0x77:
            b[bo]=0xEB; patched.append(ja)
        else: skipped.append((ja,hex(b[bo])))
print("patched",len(patched),"skipped",skipped[:10])
Path(r"D:\nl\neverlose_dll_analysis\target_core_aimfire_deobf2.bin").write_bytes(b)
