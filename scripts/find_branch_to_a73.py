import capstone
p=r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
lo,hi=0x41595380,0x41598000
tgt={0x41597a73,0x41597a74}
for a in range(lo,hi):
    ins=next(md.disasm(b[a-base:a-base+15],a,1),None)
    if not ins: continue
    if ins.mnemonic.startswith("j") or ins.mnemonic in ("call","loop","loope","loopne"):
        for op in ins.operands:
            if op.type==capstone.x86.X86_OP_IMM and op.imm in tgt:
                print(hex(a),ins.mnemonic,ins.op_str,ins.bytes.hex())
