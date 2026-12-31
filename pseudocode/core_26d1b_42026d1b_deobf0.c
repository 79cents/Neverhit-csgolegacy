SEED 42026d1b function=FUN_42026d1b size=78

int FUN_42026d1b(short *param_1)

{
  ushort uVar1;
  
  uVar1 = param_1[1];
  if ((uVar1 & 0x7f80) != 0x7f80) {
    if (((uVar1 & 0x7fff) == 0) && (*param_1 == 0)) {
      return 0;
    }
    return ((uVar1 & 0x7f80) != 0) - 2;
  }
  if (((uVar1 & 0x7f) == 0) && (*param_1 == 0)) {
    return 1;
  }
  return 2;
}


