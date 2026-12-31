SEED 41b6c670 function=FUN_41b6c670 size=132

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_41b6c670(void)

{
  int unaff_FS_OFFSET;
  
  if (*(int *)(*(int *)(*(int *)(unaff_FS_OFFSET + 0x2c) + _DAT_42518540 * 4) + 8) < _DAT_42515ce0)
  {
    func_0x41da7c6a(&DAT_42515ce0);
    if (_DAT_42515ce0 == -1) {
      _DAT_42515c80 = puRam2836c72b;
      func_0x41da7ce4(&DAT_42515ce0);
    }
  }
  if (_DAT_42515c80 == (undefined4 *)0x0) {
    return 0;
  }
  return *_DAT_42515c80;
}


