SEED 4149c000 function=FUN_4149c000 size=1024

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4149c000(undefined8 *param_1,undefined8 *param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float10 fVar8;
  undefined1 auVar9 [16];
  float fVar10;
  float fVar12;
  undefined1 auVar11 [16];
  float fVar13;
  uint uVar14;
  uint uVar17;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float fStack_3c;
  float fStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  float fStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  uint uStack_14;
  
  uStack_14 = _DAT_42262700 ^ (uint)&fStack_3c;
  *(undefined8 **)(in_ECX + 4) = param_1;
  *(uint *)(in_ECX + 0xd8) = ((*(uint *)(param_1 + 0x16) & 0x81) == 0x80) + 3;
  fStack_24 = (*(float *)(param_1 + 7) + *(float *)((int)param_1 + 0x2c)) * _DAT_4205a518 +
              *(float *)(param_1 + 1);
  fVar10 = ((float)param_1[6] + (float)*(undefined8 *)((int)param_1 + 0x24)) * _DAT_4205a520 +
           (float)*param_1;
  fVar12 = ((float)((ulonglong)param_1[6] >> 0x20) +
           (float)((ulonglong)*(undefined8 *)((int)param_1 + 0x24) >> 0x20)) * fRam4205a524 +
           (float)((ulonglong)*param_1 >> 0x20);
  *(ulonglong *)(in_ECX + 8) = CONCAT44(fVar12,fVar10);
  *(float *)(in_ECX + 0x10) = fStack_24;
  fStack_24 = fStack_24 - *(float *)(param_2 + 1);
  fVar10 = fVar10 - (float)*param_2;
  fVar12 = fVar12 - (float)((ulonglong)*param_2 >> 0x20);
  uStack_2c = CONCAT44(fVar12,fVar10);
  fVar13 = SQRT(fVar12 * fVar12 + fStack_24 * fStack_24 + fVar10 * fVar10);
  *(float *)(in_ECX + 0xd0) = fVar13;
  if (_DAT_4205a554 < fVar13) {
    fVar13 = _DAT_4205a554 / fVar13;
    fStack_24 = fStack_24 * fVar13;
    uStack_2c = CONCAT44(fVar12 * fVar13,fVar10 * fVar13);
  }
  uStack_20 = 0;
  uStack_18 = 0;
  func_0x41575170(&uStack_2c,&uStack_20);
  fVar8 = (float10)func_0x41573e80(0x424afd14,&uStack_20);
  *(float *)(in_ECX + 0xd4) = (float)fVar8;
  cVar2 = func_0x413f6db0();
  uVar1 = _DAT_424b004c;
  if (cVar2 != '\0') {
    *(undefined2 *)(in_ECX + 0x14) = 0x101;
    *(undefined1 *)(in_ECX + 0x16) = 0;
    goto LAB_4149c3c4;
  }
  iVar4 = in_ECX + 0x15;
  if (DAT_425009dc == '\0') {
    cVar2 = func_0x414f21d0();
    fVar10 = *(float *)(_DAT_4223ca04 + 0x20);
    if (cVar2 == '\0') goto LAB_4149c178;
    fVar12 = fVar10 + fVar10;
joined_r0x4149c16e:
    if (1 < (int)_DAT_42504f3c) {
      if (_DAT_42504f1c <= (int)(_DAT_42077fc8 / fVar10 + _DAT_4205a518)) {
        if (_DAT_425007f8 <= *(int *)(_DAT_4223f428 + 0x4d3c)) {
          if (_DAT_4223fe28 <= *(int *)(_DAT_4223f428 + 0x4d3c)) {
            uStack_30 = uVar1;
            if (7 < _DAT_42504f3c) {
              uVar5 = _DAT_42504f3c & 0xfffffff8;
              uVar6 = 0;
              auVar11 = _DAT_4205a540;
              auVar16 = _DAT_4205a560;
              auVar19 = _DAT_4205a560;
              auVar23 = _DAT_4205a540;
              do {
                auVar9 = *(undefined1 (*) [16])(uVar6 * 4 + 0x42504edc);
                auVar22 = *(undefined1 (*) [16])(uVar6 * 4 + 0x42504eec);
                auVar20._0_4_ = -(uint)(auVar9._0_4_ < auVar11._0_4_);
                auVar20._4_4_ = -(uint)(auVar9._4_4_ < auVar11._4_4_);
                auVar20._8_4_ = -(uint)(auVar9._8_4_ < auVar11._8_4_);
                auVar20._12_4_ = -(uint)(auVar9._12_4_ < auVar11._12_4_);
                auVar18._0_4_ = -(uint)(auVar9._0_4_ < auVar19._0_4_);
                auVar18._4_4_ = -(uint)(auVar9._4_4_ < auVar19._4_4_);
                auVar18._8_4_ = -(uint)(auVar9._8_4_ < auVar19._8_4_);
                auVar18._12_4_ = -(uint)(auVar9._12_4_ < auVar19._12_4_);
                auVar11 = ~auVar20 & auVar11 | auVar9 & auVar20;
                auVar21._0_4_ = -(uint)(auVar22._0_4_ < auVar23._0_4_);
                auVar21._4_4_ = -(uint)(auVar22._4_4_ < auVar23._4_4_);
                auVar21._8_4_ = -(uint)(auVar22._8_4_ < auVar23._8_4_);
                auVar21._12_4_ = -(uint)(auVar22._12_4_ < auVar23._12_4_);
                auVar15._0_4_ = -(uint)(auVar22._0_4_ < auVar16._0_4_);
                auVar15._4_4_ = -(uint)(auVar22._4_4_ < auVar16._4_4_);
                auVar15._8_4_ = -(uint)(auVar22._8_4_ < auVar16._8_4_);
                auVar15._12_4_ = -(uint)(auVar22._12_4_ < auVar16._12_4_);
                auVar23 = ~auVar21 & auVar23 | auVar22 & auVar21;
                auVar19 = ~auVar18 & auVar9 | auVar19 & auVar18;
                auVar16 = ~auVar15 & auVar22 | auVar16 & auVar15;
                uVar6 = uVar6 + 8;
              } while (uVar5 != uVar6);
              auVar9._0_4_ = -(uint)(auVar11._0_4_ < auVar23._0_4_);
              auVar9._4_4_ = -(uint)(auVar11._4_4_ < auVar23._4_4_);
              auVar9._8_4_ = -(uint)(auVar11._8_4_ < auVar23._8_4_);
              auVar9._12_4_ = -(uint)(auVar11._12_4_ < auVar23._12_4_);
              auVar11 = ~auVar9 & auVar23 | auVar11 & auVar9;
              auVar23._0_8_ = auVar11._8_8_;
              auVar23._8_4_ = auVar11._8_4_;
              auVar23._12_4_ = auVar11._12_4_;
              auVar22._0_4_ = -(uint)(auVar11._0_4_ < auVar11._8_4_);
              auVar22._4_4_ = -(uint)(auVar11._4_4_ < auVar11._12_4_);
              auVar22._8_8_ = 0;
              auVar11 = ~auVar22 & auVar23 | auVar11 & auVar22;
              uVar7 = auVar11._0_4_;
              uVar14 = auVar11._4_4_;
              uVar6 = -(uint)((int)uVar7 < (int)uVar14);
              uVar6 = ~uVar6 & uVar14 | uVar7 & uVar6;
              auVar11._0_4_ = -(uint)(auVar16._0_4_ < auVar19._0_4_);
              auVar11._4_4_ = -(uint)(auVar16._4_4_ < auVar19._4_4_);
              auVar11._8_4_ = -(uint)(auVar16._8_4_ < auVar19._8_4_);
              auVar11._12_4_ = -(uint)(auVar16._12_4_ < auVar19._12_4_);
              auVar11 = ~auVar11 & auVar16 | auVar19 & auVar11;
              auVar16._0_8_ = auVar11._8_8_;
              auVar16._8_4_ = auVar11._8_4_;
              auVar16._12_4_ = auVar11._12_4_;
              auVar19._0_4_ = -(uint)(auVar11._8_4_ < auVar11._0_4_);
              auVar19._4_4_ = -(uint)(auVar11._12_4_ < auVar11._4_4_);
              auVar19._8_8_ = 0;
              auVar11 = ~auVar19 & auVar16 | auVar11 & auVar19;
              uVar14 = auVar11._0_4_;
              uVar17 = auVar11._4_4_;
              uVar7 = -(uint)((int)uVar17 < (int)uVar14);
              uVar7 = ~uVar7 & uVar17 | uVar14 & uVar7;
              fStack_3c = fVar10;
              fStack_38 = fVar12;
              goto joined_r0x4149c342;
            }
            uVar6 = 0x7fffffff;
            uVar7 = 0x80000000;
            uVar5 = 0;
            do {
              uVar14 = *(uint *)(uVar5 * 4 + 0x42504edc);
              if ((int)uVar14 < (int)uVar6) {
                uVar6 = uVar14;
              }
              if ((int)uVar7 <= (int)uVar14) {
                uVar7 = uVar14;
              }
              uVar5 = uVar5 + 1;
joined_r0x4149c342:
            } while (_DAT_42504f3c != uVar5);
            iStack_34 = iVar4;
            if (uVar6 == uVar7) {
              fVar12 = fVar10;
            }
          }
        }
      }
    }
  }
  else {
    fVar10 = *(float *)(_DAT_4223ca04 + 0x20);
LAB_4149c178:
    fVar12 = fVar10;
    if (2 < _DAT_4223e328 - _DAT_42241a3c) goto joined_r0x4149c16e;
  }
  uVar3 = func_0x41400bf0(*(undefined4 *)((int)param_1 + 0x94),_DAT_4205a9fc - fVar12,iVar4,&param_4
                          ,&param_3);
  *(undefined1 *)(in_ECX + 0x14) = uVar3;
  *(byte *)(in_ECX + 0x16) = *(byte *)(param_1 + 0x16) >> 4 & 1;
LAB_4149c3c4:
  iVar4 = func_0x41343b20(*(undefined4 *)(in_ECX + 0x4c));
  if (((iVar4 != 0) && (*(char *)(*(int *)(in_ECX + 4) + 0xa5) != '\0')) &&
     (*(int *)(iVar4 + 0x2c) == *(int *)(iVar4 + 0x4c))) {
    *(undefined1 *)(in_ECX + 0x17) = 1;
  }
  func_0x41da7c5c();
  return;
}


