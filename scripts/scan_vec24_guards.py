import capstone,re
from pathlib import Path
base=0x412A0000
orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
p=orig; md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
lo,hi=0x414B5B00,0x414B5C6E; magic={0x3ffff,0xfffedefe,0xfff,0x2ffff}; hits=[]
for a in range(lo,hi):
    o=a-base
    if p[o] not in (0x38,0x39,0x3b,0x3d,0x81,0x83): continue
    ins=next(md.disasm(p[o:o+15],a,1),None)
    if not ins or ins.mnemonic!="cmp": continue
    nxt=next(md.disasm(p[o+ins.size:o+ins.size+15],a+ins.size,1),None)
    if nxt and len(ins.operands)==2 and ins.operands[1].type==capstone.x86.X86_OP_IMM and (ins.operands[1].imm&0xffffffff) in magic and nxt.mnemonic=="ja":
        hits.append((nxt.address,ins.op_str))
print("guards",hits)
Path(r"D:\nl\neverlose_dll_analysis\target_core_vec24_deobf0.bin").write_bytes(p)
