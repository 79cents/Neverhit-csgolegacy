import struct
base=0x412A0000
for fn,lo,hi,targets in [
 ("target_core_4b2b20_deobf2.bin",0x414B2B20,0x414B3BE5,(0x414B2F3B,0x414B2F50)),
 ("target_core_495850_deobf2.bin",0x41495850,0x41495FE4,(0x41495CA0,0x41495C96))]:
    b=open(r"D:\nl\neverlose_dll_analysis\\"+fn,"rb").read()
    print("=====",fn)
    for a in range(lo,hi):
        o=a-base; op=b[o]
        if 0x70<=op<=0x7f:
            tgt=a+2+struct.unpack_from("b",b,o+1)[0]
            if tgt in targets or (targets[0]-0x20<=tgt<=targets[-1]+0x20): print(hex(a),"short",hex(op),"->",hex(tgt),b[o:o+2].hex())
        elif op in (0xE9,0xEB):
            tgt=(a+5+struct.unpack_from("<i",b,o+1)[0]) if op==0xE9 else (a+2+struct.unpack_from("b",b,o+1)[0])
            if targets[0]-0x20<=tgt<=targets[-1]+0x20: print(hex(a),"jmp",hex(op),"->",hex(tgt),b[o:o+5].hex())
        elif op==0x0F and 0x80<=b[o+1]<=0x8F:
            tgt=a+6+struct.unpack_from("<i",b,o+2)[0]
            if targets[0]-0x20<=tgt<=targets[-1]+0x20: print(hex(a),"near",hex(b[o+1]),"->",hex(tgt),b[o:o+6].hex())
