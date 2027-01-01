import capstone
from pathlib import Path
base=0x412A0000; b=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for a in [0x412A8000,0x412AA000,0x412B0000,0x412C1000,0x41620000,0x41650000,0x416A0000,0x41700000,0x418B0000,0x41BE0000,0x41C50000,0x41D00000,0x42060000,0x42100000,0x42200000,0x42400000]:
    print("=====",hex(a),b[a-base:a-base+32].hex())
    for i,ins in enumerate(md.disasm(b[a-base:a-base+32],a)):
        print(f" {ins.address:08x} {ins.mnemonic} {ins.op_str}")
        if i>5: break
