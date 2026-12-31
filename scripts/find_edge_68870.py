import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
for a in range(0x41B68870,0x41B68A9B):
    o=a-base
    ins=next(md.disasm(b[o:o+15],a,1),None)
    if not ins or not (ins.mnemonic.startswith("j") or ins.mnemonic=="call"): continue
    for op in ins.operands:
        if op.type==capstone.x86.X86_OP_IMM and op.imm==0x41B6890A:
            print("EDGE",hex(a),ins.bytes.hex(),ins.mnemonic,ins.op_str)
