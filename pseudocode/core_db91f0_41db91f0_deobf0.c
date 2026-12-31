SEED 41db91f0 function=FUN_41db91f0 size=71

undefined4 FUN_41db91f0(int param_1,int param_2)

{
  if ((8000 < param_2) ||
     (8000 < (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 3) + param_2)) {
    return 0;
  }
  if ((0 < param_2) && (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) <= param_2 * 8)) {
    func_0x41dbe1c0();
  }
  return 1;
}


