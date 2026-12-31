SEED 41b6ce80 function=FUN_41b6ce80 size=165

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_41b6ce80(undefined4 param_1)

{
  int unaff_FS_OFFSET;
  float in_XMM0_Da;
  
  if (*(int *)(*(int *)(*(int *)(unaff_FS_OFFSET + 0x2c) + _DAT_42518540 * 4) + 8) < _DAT_42515cdc)
  {
    func_0x41da7c6a(&DAT_42515cdc);
    if (_DAT_42515cdc == -1) {
      _DAT_42515d74 = (code *)(iRam28572209 + 0x2857220d);
      func_0x41da7ce4(&DAT_42515cdc);
    }
  }
  (*_DAT_42515d74)(param_1,0);
  return (float10)in_XMM0_Da;
}


