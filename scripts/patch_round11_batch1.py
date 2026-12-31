from pathlib import Path
import hashlib
base=0x412A0000; orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
def make(name,patches):
    b=bytearray(orig)
    for a,old in patches:
        o=a-base; print(name,hex(a),b[o:o+2].hex()); assert b[o]==old,(hex(a),hex(b[o])); b[o]=0xEB
    out=Path(r"D:\nl\neverlose_dll_analysis")/name; out.write_bytes(b); print("wrote",name,hashlib.sha256(b).hexdigest())
make("target_core_b6abd0_deobf1.bin",[(0x41B6ACAA,0x77)])
make("target_core_4cd770_deobf1.bin",[(a,0x77) for a in [0x414CDDB4,0x414CDEC5,0x414CDF6B,0x414CE01D]])
make("target_core_48f830_deobf1.bin",[(a,0x77) for a in [0x4148F891,0x414901E6,0x4149029A]]+[(0x4148FF09,0x72),(0x4148F986,0x7E),(0x4148FA3D,0x74)])
make("target_core_395030_deobf1.bin",[(a,0x77) for a in [0x413950F2,0x4139512B,0x4139520E,0x4139525A,0x413953E2,0x413954CC,0x41395540,0x413957D0,0x41395A84,0x41395AC2,0x41395B51,0x41395C7C,0x41395D93,0x41395E40]]+[(a,0x74) for a in [0x41395252,0x413951B2,0x413952D5,0x4139537D,0x41395466,0x41395878,0x41395A0C,0x41395BFF]])
