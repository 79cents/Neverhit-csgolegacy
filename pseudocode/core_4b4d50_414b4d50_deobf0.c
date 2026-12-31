SEED 414b4d50 function=FUN_414b4d50 size=144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_414b4d50(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int in_ECX;
  int iVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  
  iVar1 = *(int *)(in_ECX + 0x1154);
  if (iVar1 == *(int *)(in_ECX + 0x1158)) {
    bVar4 = false;
  }
  else {
    do {
      iVar6 = iVar1 + 0xf1a0;
      uVar5 = _DAT_424f4b18 - *(int *)(iVar1 + 0x1c);
      uVar7 = -uVar5;
      if ((int)uVar7 < 0) {
        uVar7 = uVar5;
      }
      bVar8 = *(int *)(iVar1 + 0x18) == param_1;
      bVar9 = *(char *)(iVar1 + 0xcc) != '\0';
      bVar2 = 0x5a < *(int *)(iVar1 + 0xa8);
      bVar3 = param_2 < *(int *)(iVar1 + 0xb0);
      bVar4 = (bVar3 && (bVar2 && (bVar9 && bVar8))) && uVar7 < 0x20;
    } while (((!bVar3 || (!bVar2 || (!bVar9 || !bVar8))) || uVar7 >= 0x20) &&
            (iVar1 = iVar6, iVar6 != *(int *)(in_ECX + 0x1158)));
  }
  return bVar4;
}


