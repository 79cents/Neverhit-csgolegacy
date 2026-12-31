SEED 41b6cf80 function=FUN_41b6cf80 size=329

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_41b6cf80(void)

{
  int *unaff_FS_OFFSET;
  bool bVar1;
  int iStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&iStack_24;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x41b73b60;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  if ((_DAT_4223fe60 == (int *)0x0) || (iStack_24 = *_DAT_4223fe60, iStack_24 == 0)) {
    bVar1 = false;
  }
  else {
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42502b50) {
      func_0x41da7c6a(&DAT_42502b50);
      if (_DAT_42502b50 == -1) {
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
        _DAT_42502b6c = func_0x41b89800(0x89b4ae59,0x58fcc2a4,0);
        func_0x41da7ce4(&DAT_42502b50);
      }
    }
    bVar1 = *(char *)(_DAT_42502b6c + iStack_24) != '\0';
  }
  *unaff_FS_OFFSET = aiStack_1c[0];
  return bVar1;
}


