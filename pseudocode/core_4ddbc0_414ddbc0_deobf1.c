SEED 414ddbc0 function=FUN_414ddbc0 size=563

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_414ddbc0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  ushort unaff_BP;
  int unaff_FS_OFFSET;
  undefined4 uStack_10;
  uint uStack_c;
  
  uStack_c = _DAT_42262700 ^ (uint)&uStack_10;
  iVar2 = func_0x41b6c670();
  if ((iVar2 != 0) && (0 < _DAT_4223dc24)) {
    cVar1 = *(char *)(_DAT_424f639c + (0x29235 - (uint)(*(char *)(_DAT_424f639c + 0x29236) == '\0'))
                     );
    if (DAT_42506c2c != cVar1) {
      uStack_10 = 0x28f3b458;
      uVar3 = (**(code **)(iRam28f3b458 + 0x34))();
      iVar2 = *(int *)(unaff_FS_OFFSET + 0x30);
      uStack_10 = 0x20;
      if (*(int *)(iVar2 + 0xa8) + *(int *)(iVar2 + 0xa4) + *(int *)(iVar2 + 0xb8) +
          *(int *)(iVar2 + 0xbc) + *(int *)(iVar2 + 100) != 0x20) {
                    /* WARNING: Could not recover jumptable at 0x414ddd26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(uint)(ushort)(((ushort)iVar2 & 0xff) << 2 ^ unaff_BP))();
        return;
      }
      uStack_10 = 0x28f3b458;
      (**(code **)(iRam28f3b470 + 4))(999);
      (**(code **)(iRam28f3b470 + 4))(uVar3);
      *in_ECX = 0xffffffff;
      cVar1 = *(char *)(_DAT_424f639c +
                       (0x29235 - (uint)(*(char *)(_DAT_424f639c + 0x29236) == '\0')));
      DAT_42506c2c = cVar1;
    }
    if (cVar1 != '\0') {
      func_0x414dd620();
    }
  }
  func_0x41da7c5c();
  return;
}


