SEED 41343200 function=FUN_41343200 size=1857

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41343200(uint param_1)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  byte bVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ushort uVar9;
  ushort uVar10;
  short sVar11;
  int iVar12;
  int in_ECX;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  float10 fVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  float fVar22;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined1 auVar23 [16];
  undefined8 uVar27;
  undefined1 auVar28 [16];
  float fStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  float fStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar14 = *(int *)(in_ECX + 0x25c);
  iVar12 = *(int *)(in_ECX + 0x260);
  iVar15 = iVar12 - iVar14;
  iVar13 = iVar15 >> 3;
  if (_DAT_4223dc24 * 5 < (int)param_1) {
    param_1 = _DAT_4223dc24 * 5;
  }
  if (iVar13 * -0x49249249 < (int)param_1) {
    iVar16 = in_ECX + 0x224;
    if (iVar12 != iVar14) {
      iVar16 = iVar12 + -0x38;
    }
    fStack_4c = *(float *)(iVar16 + 0x1c);
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    iVar16 = param_1 + iVar13 * 0x49249249;
    if (param_1 < (uint)(iVar13 * -0x49249249)) {
      *(uint *)(in_ECX + 0x260) = iVar14 + param_1 * 0x38;
    }
    else if (iVar16 != 0) {
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      if ((uint)((*(int *)(in_ECX + 0x264) - iVar14 >> 3) * -0x49249249) < param_1) {
        func_0x4134e3e0(param_1,&uStack_58);
      }
      else {
        func_0x4200cf20(iVar12,0,iVar16 * 0x38);
        *(int *)(in_ECX + 0x260) = iVar12 + iVar16 * 0x38;
      }
    }
    if (*(char *)(in_ECX + 0x94) == '\0') {
      iVar14 = param_1 + iVar13 * 0x49249249;
      do {
        if (*(char *)(in_ECX + 0x91) != '\0') {
          if ((*(byte *)(in_ECX + 0x174) & 1) == 0) {
            *(undefined1 *)(in_ECX + 0x91) = 0;
          }
          else if (*(int *)(in_ECX + 0x34) < *(int *)(in_ECX + 0x38) / 2) {
            *(uint *)(in_ECX + 200) = *(uint *)(in_ECX + 200) & 0xfffffffb;
          }
          else {
            *(uint *)(in_ECX + 200) = *(uint *)(in_ECX + 200) | 4;
          }
        }
        if ((*(byte *)(in_ECX + 0x174) & 1) == 0) {
          if (*(char *)(in_ECX + 0x93) == '\0') {
            *(undefined4 *)(in_ECX + 0x20c) = *(undefined4 *)(in_ECX + 0xbc);
          }
          *(undefined4 *)(in_ECX + 0xbc) = 0;
          fVar20 = (float)*(undefined8 *)(in_ECX + 0x120);
          fVar19 = (float)((ulonglong)*(undefined8 *)(in_ECX + 0x120) >> 0x20);
          fVar19 = fVar19 * fVar19;
          auVar23._4_4_ = fVar19;
          auVar23._0_4_ = fVar19;
          auVar23._8_4_ = fVar19;
          auVar23._12_4_ = fVar19;
          auVar28._4_12_ = auVar23._4_12_;
          auVar28._0_4_ = fVar19 + fVar20 * fVar20;
          auVar23 = rsqrtss(ZEXT816(0),auVar28);
          fVar22 = auVar23._0_4_;
          fVar20 = auVar28._0_4_ * fVar22 * fVar22 + _DAT_4205a534;
          fVar19 = fVar22 * _DAT_4205a530 * fVar20 * _DAT_4206cf00;
          if (_DAT_4206cf04 <= fVar19) {
            fVar19 = _DAT_4206cf04;
          }
          uVar18 = -(uint)(0.0 < (float)(~-(uint)((float)((uint)auVar28._0_4_ & _DAT_4205a540) <
                                                 _DAT_4205a550) &
                                        (uint)(auVar28._0_4_ * fVar22 * _DAT_4205a530 * fVar20)));
          fVar19 = (float)(~uVar18 & (uint)_DAT_4206cf04 | (uint)fVar19 & uVar18);
          if (_DAT_4206cf04 <= fVar19) {
            fVar19 = _DAT_4206cf04;
          }
          fVar20 = (float)((uint)*(float *)(in_ECX + 0x21c) & _DAT_4205a540);
          if ((fVar20 <= fVar19) || (_DAT_4205a620 <= fVar20)) {
            bVar6 = *(byte *)(in_ECX + 0x96);
            if (bVar6 == 0) {
              fVar19 = (float)((uint)fVar19 ^ _DAT_4205a560);
            }
            uVar7 = *(undefined4 *)((uint)(bVar6 == 0) * 4 + 0x4206cf08);
            *(float *)(in_ECX + 0xa8) = fVar19 + *(float *)(in_ECX + 0xa8);
            *(undefined4 *)(in_ECX + 0xc0) = uVar7;
            *(byte *)(in_ECX + 0x96) = bVar6 ^ 1;
          }
          else if (*(float *)(in_ECX + 0x21c) <= _DAT_4205a5c4) {
            *(undefined4 *)(in_ECX + 0xc0) = 0x43e10000;
          }
          else {
            *(undefined4 *)(in_ECX + 0xc0) = 0xc3e10000;
          }
          *(undefined1 *)(in_ECX + 0x93) = 1;
        }
        else {
          *(undefined4 *)(in_ECX + 0xa8) = *(undefined4 *)(in_ECX + 0x220);
          if (*(char *)(in_ECX + 0x97) == '\0') {
            if (*(char *)(in_ECX + 0x93) != '\0') {
              *(undefined4 *)(in_ECX + 0xbc) = *(undefined4 *)(in_ECX + 0x20c);
              goto LAB_4134372d;
            }
          }
          else {
            *(undefined4 *)(in_ECX + 0xbc) = 0x43e10000;
            if (*(char *)(in_ECX + 0x93) != '\0') {
LAB_4134372d:
              *(undefined4 *)(in_ECX + 0xc0) = 0;
            }
          }
        }
        func_0x4146b2e0(in_ECX + 0x98);
        fStack_4c = fStack_4c + *(float *)(_DAT_4223ca04 + 0x20);
        fVar19 = *(float *)((uint)((*(uint *)(in_ECX + 0x174) & 2) == 0) * 4 + 0x4206cf10);
        fVar20 = *(float *)(in_ECX + 0x218);
        if (fVar20 == fVar19) {
          uVar27 = *(undefined8 *)(in_ECX + 0x210);
          fVar22 = *(float *)(in_ECX + 0x104);
        }
        else {
          *(float *)(in_ECX + 0x210) = fStack_4c;
          fVar22 = *(float *)(in_ECX + 0x104);
          *(float *)(in_ECX + 0x214) = fVar20 + fVar22;
          *(float *)(in_ECX + 0x218) = fVar19;
          uVar27 = CONCAT44(fVar20 + fVar22,fStack_4c);
          fVar20 = fVar19;
        }
        uVar7 = *(undefined4 *)(in_ECX + 0x128);
        uVar8 = *(undefined4 *)(in_ECX + 0x194);
        iVar12 = *(int *)(in_ECX + 0x25c);
        uVar3 = *(undefined8 *)(in_ECX + 0xfc);
        uVar4 = *(undefined8 *)(in_ECX + 0x88);
        uVar5 = *(undefined8 *)(in_ECX + 0x120);
        *(ushort *)(iVar12 + iVar15) = (ushort)*(uint *)(in_ECX + 0x174) & 1;
        *(undefined8 *)(iVar12 + 4 + iVar15) = uVar3;
        *(float *)(iVar12 + 0xc + iVar15) = fVar22;
        *(undefined8 *)(iVar12 + 0x10 + iVar15) = uVar5;
        *(undefined4 *)(iVar12 + 0x18 + iVar15) = uVar7;
        *(float *)(iVar12 + 0x1c + iVar15) = fStack_4c;
        *(float *)(iVar12 + 0x20 + iVar15) = fVar20;
        *(undefined4 *)(iVar12 + 0x24 + iVar15) = uVar8;
        puVar2 = (undefined8 *)(iVar12 + 0x28 + iVar15);
        *puVar2 = uVar4;
        puVar2[1] = uVar27;
        iVar12 = *(int *)(in_ECX + 0x34) + 1;
        *(int *)(in_ECX + 0x34) = iVar12;
        if (*(int *)(in_ECX + 0x38) <= iVar12) {
          *(undefined4 *)(in_ECX + 0x34) = 0;
          iVar12 = *(int *)(in_ECX + 0x30) + 1;
          *(int *)(in_ECX + 0x30) = iVar12;
          *(undefined4 *)(in_ECX + 0x38) =
               *(undefined4 *)(in_ECX + (iVar12 % *(int *)(in_ECX + 0x2c)) * 4);
          iVar12 = *(int *)(in_ECX + 0x80) + 1;
          *(int *)(in_ECX + 0x80) = iVar12;
          if (*(char *)(in_ECX + 0x84) == '\0') {
            uVar18 = *(uint *)(in_ECX + 0x3c + (iVar12 % *(int *)(in_ECX + 0x7c)) * 4);
          }
          else {
            fVar19 = *(float *)(in_ECX + 0x3c + (iVar12 % *(int *)(in_ECX + 0x7c)) * 4) +
                     *(float *)(in_ECX + 0x24c);
            uStack_58 = CONCAT44(uStack_58._4_4_,fVar19);
            sVar11 = func_0x42026d1b(&uStack_58);
            if (sVar11 == 2) {
LAB_413438d4:
              fVar19 = 0.0;
            }
            else {
              uStack_58 = CONCAT44(uStack_58._4_4_,fVar19);
              sVar11 = func_0x42026d1b(&uStack_58);
              if (sVar11 == 1) goto LAB_413438d4;
            }
            fVar17 = (float10)func_0x42031040((double)fVar19,_DAT_4206cdc8);
            fStack_38 = (float)fVar17;
            fVar19 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_38) & (uint)fStack_38 |
                            (uint)(fStack_38 + _DAT_4206cdd0) & -(uint)(_DAT_4206cdd4 < fStack_38));
            uVar18 = ~-(uint)(fVar19 < _DAT_4206cddc) & (uint)fVar19 |
                     (uint)(fVar19 + _DAT_4206cdd8) & -(uint)(fVar19 < _DAT_4206cddc);
          }
          *(uint *)(in_ECX + 0x88) = uVar18;
          *(undefined1 *)(*(int *)(in_ECX + 0x25c) + 1 + iVar15) = 1;
        }
        iVar15 = iVar15 + 0x38;
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
    }
    else {
      uVar10 = *(ushort *)(in_ECX + 0x224);
      uVar21 = *(undefined4 *)(in_ECX + 0x228);
      uVar24 = *(undefined4 *)(in_ECX + 0x22c);
      uVar25 = *(undefined4 *)(in_ECX + 0x230);
      uVar26 = *(undefined4 *)(in_ECX + 0x234);
      uVar27 = *(undefined8 *)(in_ECX + 0x238);
      uVar7 = *(undefined4 *)(in_ECX + 0x248);
      uVar8 = *(undefined4 *)(in_ECX + 0x244);
      uStack_50 = *(undefined4 *)(in_ECX + 600);
      uStack_58 = *(undefined8 *)(in_ECX + 0x250);
      uVar9 = uVar10 & 0xff;
      iVar15 = iVar15 + 0x2c;
      uStack_28 = 0;
      uStack_30 = uVar27;
      uStack_20 = uVar21;
      uStack_1c = uVar24;
      uStack_18 = uVar25;
      uStack_14 = uVar26;
      do {
        fStack_4c = fStack_4c + *(float *)(_DAT_4223ca04 + 0x20);
        uStack_3c = *(undefined4 *)(in_ECX + 0x88);
        iVar14 = *(int *)(in_ECX + 0x34) + 1;
        *(int *)(in_ECX + 0x34) = iVar14;
        if (*(int *)(in_ECX + 0x38) <= iVar14) {
          *(undefined4 *)(in_ECX + 0x34) = 0;
          iVar14 = *(int *)(in_ECX + 0x30) + 1;
          *(int *)(in_ECX + 0x30) = iVar14;
          *(undefined4 *)(in_ECX + 0x38) =
               *(undefined4 *)(in_ECX + (iVar14 % *(int *)(in_ECX + 0x2c)) * 4);
          iVar14 = *(int *)(in_ECX + 0x80) + 1;
          *(int *)(in_ECX + 0x80) = iVar14;
          if (*(char *)(in_ECX + 0x84) == '\0') {
            uVar18 = *(uint *)(in_ECX + 0x3c + (iVar14 % *(int *)(in_ECX + 0x7c)) * 4);
          }
          else {
            fVar19 = *(float *)(in_ECX + 0x3c + (iVar14 % *(int *)(in_ECX + 0x7c)) * 4) +
                     *(float *)(in_ECX + 0x24c);
            fStack_5c = fVar19;
            sVar11 = func_0x42026d1b(&fStack_5c);
            if (sVar11 == 2) {
LAB_41343466:
              fVar19 = 0.0;
            }
            else {
              fStack_5c = fVar19;
              sVar11 = func_0x42026d1b(&fStack_5c);
              if (sVar11 == 1) goto LAB_41343466;
            }
            fVar17 = (float10)func_0x42031040((double)fVar19,_DAT_4206cdc8);
            fStack_34 = (float)fVar17;
            fVar19 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_34) & (uint)fStack_34 |
                            (uint)(fStack_34 + _DAT_4206cdd0) & -(uint)(_DAT_4206cdd4 < fStack_34));
            uVar18 = ~-(uint)(fVar19 < _DAT_4206cddc) & (uint)fVar19 |
                     (uint)(fVar19 + _DAT_4206cdd8) & -(uint)(fVar19 < _DAT_4206cddc);
            uVar27 = uStack_30;
            uVar21 = uStack_20;
            uVar24 = uStack_1c;
            uVar25 = uStack_18;
            uVar26 = uStack_14;
          }
          *(uint *)(in_ECX + 0x88) = uVar18;
          uVar10 = 0x100;
        }
        iVar14 = *(int *)(in_ECX + 0x25c);
        *(ushort *)(iVar14 + -0x2c + iVar15) = uVar10 & 0xff00 | uVar9;
        puVar1 = (undefined4 *)(iVar14 + -0x28 + iVar15);
        *puVar1 = uVar21;
        puVar1[1] = uVar24;
        puVar1[2] = uVar25;
        puVar1[3] = uVar26;
        *(undefined8 *)(iVar14 + -0x18 + iVar15) = uVar27;
        *(float *)(iVar14 + -0x10 + iVar15) = fStack_4c;
        *(undefined4 *)(iVar14 + -8 + iVar15) = uVar7;
        *(undefined4 *)(iVar14 + -0xc + iVar15) = uVar8;
        *(undefined4 *)(iVar14 + -4 + iVar15) = uStack_3c;
        *(undefined8 *)(iVar14 + iVar15) = uStack_58;
        *(undefined4 *)(iVar14 + 8 + iVar15) = uStack_50;
        iVar15 = iVar15 + 0x38;
        iVar16 = iVar16 + -1;
      } while (iVar16 != 0);
    }
  }
  return;
}


