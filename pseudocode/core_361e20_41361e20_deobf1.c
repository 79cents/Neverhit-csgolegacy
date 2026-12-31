SEED 41361e20 function=FUN_41361e20 size=2454

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41361e20(int param_1)

{
  float *pfVar1;
  short sVar2;
  int iVar3;
  float in_ECX;
  int *unaff_FS_OFFSET;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  float afStack_78 [5];
  float fStack_64;
  float fStack_60;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)afStack_78;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x41360d60;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  fStack_24 = *(float *)(param_1 + 200);
  fStack_38 = *(float *)(param_1 + 0xcc);
  fStack_34 = *(float *)(param_1 + 0xd0);
  fVar9 = *_DAT_424afd68;
  fStack_30 = 0.0;
  fStack_2c = 0.0;
  fVar14 = *(float *)(_DAT_4223ca04 + 0x20);
  pfVar1 = afStack_78;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424f6640) {
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    fStack_48 = *(float *)(_DAT_4223ca04 + 0x20);
    func_0x41da7c6a();
    fVar14 = fStack_48;
    pfVar1 = (float *)puStack_20;
    if (_DAT_424f6640 == -1) {
      afStack_78[0] = fVar9;
      fStack_28 = in_ECX;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      aiStack_1c[2] = 0;
      uVar16 = 0xd2aa0d86;
      uVar15 = 0x801ee124;
      _DAT_424b0010 = func_0x41b89800();
      func_0x41da7ce4(&DAT_424f6640,uVar15,uVar16);
      fVar9 = afStack_78[0];
      in_ECX = fStack_28;
      fVar14 = fStack_48;
      pfVar1 = (float *)puStack_20;
    }
  }
  puStack_20 = (undefined1 *)pfVar1;
  fVar14 = fVar14 * _DAT_4206da34;
  uVar16 = *(undefined8 *)(_DAT_424b0010 + 4 + (int)fVar9);
  fVar10 = (float)uVar16;
  fVar11 = (float)((ulonglong)uVar16 >> 0x20);
  fVar12 = 0.0;
  fVar13 = 0.0;
  fVar6 = fVar10 - fStack_38;
  fVar7 = fVar11 - fStack_34;
  fVar9 = *(float *)(_DAT_424b0010 + (int)fVar9);
  fVar5 = fVar9 - fStack_24;
  fVar8 = SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5);
  if (fVar8 <= fVar14) {
    if (fVar8 < (float)(_DAT_4205a560 ^ (uint)fVar14)) {
      fVar9 = _DAT_4205a554 / (fVar8 + _DAT_4205a5cc);
      fVar8 = fVar9 * fVar14;
      fVar9 = fStack_24 - fVar5 * fVar14 * fVar9;
      fVar10 = fStack_38 - fVar8 * fVar6;
      fVar11 = fStack_34 - fVar8 * fVar7;
      fVar12 = fStack_30 - fVar8 * (0.0 - fStack_30);
      fVar13 = fStack_2c - fVar8 * (0.0 - fStack_2c);
    }
  }
  else {
    fVar9 = _DAT_4205a554 / (fVar8 + _DAT_4205a5cc);
    fVar8 = fVar9 * fVar14;
    fVar9 = fVar5 * fVar14 * fVar9 + fStack_24;
    fVar10 = fVar8 * fVar6 + fStack_38;
    fVar11 = fVar8 * fVar7 + fStack_34;
    fVar12 = fVar8 * (0.0 - fStack_30) + fStack_30;
    fVar13 = fVar8 * (0.0 - fStack_2c) + fStack_2c;
  }
  fVar14 = *_DAT_424afd68;
  fStack_38 = fVar10;
  fStack_34 = fVar11;
  fStack_30 = fVar12;
  fStack_2c = fVar13;
  fStack_24 = fVar9;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7a8) &&
     (func_0x41da7c6a(), _DAT_424fd7a8 == -1)) {
    fStack_48 = fVar14;
    fStack_28 = in_ECX;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b();
      func_0x41da7ce4();
    }
    aiStack_1c[2] = 1;
    uVar16 = 0xdd6c43f;
    uVar15 = 0xbc62981a;
    _DAT_424b0020 = func_0x41b89800();
    func_0x41da7ce4(&DAT_424fd7a8,uVar15,uVar16);
    in_ECX = fStack_28;
  }
  aiStack_1c[2] = 0xffffffff;
  iVar3 = func_0x413130e0();
  if (iVar3 == 0) {
    fStack_48 = _DAT_4206da38;
  }
  else {
    fVar4 = (float10)func_0x41366790();
    afStack_78[4] = (float)fVar4;
    fStack_48 = afStack_78[4];
    if (afStack_78[4] <= _DAT_4205aa00) {
      fStack_48 = _DAT_4205aa00;
    }
  }
  fVar9 = *_DAT_424afd68;
  fVar14 = *(float *)(_DAT_4223ca04 + 0x20);
  fVar5 = *(float *)(param_1 + 0xa4);
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424f4ab4) {
    afStack_78[1] = 0.0;
    afStack_78[2] = 0.0;
    afStack_78[3] = 0.0;
    afStack_78[0] = *(float *)(_DAT_4223ca04 + 0x20);
    fStack_4c = *(float *)(param_1 + 0xa4);
    func_0x41da7c6a();
    fVar14 = afStack_78[0];
    fVar5 = fStack_4c;
    if (_DAT_424f4ab4 == -1) {
      fStack_54 = fVar9;
      fStack_28 = in_ECX;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      aiStack_1c[2] = 2;
      uVar16 = 0xf8643e5e;
      uVar15 = 0x801ee124;
      _DAT_424f63d8 = func_0x41b89800();
      func_0x41da7ce4(&DAT_424f4ab4,uVar15,uVar16);
      fVar9 = fStack_54;
      in_ECX = fStack_28;
      fVar14 = afStack_78[0];
      fVar5 = fStack_4c;
    }
  }
  fStack_28 = SQRT(fStack_34 * fStack_34 + fStack_24 * fStack_24 + fStack_38 * fStack_38);
  if (_DAT_4206da38 <= fStack_28) {
    fStack_28 = _DAT_4206da38;
  }
  fVar6 = fStack_28 / (_DAT_4206ce04 * fStack_48);
  fVar14 = fVar14 * _DAT_4205af20;
  fVar7 = *(float *)(param_1 + 0xa8) + *(float *)(_DAT_424f63d8 + (int)fVar9);
  fVar9 = 0.0;
  if (0.0 <= fVar7) {
    fVar9 = fVar7;
  }
  if (_DAT_4205a554 <= fVar9) {
    fVar9 = _DAT_4205a554;
  }
  if (fVar9 - fVar5 <= fVar14) {
    if (fVar9 - fVar5 < (float)(_DAT_4205a560 ^ (uint)fVar14)) {
      fVar9 = fVar5 - fVar14;
    }
  }
  else {
    fVar9 = fVar14 + fVar5;
  }
  if (fVar9 <= 0.0) {
    fVar9 = 0.0;
  }
  if (_DAT_4205a554 <= fVar9) {
    fVar9 = _DAT_4205a554;
  }
  if (fVar6 <= 0.0) {
    fVar6 = 0.0;
  }
  if (_DAT_4205a554 <= fVar6) {
    fVar6 = _DAT_4205a554;
  }
  fVar6 = (*(float *)(param_1 + 0x11c) * _DAT_4206da3c + _DAT_4206da40) * fVar6;
  fVar14 = _DAT_4205a554 + fVar6;
  if (0.0 < fVar9) {
    fVar5 = fStack_28 / (fStack_48 * _DAT_4206ce10);
    if (fVar5 <= 0.0) {
      fVar5 = 0.0;
    }
    if (_DAT_4205a554 <= fVar5) {
      fVar5 = _DAT_4205a554;
    }
    fVar14 = fVar14 + (_DAT_4205a530 - fVar6) * fVar9 * fVar5;
  }
  *(float *)((int)in_ECX + 0x14) = *(float *)(param_1 + 0x338) * fVar14;
  *(float *)((int)in_ECX + 0x18) = fVar14 * *(float *)(param_1 + 0x334);
  *(float *)((int)in_ECX + 0x1c) = fStack_28;
  fVar9 = *(float *)(_DAT_4223ca04 + 0x10) - *(float *)((int)in_ECX + 0x24);
  fStack_48 = *(float *)(_DAT_4223ca04 + 0x20);
  if (fVar9 <= _DAT_4205a554 && *(float *)(_DAT_4223ca04 + 0x20) <= fVar9) {
    fStack_48 = fVar9;
  }
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  aiStack_1c[2] = 0xffffffff;
  fStack_24 = _DAT_424b00d8;
  fVar4 = (float10)func_0x41573c40(_DAT_424b00d8,*(undefined4 *)((int)in_ECX + 0x20));
  fStack_64 = (float)fVar4;
  if (fStack_64 <= *(float *)((int)in_ECX + 0x14)) {
    if (fStack_64 < *(float *)((int)in_ECX + 0x18)) {
      fStack_50 = (float)((uint)*(float *)((int)in_ECX + 0x18) & _DAT_4205a540) + fStack_24;
      goto LAB_41362290;
    }
    fStack_50 = *(float *)((int)in_ECX + 0x20);
  }
  else {
    fStack_50 = fStack_24 - (float)((uint)*(float *)((int)in_ECX + 0x14) & _DAT_4205a540);
LAB_41362290:
    *(float *)((int)in_ECX + 0x20) = fStack_50;
  }
  fStack_34 = 0.0;
  fStack_30 = 0.0;
  fStack_2c = 0.0;
  fStack_38 = fStack_50;
  sVar2 = func_0x42026d1b();
  if (sVar2 != 2) {
    fStack_50 = fStack_38;
    sVar2 = func_0x42026d1b();
    fVar9 = fStack_38;
    if (sVar2 != 1) goto LAB_413622d6;
  }
  fVar9 = 0.0;
LAB_413622d6:
  fVar4 = (float10)func_0x42031040((double)fVar9,_DAT_4206cdc8);
  fStack_60 = (float)fVar4;
  fVar9 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_60) & (uint)fStack_60 |
                 (uint)(_DAT_4206cdd0 + fStack_60) & -(uint)(_DAT_4206cdd4 < fStack_60));
  fVar9 = (float)(~-(uint)(fVar9 < _DAT_4206cddc) & (uint)fVar9 |
                 (uint)(_DAT_4206cdd8 + fVar9) & -(uint)(fVar9 < _DAT_4206cddc));
  *(float *)((int)in_ECX + 0x20) = fVar9;
  if (fStack_28 <= _DAT_4206cdbc) {
    fVar14 = *_DAT_424afd68;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdd8c) {
      fStack_34 = 0.0;
      fStack_30 = 0.0;
      fStack_2c = 0.0;
      fStack_38 = fVar9;
      func_0x41da7c6a();
      if (_DAT_424fdd8c == -1) {
        fStack_28 = in_ECX;
        fStack_24 = fVar14;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b();
          func_0x41da7ce4();
        }
        aiStack_1c[2] = 3;
        uVar16 = 0x48556712;
        uVar15 = 0x72822e7f;
        _DAT_424fdd74 = func_0x41b89800();
        func_0x41da7ce4(&DAT_424fdd8c,uVar15,uVar16);
        in_ECX = fStack_28;
      }
    }
    aiStack_1c[2] = 0xffffffff;
    fVar4 = (float10)func_0x41575490();
  }
  else {
    fVar4 = (float10)func_0x41575490();
  }
  *(float *)((int)in_ECX + 0x20) = (float)fVar4;
  *(undefined4 *)((int)in_ECX + 0x24) = *(undefined4 *)(_DAT_4223ca04 + 0x10);
  *unaff_FS_OFFSET = aiStack_1c[0];
  return;
}


