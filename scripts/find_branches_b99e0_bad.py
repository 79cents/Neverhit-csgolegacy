import struct,capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_b99e0_deobf2.bin","rb").read()
lo,hi=0x414B99E0,0x414BA11C
for a in range(lo,hi):
    o=a-base; op=b[o]; tgt=None; kind=None
    if op in (0xE8,0xE9):
        rel=struct.unpack_from("<i",b,o+1)[0]; tgt=(a+5+rel)&0xffffffff; kind="call" if op==0xE8 else "jmp"
    elif op==0x0F and o+6<=len(b) and 0x80<=b[o+1]<=0x8F:
        rel=struct.unpack_from("<i",b,o+2)[0]; tgt=(a+6+rel)&0xffffffff; kind="jcc"
    elif op==0xEB or 0x70<=op<=0x7F:
        rel=struct.unpack_from("<b",b,o+1)[0]; tgt=a+2+rel; kind="short"
    if tgt is not None and 0x414B9C80<=tgt<=0x414B9D80:
        print(hex(a),kind,"->",hex(tgt),b[o:o+6].hex())
