import struct
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
targets={0x4148BADD,0x4148BADB,0x4149BD82,0x4149BD7E}
hits=[]
for o in range(len(b)-6):
    op=b[o]
    if op in (0xE8,0xE9):
        tgt=(base+o+5+struct.unpack_from("<i",b,o+1)[0])&0xffffffff
        if tgt in targets: hits.append((base+o,op,b[o:o+5].hex(),tgt))
    elif op==0x0F and 0x80<=b[o+1]<=0x8F:
        tgt=(base+o+6+struct.unpack_from("<i",b,o+2)[0])&0xffffffff
        if tgt in targets: hits.append((base+o,op,b[o:o+6].hex(),tgt))
    elif 0x70<=op<=0x7F:
        tgt=base+o+2+struct.unpack_from("b",b,o+1)[0]
        if tgt in targets: hits.append((base+o,op,b[o:o+2].hex(),tgt))
print("hits",len(hits))
for h in hits[:80]: print(hex(h[0]),hex(h[1]),h[2],"->",hex(h[3]))
