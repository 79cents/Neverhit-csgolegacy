import capstone,struct
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_fe80_deobf1.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
for start,end in [(0x414001C0,0x41400230),(0x41400A60,0x41400AD0),(0x414009E0,0x41400A10)]:
    print("---",hex(start))
    for i in md.disasm(b[start-base:end-base],start): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
print("--- branch edges into 0x414001f0..0x41400210 ---")
for a in range(0x413FFE80,0x41400A32):
    o=a-base
    if b[o] not in (0xE8,0xE9,0xEB,0x70,0x71,0x72,0x73,0x74,0x75,0x76,0x77,0x78,0x79,0x7a,0x7b,0x7c,0x7d,0x7e,0x7f,0x0f): continue
    ins=next(md.disasm(b[o:o+15],a,1),None)
    if not ins: continue
    for op in ins.operands:
        if op.type==capstone.x86.X86_OP_IMM and 0x414001E0<=op.imm<=0x41400220: print("EDGE",hex(a),ins.mnemonic,ins.op_str,ins.bytes.hex())
