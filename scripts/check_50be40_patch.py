from pathlib import Path
base=0x412A0000; b=(Path(r"D:\nl\neverlose_dll_analysis")/"v153_resources/res_BINARY_101.bin").read_bytes()
for a in [0x4150BEBC,0x4150BEBF,0x4150BEC0,0x4150BEC1,0x4150BEC2,0x4150BEC3,0x4150BEC4,0x4150BEC5]:
    o=a-base; print(hex(a),hex(b[o]))
