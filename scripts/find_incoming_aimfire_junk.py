import capstone
p=r"D:\nl\neverlose_dll_analysis\target_core_aimfire_deobf5.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
lo,hi=0x4147A2A0,0x41489A00
jr=(0x41480410,0x41480442)
print("incoming into",hex(jr[0]),hex(jr[1]),"from outside block")
for a in range(lo,hi):
    if jr[0]<=a<jr[1]: continue
    o=a-base; op=b[o]
    if not (op in (0xE8,0xE9,0xEB,0x70,0x71,0x72,0x73,0x74,0x75,0x76,0x77,0x78,0x79,0x7a,0x7b,0x7c,0x7d,0x7e,0x7f,0x0f) or 0xe0<=op<=0xe3): continue
    ins=next(md.disasm(b[o:o+15],a,1),None)
    if not ins or not (ins.mnemonic.startswith("j") or ins.mnemonic in ("call","loop","loope","loopne")): continue
    for opr in ins.operands:
        if opr.type==capstone.x86.X86_OP_IMM and jr[0]<=opr.imm<jr[1]:
            print("EDGE",hex(a),ins.mnemonic,ins.op_str,ins.bytes.hex())
# also bytes absolute references to 41480430 etc? and print region from 4148042d
for a in [0x4148042a,0x4148042d,0x41480430]:
    print("---",hex(a))
    for i in list(md.disasm(b[a-base:a-base+24],a))[:8]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
