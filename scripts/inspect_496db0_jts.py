import capstone,struct
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_496db0_deobf3.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for tgt in [0x41496F2D,0x41497B7B,0x414989E8,0x41498B8E]:
    print("=====",hex(tgt))
    lo=tgt-0x40; hi=tgt+0x20
    for a in range(lo,hi,16):
        o=a-base; print(hex(a),b[o:o+16].hex(" "))
    for i in list(md.disasm(b[lo-base:hi-base],lo))[:25]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
print("--- all non-unreachable warnings ---")
for line in open(r"D:\nl\neverlose_dll_analysis\core_496db0_41496db0_deobf3.c",encoding="utf-8-sig"):
    if "WARNING" in line and "Removing unreachable" not in line: print(line.strip()[:200])
