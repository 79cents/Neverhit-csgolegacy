SEED 41335240 function=FUN_41335240 size=33

void FUN_41335240(undefined4 *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 == *(undefined4 **)(in_ECX + 8)) {
    func_0x412f0f50(puVar1,param_1);
    return;
  }
  *puVar1 = *param_1;
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 4;
  return;
}


