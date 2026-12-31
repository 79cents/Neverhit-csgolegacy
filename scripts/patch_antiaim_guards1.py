import re,capstone
from pathlib import Path
base=0x412A0000
orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
b=bytearray(orig)
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
lo,hi=0x41367250,0x4136C400
magic={0x3ffff,0xfffedefe,0xfff,0x2ffff}
patched=[]
# magic cmp-imm; ja
for a in range(lo,hi):
    o=a-base
    if b[o] not in (0x38,0x39,0x3b,0x3d,0x81,0x83): continue
    ins=next(md.disasm(bytes(b[o:o+15]),a,1),None)
    if not ins or ins.mnemonic!="cmp": continue
    nxt=next(md.disasm(bytes(b[o+ins.size:o+ins.size+15]),a+ins.size,1),None)
    if not nxt or nxt.mnemonic!="ja": continue
    if len(ins.operands)==2 and ins.operands[1].type==capstone.x86.X86_OP_IMM and (ins.operands[1].imm&0xffffffff) in magic:
        ja=nxt.address; bo=ja-base
        if b[bo]==0x77: b[bo]=0xEB; patched.append(ja)
# PEB guard je
pebs=sorted({lo+m.start() for m in re.finditer(re.escape(b"\x64\xa1\x30\x00\x00\x00"),bytes(b[lo-base:hi-base]))})
for pva in pebs:
    insns=list(md.disasm(bytes(b[pva-base:pva-base+200]),pva))[:40]
    prev=None
    for ins in insns:
        if ins.mnemonic in ("je","jz") and prev and prev.mnemonic=="cmp" and len(prev.operands)==2 and prev.operands[0].type==capstone.x86.X86_OP_MEM and prev.operands[1].type==capstone.x86.X86_OP_REG:
            bo=ins.address-base
            if b[bo]==0x74:
                b[bo]=0xEB; patched.append(ins.address)
                print("PEB guard",hex(pva),"je",hex(ins.address),"-> tgt",hex(ins.operands[0].imm))
            break
        prev=ins
# checksum-chain guards before PEB guards
for a,tgt in [(0x413678a9,0x413678e0),(0x41368434,0x41368466)]:
    o=a-base
    if b[o]==0x74:
        actual=a+2+b[o+1]
        print("checksum guard",hex(a),"tgt",hex(actual),"expected",hex(tgt)); assert actual==tgt
        b[o]=0xEB; patched.append(a)
    else: print("checksum guard not je",hex(a),hex(b[o]))
print("patched total",len(patched))
Path(r"D:\nl\neverlose_dll_analysis\target_core_antiaim_deobf1.bin").write_bytes(b)
