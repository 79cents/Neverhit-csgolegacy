from pathlib import Path
import hashlib
base=0x412A0000; orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
def make(name,patches):
    b=bytearray(orig)
    for a,old in patches:
        o=a-base; print(name,hex(a),b[o:o+2].hex()); assert b[o]==old,(hex(a),hex(b[o])); b[o]=0xEB
    out=Path(r"D:\nl\neverlose_dll_analysis")/name; out.write_bytes(b); print("wrote",name,hashlib.sha256(b).hexdigest())
make("target_core_39cbe0_deobf1.bin",[(0x4139CC79,0x77),(0x4139CD32,0x77),(0x4139CEFC,0x77),(0x4139CF96,0x77),(0x4139D038,0x77),(0x4139D0EA,0x77),(0x4139D192,0x77),(0x4139D250,0x74)])
make("target_core_37d0d0_deobf1.bin",[(0x4137D272,0x74)])
