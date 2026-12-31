SEED 413602b0 function=FUN_413602b0 size=500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_413602b0(undefined4 param_1,undefined4 param_2)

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
  uint uStack_18;
  undefined1 auStack_14 [4];
  
  uStack_18 = _DAT_42262700 ^ (uint)(auStack_14 + 0x10);
  if (*(int *)(*(int *)(*(int *)(unaff_FS_OFFSET + 0x2c) + _DAT_42518540 * 4) + 8) < _DAT_425009c4)
  {
    func_0x41da7c6a(&DAT_425009c4);
    if (_DAT_425009c4 == -1) {
      uStack_40 = 0x646e6152;
      uStack_3c = 0x6e496d6f;
      uStack_38 = 0x74;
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
      _DAT_425009ac = (code *)(*_DAT_421b8e14)(uVar1,&uStack_44);
      func_0x41da7ce4(&DAT_425009c4);
    }
  }
  uVar1 = (*_DAT_425009ac)(param_1,param_2);
  func_0x41da7c5c();
  return uVar1;
}


