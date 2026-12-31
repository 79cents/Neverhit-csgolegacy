SEED 42032780 function=FUN_42032780 size=3526

/* WARNING: Removing unreachable block (ram,0x42050a97) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_42032780(uint param_1,uint param_2,int param_3,uint param_4,undefined3 param_5)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char extraout_CL;
  char extraout_CL_00;
  uint extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
  bool bVar10;
  ushort in_FPUControlWord;
  ushort in_FPUStatusWord;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar11;
  float10 extraout_ST0_01;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 fVar12;
  unkbyte10 in_ST6;
  unkbyte10 in_ST7;
  double dVar13;
  double dVar14;
  double dVar15;
  ulonglong uVar16;
  double dVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  longlong lVar21;
  ulonglong in_XMM2_Qb;
  undefined1 auVar22 [16];
  longlong lVar25;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  double dVar26;
  ulonglong in_XMM3_Qb;
  undefined1 auVar27 [16];
  ulonglong uVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  undefined1 auStack_78 [12];
  ushort uStack_6c;
  undefined4 uStack_64;
  undefined2 uStack_22;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined4 uStack_c;
  undefined2 uStack_8;
  ushort uStack_6;
  
  if ((_DAT_42528b28 == 0) || ((MXCSR & 0x7f80) != 0x1f80 || (in_FPUControlWord & 0x7f) != 0x7f)) {
    uVar7 = func_0x420509b5();
    uVar3 = uVar7;
    if (in_FPUControlWord != 0x27f) {
      uStack_8 = 0x6181;
      uStack_6 = 0x4204;
      uVar7 = func_0x42050985();
      uVar3 = extraout_ECX;
    }
    bVar10 = (uVar3 & 0x7ff00000) == 0x7ff00000;
    if (bVar10) {
      if ((uVar7 & 0xfffff) == 0 && param_3 == 0) {
        uStack_8 = 0x6249;
        uStack_6 = 0x4204;
        fVar11 = (float10)func_0x420509b5();
        iVar6 = extraout_ECX_01;
        fVar12 = extraout_ST1_01;
        in_ST6 = in_ST7;
      }
      else {
        uStack_8 = 0x620d;
        uStack_6 = 0x4204;
        uVar3 = func_0x420509b5();
        in_FPUStatusWord = in_FPUStatusWord & 0xfdff;
        fVar12 = extraout_ST1_00;
        if (NAN((float10)1) || NAN(extraout_ST0_01)) goto LAB_42046218;
        if ((float10)1 == extraout_ST0_01) {
          return uVar3;
        }
        iVar6 = extraout_ECX_00 + 1;
        fVar11 = extraout_ST0_01;
      }
    }
    else {
      uStack_8 = 0x619c;
      uStack_6 = 0x4204;
      uVar3 = func_0x420509b5();
      if (!bVar10) {
        if (((uVar3 & 0x7ff00000) != 0) || ((param_2 & 0xfffff) != 0 || param_1 != 0)) {
          fVar11 = extraout_ST0;
          if ((param_2 & 0x80000000) != 0) {
            uStack_8 = 0x6313;
            uStack_6 = 0x4204;
            fVar11 = (float10)func_0x42046331();
            fVar11 = -fVar11;
            if (extraout_CL_00 == '\0') {
              uVar3 = 1;
              goto LAB_420461e5;
            }
          }
          log2(fVar11);
          uStack_8 = 0x61c1;
          uStack_6 = 0x4204;
          uVar3 = func_0x42050970();
          fVar11 = extraout_ST0_00;
          if (extraout_CL == '\x01') {
            fVar11 = -extraout_ST0_00;
          }
          if (_DAT_42528b58 != 0) {
            return uVar3;
          }
          dVar35 = (double)fVar11;
          uStack_c = SUB84(dVar35,0);
          uStack_6 = (ushort)((ulonglong)dVar35 >> 0x30);
          if (((ulonglong)dVar35 & 0x7ff0000000000000) == 0) {
            fscale(fVar11,(float10)_DAT_4216bfec);
          }
          else if ((uStack_6 & 0x7ff0) == 0x7ff0) {
            fscale(fVar11,(float10)_DAT_4216bfe4);
          }
          else {
            uVar3 = CONCAT22(uStack_6,in_FPUControlWord) & 0x7ff0ffff;
            if (((in_FPUControlWord == 0x27f) ||
                (uVar3 = CONCAT22(uStack_6,in_FPUControlWord) & 0x7ff00020,
                (in_FPUControlWord & 0x20) != 0)) ||
               (uVar3 = in_FPUStatusWord & 0xffff0020, (in_FPUStatusWord & 0x20) == 0)) {
              return uVar3;
            }
          }
          uStack_8 = 0xaa3;
          uStack_6 = 0x4205;
          uVar3 = func_0x42050910();
          return uVar3;
        }
        if ((param_4 & 0x7fffffff) == 0 && param_3 == 0) {
          return 0;
        }
        uStack_8 = 0x62cb;
        uStack_6 = 0x4204;
        uVar3 = func_0x42046331();
        if ((param_4 & 0x80000000) == 0) {
          return uVar3;
        }
        uVar3 = 2;
        goto LAB_420461e5;
      }
      iVar6 = 0;
      fVar11 = extraout_ST0;
      fVar12 = extraout_ST1;
      in_ST6 = in_ST7;
    }
    if (((param_2 & 0x7ff00000) == 0x7ff00000) && ((param_2 & 0xfffff) != 0 || param_1 != 0)) {
LAB_42046218:
      fVar11 = (float10)0;
      uVar3 = (uint)(ushort)((ushort)NAN(fVar12) << 8 | (ushort)(fVar12 < fVar11) << 9 |
                             (ushort)(fVar12 != fVar11) << 10 | (ushort)(fVar12 == fVar11) << 0xe);
      if ((fVar12 == fVar11) == 0) {
        return uVar3;
      }
      return uVar3;
    }
    if (iVar6 != 0) {
      return 0;
    }
    uStack_64 = 0x42046277;
    puStack_18 = (undefined4 *)in_ST6;
    puStack_14 = (undefined4 *)((unkuint10)in_ST6 >> 0x20);
    uStack_10 = (undefined2)((unkuint10)in_ST6 >> 0x40);
    uStack_e = (undefined2)in_ST6;
    uStack_c = (undefined4)((unkuint10)in_ST6 >> 0x10);
    uStack_8 = (undefined2)((unkuint10)in_ST6 >> 0x30);
    uStack_6c = in_FPUStatusWord;
    uStack_6 = uStack_10;
    iVar6 = func_0x42050eae((double)fVar11,(double)fVar12,auStack_78);
    if (iVar6 == 0) {
      return 0;
    }
    uVar3 = 1;
LAB_420461e5:
    if (_DAT_42528b58 == 0) {
      uStack_8 = 0x6202;
      uStack_6 = 0x4204;
      uVar3 = func_0x42050910();
      return uVar3;
    }
    return uVar3;
  }
  dVar32 = (double)CONCAT44(param_2,param_1);
  dVar13 = (double)(ulonglong)(param_2 >> 0xc);
  uVar3 = (param_2 >> 0xc & 0xff) + 1 & 0x1fe;
  dVar33 = (double)((ulonglong)_DAT_4216aa90 & (ulonglong)dVar32 | (ulonglong)_DAT_4216aaa0) *
           *(double *)(uVar3 * 4 + 0x42166990);
  dVar35 = *(double *)(uVar3 * 4 + 0x42166990);
  dVar14 = *(double *)(uVar3 * 8 + 0x42166da0);
  dVar17 = *(double *)(uVar3 * 8 + 0x42166da8);
  uVar3 = 0x7fef - (param_2 >> 0x10);
  uVar9 = (ushort)(param_4 >> 0x10);
  uVar1 = (ushort)(param_2 >> 0x10);
  if (((param_2 >> 0x10) - 0x10 | uVar3) < 0x80000000) {
    uVar3 = 0;
    uVar7 = 0x3fe7f;
LAB_4204a6a6:
    uVar4 = ((ushort)((ulonglong)dVar33 >> 0x26) & 0xff) + 1 & 0x1fe;
    dVar33 = dVar33 * *(double *)(uVar4 * 4 + 0x421675b0);
    dVar29 = (double)((ulonglong)dVar32 & (ulonglong)_DAT_4216aa90 | (ulonglong)_DAT_4216aaa0);
    dVar15 = (double)(_DAT_4216aae8 & (ulonglong)dVar29);
    in_XMM3_Qb = in_XMM3_Qb >> 0x1f;
    dVar29 = dVar29 - dVar15;
    uVar5 = ((ushort)((ulonglong)dVar33 >> 0x1f) & 0x1ff) + 1 & 0x3fe;
    dVar31 = dVar35 * *(double *)(uVar4 * 4 + 0x421675b0) * *(double *)(uVar5 * 4 + 0x421681d0);
    dVar33 = dVar33 * *(double *)(uVar5 * 4 + 0x421681d0);
    dVar32 = dVar14 + *(double *)(uVar4 * 8 + 0x421679c0) +
             (double)(int)((longlong)dVar13 - (ulonglong)uVar7 >> 8) +
             *(double *)(uVar5 * 8 + 0x421689e0);
    dVar14 = (double)(_DAT_4216aae8 & (ulonglong)dVar31);
    dVar31 = dVar31 - dVar14;
    dVar34 = _DAT_4216aaf0 + dVar33;
    dVar13 = dVar32 + dVar34;
    dVar35 = (double)CONCAT44(param_4,param_3);
    dVar32 = dVar32 - dVar13;
    uVar7 = (uint)(ushort)((ulonglong)dVar13 >> 0x30);
    dVar14 = (((dVar33 - dVar14 * dVar15) - dVar15 * dVar31) - dVar14 * dVar29) - dVar29 * dVar31;
    dVar15 = dVar34 - dVar14;
    dVar33 = dVar13 - dVar14;
    if ((uVar9 & 0x7ff0) < 0x7ff0) {
      iVar6 = ((uVar9 & 0x7ff0) - 0x3ff0) + (uVar7 & 0x7ff0);
      if ((0x40a0U - iVar6 | iVar6 - 0x3c70U) < 0x80000000) {
LAB_4204a7f8:
        dVar29 = (double)(_DAT_4216aae8 & (ulonglong)dVar35);
        dVar30 = (double)(_DAT_4216aae8 & (ulonglong)dVar33);
        dVar31 = dVar29 * dVar30 * 128.0;
        uVar7 = (uint)ROUND(dVar31);
        if (0 < (int)(0x1ff7f - uVar7 | uVar7 + 0x1e1ff)) {
          return (uVar7 & 0x7f) * 0x10;
        }
        if ((int)uVar7 < 1) {
          if ((int)uVar7 < -0x3fdff) {
LAB_4204b057:
            uStack_10 = 0x19;
            dVar35 = (double)((ulonglong)(_DAT_4216ab28 * _DAT_4216ab28) | (ulonglong)uVar3 << 0x2d)
            ;
            goto LAB_4204adfe;
          }
          uVar3 = uVar3 + 0x80;
          uVar8 = (uVar7 & 0xffffff80) + 0x3fe80;
          uVar9 = 0;
        }
        else {
          if (0x3ffff < uVar7) goto LAB_4204b07a;
          uVar3 = uVar3 + 0x3ff00;
          uVar8 = uVar7 - 0x80 & 0xffffff80;
          uVar9 = 0x3ff0;
        }
        iVar6 = (uVar7 & 0x7f) * 0x10;
        uVar7 = ((int)-(uVar8 - 0x1ff80) >> 7) + 2;
        auVar20._0_8_ = (double)((ulonglong)uVar8 << 0x2d);
        auVar20._8_4_ = 0;
        auVar20._12_4_ = (int)((ulonglong)auVar20._0_8_ >> 0x20);
        dVar26 = *(double *)(iVar6 + 0x42169a10) * auVar20._0_8_;
        dVar14 = (dVar31 - ((dVar31 + _DAT_4216aa80) - _DAT_4216aa80)) * 0.0078125 +
                 dVar29 * (dVar33 - dVar30) + dVar30 * (dVar35 - dVar29) +
                 (dVar33 - dVar30) * (dVar35 - dVar29) +
                 ((_DAT_421699f0 * dVar15 + _DAT_42169a00 * dVar15 * dVar15) * dVar15 * dVar15 +
                  dRam421699f8 * dVar15 + dRam42169a08 * dVar15 * dVar15 +
                 dVar17 + *(double *)(uVar4 * 8 + 0x421679c8) + *(double *)(uVar5 * 8 + 0x421689e8)
                 + ((dVar32 + dVar34) - (dVar14 - (dVar13 - dVar33)))) *
                 (double)CONCAT44(param_4,param_3);
        dVar35 = (double)((ulonglong)uVar3 << 0x2d);
        uVar28 = (ulonglong)(uVar7 + (uVar7 & 0x20));
        dVar17 = (double)(-1L << uVar28 & (ulonglong)dVar26);
        dVar14 = dVar14 * dVar14 * dVar26 *
                 (_DAT_4216aad0 + _DAT_4216aac0 * dVar14) * dVar14 * dVar14 +
                 *(double *)(iVar6 + 0x42169a18) * auVar20._8_8_ +
                 (dRam4216aad8 + dRam4216aac8 * dVar14) * dVar14 * dVar14 * dVar26 +
                 _DAT_4216aae0 * dVar14 * dVar26;
        dVar32 = (double)((ulonglong)(dVar17 + dVar14) & -1L << uVar28);
        dVar14 = dVar14 + (dVar17 - dVar32) + (dVar26 - dVar17);
        if ((int)(uVar8 - 0x1ff80) < 1) {
          dVar35 = dVar14 * dVar35 + dVar32 * dVar35;
          dVar35 = dVar35 + (double)((ulonglong)uVar9 << 0x30) * dVar35;
          uVar3 = (ushort)((ulonglong)dVar35 >> 0x30) & 0x7ff0;
          uStack_10 = 0x18;
          if ((uVar3 != 0x7ff0) && (uStack_10 = 0x19, ((ulonglong)dVar35 & 0x7ff0000000000000) != 0)
             ) {
            return uVar3;
          }
        }
        else {
          dVar35 = (dVar14 + dVar32) * dVar35;
          dVar35 = dVar35 + (double)((ulonglong)uVar9 << 0x30) * dVar35;
          uVar3 = (ushort)((ulonglong)dVar35 >> 0x30) & 0x7ff0;
          uStack_10 = 0x18;
          if ((uVar3 != 0x7ff0) && (uStack_10 = 0x19, ((ulonglong)dVar35 & 0x7ff0000000000000) != 0)
             ) {
            return uVar3;
          }
        }
      }
      else {
        dVar13 = dVar35 * dVar33;
        uVar7 = (ushort)((ulonglong)dVar13 >> 0x30) & 0x7ff0;
        uVar8 = uVar7 - 0x3c70;
        if ((0x40a0 - uVar7 | uVar8) < 0x80000000) goto LAB_4204a7f8;
        if (0x7fffffff < uVar8) {
          return uVar8;
        }
        if (((uVar9 ^ (uVar1 & 0x7ff0) + 0xc010) & 0x8000) != 0) goto LAB_4204b057;
LAB_4204b07a:
        uStack_10 = 0x18;
        if (uVar3 == 0) {
          dVar35 = _DAT_4216ab20 * _DAT_4216ab20;
        }
        else {
          dVar35 = _DAT_4216ab18 * _DAT_4216ab20;
        }
      }
      goto LAB_4204adfe;
    }
    auVar22._4_4_ = param_4;
    auVar22._0_4_ = param_3;
    auVar22._8_8_ = in_XMM2_Qb;
    if (param_1 == 0) {
      if (param_2 == 0x3ff00000) {
        return 0;
      }
      uVar7 = param_2;
      if (param_2 == 0xbff00000) {
        return 0;
      }
    }
  }
  else {
    auVar22._4_4_ = param_4;
    auVar22._0_4_ = param_3;
    auVar22._8_8_ = in_XMM2_Qb;
    uVar7 = param_4 & uRam4216aab4;
    if (uVar7 < 0x7ff00000) {
      if (param_3 == 0 && uVar7 == 0) {
        uStack_10 = 0x1a;
        dVar35 = _DAT_4216aaa0;
        if (param_1 != 0 || (param_2 & 0x7fffffff) != 0) {
          uStack_10 = 0x1d;
          uVar3 = param_2 & 0x7fffffff;
          if ((uVar3 < 0x7ff00001) && ((uVar3 < 0x7ff00000 || (param_1 == 0)))) {
            return uVar3;
          }
        }
        goto LAB_4204adfe;
      }
      if ((int)uVar3 < 0) {
        auVar27._0_8_ = CONCAT44(uRam4216aab4,_DAT_4216aab0) << 0x34;
        auVar27._8_8_ = in_XMM3_Qb << 0x34;
        iVar6 = (uVar7 >> 0x14) - 0x3f3;
        in_XMM3_Qb = 0;
        uVar28 = (ulonglong)
                 CONCAT22((ushort)(-1 < iVar6) * (short)((uint)iVar6 >> 0x10),
                          (ushort)(-1 < (short)iVar6) * (short)iVar6);
        lVar21 = SUB168(auVar22 | auVar27,0) << uVar28;
        lVar25 = SUB168(auVar22 | auVar27,8) << uVar28;
        auVar23._0_4_ = -(uint)((int)lVar21 == 0);
        auVar23._4_4_ = -(uint)((int)((ulonglong)lVar21 >> 0x20) == 0);
        auVar23._8_4_ = -(uint)((int)lVar25 == 0);
        auVar23._12_4_ = -(uint)((int)((ulonglong)lVar25 >> 0x20) == 0);
        bVar2 = SUB161(auVar23 >> 7,0) & 1 | (SUB161(auVar23 >> 0xf,0) & 1) << 1 |
                (SUB161(auVar23 >> 0x17,0) & 1) << 2 | (SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
                (SUB161(auVar23 >> 0x27,0) & 1) << 4 | (SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
                (SUB161(auVar23 >> 0x37,0) & 1) << 6 | SUB161(auVar23 >> 0x3f,0) << 7;
        uVar7 = 0x7fef - uVar3 & 0x7fff;
        uVar28 = auVar23._8_8_;
        if (0x7fef < uVar7) {
          auVar18._0_4_ = -(uint)((int)((ulonglong)_DAT_4216aa90 & (ulonglong)dVar32) == 0);
          auVar18._4_4_ =
               -(uint)((int)(((ulonglong)_DAT_4216aa90 & (ulonglong)dVar32) >> 0x20) == 0);
          auVar18._8_4_ = 0xffffffff;
          auVar18._12_4_ = 0xffffffff;
          if ((byte)(SUB161(auVar18 >> 7,0) & 1 | (SUB161(auVar18 >> 0xf,0) & 1) << 1 |
                     (SUB161(auVar18 >> 0x17,0) & 1) << 2 | (SUB161(auVar18 >> 0x1f,0) & 1) << 3 |
                     (SUB161(auVar18 >> 0x27,0) & 1) << 4 | (SUB161(auVar18 >> 0x2f,0) & 1) << 5 |
                     (SUB161(auVar18 >> 0x37,0) & 1) << 6 | SUB161(auVar18 >> 0x3f,0) << 7) == 0xff)
          {
            if ((param_2 & 0x80000000) == 0) {
              if ((param_4 & 0x80000000) == 0) {
                return uVar9 & 0x8000;
              }
              return uVar9 & 0x8000;
            }
            if ((bVar2 == 0xff) &&
               (uVar16 = (ulonglong)(((param_4 & uRam4216aab4) >> 0x14) - 0x3f4),
               lVar21 = CONCAT44(param_4,param_3) << uVar16, lVar25 = uVar28 << uVar16,
               auVar24._0_4_ = -(uint)((int)lVar21 == 0),
               auVar24._4_4_ = -(uint)((int)((ulonglong)lVar21 >> 0x20) == 0),
               auVar24._8_4_ = -(uint)((int)lVar25 == 0),
               auVar24._12_4_ = -(uint)((int)((ulonglong)lVar25 >> 0x20) == 0),
               (byte)(SUB161(auVar24 >> 7,0) & 1 | (SUB161(auVar24 >> 0xf,0) & 1) << 1 |
                      (SUB161(auVar24 >> 0x17,0) & 1) << 2 | (SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
                      (SUB161(auVar24 >> 0x27,0) & 1) << 4 | (SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
                      (SUB161(auVar24 >> 0x37,0) & 1) << 6 | SUB161(auVar24 >> 0x3f,0) << 7) != 0xff
               )) {
              if ((param_4 & 0x80000000) == 0) {
                return uVar9 & 0x8000;
              }
              return uVar9 & 0x8000;
            }
            if ((param_4 & 0x80000000) == 0) {
              return uVar9 & 0x8000;
            }
            return uVar9 & 0x8000;
          }
          goto LAB_4204ac8f;
        }
        if (bVar2 == 0xff) {
          uVar16 = (ulonglong)(((param_4 & uRam4216aab4) >> 0x14) - 0x3f4);
          in_XMM3_Qb = 0;
          lVar21 = CONCAT44(param_4,param_3) << uVar16;
          lVar25 = uVar28 << uVar16;
          auVar22._0_4_ = -(uint)((int)lVar21 == (int)_DAT_4216ab10);
          auVar22._4_4_ =
               -(uint)((int)((ulonglong)lVar21 >> 0x20) == (int)((ulonglong)_DAT_4216ab10 >> 0x20));
          auVar22._8_4_ = -(uint)((int)lVar25 == 0);
          auVar22._12_4_ = -(uint)((int)((ulonglong)lVar25 >> 0x20) == 0);
          uVar3 = (ushort)((ushort)(SUB161(auVar22 >> 7,0) & 1) |
                           (ushort)(SUB161(auVar22 >> 0xf,0) & 1) << 1 |
                           (ushort)(SUB161(auVar22 >> 0x17,0) & 1) << 2 |
                           (ushort)(SUB161(auVar22 >> 0x1f,0) & 1) << 3 |
                           (ushort)(SUB161(auVar22 >> 0x27,0) & 1) << 4 |
                           (ushort)(SUB161(auVar22 >> 0x2f,0) & 1) << 5 |
                           (ushort)(SUB161(auVar22 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar22 >> 0x3f,0) & 1) << 7) + 0x3ff01 & 0x40000;
          if (0xf < uVar7) {
            uVar7 = 0xbfe7f;
            in_XMM3_Qb = 0;
            in_XMM2_Qb = auVar22._8_8_;
            goto LAB_4204a6a6;
          }
          goto LAB_4204aac4;
        }
        dVar35 = (double)(ulonglong)param_2;
        in_XMM2_Qb = uVar28 >> 0x20;
        uVar3 = 0;
        uVar7 = 0;
        if (param_1 != 0 || (param_2 & 0x7fffffff) != 0) {
          uStack_10 = 0x1c;
          dVar35 = _DAT_4216ab30;
          goto LAB_4204adfe;
        }
LAB_4204ab4a:
        dVar32 = dVar13;
        if ((uVar7 & 0x7fffffff) == 0) {
          if ((param_4 & 0x80000000) == 0) {
            if ((uVar7 & uVar3 << 0xd) == 0) {
              return 0;
            }
            return 0;
          }
          uStack_10 = 0x1b;
          dVar35 = (double)((ulonglong)(uVar7 & uVar3 << 0xd | 0x7ff00000) << 0x20);
          goto LAB_4204adfe;
        }
      }
      else {
        uVar3 = 0;
LAB_4204aac4:
        in_XMM2_Qb = auVar22._8_8_;
        dVar13 = dVar32 * 1.8446744073709552e+19;
        uVar7 = param_2;
        dVar32 = dVar13;
        dVar33 = _DAT_4216aa90;
        dVar35 = _DAT_4216aaa0;
        if (param_1 == 0) goto LAB_4204ab4a;
      }
      dVar13 = (double)(((ulonglong)dVar32 & CONCAT44(uRam4216aab4,_DAT_4216aab0)) >> 0x2c);
      uVar7 = (SUB82(dVar13,0) & 0xff) + 1 & 0x1fe;
      dVar33 = (double)((ulonglong)dVar33 & (ulonglong)dVar32 | (ulonglong)dVar35) *
               *(double *)(uVar7 * 4 + 0x42166990);
      dVar35 = *(double *)(uVar7 * 4 + 0x42166990);
      dVar14 = *(double *)(uVar7 * 8 + 0x42166da0);
      dVar17 = *(double *)(uVar7 * 8 + 0x42166da8);
      uVar7 = 0x43e7f;
      goto LAB_4204a6a6;
    }
    uVar3 = param_2;
    uVar7 = param_1;
    if ((0x7fefffff < (param_2 & 0x7fffffff)) &&
       ((0x7ff00000 < (param_2 & 0x7fffffff) || (param_1 != 0)))) {
LAB_4204ac8f:
      dVar35 = (double)CONCAT44(param_2,param_1) + (double)CONCAT44(param_2,param_1);
      uStack_10 = 0x3ee;
      goto LAB_4204adfe;
    }
  }
  dVar35 = auVar22._0_8_;
  uVar28 = in_XMM3_Qb & auVar22._8_8_;
  auVar19._0_4_ = -(uint)((int)((ulonglong)_DAT_4216aa90 & (ulonglong)dVar35) == 0);
  auVar19._4_4_ = -(uint)((int)(((ulonglong)_DAT_4216aa90 & (ulonglong)dVar35) >> 0x20) == 0);
  auVar19._8_4_ = -(uint)((int)uVar28 == 0);
  auVar19._12_4_ = -(uint)((int)(uVar28 >> 0x20) == 0);
  if ((byte)(SUB161(auVar19 >> 7,0) & 1 | (SUB161(auVar19 >> 0xf,0) & 1) << 1 |
             (SUB161(auVar19 >> 0x17,0) & 1) << 2 | (SUB161(auVar19 >> 0x1f,0) & 1) << 3 |
             (SUB161(auVar19 >> 0x27,0) & 1) << 4 | (SUB161(auVar19 >> 0x2f,0) & 1) << 5 |
             (SUB161(auVar19 >> 0x37,0) & 1) << 6 | SUB161(auVar19 >> 0x3f,0) << 7) == 0xff) {
    if (uVar7 == 0 && uVar3 == 0xbff00000) {
      return auVar22._6_2_ & 0x8000;
    }
    if ((auVar22._6_2_ & 0x8000) == 0) {
      uVar3 = uVar1 & 0x7ff0;
      if (uVar3 < 0x3ff0) {
        return uVar3;
      }
    }
    else {
      uVar3 = uVar1 & 0x7ff0;
      if (0x3fef < uVar3) {
        return uVar3;
      }
    }
    return uVar3;
  }
  uStack_10 = 0x3ee;
  dVar35 = dVar35 + dVar35;
LAB_4204adfe:
  uStack_c = SUB84(dVar35,0);
  uStack_8 = (undefined2)((ulonglong)dVar35 >> 0x20);
  uStack_6 = (ushort)((ulonglong)dVar35 >> 0x30);
  uStack_e = 0;
  puStack_14 = &uStack_c;
  puStack_18 = &param_3;
  _uStack_22 = CONCAT46(&param_1,CONCAT42(0x4204ae26,uStack_22));
  uVar3 = func_0x420454d7();
  return uVar3;
}


