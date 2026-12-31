import capstone
p=r"D:\nl\neverlose_dll_analysis\target_core_deobf5.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
for start in [0x41596120,0x41596138,0x41596140,0x41596150,0x41596158,0x41596160,0x41596162]:
    print("---",hex(start), b[start-base:start-base+24].hex())
    for i in list(md.disasm(b[start-base:start-base+60],start))[:18]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
print("--- incoming branches to 0x41596140..0x415961f0 (function start region) ---")
for a in range(0x41595380,0x41597200):
    ins=next(md.disasm(b[a-base:a-base+15],a,1),None)
    if not ins or not (ins.mnemonic.startswith("j") or ins.mnemonic in ("call","loop","loope","loopne")): continue
    for op in ins.operands:
        if op.type==capstone.x86.X86_OP_IMM and 0x41596100<=op.imm<=0x41596200:
            print(hex(a),ins.mnemonic,ins.op_str,ins.bytes.hex())
