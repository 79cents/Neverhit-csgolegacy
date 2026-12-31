import capstone,struct
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_5a4c60_deobf1.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
print("--- disasm from 0x415A4E32 ---")
for i in list(md.disasm(b[0x415A4E32-base:0x415A4ED6-base],0x415A4E32))[:60]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
print("--- incoming to 0x415A4E5E..0x415A4E66 ---")
lo,hi=0x415A4C60,0x415A4F60
for a in range(lo,hi):
    o=a-base; op=b[o]; tgt=None
    if 0x70<=op<=0x7f: tgt=a+2+struct.unpack_from("b",b,o+1)[0]
    elif op in (0xE9,0xEB): tgt=(a+5+struct.unpack_from("<i",b,o+1)[0]) if op==0xE9 else (a+2+struct.unpack_from("b",b,o+1)[0])
    elif op==0x0F and 0x80<=b[o+1]<=0x8F: tgt=a+6+struct.unpack_from("<i",b,o+2)[0]
    if tgt in range(0x415A4E5D,0x415A4E68): print(hex(a),hex(op),b[o:o+6].hex(),"->",hex(tgt))
