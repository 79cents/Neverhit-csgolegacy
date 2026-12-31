import capstone,struct
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_4ab0b0_deobf1.bin","rb").read()
lo,hi=0x414AB0B0,0x414AB500
print("--- direct branches/calls outside image in region ---")
for a in range(lo,hi):
    o=a-base; op=b[o]
    if op in (0xE8,0xE9):
        rel=struct.unpack_from("<i",b,o+1)[0]; tgt=(a+5+rel)&0xffffffff
        if not (base<=tgt<base+len(b)): print(hex(a),hex(op),b[o:o+5].hex(),"->",hex(tgt))
    elif op==0x0F and 0x80<=b[o+1]<=0x8F:
        rel=struct.unpack_from("<i",b,o+2)[0]; tgt=(a+6+rel)&0xffffffff
        if not (base<=tgt<base+len(b)): print(hex(a),"jcc",hex(tgt),b[o:o+6].hex())
print("--- disasm full function-like range 0x414AB0B0-0x414AB500 ---")
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for a in range(lo,hi,16):
    o=a-base; print(hex(a),b[o:o+16].hex(" "))
for i in md.disasm(b[lo-base:hi-base],lo): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
