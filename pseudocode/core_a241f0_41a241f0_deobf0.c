SEED 41a241f0 function=FUN_41a241f0 size=209

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_41a241f0(void)

{
  undefined4 uVar1;
  int *unaff_FS_OFFSET;
  undefined1 auStack_38 [24];
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = auStack_38;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x41a71100;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42513880) {
    func_0x41da7c6a(&DAT_42513880);
    if (_DAT_42513880 == -1) {
      aiStack_1c[2] = 0;
      func_0x4131bff0(0x4217b3b5);
      aiStack_1c[2] = 1;
      uVar1 = func_0x419f5040();
      uVar1 = func_0x412d42f0(uVar1);
      func_0x4130ec50(uVar1);
      func_0x412ce5f0();
      func_0x41da7e9b(0x419e4250);
      func_0x41da7ce4(&DAT_42513880);
    }
  }
  *unaff_FS_OFFSET = aiStack_1c[0];
  return 0x425114d4;
}


