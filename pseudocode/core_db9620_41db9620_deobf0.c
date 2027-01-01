SEED 41db9620 function=FUN_41db9620 size=123

int FUN_41db9620(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)func_0x41dba520(param_1,param_2);
  if (piVar1[1] == 0xfffffffb) {
    iVar2 = *piVar1;
  }
  else {
    if (0xfffffff2 < (uint)piVar1[1]) {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = 0;
      }
      return 0;
    }
    if (*(uint *)(*(int *)(param_1 + 8) + 0xc) <= *(uint *)(*(int *)(param_1 + 8) + 8)) {
      func_0x41dac370();
    }
    piVar1 = (int *)func_0x41dba520(param_1,param_2);
    iVar2 = func_0x41e04920();
    *piVar1 = iVar2;
    piVar1[1] = -5;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(iVar2 + 0x10);
  }
  return iVar2 + 0x14;
}


