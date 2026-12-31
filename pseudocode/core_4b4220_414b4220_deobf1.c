SEED 414b4220 function=FUN_414b4220 size=1551

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_414b4220(int *param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *unaff_FS_OFFSET;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  float fVar9;
  uint uVar10;
  uint uVar13;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  float fStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  float fStack_24;
  undefined1 *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  puStack_20 = (undefined1 *)&iStack_40;
  uStack_18 = 0x414738f0;
  iStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&iStack_1c;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uStack_14 = 0;
  cVar1 = func_0x4149f8d0(param_1,param_2,param_5,param_4);
  if (cVar1 != '\0') goto LAB_414b4583;
  if (DAT_425009dc == '\0') {
    cVar1 = func_0x414f21d0();
    fVar9 = *(float *)(_DAT_4223ca04 + 0x20);
    if (cVar1 == '\0') goto LAB_414b42c6;
    fStack_24 = fVar9 + fVar9;
joined_r0x414b42bf:
    if ((1 < (int)_DAT_42504f3c) && (_DAT_42504f1c <= (int)(_DAT_42077fc8 / fVar9 + _DAT_4205a518)))
    {
      if ((_DAT_425007f8 <= *(int *)(_DAT_4223f428 + 0x4d3c)) &&
         (_DAT_4223fe28 <= *(int *)(_DAT_4223f428 + 0x4d3c))) {
        if (7 < _DAT_42504f3c) {
          uVar4 = _DAT_42504f3c & 0xfffffff8;
          uVar5 = 0;
          auVar8 = _DAT_4205a540;
          auVar12 = _DAT_4205a560;
          auVar15 = _DAT_4205a560;
          auVar19 = _DAT_4205a540;
          do {
            auVar7 = *(undefined1 (*) [16])(uVar5 * 4 + 0x42504edc);
            auVar18 = *(undefined1 (*) [16])(uVar5 * 4 + 0x42504eec);
            auVar16._0_4_ = -(uint)(auVar7._0_4_ < auVar8._0_4_);
            auVar16._4_4_ = -(uint)(auVar7._4_4_ < auVar8._4_4_);
            auVar16._8_4_ = -(uint)(auVar7._8_4_ < auVar8._8_4_);
            auVar16._12_4_ = -(uint)(auVar7._12_4_ < auVar8._12_4_);
            auVar14._0_4_ = -(uint)(auVar7._0_4_ < auVar15._0_4_);
            auVar14._4_4_ = -(uint)(auVar7._4_4_ < auVar15._4_4_);
            auVar14._8_4_ = -(uint)(auVar7._8_4_ < auVar15._8_4_);
            auVar14._12_4_ = -(uint)(auVar7._12_4_ < auVar15._12_4_);
            auVar8 = ~auVar16 & auVar8 | auVar7 & auVar16;
            auVar17._0_4_ = -(uint)(auVar18._0_4_ < auVar19._0_4_);
            auVar17._4_4_ = -(uint)(auVar18._4_4_ < auVar19._4_4_);
            auVar17._8_4_ = -(uint)(auVar18._8_4_ < auVar19._8_4_);
            auVar17._12_4_ = -(uint)(auVar18._12_4_ < auVar19._12_4_);
            auVar11._0_4_ = -(uint)(auVar18._0_4_ < auVar12._0_4_);
            auVar11._4_4_ = -(uint)(auVar18._4_4_ < auVar12._4_4_);
            auVar11._8_4_ = -(uint)(auVar18._8_4_ < auVar12._8_4_);
            auVar11._12_4_ = -(uint)(auVar18._12_4_ < auVar12._12_4_);
            auVar19 = ~auVar17 & auVar19 | auVar18 & auVar17;
            auVar15 = ~auVar14 & auVar7 | auVar15 & auVar14;
            auVar12 = ~auVar11 & auVar18 | auVar12 & auVar11;
            uVar5 = uVar5 + 8;
          } while (uVar4 != uVar5);
          auVar7._0_4_ = -(uint)(auVar8._0_4_ < auVar19._0_4_);
          auVar7._4_4_ = -(uint)(auVar8._4_4_ < auVar19._4_4_);
          auVar7._8_4_ = -(uint)(auVar8._8_4_ < auVar19._8_4_);
          auVar7._12_4_ = -(uint)(auVar8._12_4_ < auVar19._12_4_);
          auVar8 = ~auVar7 & auVar19 | auVar8 & auVar7;
          auVar19._0_8_ = auVar8._8_8_;
          auVar19._8_4_ = auVar8._8_4_;
          auVar19._12_4_ = auVar8._12_4_;
          auVar18._0_4_ = -(uint)(auVar8._0_4_ < auVar8._8_4_);
          auVar18._4_4_ = -(uint)(auVar8._4_4_ < auVar8._12_4_);
          auVar18._8_8_ = 0;
          auVar8 = ~auVar18 & auVar19 | auVar8 & auVar18;
          uVar6 = auVar8._0_4_;
          uVar10 = auVar8._4_4_;
          uVar5 = -(uint)((int)uVar6 < (int)uVar10);
          uVar5 = ~uVar5 & uVar10 | uVar6 & uVar5;
          auVar8._0_4_ = -(uint)(auVar12._0_4_ < auVar15._0_4_);
          auVar8._4_4_ = -(uint)(auVar12._4_4_ < auVar15._4_4_);
          auVar8._8_4_ = -(uint)(auVar12._8_4_ < auVar15._8_4_);
          auVar8._12_4_ = -(uint)(auVar12._12_4_ < auVar15._12_4_);
          auVar8 = ~auVar8 & auVar12 | auVar15 & auVar8;
          auVar12._0_8_ = auVar8._8_8_;
          auVar12._8_4_ = auVar8._8_4_;
          auVar12._12_4_ = auVar8._12_4_;
          auVar15._0_4_ = -(uint)(auVar8._8_4_ < auVar8._0_4_);
          auVar15._4_4_ = -(uint)(auVar8._12_4_ < auVar8._4_4_);
          auVar15._8_8_ = 0;
          auVar8 = ~auVar15 & auVar12 | auVar8 & auVar15;
          uVar10 = auVar8._0_4_;
          uVar13 = auVar8._4_4_;
          uVar6 = -(uint)((int)uVar13 < (int)uVar10);
          uVar6 = ~uVar6 & uVar13 | uVar10 & uVar6;
          fStack_34 = fVar9;
          goto joined_r0x414b4711;
        }
        uVar5 = 0x7fffffff;
        uVar6 = 0x80000000;
        uVar4 = 0;
        do {
          uVar10 = *(uint *)(uVar4 * 4 + 0x42504edc);
          if ((int)uVar10 < (int)uVar5) {
            uVar5 = uVar10;
          }
          if ((int)uVar6 <= (int)uVar10) {
            uVar6 = uVar10;
          }
          uVar4 = uVar4 + 1;
joined_r0x414b4711:
        } while (_DAT_42504f3c != uVar4);
        if (uVar5 == uVar6) {
          fStack_24 = fVar9;
        }
      }
    }
  }
  else {
    fVar9 = *(float *)(_DAT_4223ca04 + 0x20);
LAB_414b42c6:
    fStack_24 = fVar9;
    if (2 < _DAT_4223e328 - _DAT_42241a3c) goto joined_r0x414b42bf;
  }
  fStack_24 = _DAT_4205a9fc - fStack_24;
  uStack_14 = 0;
  func_0x414a5310(&iStack_30,param_2,fStack_24,param_4,param_5);
  if (iStack_30 != iStack_2c) {
LAB_414b4353:
    fVar9 = _DAT_425051e0;
    if (_DAT_424b03b4 <= *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8))
    goto LAB_414b437a;
    func_0x41da7c6a(&DAT_424b03b4);
    if (_DAT_424b03b4 != -1) goto LAB_414b437a;
    fStack_34 = fVar9;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
    goto LAB_414b47f7;
    goto LAB_414b4787;
  }
  fVar9 = _DAT_4205a9fc - *(float *)(_DAT_4223ca04 + 0x20);
  if (fStack_24 < fVar9) {
    uStack_14 = 1;
    func_0x414a5310(&iStack_40,param_2,fVar9,param_4,param_5);
    if (iStack_30 != 0) {
      uVar4 = iStack_28 - iStack_30;
      iVar3 = iStack_30;
      if (0xfff < uVar4) {
        iVar3 = *(int *)(iStack_30 + -4);
        if (0x1f < (uint)((iStack_30 + -4) - iVar3)) goto LAB_414b47f2;
        uVar4 = uVar4 + 0x23;
      }
      func_0x41da7be5(iVar3,uVar4);
    }
    iStack_30 = iStack_40;
    iStack_2c = iStack_3c;
    iStack_28 = iStack_38;
    if (iStack_40 != iStack_3c) goto LAB_414b4353;
  }
  uStack_14 = 1;
  func_0x41496430(param_1,param_2,0,param_4,param_5);
LAB_414b454d:
  if (iStack_30 != 0) {
    uVar4 = iStack_28 - iStack_30;
    iVar3 = iStack_30;
    if (uVar4 < 0x1000) {
LAB_414b4579:
      func_0x41da7be5(iVar3,uVar4);
      goto LAB_414b4583;
    }
    iVar3 = *(int *)(iStack_30 + -4);
    if ((uint)((iStack_30 + -4) - iVar3) < 0x20) {
      uVar4 = uVar4 + 0x23;
      goto LAB_414b4579;
    }
LAB_414b47f2:
    do {
      func_0x42028cef();
LAB_414b47f7:
      func_0x41da7c6a(&DAT_424b1c50);
      if (_DAT_424b1c50 == -1) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
LAB_414b4787:
      uStack_14 = 2;
      _DAT_424b0028 = func_0x41b89800(0xa6703ee9,0xe443550a,0);
      func_0x41da7ce4(&DAT_424b03b4);
      fVar9 = fStack_34;
LAB_414b437a:
      uStack_14 = 1;
      if (*(short *)(_DAT_424b0028 + (int)fVar9) == 0x1f) {
        func_0x41494a40(&iStack_40,&iStack_30);
      }
      else {
        func_0x414ab700(&iStack_40,&iStack_30,param_2,fStack_24,param_5,param_4,param_3);
      }
      iVar3 = *param_1;
      if (&iStack_40 != param_1) {
        if (iVar3 != 0) {
          uVar4 = param_1[2] - iVar3;
          iVar2 = iVar3;
          if (0xfff < uVar4) {
            iVar2 = *(int *)(iVar3 + -4);
            if (0x1f < (uint)((iVar3 + -4) - iVar2)) goto LAB_414b47f2;
            uVar4 = uVar4 + 0x23;
          }
          func_0x41da7be5(iVar2,uVar4);
          *param_1 = 0;
          param_1[1] = 0;
          param_1[2] = 0;
        }
        *param_1 = iStack_40;
        param_1[1] = iStack_3c;
        iVar3 = iStack_38;
        goto LAB_414b454a;
      }
      if (iVar3 == 0) goto LAB_414b454d;
      uVar4 = param_1[2] - iVar3;
      iVar2 = iVar3;
      if (uVar4 < 0x1000) goto LAB_414b4531;
      iVar2 = *(int *)(iVar3 + -4);
    } while (0x1f < (uint)((iVar3 + -4) - iVar2));
    uVar4 = uVar4 + 0x23;
LAB_414b4531:
    func_0x41da7be5(iVar2,uVar4);
    *param_1 = 0;
    param_1[1] = 0;
    iVar3 = 0;
LAB_414b454a:
    param_1[2] = iVar3;
    goto LAB_414b454d;
  }
LAB_414b4583:
  *unaff_FS_OFFSET = iStack_1c;
  return param_1;
}


