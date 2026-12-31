SEED 41b68fe0 function=FUN_41b68fe0 size=457

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41b68fe0(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  int *unaff_FS_OFFSET;
  int iStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&iStack_2c;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x41b72900;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  uStack_24 = 0x2d39388c;
  piVar3 = (int *)0x2d39388c;
  piVar1 = &iStack_2c;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03b4) {
    func_0x41da7c6a(&DAT_424b03b4);
    piVar1 = (int *)puStack_20;
    if (_DAT_424b03b4 == -1) {
      piStack_28 = (int *)0x2d39388c;
      iStack_2c = in_ECX;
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
      iVar2 = func_0x41b89800(0xa6703ee9,0xe443550a,0);
      if (iVar2 - 0x12001U < 0xfffedeff) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      _DAT_424b0028 = iVar2;
      func_0x41da7ce4(&DAT_424b03b4);
      in_ECX = iStack_2c;
      piVar3 = piStack_28;
      piVar1 = (int *)puStack_20;
    }
  }
  puStack_20 = (undefined1 *)piVar1;
  aiStack_1c[2] = 0xffffffff;
  (**(code **)(*piVar3 + 8))((int)*(short *)(_DAT_424b0028 + in_ECX));
  *unaff_FS_OFFSET = aiStack_1c[0];
  return;
}


