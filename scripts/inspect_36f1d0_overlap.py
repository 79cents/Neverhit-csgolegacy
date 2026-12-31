import capstone,struct
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_36f1d0_deobf1.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
lo,hi=0x4136F540,0x4136F5D0
for a in range(lo,hi,16):
    o=a-base; print(hex(a),b[o:o+16].hex(" "))
print("--- disasm from 0x4136F540 ---")
for i in list(md.disasm(b[lo-base:hi-base],lo))[:45]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
print("--- incoming to 0x4136F584..0x4136F58C ---")
for a in range(0x4136F1D0,0x4136FF80):
    o=a-base; op=b[o]; tgt=None
    if 0x70<=op<=0x7f: tgt=a+2+struct.unpack_from("b",b,o+1)[0]
    elif op in (0xE9,0xEB): tgt=(a+5+struct.unpack_from("<i",b,o+1)[0]) if op==0xE9 else (a+2+struct.unpack_from("b",b,o+1)[0])
    elif op==0x0F and 0x80<=b[o+1]<=0x8F: tgt=a+6+struct.unpack_from("<i",b,o+2)[0]
    if tgt in range(0x4136F584,0x4136F58C): print(hex(a),hex(op),b[o:o+6].hex(),"->",hex(tgt))
