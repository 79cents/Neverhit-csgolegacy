import struct
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_4b2b20_deobf3.bin","rb").read()
lo,hi=0x414B2B20,0x414B3BE5
targets={0x414B3142,0x414B313F,0x414B3140,0x414B3141}
for a in range(lo,hi):
    o=a-base; op=b[o]; tgt=None; typ=None
    if 0x70<=op<=0x7f: tgt=a+2+struct.unpack_from("b",b,o+1)[0]; typ=f"short {op:02x}"
    elif op==0xEB: tgt=a+2+struct.unpack_from("b",b,o+1)[0]; typ="jmp eb"
    elif op==0xE9: tgt=a+5+struct.unpack_from("<i",b,o+1)[0]; typ="jmp e9"
    elif op==0x0F and 0x80<=b[o+1]<=0x8F: tgt=a+6+struct.unpack_from("<i",b,o+2)[0]; typ=f"near {b[o+1]:02x}"
    if tgt in targets: print(hex(a),typ,"->",hex(tgt),b[o:o+6].hex())
