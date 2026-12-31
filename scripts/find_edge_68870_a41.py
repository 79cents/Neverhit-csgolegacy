import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_68870_deobf1.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
for tgt in [0x41b68a41,0x41b68a40]:
    print("target",hex(tgt))
    for a in range(0x41B68870,0x41B68C00):
        o=a-base
        ins=next(md.disasm(b[o:o+15],a,1),None)
        if not ins or not (ins.mnemonic.startswith("j") or ins.mnemonic=="call"): continue
        for op in ins.operands:
            if op.type==capstone.x86.X86_OP_IMM and op.imm==tgt: print(" EDGE",hex(a),ins.bytes.hex(),ins.mnemonic,ins.op_str)
print("--- disasm around 0x41b68a20..0x41b68a70 ---")
for i in md.disasm(b[0x41B68A20-base:0x41B68A75-base],0x41B68A20): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
