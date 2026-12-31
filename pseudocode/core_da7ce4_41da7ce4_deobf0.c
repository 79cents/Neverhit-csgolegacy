SEED 41da7ce4 function=FUN_41da7ce4 size=81

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41da7ce4(int *param_1)

{
  int unaff_FS_OFFSET;
  
  (*_DAT_421b8cc0)(0x4251853c);
  _DAT_422626ec = _DAT_422626ec + 1;
  *param_1 = _DAT_422626ec;
  *(int *)(*(int *)(*(int *)(unaff_FS_OFFSET + 0x2c) + _DAT_42518540 * 4) + 8) = _DAT_422626ec;
  (*_DAT_421b8f24)(0x4251853c);
  (*_DAT_421b8fbc)(0x42518538);
  return;
}


