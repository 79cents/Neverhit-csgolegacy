import struct,capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_6d170_deobf1.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
for lo,hi,bad,label in [(0x41B6D170,0x41B6DD3F,0x2D032069,"6d170"),(0x41B65AC0,0x41B66D15,0x87799D43,"65ac0")]:
    print("===",label)
    for a in range(lo,hi-5):
        o=a-base
        if b[o] in (0xE8,0xE9):
            rel=struct.unpack_from("<i",b,o+1)[0]; t=(a+5+rel)&0xffffffff
            if t==bad: print("direct",hex(a),hex(b[o]),"->",hex(t))
        if b[o]==0x0F and 0x80<=b[o+1]<=0x8F:
            rel=struct.unpack_from("<i",b,o+2)[0]; t=(a+6+rel)&0xffffffff
            if t==bad: print("jcc",hex(a),b[o:o+2].hex(),"->",hex(t))
    # disassemble everything after valid start is unreliable; print bytes around possible cmp patterns and list jumps to outside image
    badj=[]
    for a in range(lo,hi):
        o=a-base
        ins=next(md.disasm(b[o:o+15],a,1),None)
        if not ins or not (ins.mnemonic.startswith("j") or ins.mnemonic in ("call","ret")): continue
        for op in ins.operands:
            if op.type==capstone.x86.X86_OP_IMM and not (0x412A0000<=op.imm<0x42600000):
                badj.append((a,ins.mnemonic,ins.op_str))
    print("bad control-flow targets:",len(badj))
    for x in badj[:30]: print(" ",hex(x[0]),x[1],x[2])
