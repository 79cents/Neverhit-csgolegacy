from pathlib import Path
import capstone
base=0x412A0000; b=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for a in [0x42058E60,0x42058F00,0x42059000,0x42059001,0x42059040,0x42059100,0x42059200,0x42059300,0x42059400,0x42059500,0x42059600,0x42059700,0x42059800,0x42059900,0x42059A00,0x42059F00]:
    print("=====",hex(a),b[a-base:a-base+32].hex())
    for i,ins in enumerate(md.disasm(b[a-base:a-base+48],a)):
        print(f" {ins.address:08x} {ins.bytes.hex():<20} {ins.mnemonic} {ins.op_str}")
        if i>10: break
# scan prologues in 42058000-4205a000
lo=0x42058000; hi=0x4205a000; seg=b[lo-base:hi-base]
for patname,pat in [("55 8b ec",b'\x55\x8b\xec'),("8b ff 55 8b ec",b'\x8b\xff\x55\x8b\xec'),("8b 54 24 08 8d 42 0c",b'\x8b\x54\x24\x08\x8d\x42\x0c')]:
    pos=[]; i=0
    while True:
        i=seg.find(pat,i)
        if i<0: break
        pos.append(lo+i); i+=1
    print(patname,len(pos),[hex(x) for x in pos[:20]],[hex(x) for x in pos[-10:]])
