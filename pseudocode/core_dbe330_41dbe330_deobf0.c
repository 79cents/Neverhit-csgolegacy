SEED 41dbe330 function=FUN_41dbe330 size=154

void FUN_41dbe330(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  
  uVar1 = param_2 + 6;
  uVar6 = *(uint *)(param_1 + 0x2c);
  iVar2 = *(int *)(param_1 + 0x1c);
  iVar3 = func_0x41dacb00(param_1,iVar2,uVar6 * 8,uVar1 * 8);
  *(int *)(param_1 + 0x1c) = iVar3;
  iVar5 = iVar3 - iVar2;
  *(int *)(param_1 + 0x18) = iVar3 + param_2 * 8;
  if (uVar6 < uVar1) {
    puVar4 = (undefined4 *)(iVar3 + uVar6 * 8 + 4);
    iVar3 = uVar1 - uVar6;
    do {
      *puVar4 = 0xffffffff;
      puVar4 = puVar4 + 2;
      iVar3 = iVar3 + -1;
      uVar6 = uVar1;
    } while (iVar3 != 0);
  }
  *(uint *)(param_1 + 0x2c) = uVar1;
  iVar3 = *(int *)(*(int *)(param_1 + 8) + 0xf8);
  if ((uint)(iVar3 - iVar2) < uVar6) {
    *(int *)(*(int *)(param_1 + 8) + 0xf8) = iVar3 + iVar5;
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + iVar5;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + iVar5;
  for (puVar4 = *(undefined4 **)(param_1 + 0x20); puVar4 != (undefined4 *)0x0;
      puVar4 = (undefined4 *)*puVar4) {
    puVar4[4] = puVar4[4] + iVar5;
  }
  return;
}


