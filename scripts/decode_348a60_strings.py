import struct
for v in [1.0141871e-38,7.398478e+31,2.0617684e-19]:
    b=struct.pack("<f",v); print(v,b.hex(),b.decode("latin1",errors="replace"))
