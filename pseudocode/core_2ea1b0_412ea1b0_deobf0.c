SEED 412ea1b0 function=FUN_412ea1b0 size=484

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_412ea1b0(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_FS_OFFSET;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_14;
  undefined1 auStack_10 [4];
  
  uStack_14 = _DAT_42262700 ^ (uint)(auStack_10 + 0xc);
  if (*(int *)(*(int *)(*(int *)(unaff_FS_OFFSET + 0x2c) + _DAT_42518540 * 4) + 8) < _DAT_424b03ac)
  {
    func_0x41da7c6a(&DAT_424b03ac);
    if (_DAT_424b03ac == -1) {
      uStack_40 = 0x646e6152;
      uStack_3c = 0x65536d6f;
      uStack_38 = 0x6465;
      uStack_34 = 0;
      uStack_2c = 0x4d7e7212;
      uStack_30 = 0x3706269f;
      uStack_24 = 0xe45072db;
      uStack_28 = 0x268f85c8;
      uStack_50 = 0x64747376;
      uStack_4c = 0x2e62696c;
      uStack_48 = 0x6c6c64;
      uStack_44 = 0;
      uVar1 = (*_DAT_421b8dfc)(&uStack_50);
      _DAT_424fd7b4 = (code *)(*_DAT_421b8e14)(uVar1,&uStack_44);
      func_0x41da7ce4(&DAT_424b03ac);
    }
  }
  (*_DAT_424fd7b4)(param_1);
  func_0x41da7c5c();
  return;
}


