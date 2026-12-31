SEED 413f6db0 function=FUN_413f6db0 size=33

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_413f6db0(void)

{
  int iVar1;
  
  if (_DAT_42501ca4 != (int *)0x0) {
    iVar1 = (**(code **)(*_DAT_42501ca4 + 0x34))();
    if (iVar1 != 0) {
      return false;
    }
  }
  return _DAT_42241c4c == 0;
}


