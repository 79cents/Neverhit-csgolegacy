SEED 4148c720 function=FUN_4148c720 size=438

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_4148c720(int param_1)

{
  undefined1 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  int *unaff_FS_OFFSET;
  float10 fVar3;
  float fVar4;
  undefined1 auStack_30 [4];
  undefined4 *puStack_2c;
  int iStack_28;
  float fStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = auStack_30;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x414b4920;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  iVar2 = _DAT_425051e0;
  fVar4 = (float)*(int *)(_DAT_42505204 + 0xf0);
  puVar1 = auStack_30;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03b4) {
    fStack_24 = (float)*(int *)(_DAT_42505204 + 0xf0);
    func_0x41da7c6a(&DAT_424b03b4);
    fVar4 = fStack_24;
    puVar1 = puStack_20;
    if (_DAT_424b03b4 == -1) {
      iStack_28 = iVar2;
      puStack_2c = in_ECX;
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
      _DAT_424b0028 = func_0x41b89800(0xa6703ee9,0xe443550a,0);
      func_0x41da7ce4(&DAT_424b03b4);
      in_ECX = puStack_2c;
      iVar2 = iStack_28;
      fVar4 = fStack_24;
      puVar1 = puStack_20;
    }
  }
  puStack_20 = puVar1;
  if (*(short *)(_DAT_424b0028 + iVar2) == 0x1f) {
    *unaff_FS_OFFSET = aiStack_1c[0];
    fVar3 = (float10)fVar4;
  }
  else {
    aiStack_1c[2] = 0xffffffff;
    fVar3 = (float10)func_0x41370d00(*in_ECX,fVar4 * (float)in_ECX[param_1 + 8],
                                     *(undefined4 *)(_DAT_42505204 + 0xf8),param_1);
    *unaff_FS_OFFSET = aiStack_1c[0];
  }
  return fVar3;
}


