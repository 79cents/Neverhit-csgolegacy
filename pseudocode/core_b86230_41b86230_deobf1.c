SEED 41b86230 function=FUN_41b86230 size=378

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_41b86230(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined4 uStack_14;
  uint uStack_10;
  
  uStack_10 = _DAT_42262700 ^ (uint)&uStack_14;
  if (*(int *)(in_ECX + 0x150) != 0) {
    uStack_14 = 0x5326d560;
    iVar2 = (**(code **)(iRam5326d560 + 0x68))();
    if (iVar2 != 0) {
      uStack_14 = 0x5326d560;
      in_ECX = (**(code **)(iRam5326d560 + 0x60))
                         (*(undefined4 *)
                           (*(int *)(*(int *)(iVar2 + 8) + 8 + param_1 * 0x10) * 0x90 +
                           *(int *)(iVar2 + 0x58)));
      param_1 = *(int *)(*(int *)(iVar2 + 8) + 0xc + param_1 * 0x10);
    }
  }
  iVar2 = 0;
  if (param_1 < *(int *)(in_ECX + 0xbc)) {
    iVar2 = param_1;
  }
  if (param_1 < 0) {
    iVar2 = 0;
  }
  iVar1 = *(int *)(in_ECX + 0xc0);
  func_0x41da7c5c();
  return iVar2 * 0xd4 + in_ECX + iVar1;
}


