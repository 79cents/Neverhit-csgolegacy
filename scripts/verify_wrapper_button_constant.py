def rol(x,n): n&=31; return ((x<<n)|(x>>(32-n)))&0xffffffff
def ror(x,n): n&=31; return ((x>>n)|(x<<(32-n)))&0xffffffff
x=0xb7081f5c
x^=0x1d6bab1e
x=rol(x,0x13)
x=ror(x,3)
x=(x+0x4bbd559e)&0xffffffff
print("wrapper eax at 0x414aedca =",hex(x))
