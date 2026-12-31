SEED 413999e0 function=FUN_413999e0 size=487

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_413999e0(int param_1)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  undefined4 uStack_14;
  uint uStack_10;
  
  uStack_10 = _DAT_42262700 ^ (uint)&uStack_14;
  iVar1 = *(int *)(param_1 + 4) + -1;
  iVar2 = iVar1 - *(int *)(_DAT_4223f428 + 0x4d34);
  if (iVar2 < 0x96) {
    if (iVar2 < 0) {
      uStack_14 = 0x2d393150;
      (**(code **)(iRam2d393150 + 0xc))
                (*(undefined4 *)(_DAT_4223f428 + 0x174),1,*(undefined4 *)(_DAT_4223f428 + 0x4d34),
                 iVar1);
    }
    else {
      uStack_14 = 0x2d393150;
      (*(code *)0x28474610)(0,iVar2 + -1);
    }
  }
  func_0x41396300(*_DAT_424afd68,in_ECX + 0x2c);
  *(undefined4 *)(in_ECX + 0x88) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(in_ECX + 0x8c) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(in_ECX + 0x90) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(param_1 + 0x14);
  *(int *)(in_ECX + 0x34) = (int)*(char *)(param_1 + 0x34);
  *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(param_1 + 0x14);
  func_0x41da7c5c();
  return;
}


