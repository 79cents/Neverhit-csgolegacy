SEED 41b72a10 function=FUN_41b72a10 size=178

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_41b72a10(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint uStack_c;
  
  uStack_c = _DAT_42262700 ^ (uint)&uStack_14;
  uStack_14 = 0x20;
  uStack_10 = 0x5325d3e8;
  uVar1 = (**(code **)(*(int *)(in_ECX + 8) + 0x28))();
  (**(code **)(iRam5325d3e8 + 0x20))(uVar1,param_1);
  func_0x41da7c5c();
  return param_1;
}


