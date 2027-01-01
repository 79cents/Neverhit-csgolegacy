from pathlib import Path
import capstone
base=0x412A0000; b=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
lo=0x44790000; hi=0x44791400; seg=b[lo-base:hi-base]
for name,pat in [("55 8b ec",b'\x55\x8b\xec'),("53 89 e3 83 e4 f0",b'\x53\x89\xe3\x83\xe4\xf0'),("8b 54 24 08 8d 42 0c",b'\x8b\x54\x24\x08\x8d\x42\x0c')]:
    pos=[]; i=0
    while True:
        i=seg.find(pat,i)
        if i<0: break
        pos.append(lo+i); i+=1
    print(name,len(pos),[hex(x) for x in pos[:30]])
# inspect 0x44791061 and 0x447911c8
for a in [0x44791061,0x447911C8,0x4479134A,0x44790A00]:
    print("=====",hex(a),b[a-base:a-base+32].hex())
    for i,ins in enumerate(md.disasm(b[a-base:a-base+64],a)):
        print(f" {ins.address:08x} {ins.bytes.hex():<20} {ins.mnemonic} {ins.op_str}")
        if i>10: break
