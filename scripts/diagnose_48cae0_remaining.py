import capstone,struct
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_48cae0_deobf2.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
print("=== 0x4148CF40-0x4148CFB0 ===")
for a in range(0x4148CF40,0x4148CFB0,16):
    o=a-base; print(hex(a),b[o:o+16].hex(" "))
for i in list(md.disasm(b[0x4148CF40-base:0x4148CFB0-base],0x4148CF40))[:40]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
print("=== incoming to 0x4148CF73..0x4148CF76 ===")
lo,hi=0x4148CAE0,0x4148E1BA
for a in range(lo,hi):
    o=a-base; op=b[o]; tgt=None
    if 0x70<=op<=0x7f: tgt=a+2+struct.unpack_from("b",b,o+1)[0]
    elif op in (0xE9,0xEB): tgt=(a+5+struct.unpack_from("<i",b,o+1)[0]) if op==0xE9 else (a+2+struct.unpack_from("b",b,o+1)[0])
    elif op==0x0F and 0x80<=b[o+1]<=0x8F: tgt=a+6+struct.unpack_from("<i",b,o+2)[0]
    if tgt in range(0x4148CF72,0x4148CF78): print(hex(a),hex(op),b[o:o+6].hex(),"->",hex(tgt))
print("=== 0x4148D580-0x4148D5E0 ===")
for a in range(0x4148D580,0x4148D5E0,16):
    o=a-base; print(hex(a),b[o:o+16].hex(" "))
for i in list(md.disasm(b[0x4148D580-base:0x4148D5E0-base],0x4148D580))[:30]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
