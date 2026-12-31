import capstone,re
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_65ac0_deobf1.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
lo,hi=0x41B66D15,0x41B66FB3
magic={0x3ffff,0xfffedefe,0xfff,0x2ffff}
print("--- disasm 0x41b66da0..0x41b66fb3 ---")
for i in md.disasm(b[0x41B66DA0-base:hi-base],0x41B66DA0): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
print("--- cmp/jcc scan ---")
for a in range(lo,hi):
    o=a-base
    if b[o] not in (0x38,0x39,0x3b,0x3d,0x81,0x83): continue
    ins=next(md.disasm(b[o:o+15],a,1),None)
    if not ins or ins.mnemonic!="cmp" or len(ins.operands)!=2: continue
    nxt=next(md.disasm(b[o+ins.size:o+ins.size+15],a+ins.size,1),None)
    if not nxt: continue
    if ins.operands[1].type==capstone.x86.X86_OP_IMM:
        imm=ins.operands[1].imm&0xffffffff
        if imm in magic or (imm>=0x100 and imm<0x200): print("CMP",hex(a),ins.op_str,"next",nxt.mnemonic,hex(nxt.address),nxt.bytes.hex())
