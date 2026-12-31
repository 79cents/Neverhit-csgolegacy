SEED 41b45ed0 function=FUN_41b45ed0 size=35

void FUN_41b45ed0(int param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x28))();
  }
  *in_ECX = uVar1;
  return;
}


