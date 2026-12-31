SEED 41575440 function=FUN_41575440 size=44

void FUN_41575440(int param_1,undefined4 *param_2,int param_3)

{
  *(undefined4 *)(param_1 + param_3 * 4) = *param_2;
  *(undefined4 *)(param_1 + 0x10 + param_3 * 4) = param_2[1];
  *(undefined4 *)(param_1 + 0x20 + param_3 * 4) = param_2[2];
  return;
}


