SEED 414f3560 function=FUN_414f3560 size=834

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_414f3560(float *param_1,float *param_2,int param_3,float *param_4)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 *puStack_94;
  float *pfStack_90;
  undefined8 *puStack_8c;
  float *pfStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  float fStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  float afStack_38 [3];
  undefined8 uStack_2c;
  float fStack_24;
  undefined8 uStack_20;
  float fStack_18;
  uint uStack_14;
  
  uStack_14 = _DAT_42262700 ^ (uint)&puStack_94;
  if (param_2[0x12] <= 0.0) {
    fStack_3c = param_1[4];
    afStack_38[0] = 0.0;
    afStack_38[1] = 0.0;
    afStack_38[2] = 0.0;
    fVar6 = param_1[5];
    fStack_5c = param_1[6];
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    fVar9 = *param_1 - param_2[3];
    fVar7 = param_1[1] - param_2[7];
    fStack_80 = param_2[2] * fVar9;
    fStack_4c = *param_2;
    fStack_48 = param_2[1];
    uStack_44 = 0;
    uStack_40 = 0;
    fStack_6c = param_2[4];
    fStack_68 = param_2[5];
    uStack_64 = 0;
    uStack_60 = 0;
    fVar10 = param_1[2] - param_2[0xb];
    fStack_7c = param_2[8];
    fStack_78 = param_2[9];
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_2c = CONCAT44(fVar10 * fStack_78 + fVar7 * fStack_68 + fVar9 * fStack_48,
                         fVar10 * fStack_7c + fVar7 * fStack_6c + fVar9 * fStack_4c);
    fStack_24 = param_2[6] * fVar7 + fStack_80 + param_2[10] * fVar10;
    fVar7 = _DAT_4205a518 * *param_4;
    fVar10 = (param_2[10] * fStack_5c + param_2[6] * fVar6 + param_2[2] * fStack_3c) * fVar7;
    fVar9 = fVar7 * (fStack_5c * fStack_7c + fVar6 * fStack_6c + fStack_3c * fStack_4c);
    fVar7 = fVar7 * (fStack_5c * fStack_78 + fVar6 * fStack_68 + fStack_3c * fStack_48);
    uStack_20 = CONCAT44(fVar7 + fVar7,fVar9 + fVar9);
    fStack_18 = fVar10 + fVar10;
    uVar5 = 0xffffffff;
    bVar2 = true;
    bVar1 = true;
    uVar3 = 0;
    uVar4 = 0xffffffff;
    fVar6 = _DAT_4205abc0;
    fVar7 = _DAT_4205a554;
    do {
      if (uVar3 < 3) {
        fVar9 = param_2[uVar3 + 0xc] - afStack_38[uVar3 + 3];
        fVar10 = fVar9 - *(float *)((int)&uStack_20 + uVar3 * 4);
      }
      else {
        fVar9 = afStack_38[uVar3] - param_2[uVar3 + 0xc];
        fVar10 = afStack_38[uVar3 + 3] + fVar9;
      }
      if ((0.0 < fVar9) && (0.0 < fVar10)) goto LAB_414f389e;
      if ((0.0 < fVar9) || (0.0 < fVar10)) {
        if (0.0 < fVar9) {
          bVar2 = false;
        }
        if (0.0 < fVar9) {
          bVar1 = false;
        }
        fVar8 = fVar9 - fVar10;
        if (fVar9 <= fVar10) {
          fVar9 = fVar9 / fVar8;
          if (fVar9 < fVar7) {
            fVar7 = fVar9;
          }
        }
        else {
          if (fVar9 <= 0.0) {
            fVar9 = 0.0;
          }
          fVar9 = fVar9 / fVar8;
          if (fVar6 < fVar9) {
            uVar5 = uVar3;
            fVar6 = fVar9;
          }
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 6);
    if ((bVar1) || ((fVar6 < fVar7 && (0.0 <= fVar6)))) {
      if ((fVar7 <= fVar6) || (fVar6 < 0.0)) {
        if (bVar2) {
          *param_4 = 0.0;
          *(undefined4 *)(param_3 + 0x14) = 0;
          uVar4 = 3;
        }
      }
      else {
        fVar6 = fVar6 * *param_4;
        *param_4 = fVar6;
        if (fVar6 < *(float *)(param_3 + 0x14)) {
          *(float *)(param_3 + 0x14) = fVar6;
          uVar4 = uVar5;
        }
      }
    }
  }
  else {
    uStack_2c = CONCAT35(uStack_2c._5_3_,0x3f800000);
    pfStack_88 = param_2 + 0xc;
    fVar6 = *param_4;
    fStack_18 = param_1[6] * fVar6;
    uStack_20 = CONCAT44(fVar6 * (float)((ulonglong)*(undefined8 *)(param_1 + 4) >> 0x20),
                         fVar6 * (float)*(undefined8 *)(param_1 + 4));
    puStack_8c = &uStack_20;
    pfStack_90 = param_1;
    puStack_94 = &uStack_2c;
    fStack_84 = param_2[0x12];
    func_0x4149f0b0();
    uVar4 = 0xffffffff;
    if ((float)uStack_2c < _DAT_4205a554) {
      fVar6 = (float)uStack_2c * *param_4;
      *param_4 = fVar6;
      if (fVar6 < *(float *)(param_3 + 0x14)) {
        *(float *)(param_3 + 0x14) = fVar6;
        uVar4 = 0;
      }
    }
  }
LAB_414f389e:
  func_0x41da7c5c();
  return uVar4;
}


