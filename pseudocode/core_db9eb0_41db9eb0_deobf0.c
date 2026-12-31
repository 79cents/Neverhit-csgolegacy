SEED 41db9eb0 function=FUN_41db9eb0 size=78

void FUN_41db9eb0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  piVar5 = (int *)func_0x41dba520(param_1,param_2);
  iVar1 = *(int *)(param_1 + 0x14);
  iVar2 = *piVar5;
  puVar6 = (undefined4 *)func_0x41e05930(param_1,iVar2,iVar1 + -0x10);
  uVar3 = *(undefined4 *)(iVar1 + -4);
  *puVar6 = *(undefined4 *)(iVar1 + -8);
  puVar6[1] = uVar3;
  if ((*(byte *)(iVar2 + 4) & 4) != 0) {
    iVar4 = *(int *)(param_1 + 8);
    *(byte *)(iVar2 + 4) = *(byte *)(iVar2 + 4) & 0xfb;
    *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar4 + 0x24);
    *(int *)(iVar4 + 0x24) = iVar2;
  }
  *(int *)(param_1 + 0x14) = iVar1 + -0x10;
  return;
}


