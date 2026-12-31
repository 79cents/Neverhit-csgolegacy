from pathlib import Path
import hashlib
base=0x412A0000; orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
def make(tag,patches):
    b=bytearray(orig)
    for a,old in patches:
        o=a-base; op=b[o]; print(tag,hex(a),hex(op)); assert op==old,(tag,hex(a),hex(op),hex(old)); b[o]=0xEB
    out=Path(r"D:\nl\neverlose_dll_analysis")/f"target_core_{tag}_deobf1.bin"; out.write_bytes(b)
    print("wrote",out.name,hashlib.sha256(b).hexdigest())
make("36df20",[(0x4136EDBD,0x77),(0x4136EEA9,0x77),(0x4136E2B8,0x74),(0x4136EBC7,0x74)])
make("36f1d0",[(0x4136FD75,0x77),(0x4136FE40,0x77),(0x4136F4AE,0x74),(0x4136F539,0x74),(0x4136FC0C,0x74)])
make("36ffa0",[(0x4137008B,0x74),(0x41370173,0x74)])
make("3715b0",[(0x41371739,0x74),(0x4137197B,0x74)])
make("371d00",[(0x41371E64,0x74),(0x41372093,0x74),(0x41372184,0x74),(0x413722E6,0x74)])
make("4b4220",[(0x414B47B0,0x77)])
