import struct
base=0x412A0000
for fn,lo,hi,ranges in [
 ("target_core_4b2b20_deobf2.bin",0x414B2B20,0x414B3BE5,[(0x414B2EFC,0x414B2F2C),(0x414B2F3B,0x414B2F4E)]),
 ("target_core_495850_deobf2.bin",0x41495850,0x41495FE4,[(0x41495C59,0x41495C69),(0x41495C96,0x41495CB6)])]:
    b=open(r"D:\nl\neverlose_dll_analysis\\"+fn,"rb").read()
    print("=====",fn)
    for a in range(lo,hi):
        o=a-base; op=b[o]; tgt=None; typ=None
        if 0x70<=op<=0x7f: tgt=a+2+struct.unpack_from("b",b,o+1)[0]; typ=f"short {op:02x}"
        elif op==0xEB: tgt=a+2+struct.unpack_from("b",b,o+1)[0]; typ="jmp eb"
        elif op==0xE9: tgt=a+5+struct.unpack_from("<i",b,o+1)[0]; typ="jmp e9"
        elif op==0x0F and 0x80<=b[o+1]<=0x8F: tgt=a+6+struct.unpack_from("<i",b,o+2)[0]; typ=f"near {b[o+1]:02x}"
        if tgt is not None and any(lo2<=tgt<=hi2 for lo2,hi2 in ranges):
            print(hex(a),typ,"->",hex(tgt),b[o:o+6].hex())
