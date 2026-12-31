SEED 413341e0 function=FUN_413341e0 size=212

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_413341e0(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint uStack_c;
  
  uStack_c = _DAT_42262700 ^ (uint)&uStack_14;
  if (*(char *)(_DAT_424b1c98 + 8 + param_2 * 0x44) == '\0') {
    uStack_14 = 0x20;
    uStack_10 = 0x5325d3e8;
    iVar1 = (**(code **)(iRam5325d3e8 + 0x30))();
    bVar2 = iVar1 < param_2;
  }
  else {
    bVar2 = *(char *)(_DAT_424b1c98 + 9 + param_2 * 0x44) != '\0';
  }
  func_0x41da7c5c();
  return param_1 - (uint)(bVar2 ^ 1);
}


