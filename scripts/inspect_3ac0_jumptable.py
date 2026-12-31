import capstone,struct
p=r"D:\nl\neverlose_dll_analysis\target_core_helper_3ac0_deobf2.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
print("calls to 0xC0207865:")
for a in range(0x413F3AC0,0x413F4520):
    o=a-base
    if b[o]==0xE8:
        rel=struct.unpack_from("<i",b,o+1)[0]; tgt=a+5+rel
        if tgt==0xC0207865: print("call at",hex(a))
print("--- disasm around 0x413f3db0..0x413f3e20 ---")
for i in list(md.disasm(b[0x413F3DB0-base:0x413F3E20-base],0x413F3DB0))[:40]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
print("--- disasm from 0x413f3dd7 / 0x413f3ddb ---")
for start in [0x413F3DD5,0x413F3DD7,0x413F3DDB,0x413F3DDD]:
    print("--",hex(start),b[start-base:start-base+20].hex())
    for i in list(md.disasm(b[start-base:start-base+30],start))[:8]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
print("--- incoming to 0x413f3dd5..0x413f3de5 ---")
for a in range(0x413F3AC0,0x413F4520):
    o=a-base; op=b[o]
    if not (op in (0xE8,0xE9,0xEB,0x70,0x71,0x72,0x73,0x74,0x75,0x76,0x77,0x78,0x79,0x7a,0x7b,0x7c,0x7d,0x7e,0x7f,0x0f) or 0xe0<=op<=0xe3): continue
    ins=next(md.disasm(b[o:o+15],a,1),None)
    if not ins or not (ins.mnemonic.startswith("j") or ins.mnemonic in ("call","loop","loope","loopne")): continue
    for opr in ins.operands:
        if opr.type==capstone.x86.X86_OP_IMM and 0x413F3DD5<=opr.imm<=0x413F3DE5: print("EDGE",hex(a),ins.mnemonic,ins.op_str,ins.bytes.hex())
