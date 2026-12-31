SEED 41348a60 function=FUN_41348a60 size=3760

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_41348a60(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  short sVar3;
  float *pfVar4;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *unaff_FS_OFFSET;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uStack_100;
  float fStack_f8;
  undefined4 uStack_f4;
  float fStack_e8;
  float fStack_e4;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  float fStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  float fStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  float fStack_a4;
  undefined8 uStack_a0;
  float fStack_98;
  undefined4 uStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float *pfStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  int iStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_4c;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined8 uStack_34;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = (undefined1 *)&uStack_100;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x4135f500;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  pfVar4 = (float *)(**(code **)(*(int *)*_DAT_424afd68 + 0x28))();
  iVar7 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
  fVar11 = *_DAT_424afd68;
  if (iVar7 < _DAT_424b03c0) {
    fStack_90 = *_DAT_424afd68;
    pfStack_80 = pfVar4;
    func_0x41da7c6a(&DAT_424b03c0);
    iVar7 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    if (_DAT_424b03c0 == -1) {
      if ((iVar7 < _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 0;
      _DAT_424b03d0 = func_0x41b89800(0x801ee124,0x42aa3499,0);
      func_0x41da7ce4();
      iVar7 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    }
    pfVar4 = pfStack_80;
    fVar11 = fStack_90;
  }
  fVar15 = *(float *)(_DAT_424b03d0 + 8 + (int)fVar11);
  fVar16 = *(float *)(_DAT_424b03d0 + (int)fVar11);
  fVar18 = ((float *)(_DAT_424b03d0 + (int)fVar11))[1];
  fVar19 = 0.0;
  fVar20 = 0.0;
  fVar11 = pfVar4[2];
  fVar10 = *pfVar4;
  fVar12 = pfVar4[1];
  fVar13 = 0.0;
  fVar14 = 0.0;
  if (iVar7 < _DAT_424fd7ac) {
    fStack_58 = 0.0;
    fStack_54 = 0.0;
    fStack_88 = 0.0;
    fStack_84 = 0.0;
    fStack_e8 = fVar15;
    fStack_e4 = pfVar4[2];
    fStack_90 = fVar16;
    fStack_8c = fVar18;
    fStack_60 = *pfVar4;
    fStack_5c = pfVar4[1];
    func_0x41da7c6a(&DAT_424fd7ac);
    iVar7 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    if (_DAT_424fd7ac == -1) {
      if ((iVar7 < _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 1;
      _DAT_424f4b24 = func_0x41b89800(0x66a47c54,0xa07b2cb7,0);
      func_0x41da7ce4();
      iVar7 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    }
    fVar16 = fStack_90;
    fVar18 = fStack_8c;
    fVar19 = fStack_88;
    fVar20 = fStack_84;
    fVar11 = fStack_e4;
    fVar15 = fStack_e8;
    fVar10 = fStack_60;
    fVar12 = fStack_5c;
    fVar13 = fStack_58;
    fVar14 = fStack_54;
  }
  iVar8 = _DAT_424f4b24;
  if ((iVar7 < _DAT_424fdda0) &&
     (fStack_e8 = fVar15, fStack_e4 = fVar11, fStack_90 = fVar16, fStack_8c = fVar18,
     fStack_88 = fVar19, fStack_84 = fVar20, fStack_60 = fVar10, fStack_5c = fVar12,
     fStack_58 = fVar13, fStack_54 = fVar14, func_0x41da7c6a(&DAT_424fdda0), fVar16 = fStack_90,
     fVar18 = fStack_8c, fVar19 = fStack_88, fVar20 = fStack_84, fVar10 = fStack_60,
     fVar12 = fStack_5c, fVar13 = fStack_58, fVar14 = fStack_54, fVar11 = fStack_e4,
     fVar15 = fStack_e8, _DAT_424fdda0 == -1)) {
    iStack_64 = iVar8;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_20[2] = 2;
    _DAT_425006e8 = func_0x41b89800(0x66a47c54,0x9e175fdd,0);
    func_0x41da7ce4();
    iVar8 = iStack_64;
    fVar16 = fStack_90;
    fVar18 = fStack_8c;
    fVar19 = fStack_88;
    fVar20 = fStack_84;
    fVar10 = fStack_60;
    fVar12 = fStack_5c;
    fVar13 = fStack_58;
    fVar14 = fStack_54;
    fVar11 = fStack_e4;
    fVar15 = fStack_e8;
  }
  if (_DAT_425006e8 == 0) {
    fStack_98 = 1.0141871e-38;
    uStack_94 = 0;
    uStack_a0 = 0x73696c6c6f435f6d;
    fStack_b8 = 7.398478e+31;
    uStack_b4 = 0x79;
    uStack_c0 = 0x45657361425f5444;
    uStack_d8 = 0x6e6f69;
    uStack_d4 = 0;
    uStack_e0 = 0x73696c6c6f435f6d;
    uStack_100 = 0x7380ec7b552fd411;
    uStack_f4 = 0xbe4df872;
    fStack_f8 = 5.3028782e-17;
    uStack_b0 = ZEXT48(&uStack_100);
    fStack_c8 = 2.0617684e-19;
    uStack_c4 = 0xa30;
    uStack_d0 = 0x7325207325207325;
    aiStack_20[2] = 0xffffffff;
    fStack_e8 = fVar15;
    fStack_e4 = fVar11;
    fStack_90 = fVar16;
    fStack_8c = fVar18;
    fStack_88 = fVar19;
    fStack_84 = fVar20;
    fStack_60 = fVar10;
    fStack_5c = fVar12;
    fStack_58 = fVar13;
    fStack_54 = fVar14;
    func_0x41bc0660();
    fVar16 = fStack_90;
    fVar18 = fStack_8c;
    fVar19 = fStack_88;
    fVar20 = fStack_84;
    fVar10 = fStack_60;
    fVar12 = fStack_5c;
    fVar13 = fStack_58;
    fVar14 = fStack_54;
    fVar11 = fStack_e4;
    fVar15 = fStack_e8;
  }
  pfStack_80 = (float *)_DAT_425006e8;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdda0) &&
     (fStack_e8 = fVar15, fStack_e4 = fVar11, fStack_90 = fVar16, fStack_8c = fVar18,
     fStack_88 = fVar19, fStack_84 = fVar20, fStack_60 = fVar10, fStack_5c = fVar12,
     fStack_58 = fVar13, fStack_54 = fVar14, func_0x41da7c6a(&DAT_424fdda0), fVar16 = fStack_90,
     fVar18 = fStack_8c, fVar19 = fStack_88, fVar20 = fStack_84, fVar10 = fStack_60,
     fVar12 = fStack_5c, fVar13 = fStack_58, fVar14 = fStack_54, fVar11 = fStack_e4,
     fVar15 = fStack_e8, _DAT_424fdda0 == -1)) {
    iStack_64 = iVar8;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_20[2] = 3;
    iVar7 = func_0x41b89800(0x66a47c54,0x9e175fdd,0);
    if (iVar7 - 0x12001U < 0xfffedeff) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    _DAT_425006e8 = iVar7;
    func_0x41da7ce4();
    iVar8 = iStack_64;
    fVar16 = fStack_90;
    fVar18 = fStack_8c;
    fVar19 = fStack_88;
    fVar20 = fStack_84;
    fVar10 = fStack_60;
    fVar12 = fStack_5c;
    fVar13 = fStack_58;
    fVar14 = fStack_54;
    fVar11 = fStack_e4;
    fVar15 = fStack_e8;
  }
  aiStack_20[2] = 0xffffffff;
  fVar17 = fVar16 + fVar10;
  fStack_7c = fVar18 + fVar12;
  fStack_78 = fVar19 + fVar13;
  fStack_74 = fVar20 + fVar14;
  if (_DAT_425006e8 == 0) {
    fStack_98 = 1.0141871e-38;
    uStack_94 = 0;
    uStack_a0 = 0x73696c6c6f435f6d;
    fStack_b8 = 7.398478e+31;
    uStack_b4 = 0x79;
    uStack_c0 = 0x45657361425f5444;
    uStack_d8 = 0x6e6f69;
    uStack_d4 = 0;
    uStack_e0 = 0x73696c6c6f435f6d;
    uStack_100 = 0x7380ec7b552fd411;
    uStack_f4 = 0xbe4df872;
    fStack_f8 = 5.3028782e-17;
    uStack_b0 = ZEXT48(&uStack_100);
    fStack_c8 = 2.0617684e-19;
    uStack_c4 = 0xa30;
    uStack_d0 = 0x7325207325207325;
    fStack_e8 = fVar15;
    fStack_e4 = fVar11;
    fStack_90 = fVar16 + fVar10;
    fStack_8c = fVar18 + fVar12;
    fStack_88 = fVar19 + fVar13;
    fStack_84 = fVar20 + fVar14;
    func_0x41bc0660();
    fVar17 = fStack_90;
    fStack_7c = fStack_8c;
    fStack_78 = fStack_88;
    fStack_74 = fStack_84;
    fVar11 = fStack_e4;
    fVar15 = fStack_e8;
  }
  fVar11 = ((*(float *)(_DAT_425006e8 + 0x1c + param_1) +
            *(float *)(param_1 + 0x10 + (int)pfStack_80)) * _DAT_4205a518 - (fVar11 + fVar15)) +
           *(float *)(param_1 + 8 + iVar8);
  uVar1 = *(undefined8 *)(param_1 + 8 + (int)pfStack_80);
  uVar2 = *(undefined8 *)(_DAT_425006e8 + 0x14 + param_1);
  pfStack_80 = (float *)(((float)*(undefined8 *)(param_1 + iVar8) +
                         ((float)uVar2 + (float)uVar1) * _DAT_4205a520) - fVar17);
  fStack_7c = ((float)((ulonglong)*(undefined8 *)(param_1 + iVar8) >> 0x20) +
              ((float)((ulonglong)uVar2 >> 0x20) + (float)((ulonglong)uVar1 >> 0x20)) * fRam4205a524
              ) - fStack_7c;
  fStack_78 = (fRam4205a528 * 0.0 + 0.0) - fStack_78;
  fStack_74 = (fRam4205a52c * 0.0 + 0.0) - fStack_74;
  fStack_f8 = _DAT_4205a554 /
              (SQRT(fStack_7c * fStack_7c + (float)pfStack_80 * (float)pfStack_80 + fVar11 * fVar11)
              + _DAT_4205a5cc);
  uStack_100 = CONCAT44(fStack_f8 * fStack_7c,fStack_f8 * (float)pfStack_80);
  fStack_f8 = fStack_f8 * fVar11;
  uStack_a0 = 0;
  fStack_98 = 0.0;
  func_0x41575170();
  func_0x41573730();
  uStack_c0 = 0;
  fStack_b8 = 0.0;
  uStack_e0 = CONCAT44(uStack_e0._4_4_,&iRam5325d3e8);
  (**(code **)(iRam5325d3e8 + 0x48))(&uStack_c0);
  fStack_c8 = fStack_b8 - fStack_98;
  uStack_d0 = CONCAT44((float)((ulonglong)uStack_c0 >> 0x20) - (float)((ulonglong)uStack_a0 >> 0x20)
                       ,(float)uStack_c0 - (float)uStack_a0);
  puVar5 = (undefined8 *)func_0x41573730();
  uStack_e0 = *puVar5;
  uStack_d8 = *(undefined4 *)(puVar5 + 1);
  uStack_d0 = 0;
  fStack_c8 = 0.0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_34 = 0;
  uStack_2c = 0;
  func_0x41574070(&uStack_e0,&uStack_d0,&uStack_b0,&uStack_34);
  fVar9 = (float10)func_0x4202f7d0((double)(fStack_7c + uStack_b0._4_4_ * _DAT_4205afc0),
                                   (double)(_DAT_4205afc0 * (float)uStack_b0 + (float)pfStack_80));
  fStack_38 = (float)fVar9;
  fStack_a4 = fStack_38 * _DAT_4206cee0;
  pfStack_80 = (float *)fStack_a4;
  sVar3 = func_0x42026d1b();
  if (sVar3 == 2) {
LAB_413492d6:
    pfVar4 = (float *)0x0;
  }
  else {
    fStack_a4 = (float)pfStack_80;
    sVar3 = func_0x42026d1b();
    pfVar4 = pfStack_80;
    if (sVar3 == 1) goto LAB_413492d6;
  }
  fVar9 = (float10)func_0x42031040((double)(float)pfVar4,_DAT_4206cdc8);
  fStack_40 = (float)fVar9;
  fVar11 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_40) & (uint)fStack_40 |
                  (uint)(_DAT_4206cdd0 + fStack_40) & -(uint)(_DAT_4206cdd4 < fStack_40));
  fVar9 = (float10)func_0x41573c40(uStack_a0._4_4_,
                                   ~-(uint)(fVar11 < _DAT_4206cddc) & (uint)fVar11 |
                                   (uint)(_DAT_4206cdd8 + fVar11) & -(uint)(fVar11 < _DAT_4206cddc))
  ;
  fStack_3c = (float)fVar9;
  if ((float)((uint)uStack_e0._4_4_ & _DAT_4205a540) <= (float)((uint)fStack_3c & _DAT_4205a540)) {
    uVar6 = func_0x41b8ad90();
    iVar7 = (uVar6 & 0xff) * 3;
    goto LAB_413494fc;
  }
  fStack_a4 = _DAT_4206cf60;
  if (0.0 < uStack_e0._4_4_) {
    fStack_a4 = _DAT_4206cf04;
  }
  fStack_a4 = uStack_a0._4_4_ + fStack_a4;
  pfStack_80 = (float *)fStack_a4;
  sVar3 = func_0x42026d1b();
  if (sVar3 == 2) {
LAB_41349401:
    pfVar4 = (float *)0x0;
  }
  else {
    fStack_a4 = (float)pfStack_80;
    sVar3 = func_0x42026d1b();
    pfVar4 = pfStack_80;
    if (sVar3 == 1) goto LAB_41349401;
  }
  fVar9 = (float10)func_0x42031040((double)(float)pfVar4,_DAT_4206cdc8);
  fStack_4c = (float)fVar9;
  fVar11 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_4c) & (uint)fStack_4c |
                  (uint)(_DAT_4206cdd0 + fStack_4c) & -(uint)(_DAT_4206cdd4 < fStack_4c));
  fStack_90 = (float)(~-(uint)(fVar11 < _DAT_4206cddc) & (uint)fVar11 |
                     (uint)(_DAT_4206cdd8 + fVar11) & -(uint)(fVar11 < _DAT_4206cddc));
  fStack_8c = 0.0;
  fStack_88 = 0.0;
  fStack_84 = 0.0;
  fVar9 = (float10)func_0x41573c40(param_2,fStack_90);
  fStack_44 = (float)fVar9;
  pfStack_80 = (float *)((uint)fStack_44 & _DAT_4205a540);
  fStack_7c = 0.0;
  fStack_78 = 0.0;
  fStack_74 = 0.0;
  fVar9 = (float10)func_0x41573c40(param_3,fStack_90);
  iVar7 = ((float)((uint)(float)fVar9 & _DAT_4205a540) < (float)pfStack_80) + 1;
LAB_413494fc:
  *unaff_FS_OFFSET = aiStack_20[0];
  return iVar7;
}


