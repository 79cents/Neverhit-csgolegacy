from pathlib import Path
base=0x412A0000
for fn in ["target_core_aimfire_deobf2.bin","target_core_aimfire_deobf3.bin","target_core_aimfire_deobf4.bin","target_core_aimfire_deobf5.bin"]:
    b=Path(r"D:\nl\neverlose_dll_analysis")/fn
    data=b.read_bytes()
    print(fn, data[0x4148038b-base:0x41480395-base].hex(), data[0x4148040b-base:0x41480412-base].hex(), data[0x414802f7-base:0x41480300-base].hex())
