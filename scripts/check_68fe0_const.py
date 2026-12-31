def rol(x,n): return ((x<<n)|(x>>(32-n)))&0xffffffff
def ror(x,n): return ((x>>n)|(x<<(32-n)))&0xffffffff
x=0xce46a176
x=rol(x,0xe); print(hex(x))
x=(x-0x17a26178)&0xffffffff; print(hex(x))
x=ror(x,0x11); print(hex(x))
x=(x+0x34c2a536)&0xffffffff; print(hex(x))
x=rol(x,8); print(hex(x))
x^=0x06a9f2b4; print(hex(x))
x=rol(x,0x15); print(hex(x))
