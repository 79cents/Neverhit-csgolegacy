SEED 41b756d0 function=FUN_41b756d0 size=338

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_41b756d0(void)

{
  int iVar1;
  int in_ECX;
  int *unaff_FS_OFFSET;
  bool bVar2;
  int iStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&iStack_24;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x41b6cdd0;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  iVar1 = func_0x41b68fe0();
  bVar2 = true;
  if (5 < *(int *)(iVar1 + 200) - 1U) {
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03b4) {
      func_0x41da7c6a(&DAT_424b03b4);
      if (_DAT_424b03b4 == -1) {
        iStack_24 = in_ECX;
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          func_0x41da7c6a(&DAT_424b1c50);
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
          }
        }
        aiStack_1c[2] = 0;
        _DAT_424b0028 = func_0x41b89800(0xa6703ee9,0xe443550a,0);
        func_0x41da7ce4(&DAT_424b03b4);
        in_ECX = iStack_24;
      }
    }
    bVar2 = *(short *)(_DAT_424b0028 + in_ECX) == 0x1f;
  }
  *unaff_FS_OFFSET = aiStack_1c[0];
  return bVar2;
}


