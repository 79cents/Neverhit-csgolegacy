import capstone,struct
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_4c5be0_deobf3.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
print("--- bytes 0x414C7A00-0x414C7A80 ---")
for a in range(0x414C7A00,0x414C7A80,16):
    o=a-base; print(hex(a),b[o:o+16].hex(" "))
print("--- disasm 0x414C7A00 ---")
for i in list(md.disasm(b[0x414C7A00-base:0x414C7A90-base],0x414C7A00))[:50]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
print("--- incoming to 0x414C7A30..0x414C7A40 ---")
lo,hi=0x414C5BE0,0x414CB900
for a in range(lo,hi):
    o=a-base; op=b[o]; tgt=None
    if 0x70<=op<=0x7f: tgt=a+2+struct.unpack_from("b",b,o+1)[0]
    elif op in (0xE9,0xEB): tgt=(a+5+struct.unpack_from("<i",b,o+1)[0]) if op==0xE9 else (a+2+struct.unpack_from("b",b,o+1)[0])
    elif op==0x0F and 0x80<=b[o+1]<=0x8F: tgt=a+6+struct.unpack_from("<i",b,o+2)[0]
    if tgt in range(0x414C7A30,0x414C7A40): print(hex(a),hex(op),b[o:o+6].hex(),"->",hex(tgt))
