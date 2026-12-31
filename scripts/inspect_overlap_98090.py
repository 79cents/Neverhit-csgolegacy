import capstone
p=r"D:\nl\neverlose_dll_analysis\target_core_deobf4.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
for a in [0x41598060,0x41598070,0x41598080,0x41598088,0x4159808c,0x41598090,0x41598091,0x41598095]:
    ins=next(md.disasm(b[a-base:a-base+32],a,8),None)
    print("---",hex(a),b[a-base:a-base+24].hex())
    for i in list(md.disasm(b[a-base:a-base+32],a))[:8]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
print("--- incoming into 0x41598080..0x415980a0 in 0x41595380..0x41598600 ---")
for a in range(0x41595380,0x41598600):
    ins=next(md.disasm(b[a-base:a-base+15],a,1),None)
    if not ins: continue
    if not (ins.mnemonic.startswith("j") or ins.mnemonic in ("call","loop","loope","loopne")): continue
    for op in ins.operands:
        if op.type==capstone.x86.X86_OP_IMM and 0x41598080<=op.imm<=0x415980a0:
            print(hex(a),ins.mnemonic,ins.op_str,ins.bytes.hex())
