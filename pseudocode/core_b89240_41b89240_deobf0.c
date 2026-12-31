SEED 41b89240 function=FUN_41b89240 size=152

int FUN_41b89240(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  for (piVar2 = *(int **)(param_1 + 0x10); piVar2 != *(int **)(param_1 + 0x14); piVar2 = piVar2 + 2)
  {
    if (*piVar2 == param_2) {
      if (param_3 != (int *)0x0) {
        *param_3 = piVar2[1];
      }
      return *(int *)(piVar2[1] + 0x2c) + *(int *)(param_1 + 0xc);
    }
  }
  iVar4 = *(int *)(param_1 + 0x1c);
  iVar1 = *(int *)(param_1 + 0x20);
  while( true ) {
    if (iVar4 == iVar1) {
      return 0;
    }
    if (*(int *)(iVar4 + 8) == param_2) break;
    iVar3 = FUN_41b89240(iVar4,param_2,param_3);
    if (iVar3 != 0) {
      return iVar3 + *(int *)(param_1 + 0xc);
    }
    iVar4 = iVar4 + 0x2c;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = *(int *)(iVar4 + 4);
  }
  return *(int *)(iVar4 + 0xc) + *(int *)(param_1 + 0xc);
}


