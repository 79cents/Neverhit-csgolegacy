import capstone
from pathlib import Path
base=0x412A0000
orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
b=bytearray(orig)
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
lo,hi=0x413611C0,0x41362A50
magic={0x3ffff,0xfffedefe,0xfff,0x2ffff}
patched=[]
for a in range(lo,hi):
    o=a-base
    if b[o] not in (0x38,0x39,0x3b,0x3d,0x81,0x83): continue
    ins=next(md.disasm(bytes(b[o:o+15]),a,1),None)
    if not ins or ins.mnemonic!="cmp": continue
    nxt=next(md.disasm(bytes(b[o+ins.size:o+ins.size+15]),a+ins.size,1),None)
    if not nxt or nxt.mnemonic!="ja": continue
    if len(ins.operands)==2 and ins.operands[1].type==capstone.x86.X86_OP_IMM and (ins.operands[1].imm&0xffffffff) in magic:
        bo=nxt.address-base
        if b[bo]==0x77: b[bo]=0xEB; patched.append(nxt.address)
print("patched",len(patched))
Path(r"D:\nl\neverlose_dll_analysis\target_core_prep_deobf1.bin").write_bytes(b)
