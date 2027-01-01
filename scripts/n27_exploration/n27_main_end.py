import capstone
from pathlib import Path
base=0x412A0000; b=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for a in [0x42055F00,0x42055FBD,0x42055FC0,0x42055FC6,0x42056000,0x42056200]:
    print("=====",hex(a),b[a-base:a-base+64].hex())
    for i,ins in enumerate(md.disasm(b[a-base:a-base+64],a)):
        print(f" {ins.address:08x} {ins.bytes.hex():<20} {ins.mnemonic} {ins.op_str}")
        if i>18: break
