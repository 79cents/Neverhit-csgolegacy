SEED 41db9040 function=FUN_41db9040 size=14

int FUN_41db9040(int param_1)

{
  return *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 3;
}


