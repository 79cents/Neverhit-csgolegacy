SEED 4149f0b0 function=FUN_4149f0b0 size=2071

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4149f0b0(float *param_1,float *param_2,float *param_3,float *param_4,float param_5)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar12;
  undefined1 auVar11 [16];
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  if (param_5 < _DAT_42078018) {
    return;
  }
  fVar16 = param_4[2];
  fVar5 = param_4[5] - fVar16;
  fVar8 = param_4[3] - (float)*(undefined8 *)param_4;
  fVar9 = param_4[4] - (float)((ulonglong)*(undefined8 *)param_4 >> 0x20);
  fVar13 = param_2[1] - param_4[1];
  fVar14 = param_2[2] - fVar16;
  fVar2 = *param_2 - *param_4;
  fVar15 = SQRT(fVar9 * fVar9 + fVar5 * fVar5 + fVar8 * fVar8);
  if (_DAT_4205aa00 <= fVar15) {
    fVar17 = _DAT_4205a554 / fVar15;
    fVar5 = fVar5 * fVar17;
    fVar8 = fVar8 * fVar17;
    fVar9 = fVar9 * fVar17;
    fVar17 = *param_3;
    fVar6 = param_3[1];
    fVar7 = param_3[2];
    fVar18 = SQRT(fVar7 * fVar7 + fVar17 * fVar17 + fVar6 * fVar6);
    if (fVar18 <= _DAT_4207801c) {
      fVar5 = fVar5 * fVar14 + fVar8 * fVar2 + fVar9 * fVar13;
      if (0.0 <= fVar5) {
        if (fVar5 <= fVar15) {
          fVar13 = fVar13 - fVar5 * param_4[1];
          fVar14 = fVar14 - fVar5 * fVar16;
          fVar2 = fVar2 - *param_4 * fVar5;
        }
        else {
          fVar13 = param_2[1] - param_4[4];
          fVar14 = param_2[2] - param_4[5];
          fVar2 = *param_2 - param_4[3];
        }
      }
      if (param_5 < fVar14 * fVar14 + fVar2 * fVar2 + fVar13 * fVar13) {
        return;
      }
      *(undefined1 *)(param_1 + 1) = 1;
      fVar16 = 0.0;
    }
    else {
      fVar18 = _DAT_4205a554 / fVar18;
      fVar19 = fVar17 * fVar18 * fVar5 - fVar18 * fVar7 * fVar8;
      fVar10 = fVar18 * fVar6 * fVar8 - fVar9 * fVar17 * fVar18;
      fVar12 = fVar18 * fVar7 * fVar9 - fVar5 * fVar18 * fVar6;
      fVar18 = fVar12 * fVar12;
      fVar16 = fVar18 + fVar19 * fVar19 + fVar10 * fVar10;
      if (fVar16 <= _DAT_42078020) {
        fVar17 = fVar7 * fVar5 + fVar17 * fVar8 + fVar6 * fVar9;
        fVar6 = fVar14 * fVar5 + fVar8 * fVar2 + fVar9 * fVar13;
        fVar16 = fVar13 - fVar6 * fVar9;
        fVar7 = fVar14 - fVar5 * fVar6;
        fVar18 = fVar2 - fVar8 * fVar6;
        auVar4._4_4_ = fVar18 * fVar18;
        auVar4._0_4_ = auVar4._4_4_;
        auVar4._8_4_ = auVar4._4_4_;
        auVar4._12_4_ = auVar4._4_4_;
        auVar11._4_12_ = auVar4._4_12_;
        auVar11._0_4_ = auVar4._4_4_ + fVar16 * fVar16 + fVar7 * fVar7;
        if (_DAT_42078024 <= auVar11._0_4_) {
          auVar4 = rsqrtss(ZEXT816(0),auVar11);
          fVar10 = auVar4._0_4_;
          fVar10 = fVar10 * _DAT_4205a530 * (auVar11._0_4_ * fVar10 * fVar10 + _DAT_4205a534);
          fVar16 = (fVar18 * fVar10 * fVar9 - fVar8 * fVar16 * fVar10) * fVar14 +
                   (fVar16 * fVar10 * fVar5 - fVar9 * fVar7 * fVar10) * fVar2 +
                   (fVar7 * fVar10 * fVar8 - fVar5 * fVar18 * fVar10) * fVar13;
          fVar2 = param_5 * param_5 - (fVar16 * fVar16 + auVar11._0_4_);
          if (fVar2 <= 0.0) {
            return;
          }
          fVar2 = SQRT(fVar2);
          fVar16 = fVar2 + fVar6;
          if (fVar16 < 0.0) {
            fVar16 = (float)((uint)fVar16 ^ _DAT_4205a560);
            if (fVar17 < fVar16) {
              return;
            }
            fVar16 = fVar16 / fVar17;
            goto LAB_4149f7dc;
          }
          fVar2 = fVar2 + fVar15;
          fVar16 = 0.0;
          if (fVar6 < fVar2) goto LAB_4149f7dc;
          fVar6 = fVar6 - fVar2;
          if ((float)((uint)fVar17 ^ _DAT_4205a560) < fVar6) {
            return;
          }
        }
        else {
          fVar16 = 0.0;
          if (fVar6 + param_5 < 0.0) {
            fVar16 = (float)((uint)(fVar6 + param_5) ^ _DAT_4205a560);
            if (fVar17 < fVar16) {
              return;
            }
            fVar16 = fVar16 / fVar17;
            goto LAB_4149f7dc;
          }
          if (fVar6 < fVar15 + param_5) goto LAB_4149f7dc;
          fVar6 = fVar6 - (fVar15 + param_5);
          if ((float)((uint)fVar17 ^ _DAT_4205a560) < fVar6) {
            return;
          }
        }
        fVar16 = fVar6 / (float)((uint)fVar17 ^ _DAT_4205a560);
      }
      else {
        auVar1._4_4_ = fVar18;
        auVar1._0_4_ = fVar16;
        auVar1._8_4_ = fVar18;
        auVar1._12_4_ = fVar18;
        auVar4 = rsqrtss(ZEXT816(0),auVar1);
        fVar18 = auVar4._0_4_;
        fVar16 = fVar18 * _DAT_4205a530 * (fVar16 * fVar18 * fVar18 + _DAT_4205a534);
        fVar19 = fVar19 * fVar16;
        fVar10 = fVar10 * fVar16;
        fVar12 = fVar12 * fVar16;
        fVar16 = fVar10 * fVar14 + fVar19 * fVar13 + fVar12 * fVar2;
        fVar18 = param_5 * param_5 - fVar16 * fVar16;
        fVar16 = 0.0;
        if (fVar18 <= 0.0) {
          return;
        }
        fVar3 = fVar19 * fVar5 - fVar10 * fVar9;
        fVar10 = fVar10 * fVar8 - fVar5 * fVar12;
        fVar12 = fVar12 * fVar9 - fVar8 * fVar19;
        fVar19 = fVar14 * fVar12 + fVar3 * fVar2 + fVar13 * fVar10;
        fVar13 = fVar14 * fVar5 + fVar2 * fVar8 + fVar9 * fVar13;
        fVar2 = fVar13;
        if (fVar13 <= 0.0) {
          fVar2 = 0.0;
        }
        fVar2 = fVar13 - (float)(-(uint)(fVar15 < fVar13) & (uint)fVar15 |
                                ~-(uint)(fVar15 < fVar13) & (uint)fVar2);
        if (fVar18 <= fVar2 * fVar2 + fVar19 * fVar19) {
          fVar14 = fVar7 * fVar5 + fVar8 * fVar17 + fVar9 * fVar6;
          fVar5 = fVar12 * fVar7 + fVar3 * fVar17 + fVar10 * fVar6;
          fVar16 = (float)((uint)(SQRT(fVar18) + fVar19) ^ _DAT_4205a560) / fVar5;
          fVar2 = fVar16;
          if (fVar16 <= 0.0) {
            fVar2 = 0.0;
          }
          fVar2 = fVar2 * fVar14 + fVar13;
          if (0.0 <= fVar2) {
            if (fVar2 < fVar15) {
              if (fVar16 < 0.0) {
                return;
              }
              goto LAB_4149f7dc;
            }
            fVar13 = fVar13 - fVar15;
          }
          fVar2 = _DAT_4205a554 / (fVar5 * fVar5 + fVar14 * fVar14);
          fVar16 = (fVar19 * fVar5 + fVar13 * fVar14) * fVar2;
          fVar2 = fVar16 * fVar16 + ((fVar18 - fVar19 * fVar19) - fVar13 * fVar13) * fVar2;
          if (fVar2 < _DAT_4205a5c4) {
            return;
          }
          fVar16 = SQRT(fVar2) + fVar16;
          if (0.0 < fVar16) {
            return;
          }
          fVar16 = (float)((uint)fVar16 ^ _DAT_4205a560);
        }
      }
    }
  }
  else {
    fVar5 = *param_3;
    fVar8 = param_3[1];
    fVar9 = param_3[2];
    fVar16 = fVar9 * fVar9 + fVar5 * fVar5 + fVar8 * fVar8;
    fVar15 = fVar13 * fVar13 + fVar2 * fVar2 + (fVar14 * fVar14 - param_5 * param_5);
    if (_DAT_42078024 <= fVar16) {
      fVar2 = fVar9 * fVar14 + fVar5 * fVar2 + fVar8 * fVar13;
      fVar5 = fVar2 * fVar2 - fVar16 * fVar15;
      if (fVar5 < 0.0) {
        return;
      }
      fVar16 = (float)((uint)(SQRT(fVar5) + fVar2) ^ _DAT_4205a560) / fVar16;
      if (0.0 <= fVar16) goto LAB_4149f7dc;
    }
    fVar16 = 0.0;
    if (0.0 < fVar15) {
      return;
    }
  }
LAB_4149f7dc:
  *param_1 = fVar16;
  return;
}


