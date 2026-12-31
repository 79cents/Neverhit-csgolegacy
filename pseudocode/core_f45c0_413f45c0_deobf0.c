SEED 413f45c0 function=FUN_413f45c0 size=59

int FUN_413f45c0(undefined4 param_1,int param_2)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xb0);
  if ((param_2 == 1) && ((uVar1 & 0x40) != 0)) {
    return in_ECX + 0x60c0;
  }
  if ((uVar1 & 0x20) != 0) {
    switch(param_1) {
    case 1:
      return in_ECX + 0x30c0;
    case 3:
      if ((char)uVar1 < '\0') {
        return in_ECX + 0x48c0;
      }
    case 2:
      return in_ECX + 0x18c0;
    }
  }
  return in_ECX + 0xc0;
}


