import capstone
from pathlib import Path
base=0x412A0000; b=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for a in [0x42599886,0x4259A7B5,0x4259A959,0x4259C9EE,0x433D0000,0x436D05FE,0x42530000,0x42040000]:
    print("=====",hex(a))
    for ins in md.disasm(b[a-base:a-base+48],a):
        print(f"{ins.address:08x} {ins.bytes.hex():<20} {ins.mnemonic} {ins.op_str}")
        if ins.mnemonic in ("ret","retn"): break
