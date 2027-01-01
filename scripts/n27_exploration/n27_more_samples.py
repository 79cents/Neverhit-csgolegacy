import capstone
from pathlib import Path
base=0x412A0000; b=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for a in [0x42505D3D,0x4252B080,0x4252B0A8,0x4252B130,0x4220355E,0x433D5730,0x433DF985,0x43604BB1,0x42050516]:
    print("=====",hex(a))
    for i,ins in enumerate(md.disasm(b[a-base:a-base+32],a)):
        print(f" {ins.address:08x} {ins.bytes.hex():<18} {ins.mnemonic} {ins.op_str}")
        if i>8: break
