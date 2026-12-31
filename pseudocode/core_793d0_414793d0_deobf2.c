SEED 414793d0 function=FUN_414793d0 size=868

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_414793d0(int param_1)

{
  float *pfVar1;
  undefined4 *in_ECX;
  int iVar2;
  int iVar3;
  int *unaff_FS_OFFSET;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  float afStack_34 [2];
  int iStack_2c;
  undefined4 *puStack_28;
  float fStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)afStack_34;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x414b4950;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  fStack_24 = (float)*_DAT_424afd68;
  iVar3 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
  pfVar1 = afStack_34;
  if (iVar3 < _DAT_424fd7ac) {
    puStack_28 = in_ECX;
    func_0x41da7c6a();
    iVar3 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    if (_DAT_424fd7ac == -1) {
      if ((iVar3 < _DAT_424b1c50) && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      aiStack_1c[2] = 0;
      uVar9 = 0xa07b2cb7;
      uVar8 = 0x66a47c54;
      _DAT_424f4b24 = func_0x41b89800();
      func_0x41da7ce4(&DAT_424fd7ac,uVar8,uVar9);
      iVar3 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    }
    in_ECX = puStack_28;
    pfVar1 = (float *)puStack_20;
  }
  puStack_20 = (undefined1 *)pfVar1;
  fVar6 = *(float *)(_DAT_424f4b24 + (int)fStack_24) - (float)in_ECX[2];
  fVar5 = *(float *)(_DAT_424f4b24 + 4 + (int)fStack_24) - (float)in_ECX[3];
  fVar7 = *(float *)(_DAT_424f4b24 + 8 + (int)fStack_24) - (float)in_ECX[4];
  fStack_24 = (float)*(int *)(_DAT_42505204 + 0xf0);
  fVar4 = (float10)func_0x42032780((double)*(float *)(_DAT_42505204 + 0x110),
                                   (double)(SQRT(fVar7 * fVar7 + fVar5 * fVar5 + fVar6 * fVar6) *
                                            _DAT_4206db50 + _DAT_42077fb0));
  iVar2 = _DAT_425051e0;
  afStack_34[0] = (float)fVar4;
  puStack_28 = in_ECX;
  fVar5 = fStack_24 * afStack_34[0];
  if ((iVar3 < _DAT_424b03b4) &&
     (fStack_24 = fStack_24 * afStack_34[0], func_0x41da7c6a(), fVar5 = fStack_24,
     _DAT_424b03b4 == -1)) {
    iStack_2c = iVar2;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b();
      func_0x41da7ce4();
    }
    aiStack_1c[2] = 1;
    uVar9 = 0xe443550a;
    uVar8 = 0xa6703ee9;
    _DAT_424b0028 = func_0x41b89800();
    func_0x41da7ce4(&DAT_424b03b4,uVar8,uVar9);
    iVar2 = iStack_2c;
    fVar5 = fStack_24;
  }
  if (*(short *)(_DAT_424b0028 + iVar2) == 0x1f) {
    *unaff_FS_OFFSET = aiStack_1c[0];
    fVar4 = (float10)fVar5;
  }
  else {
    aiStack_1c[2] = 0xffffffff;
    fVar4 = (float10)func_0x41370d00(*puStack_28,fVar5 * (float)puStack_28[param_1 + 8],
                                     *(undefined4 *)(_DAT_42505204 + 0xf8),param_1);
    *unaff_FS_OFFSET = aiStack_1c[0];
  }
  return fVar4;
}


