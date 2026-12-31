SEED 41365cf0 function=FUN_41365cf0 size=504

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_41365cf0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int unaff_FS_OFFSET;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_14;
  undefined1 auStack_10 [4];
  
  uStack_14 = _DAT_42262700 ^ (uint)(auStack_10 + 0xc);
  if (*(int *)(in_ECX + 0x2b0) != -1) {
    if (*(int *)(in_ECX + 0x2b0) == *(int *)(_DAT_4223f428 + 0x4d2c)) {
      uVar2 = 1;
      if (((DAT_425009e9 == '\0' && DAT_425009bc == '\0') && (DAT_424b1c9c == '\0')) &&
         (DAT_425007f0 != '\0')) {
        **(undefined1 **)(_DAT_424fdd5c + 0x2c) = 1;
      }
      goto LAB_41365ed4;
    }
    *(undefined1 *)(in_ECX + 0x2b4) = 1;
    iVar1 = *(int *)(unaff_FS_OFFSET + 0x30);
    uStack_30 = 0x20;
    if (*(int *)(iVar1 + 0xa8) + *(int *)(iVar1 + 0xa4) + *(int *)(iVar1 + 0xb8) +
        *(int *)(iVar1 + 0xbc) + *(int *)(iVar1 + 100) != 0x20) {
      uVar2 = (*(code *)0x0)();
      return uVar2;
    }
    uStack_2c = 0x4d7e7212;
    uStack_30 = 0x3706269f;
    uStack_24 = 0xe45072db;
    uStack_28 = 0x268f85c8;
    uStack_40 = 0x706f7264;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    (**(code **)(iRam5325d3e8 + 0x1b0))(&uStack_40);
    *(undefined4 *)(in_ECX + 0x2b0) = 0xffffffff;
  }
  uVar2 = 0;
LAB_41365ed4:
  func_0x41da7c5c();
  return uVar2;
}


