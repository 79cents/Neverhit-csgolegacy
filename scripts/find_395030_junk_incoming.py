import struct,capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_395030_deobf3.bin","rb").read()
lo,hi=0x41395030,0x41395D28
ranges=[(0x413958F0,0x41395958)]
print("=== incoming to 0x413958F0..0x41395958 ===")
for a in range(lo,hi):
    o=a-base; op=b[o]; tgt=None; typ=None
    if 0x70<=op<=0x7f: tgt=a+2+struct.unpack_from("b",b,o+1)[0]; typ=f"short {op:02x}"
    elif op==0xEB: tgt=a+2+struct.unpack_from("b",b,o+1)[0]; typ="jmp eb"
    elif op==0xE9: tgt=a+5+struct.unpack_from("<i",b,o+1)[0]; typ="jmp e9"
    elif op==0x0F and 0x80<=b[o+1]<=0x8F: tgt=a+6+struct.unpack_from("<i",b,o+2)[0]; typ=f"near {b[o+1]:02x}"
    if tgt is not None and ranges[0][0]<=tgt<=ranges[0][1]: print(hex(a),typ,"->",hex(tgt),b[o:o+6].hex())
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
print("=== disasm 0x413958B0..0x41395940 ===")
for i in list(md.disasm(b[0x413958B0-base:0x41395940-base],0x413958B0))[:50]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
