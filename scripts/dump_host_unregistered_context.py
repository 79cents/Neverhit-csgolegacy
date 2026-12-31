from pathlib import Path
b=Path(r"C:\Users\Administrator\AppData\Roaming\neverlose\bin\v1.5.3\neverlose.dll").read_bytes()
for o in [0xf19960,0x3b41d34]:
    print("====",hex(o))
    print(b[o-200:o+300].decode("latin1",errors="replace"))
