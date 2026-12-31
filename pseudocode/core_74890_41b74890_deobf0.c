SEED 41b74890 function=FUN_41b74890 size=138

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41b74890(undefined4 param_1)

{
  int unaff_FS_OFFSET;
  
  if (*(int *)(*(int *)(*(int *)(unaff_FS_OFFSET + 0x2c) + _DAT_42518540 * 4) + 8) < _DAT_42515c7c)
  {
    func_0x41da7c6a(&DAT_42515c7c);
    if (_DAT_42515c7c == -1) {
      _DAT_42515d00 = (code *)0x28301ba0;
      func_0x41da7ce4(&DAT_42515c7c);
    }
  }
  (*_DAT_42515d00)(param_1);
  return;
}


