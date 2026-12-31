import struct
print(hex((-0x49249249)&0xffffffff), hex(((-0x49249249)&0xffffffff)*7 & 0xffffffff))
for x in [56,112,560,56*100]: print(x,((x>>3)*((-0x49249249)&0xffffffff))&0xffffffff)
