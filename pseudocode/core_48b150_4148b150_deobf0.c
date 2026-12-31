SEED 4148b150 function=FUN_4148b150 size=601

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_4148b150(void)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  float fVar7;
  uint uVar8;
  float fVar9;
  uint uVar12;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  
  if (DAT_425009dc == '\0') {
    cVar1 = func_0x414f21d0();
    fVar7 = *(float *)(_DAT_4223ca04 + 0x20);
    if (cVar1 == '\0') goto LAB_4148b197;
    fVar9 = fVar7 + fVar7;
  }
  else {
    fVar7 = *(float *)(_DAT_4223ca04 + 0x20);
LAB_4148b197:
    fVar9 = fVar7;
    if (_DAT_4223e328 - _DAT_42241a3c < 3) goto LAB_4148b38d;
  }
  if ((1 < (int)_DAT_42504f3c) && (_DAT_42504f1c <= (int)(_DAT_42077fc8 / fVar7 + _DAT_4205a518))) {
    if ((_DAT_425007f8 <= *(int *)(_DAT_4223f428 + 0x4d3c)) &&
       (_DAT_4223fe28 <= *(int *)(_DAT_4223f428 + 0x4d3c))) {
      if (7 < _DAT_42504f3c) {
        uVar2 = _DAT_42504f3c & 0xfffffff8;
        uVar3 = 0;
        auVar6 = _DAT_4205a540;
        auVar11 = _DAT_4205a560;
        auVar14 = _DAT_4205a560;
        auVar18 = _DAT_4205a540;
        do {
          auVar5 = *(undefined1 (*) [16])(uVar3 * 4 + 0x42504edc);
          auVar17 = *(undefined1 (*) [16])(uVar3 * 4 + 0x42504eec);
          auVar15._0_4_ = -(uint)(auVar5._0_4_ < auVar6._0_4_);
          auVar15._4_4_ = -(uint)(auVar5._4_4_ < auVar6._4_4_);
          auVar15._8_4_ = -(uint)(auVar5._8_4_ < auVar6._8_4_);
          auVar15._12_4_ = -(uint)(auVar5._12_4_ < auVar6._12_4_);
          auVar13._0_4_ = -(uint)(auVar5._0_4_ < auVar14._0_4_);
          auVar13._4_4_ = -(uint)(auVar5._4_4_ < auVar14._4_4_);
          auVar13._8_4_ = -(uint)(auVar5._8_4_ < auVar14._8_4_);
          auVar13._12_4_ = -(uint)(auVar5._12_4_ < auVar14._12_4_);
          auVar6 = ~auVar15 & auVar6 | auVar5 & auVar15;
          auVar16._0_4_ = -(uint)(auVar17._0_4_ < auVar18._0_4_);
          auVar16._4_4_ = -(uint)(auVar17._4_4_ < auVar18._4_4_);
          auVar16._8_4_ = -(uint)(auVar17._8_4_ < auVar18._8_4_);
          auVar16._12_4_ = -(uint)(auVar17._12_4_ < auVar18._12_4_);
          auVar10._0_4_ = -(uint)(auVar17._0_4_ < auVar11._0_4_);
          auVar10._4_4_ = -(uint)(auVar17._4_4_ < auVar11._4_4_);
          auVar10._8_4_ = -(uint)(auVar17._8_4_ < auVar11._8_4_);
          auVar10._12_4_ = -(uint)(auVar17._12_4_ < auVar11._12_4_);
          auVar18 = ~auVar16 & auVar18 | auVar17 & auVar16;
          auVar14 = ~auVar13 & auVar5 | auVar14 & auVar13;
          auVar11 = ~auVar10 & auVar17 | auVar11 & auVar10;
          uVar3 = uVar3 + 8;
        } while (uVar2 != uVar3);
        auVar5._0_4_ = -(uint)(auVar6._0_4_ < auVar18._0_4_);
        auVar5._4_4_ = -(uint)(auVar6._4_4_ < auVar18._4_4_);
        auVar5._8_4_ = -(uint)(auVar6._8_4_ < auVar18._8_4_);
        auVar5._12_4_ = -(uint)(auVar6._12_4_ < auVar18._12_4_);
        auVar6 = ~auVar5 & auVar18 | auVar6 & auVar5;
        auVar18._0_8_ = auVar6._8_8_;
        auVar18._8_4_ = auVar6._8_4_;
        auVar18._12_4_ = auVar6._12_4_;
        auVar17._0_4_ = -(uint)(auVar6._0_4_ < auVar6._8_4_);
        auVar17._4_4_ = -(uint)(auVar6._4_4_ < auVar6._12_4_);
        auVar17._8_8_ = 0;
        auVar6 = ~auVar17 & auVar18 | auVar6 & auVar17;
        uVar4 = auVar6._0_4_;
        uVar8 = auVar6._4_4_;
        uVar3 = -(uint)((int)uVar4 < (int)uVar8);
        uVar3 = ~uVar3 & uVar8 | uVar4 & uVar3;
        auVar6._0_4_ = -(uint)(auVar11._0_4_ < auVar14._0_4_);
        auVar6._4_4_ = -(uint)(auVar11._4_4_ < auVar14._4_4_);
        auVar6._8_4_ = -(uint)(auVar11._8_4_ < auVar14._8_4_);
        auVar6._12_4_ = -(uint)(auVar11._12_4_ < auVar14._12_4_);
        auVar6 = ~auVar6 & auVar11 | auVar14 & auVar6;
        auVar11._0_8_ = auVar6._8_8_;
        auVar11._8_4_ = auVar6._8_4_;
        auVar11._12_4_ = auVar6._12_4_;
        auVar14._0_4_ = -(uint)(auVar6._8_4_ < auVar6._0_4_);
        auVar14._4_4_ = -(uint)(auVar6._12_4_ < auVar6._4_4_);
        auVar14._8_8_ = 0;
        auVar6 = ~auVar14 & auVar11 | auVar6 & auVar14;
        uVar8 = auVar6._0_4_;
        uVar12 = auVar6._4_4_;
        uVar4 = -(uint)((int)uVar12 < (int)uVar8);
        uVar4 = ~uVar4 & uVar12 | uVar8 & uVar4;
        goto joined_r0x4148b362;
      }
      uVar3 = 0x7fffffff;
      uVar4 = 0x80000000;
      uVar2 = 0;
      do {
        uVar8 = *(uint *)(uVar2 * 4 + 0x42504edc);
        if ((int)uVar8 < (int)uVar3) {
          uVar3 = uVar8;
        }
        if ((int)uVar4 <= (int)uVar8) {
          uVar4 = uVar8;
        }
        uVar2 = uVar2 + 1;
joined_r0x4148b362:
      } while (_DAT_42504f3c != uVar2);
      if (uVar3 == uVar4) {
        fVar9 = fVar7;
      }
    }
  }
LAB_4148b38d:
  return (float10)(_DAT_4205a9fc - fVar9);
}


