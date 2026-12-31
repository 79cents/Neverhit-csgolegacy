SEED 413609a0 function=FUN_413609a0 size=770

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_413609a0(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *unaff_FS_OFFSET;
  bool bVar4;
  int iStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&iStack_24;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x413611a0;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  if (*(char *)(_DAT_424f639c + (0x17b45 - (uint)(*(char *)(_DAT_424f639c + 0x17b46) == '\0'))) !=
      '\0') {
    iVar3 = *_DAT_424afd68;
    piVar1 = &iStack_24;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408) &&
       (func_0x41da7c6a(&DAT_424b0408), piVar1 = (int *)puStack_20, _DAT_424b0408 == -1)) {
      iStack_24 = iVar3;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_1c[2] = 0;
      _DAT_424f6398 = func_0x41b89800(0x801ee124,0x97b54024,0);
      func_0x41da7ce4(&DAT_424b0408);
      iVar3 = iStack_24;
      piVar1 = (int *)puStack_20;
    }
    puStack_20 = (undefined1 *)piVar1;
    if ((*(byte *)(_DAT_424f6398 + iVar3) & 1) != 0) {
      iVar3 = *_DAT_424afd68;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408) &&
         (func_0x41da7c6a(&DAT_424b0408), _DAT_424b0408 == -1)) {
        iStack_24 = iVar3;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        aiStack_1c[2] = 1;
        _DAT_424f6398 = func_0x41b89800(0x801ee124,0x97b54024,0);
        func_0x41da7ce4(&DAT_424b0408);
        iVar3 = iStack_24;
      }
      if ((*(byte *)(_DAT_424f6398 + iVar3) & 0x40) == 0) {
        aiStack_1c[2] = 0xffffffff;
        cVar2 = func_0x41b6abd0();
        bVar4 = false;
        if ((cVar2 != '\0') || (DAT_425009e8 != '\0')) goto LAB_41360af0;
        if ((_DAT_424f4b10 & 2) == 0) {
          bVar4 = (_DAT_424f4b10 & 4) == 0;
          goto LAB_41360af0;
        }
      }
    }
  }
  bVar4 = false;
LAB_41360af0:
  *unaff_FS_OFFSET = aiStack_1c[0];
  return bVar4;
}


