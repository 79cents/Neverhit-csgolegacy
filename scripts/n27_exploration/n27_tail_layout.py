from pathlib import Path
import capstone
base=0x412A0000; b=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
# show nonzero start within tail region
for a in [0x44790000,0x44790800,0x44790A00,0x4479134A,0x4479135C,0x44791375,0x4479139A,0x4479134A,0x44791400,0x44792000,0x4479E000,0x4479EE00]:
    print("=====",hex(a),b[a-base:a-base+48].hex())
    for i,ins in enumerate(md.disasm(b[a-base:a-base+48],a)):
        print(f"  {ins.address:08x} {ins.bytes.hex():<18} {ins.mnemonic} {ins.op_str}")
        if i>10: break
# count 55 8b ec prologues in tail
seg=b[0x44790000-base:0x447A0000-base]
print("tail 55 8b ec count",sum(1 for i in range(len(seg)-3) if seg[i:i+3]==b'\x55\x8b\xec'))
print("tail nonzero",sum(1 for x in seg if x!=0),"of",len(seg))
