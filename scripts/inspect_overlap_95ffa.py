import capstone
p=r"D:\nl\neverlose_dll_analysis\target_core_deobf6.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
for a in [0x41595fd0,0x41595fd8,0x41595fe0,0x41595fe8,0x41595ff0,0x41595ff4,0x41595ff6,0x41595ff8,0x41595ffa,0x41595ffc]:
    print("---",hex(a),b[a-base:a-base+24].hex())
    for i in list(md.disasm(b[a-base:a-base+32],a))[:7]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
print("--- incoming 0x41595ff0..0x41596010 ---")
for a in range(0x41595380,0x41597200):
    ins=next(md.disasm(b[a-base:a-base+15],a,1),None)
    if not ins or not (ins.mnemonic.startswith("j") or ins.mnemonic in ("call","loop","loope","loopne")): continue
    for op in ins.operands:
        if op.type==capstone.x86.X86_OP_IMM and 0x41595ff0<=op.imm<=0x41596010:
            print(hex(a),ins.mnemonic,ins.op_str,ins.bytes.hex())
