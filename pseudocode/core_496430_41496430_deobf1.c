SEED 41496430 function=FUN_41496430 size=319

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41496430(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iStack_1c;
  int iStack_18;
  uint uStack_14;
  
  iVar3 = _DAT_424b004c;
  uStack_14 = _DAT_42262700 ^ (uint)&iStack_1c;
  iVar2 = (**(code **)(*(int *)(param_2 + 8) + 0x28))();
  if (*(int *)(iVar3 + 0x10 + iVar2 * 0x10940) == 0) goto LAB_41496584;
  iVar3 = iVar3 + iVar2 * 0x10940;
  iVar2 = *(int *)(*(int *)(iVar3 + 4) + (*(int *)(iVar3 + 8) - 1U & *(uint *)(iVar3 + 0xc)) * 4);
  iStack_18 = iVar2;
  if (((*(byte *)(iVar2 + 0xb1) & 8) == 0) && (cVar1 = func_0x413f6d50(), cVar1 == '\0')) {
    if (DAT_425009e9 != '\0' || DAT_425009bc != '\0') {
      cVar1 = func_0x414961e0(iVar3,param_5,param_4);
      if (cVar1 == '\0') {
        if (*(int *)(iVar2 + 0x84) == *(int *)(_DAT_4223f428 + 0x16c)) {
          iStack_1c = func_0x413f9e00(param_5,param_2);
          if (iStack_1c != 0) {
            func_0x41335240(&iStack_1c);
          }
        }
        goto LAB_4149655c;
      }
      goto LAB_41496567;
    }
    if (*(int *)(iVar2 + 0x84) != *(int *)(_DAT_4223f428 + 0x16c)) {
LAB_4149655c:
      *(undefined4 *)(iVar2 + 0xa8) = _DAT_424f4b18;
      goto LAB_41496567;
    }
    piVar5 = &iStack_1c;
    iStack_1c = func_0x413f9e00(param_5,param_2);
    if (iStack_1c == 0) goto LAB_41496584;
    piVar4 = *(int **)(param_1 + 4);
    if (piVar4 != *(int **)(param_1 + 8)) {
      *piVar4 = iStack_1c;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 4;
      goto LAB_41496584;
    }
  }
  else {
LAB_41496567:
    piVar4 = *(int **)(param_1 + 4);
    if (piVar4 != *(int **)(param_1 + 8)) {
      *piVar4 = iVar2;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 4;
      goto LAB_41496584;
    }
    piVar5 = &iStack_18;
  }
  func_0x412f0f50(piVar4,piVar5);
LAB_41496584:
  func_0x41da7c5c();
  return;
}


