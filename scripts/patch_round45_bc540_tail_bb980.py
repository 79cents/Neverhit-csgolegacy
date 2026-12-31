from pathlib import Path
import hashlib
base=0x412A0000
def make(src,name,patches):
    b=bytearray((Path(r"D:\nl\neverlose_dll_analysis")/src).read_bytes())
    for a,old in patches:
        o=a-base; print(name,hex(a),b[o:o+2].hex()); assert b[o]==old,(hex(a),hex(b[o])); b[o]=0xEB
    out=Path(r"D:\nl\neverlose_dll_analysis")/name; out.write_bytes(b); print("wrote",name,hashlib.sha256(b).hexdigest())
make("target_core_bc540_deobf1.bin","target_core_bc540_deobf2.bin",[(0x414BD522,0x77),(0x414BD5E0,0x77),(0x414BD68E,0x77)])
orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
b=bytearray(orig); o=0x414BBC3D-base
print(hex(0x414BBC3D),b[o:o+2].hex()); assert b[o]==0x74; b[o]=0xEB
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_bb980_deobf1.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
