SEED 41348940 function=FUN_41348940 size=101

void FUN_41348940(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_1 <= param_2) {
    do {
      iVar1 = (param_1 % 0x96) * 0x6a8;
      if (param_1 == *(int *)(iVar1 + 0x424b4720)) {
        *(undefined4 *)(iVar1 + 0x424b4734) = param_3[1];
        *(undefined4 *)(iVar1 + 0x424b4730) = *param_3;
      }
      param_1 = param_1 + 1;
    } while (param_2 + 1 != param_1);
  }
  return;
}


