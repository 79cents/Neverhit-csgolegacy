SEED 412a53c0 function=FUN_412a53c0 size=535

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

unkbyte10 FUN_412a53c0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int unaff_FS_OFFSET;
  unkbyte10 Var2;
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
  uint uStack_20;
  undefined1 auStack_1c [20];
  
  uStack_20 = _DAT_42262700 ^ (uint)(auStack_1c + 0x18);
  if (*(int *)(*(int *)(*(int *)(unaff_FS_OFFSET + 0x2c) + _DAT_42518540 * 4) + 8) < _DAT_424b34bc)
  {
    func_0x41da7c6a(&DAT_424b34bc);
    if (_DAT_424b34bc == -1) {
      uStack_40 = 0x646e6152;
      uStack_3c = 0x6c466d6f;
      uStack_38 = 0x74616f;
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
      _DAT_424b03c4 = (code *)(*_DAT_421b8e14)(uVar1,&uStack_44);
      func_0x41da7ce4(&DAT_424b34bc);
    }
  }
  Var2 = (*_DAT_424b03c4)(param_1,param_2);
  func_0x41da7c5c();
  return Var2;
}


