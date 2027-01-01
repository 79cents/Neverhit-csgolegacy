import capstone
from pathlib import Path
base=0x412A0000; b=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for a in [0x42055FBD,0x420E7D56,0x4220355E,0x42505D3D,0x42052497,0x42055F00,0x420E7D00]:
    print("=====",hex(a),b[a-base:a-base+32].hex())
    for i,ins in enumerate(md.disasm(b[a-base:a-base+32],a)):
        print(f" {ins.address:08x} {ins.bytes.hex():<18} {ins.mnemonic} {ins.op_str}")
        if i>6: break
