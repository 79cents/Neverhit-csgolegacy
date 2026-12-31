import re,capstone
from pathlib import Path
base=0x412A0000
p=Path(r"D:\nl\neverlose_dll_analysis\target_core_aimfire_deobf2.bin")
b=bytearray(p.read_bytes())
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
lo,hi=0x4147A2A0,0x41489A00
data=bytes(b[lo-base:hi-base])
pebs=sorted({lo+m.start() for m in re.finditer(re.escape(b"\x64\xa1\x30\x00\x00\x00"),data)})
print("PEB loads",len(pebs))
patched=[]
for pva in pebs:
    insns=list(md.disasm(bytes(b[pva-base:pva-base+180]),pva))[:35]
    found=None; prev=None
    for ins in insns:
        if ins.mnemonic in ("je","jz"):
            # ensure preceded by cmp with memory operand and reg
            if prev and prev.mnemonic=="cmp" and len(prev.operands)==2 and prev.operands[0].type==capstone.x86.X86_OP_MEM and prev.operands[1].type==capstone.x86.X86_OP_REG:
                found=(ins,prev); break
        prev=ins
    if not found:
        print("NO GUARD",hex(pva),"first insns",[(hex(i.address),i.mnemonic,i.op_str) for i in insns[:15]])
        continue
    je,prev=found
    tgt=je.operands[0].imm
    o=je.address-base
    print(hex(pva),"cmp",hex(prev.address),prev.op_str,"je@",hex(je.address),"bytes",je.bytes.hex(),"target",hex(tgt))
    if je.bytes[0]==0x74:
        b[o]=0xEB; patched.append(je.address)
    elif je.bytes[:2]==b"\x0f\x84":
        rel=tgt-(je.address+5)
        b[o:o+6]=b"\xe9"+int(rel).to_bytes(4,"little",signed=True)+b"\x90"; patched.append(je.address)
    else:
        print("unknown je encoding",je.bytes.hex())
print("patched je count",len(patched))
Path(r"D:\nl\neverlose_dll_analysis\target_core_aimfire_deobf3.bin").write_bytes(b)
