import struct,capstone
base=0x412A0000; p=r"D:\nl\neverlose_dll_analysis\target_core_395030_deobf2.bin"; b=open(p,"rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
lo,hi=0x41395030,0x41395D28
targets=set(range(0x4139551C,0x41395524))
print("=== incoming ===")
for a in range(lo,hi):
    o=a-base; op=b[o]; tgt=None; typ=None
    if 0x70<=op<=0x7f: tgt=a+2+struct.unpack_from("b",b,o+1)[0]; typ=f"short {op:02x}"
    elif op==0xEB: tgt=a+2+struct.unpack_from("b",b,o+1)[0]; typ="jmp eb"
    elif op==0xE9: tgt=a+5+struct.unpack_from("<i",b,o+1)[0]; typ="jmp e9"
    elif op==0x0F and 0x80<=b[o+1]<=0x8F: tgt=a+6+struct.unpack_from("<i",b,o+2)[0]; typ=f"near {b[o+1]:02x}"
    if tgt in targets: print(hex(a),typ,"->",hex(tgt),b[o:o+6].hex())
print("=== bytes 0x413954E0-0x41395540 ===")
for a in range(0x413954E0,0x41395540,16):
    o=a-base; print(hex(a),b[o:o+16].hex(" "))
print("=== disasm from 0x413954E0 ===")
for i in list(md.disasm(b[0x413954E0-base:0x41395540-base],0x413954E0))[:30]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
