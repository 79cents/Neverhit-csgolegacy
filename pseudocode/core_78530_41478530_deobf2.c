SEED 41478530 function=FUN_41478530 size=2854

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_41478530(void)

{
  int iVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  int extraout_ECX;
  int *unaff_FS_OFFSET;
  undefined1 auStack_7ffffffe [2147483614];
  
  func_0x41da7e70();
  iVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)register0x00000010 + 0x18d0;
  cVar2 = func_0x41b8ad90();
  if (((cVar2 == '\0') && (iVar4 = func_0x41343b20(), iVar4 != 0)) &&
     (iVar4 = func_0x413341e0(), -2 < iVar4)) {
    func_0x4135f0e0();
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500674) &&
       (func_0x41da7c6a(), _DAT_42500674 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      _DAT_42500650 = func_0x41b89800();
      func_0x41da7ce4();
    }
    func_0x413f6db0();
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03a8) &&
       (func_0x41da7c6a(), _DAT_424b03a8 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      _DAT_424f4ae8 = func_0x41b89800();
      _DAT_424f4ae8 = _DAT_424f4ae8 + 8;
      func_0x41da7ce4();
    }
    if (_DAT_424f4ae8 == 0) {
      func_0x41bc0660();
    }
    func_0x413f77e0();
    func_0x413f45c0();
    func_0x4200c9a0();
    func_0x41b6d170();
    func_0x41343d00();
    iVar4 = -0xc;
    do {
      sVar3 = func_0x42026d1b();
      if (sVar3 != 2) {
        func_0x42026d1b();
      }
      func_0x42031040();
      func_0x413f45c0();
      func_0x4200c9a0();
      func_0x41b6d170();
      func_0x41343d00();
      iVar4 = iVar4 + 4;
    } while (iVar4 != 0);
    *(undefined1 *)(extraout_ECX + 0x138) = 1;
  }
  *unaff_FS_OFFSET = iVar1;
  return;
}


