import struct,capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_36f1d0_deobf1.bin","rb").read()
lo,hi=0x4136F1D0,0x41370260
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
print("--- direct calls/jumps outside image in region ---")
for a in range(lo,hi):
    o=a-base; op=b[o]
    if op in (0xE8,0xE9):
        rel=struct.unpack_from("<i",b,o+1)[0]; tgt=(a+5+rel)&0xffffffff
        if not (base<=tgt<base+len(b)): print(hex(a),hex(op),b[o:o+5].hex(),"->",hex(tgt))
    elif op==0x0F and 0x80<=b[o+1]<=0x8F:
        rel=struct.unpack_from("<i",b,o+2)[0]; tgt=(a+6+rel)&0xffffffff
        if not (base<=tgt<base+len(b)): print(hex(a),"jcc",hex(tgt),b[o:o+6].hex())
    elif 0x70<=op<=0x7F:
        rel=struct.unpack_from("b",b,o+1)[0]; tgt=a+2+rel
        # short can't leave image; skip
print("--- warnings ---")
for line in open(r"D:\nl\neverlose_dll_analysis\core_36f1d0_4136f1d0_deobf1.c",encoding="utf-8-sig"):
    if "WARNING" in line or "halt" in line: print(line.strip()[:200])
