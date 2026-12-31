from pathlib import Path
b=Path(r"C:\Users\Administrator\AppData\Roaming\neverlose\bin\v1.5.3\neverlose.dll").read_bytes()
o=0x3c0ced3
seg=b[o-300:o+500]
print(seg.decode("latin1"))
