SEED 413a0e90 function=FUN_413a0e90 size=738

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_413a0e90(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int *unaff_FS_OFFSET;
  float10 fVar4;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&iStack_2c;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x4139d7a0;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  iVar2 = *_DAT_424afd68;
  piVar1 = &iStack_2c;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7a8) &&
     (func_0x41da7c6a(&DAT_424fd7a8), piVar1 = (int *)puStack_20, _DAT_424fd7a8 == -1)) {
    iStack_28 = in_ECX;
    iStack_24 = iVar2;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_1c[2] = 0;
    _DAT_424b0020 = func_0x41b89800(0xbc62981a,0xdd6c43f,0);
    func_0x41da7ce4(&DAT_424fd7a8);
    in_ECX = iStack_28;
    piVar1 = (int *)puStack_20;
  }
  puStack_20 = (undefined1 *)piVar1;
  aiStack_1c[2] = 0xffffffff;
  iVar2 = func_0x413130e0();
  if (iVar2 != 0) {
    iVar3 = func_0x41b68fe0();
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03b4) &&
       (func_0x41da7c6a(&DAT_424b03b4), _DAT_424b03b4 == -1)) {
      iStack_2c = iVar3;
      iStack_28 = in_ECX;
      iStack_24 = iVar2;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_1c[2] = 1;
      _DAT_424b0028 = func_0x41b89800(0xa6703ee9,0xe443550a,0);
      func_0x41da7ce4(&DAT_424b03b4);
      iVar3 = iStack_2c;
      in_ECX = iStack_28;
      iVar2 = iStack_24;
    }
    if ((*(short *)(_DAT_424b0028 + iVar2) != 0x31) &&
       (aiStack_1c[2] = 0xffffffff, *(int *)(iVar3 + 200) != 9)) {
      fVar4 = (float10)func_0x41b70900();
      *(float *)(in_ECX + 0xec) = (float)fVar4;
      func_0x41b68d70();
    }
    aiStack_1c[2] = 0xffffffff;
    fVar4 = (float10)func_0x41b71c00();
    *(float *)(in_ECX + 0xe4) = (float)fVar4;
    fVar4 = (float10)func_0x41b70900();
    *(float *)(in_ECX + 0xe8) = (float)fVar4;
    fVar4 = (float10)func_0x4139cbe0(iVar2,iVar3,1);
    *(float *)(in_ECX + 0xf0) = (float)fVar4;
  }
  *unaff_FS_OFFSET = aiStack_1c[0];
  return;
}


