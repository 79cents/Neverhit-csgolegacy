import capstone
from pathlib import Path
base=0x412A0000; b=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for a in [0x43354DCB,0x4479135C,0x43354DC0,0x44791350]:
    print("=====",hex(a))
    for i,ins in enumerate(md.disasm(b[a-base:a-base+160],a)):
        print(f"{ins.address:08x} {ins.bytes.hex():<20} {ins.mnemonic} {ins.op_str}")
        if i>60: break
