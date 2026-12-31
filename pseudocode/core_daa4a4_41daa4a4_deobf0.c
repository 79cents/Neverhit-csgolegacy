SEED 41daa4a4 function=FUN_41daa4a4 size=30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_41daa4a4(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x2c);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
    (*_DAT_421b8f24)(param_1 + 8);
  }
  return 0;
}


