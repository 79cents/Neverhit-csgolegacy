import struct
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_494d80_deobf1.bin","rb").read()
lo,hi=0x41494D80,0x41494F81
for a in range(lo,hi):
    o=a-base
    if b[o] in (0xE8,0xE9):
        rel=struct.unpack_from("<i",b,o+1)[0]; tgt=(a+5+rel)&0xffffffff
        if not (0x412A0000<=tgt<0x42600000): print(hex(a),"E8/E9 ->",hex(tgt),b[o:o+6].hex())
    elif b[o]==0x0F and 0x80<=b[o+1]<=0x8F:
        rel=struct.unpack_from("<i",b,o+2)[0]; tgt=(a+6+rel)&0xffffffff
        if not (0x412A0000<=tgt<0x42600000): print(hex(a),"jcc ->",hex(tgt),b[o:o+6].hex())
