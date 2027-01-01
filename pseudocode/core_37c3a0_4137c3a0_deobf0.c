SEED 4137c3a0 function=FUN_4137c3a0 size=176

void FUN_4137c3a0(uint param_1,undefined4 *param_2,int *param_3)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined4 *puVar4;
  
  if (param_1 != 0) {
    if (0xccccccc < param_1) {
      func_0x412a3500();
LAB_4137c44a:
      func_0x412a24c0();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if (param_1 < 0xcd) {
      puVar4 = (undefined4 *)func_0x41da7b7c(param_1 * 0x14);
    }
    else {
      if (0xccccccb < param_1) goto LAB_4137c44a;
      iVar3 = func_0x41da7b7c(param_1 * 0x14 + 0x23);
      puVar4 = (undefined4 *)(iVar3 + 0x23U & 0xffffffe0);
      puVar4[-1] = iVar3;
    }
    *in_ECX = puVar4;
    in_ECX[1] = puVar4;
    in_ECX[2] = puVar4 + param_1 * 5;
    puVar1 = (undefined4 *)*param_3;
    for (param_2 = (undefined4 *)*param_2; param_2 != puVar1; param_2 = param_2 + 5) {
      *puVar4 = *param_2;
      func_0x41383bf0(param_2 + 1);
      puVar4 = puVar4 + 5;
    }
    in_ECX[1] = puVar4;
  }
  return;
}


