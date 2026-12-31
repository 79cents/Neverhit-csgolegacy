SEED 414a5130 function=FUN_414a5130 size=338

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_414a5130(uint param_1)

{
  int iVar1;
  bool bVar2;
  float10 fVar3;
  float afStack_10 [2];
  uint uStack_8;
  
  uStack_8 = _DAT_42262700 ^ (uint)afStack_10;
  afStack_10[1] = 2.706155e-14;
  iVar1 = (**(code **)(iRam28f3bfb0 + 0x34))();
  bVar2 = true;
  if (iVar1 == 0) {
    afStack_10[1] = 2.6964975e-14;
    fVar3 = (float10)(**(code **)(iRam28f2e100 + 0x30))();
    afStack_10[0] = (float)fVar3;
    bVar2 = (float)(param_1 & _DAT_4205a540) <=
            SQRT(afStack_10[0]) * _DAT_4206cdf4 * SQRT(afStack_10[0]) * _DAT_4206cdf4;
  }
  func_0x41da7c5c();
  return bVar2;
}


