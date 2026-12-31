SEED 41b70940 function=FUN_41b70940 size=183

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_41b70940(void)

{
  uint in_ECX;
  int iVar1;
  int *unaff_FS_OFFSET;
  uint uStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&uStack_24;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x41b70580;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42515d58) {
    func_0x41da7c6a(&DAT_42515d58);
    if (_DAT_42515d58 == -1) {
      aiStack_1c[2] = 0;
      uStack_24 = in_ECX;
      func_0x412ab8a0();
      _DAT_42515cc4 = func_0x41b89800(0x66a47c54,0x7af03fa4,0);
      func_0x41da7ce4(&DAT_42515d58);
      in_ECX = uStack_24;
    }
  }
  iVar1 = (in_ECX | 1) + _DAT_42515cc4;
  *unaff_FS_OFFSET = aiStack_1c[0];
  return iVar1;
}


