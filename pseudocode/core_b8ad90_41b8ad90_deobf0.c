SEED 41b8ad90 function=FUN_41b8ad90 size=24

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_41b8ad90(void)

{
  int iVar1;
  
  if (_DAT_42508430 == (int *)0x0) {
    return false;
  }
  iVar1 = (**(code **)(*_DAT_42508430 + 0x34))();
  return iVar1 != 0;
}


