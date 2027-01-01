SEED 41dba520 function=FUN_41dba520 size=189

undefined4 * FUN_41dba520(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_2 < 1) {
    if (-10000 < param_2) {
      return (undefined4 *)(*(int *)(param_1 + 0x14) + param_2 * 8);
    }
    if (param_2 == -0x2712) {
      iVar1 = *(int *)(param_1 + 8);
      puVar3 = (undefined4 *)(iVar1 + 0x90);
      *puVar3 = *(undefined4 *)(param_1 + 0x24);
      *(undefined4 *)(iVar1 + 0x94) = 0xfffffff4;
      return puVar3;
    }
    if (param_2 == -10000) {
      return (undefined4 *)(*(int *)(param_1 + 8) + 0xb8);
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x10) + -8);
    if (param_2 == -0x2711) {
      iVar2 = *(int *)(param_1 + 8);
      puVar3 = (undefined4 *)(iVar2 + 0x90);
      *puVar3 = *(undefined4 *)(iVar1 + 8);
      *(undefined4 *)(iVar2 + 0x94) = 0xfffffff4;
      return puVar3;
    }
    if (-param_2 + -0x2712 <= (int)(uint)*(byte *)(iVar1 + 7)) {
      return (undefined4 *)(iVar1 + (-param_2 + -10000) * 8);
    }
    puVar3 = (undefined4 *)(*(int *)(param_1 + 8) + 0xa0);
  }
  else {
    puVar3 = (undefined4 *)((*(int *)(param_1 + 0x10) + param_2 * 8) - 8);
    if (*(undefined4 **)(param_1 + 0x14) <= puVar3) {
      return (undefined4 *)(*(int *)(param_1 + 8) + 0xa0);
    }
  }
  return puVar3;
}


