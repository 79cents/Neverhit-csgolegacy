import struct,capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_127e0_deobf1.bin","rb").read()
lo,hi=0x413127E0,0x41312E70
print("targets:")
for a in range(lo,hi):
    o=a-base; op=b[o]; tgt=None; kind=None
    if op in (0xE8,0xE9):
        rel=struct.unpack_from("<i",b,o+1)[0]; tgt=(a+5+rel)&0xffffffff; kind="call" if op==0xE8 else "jmp"
    elif op==0x0F and 0x80<=b[o+1]<=0x8F:
        rel=struct.unpack_from("<i",b,o+2)[0]; tgt=(a+6+rel)&0xffffffff; kind="jcc"
    elif op==0xEB or 0x70<=op<=0x7F:
        rel=struct.unpack_from("<b",b,o+1)[0]; tgt=a+2+rel; kind="short"
    if tgt is not None and 0x41312B20<=tgt<=0x41312B45:
        print(hex(a),kind,"->",hex(tgt),b[o:o+6].hex())
print("--- disasm region ---")
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for start in [0x41312B20,0x41312B30]:
    print("at",hex(start),b[start-base:start-base+40].hex())
    for i in list(md.disasm(b[start-base:start-base+50],start))[:12]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
