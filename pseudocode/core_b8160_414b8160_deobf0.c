SEED 414b8160 function=FUN_414b8160 size=155

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_414b8160(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  undefined1 auStack_20 [12];
  undefined4 uStack_14;
  
  uStack_14 = _DAT_42262700 ^ (uint)(auStack_20 + 0x1c);
  iVar3 = *(int *)(in_ECX + 0x18) * 0x44;
  iVar5 = *(int *)(_DAT_424b1c98 + 0x30 + iVar3);
  if (iVar5 != 0) {
    piVar1 = *(int **)(_DAT_424b1c98 + 0x20 + iVar3);
    uVar4 = *(uint *)(_DAT_424b1c98 + 0x2c + iVar3);
    iVar2 = *piVar1;
    do {
      if (*(int *)(*(int *)(*(int *)(iVar2 + 4) + (*(int *)(iVar2 + 8) - 1U & uVar4) * 4) + 8) ==
          *(int *)(in_ECX + 0x1c)) {
        func_0x414bb630(auStack_20,piVar1,0,uVar4,_DAT_424b1c98 + iVar3 + 0x20);
        break;
      }
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  func_0x41da7c5c();
  return;
}


