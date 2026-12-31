SEED 4146b2e0 function=FUN_4146b2e0 size=10666

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x4146dbff) overlaps instruction at (ram,0x4146dbfb)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4146b2e0(int param_1)

{
  byte *pbVar1;
  ulonglong uVar2;
  float fVar3;
  char cVar4;
  byte bVar5;
  int *piVar6;
  int iVar7;
  byte bVar8;
  float *in_ECX;
  undefined2 uVar10;
  uint uVar9;
  float *pfVar11;
  int *unaff_FS_OFFSET;
  bool bVar12;
  uint uVar13;
  undefined1 auVar14 [12];
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar22 [8];
  undefined1 auVar23 [16];
  undefined *puVar24;
  undefined8 uStack_190;
  undefined4 uStack_188;
  undefined8 uStack_184;
  float fStack_17c;
  float fStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  float fStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  float fStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  float fStack_138;
  float fStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  float fStack_104;
  undefined8 uStack_100;
  float fStack_f8;
  float fStack_f4;
  undefined8 uStack_f0;
  float fStack_e8;
  undefined1 auStack_e4 [8];
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  uint uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  short sStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_50;
  undefined8 uStack_4c;
  float fStack_44;
  float *pfStack_40;
  float fStack_3c;
  undefined8 uStack_38;
  float fStack_30;
  float *pfStack_2c;
  float fStack_28;
  byte bStack_21;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&uStack_190;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x4146b0f0;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  fStack_f4 = in_ECX[0x1e];
  uStack_a4 = 0x2cf551dc;
  piVar6 = (int *)(**(code **)(iRam2cf551dc + 0xc))(in_ECX[0x43]);
  if ((piVar6 == (int *)0x0) || (cVar4 = (**(code **)(*piVar6 + 0x278))(), cVar4 == '\0')) {
    in_ECX[0x42] = 0.0;
    goto LAB_4146ca72;
  }
  (**(code **)(piVar6[2] + 0x28))();
  in_ECX[0x42] = (float)piVar6;
  in_ECX[0x3f] = (float)piVar6;
  fVar15 = *(float *)(param_1 + 0x2c);
  *(undefined8 *)(in_ECX + 0xc) = *(undefined8 *)(param_1 + 0x24);
  in_ECX[0xe] = fVar15;
  if (*(char *)((int)in_ECX + 0x8b) == '\0') {
    *(undefined1 *)((int)in_ECX + 0x8b) = 1;
    if (((uint)fStack_f4 & 1) == 0) {
      if ((in_ECX[0xb] <= 0.0) || (_DAT_4207744c < in_ECX[0xb])) {
LAB_4146b751:
        in_ECX[0x28] = 1.0;
      }
      else {
        in_ECX[0x28] = 0.25;
      }
    }
    else {
      fStack_94 = 0.0;
      fStack_90 = 0.0;
      fStack_8c = 0.0;
      fStack_88 = 0.0;
      uStack_a4 = 0;
      uStack_a0 = 0;
      uStack_9c = 0;
      fStack_98 = 0.0;
      fStack_84 = 0.0;
      fStack_78 = _DAT_4205a5d0;
      uStack_74 = uRam4205a5d4;
      uStack_70 = uRam4205a5d8;
      uStack_6c = uRam4205a5dc;
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      fStack_150 = in_ECX[2] + _DAT_4205a584;
      uStack_158 = *(undefined8 *)in_ECX;
      func_0x4146b100();
      if ((((_DAT_4205a554 <= fStack_78) && (uStack_70._2_1_ == '\0')) && (uStack_70._3_1_ == '\0'))
         || (fStack_84 < in_ECX[0x10])) goto LAB_4146b751;
      uStack_158 = CONCAT44(uStack_158._4_4_,0x51136078);
      (**(code **)(iRam51136078 + 0x10))((int)sStack_64,0,0,in_ECX + 0x28,0);
      fVar15 = in_ECX[0x28] * _DAT_4206db5c;
      if (_DAT_4205a554 <= in_ECX[0x28] * _DAT_4206db5c) {
        fVar15 = _DAT_4205a554;
      }
      in_ECX[0x28] = fVar15;
    }
  }
  fStack_104 = in_ECX[0xb];
  *(undefined1 *)((int)in_ECX + 0x89) = 0;
  in_ECX[0x21] = in_ECX[0x20];
  if ((*(uint *)(param_1 + 0x30) & 4) == 0) {
    fStack_c4 = in_ECX[0x1e];
    if (((((uint)fStack_c4 & 2) == 0) && ((*(uint *)(param_1 + 0x30) & 0x20000) != 0)) &&
       (fVar17 = (float)*(undefined8 *)(in_ECX + 10),
       fVar15 = (float)((ulonglong)*(undefined8 *)(in_ECX + 10) >> 0x20),
       SQRT(fVar15 * fVar15 + in_ECX[9] * in_ECX[9] + fVar17 * fVar17) <
       _DAT_42072558 + in_ECX[0x21] * _DAT_4206ce04)) {
      in_ECX[0x21] = in_ECX[0x21] * _DAT_4206ce04;
    }
  }
  else {
    fStack_c4 = in_ECX[0x1e];
  }
  if (((uint)fStack_c4 & 1) != 0) {
    in_ECX[0x21] = in_ECX[0x21] * in_ECX[0x23];
  }
  fVar15 = in_ECX[0x27];
  if (0.0 < fVar15) {
    fVar17 = _DAT_420709cc * fVar15 + _DAT_4205a554;
    if (fVar17 <= 0.0) {
      fVar17 = 0.0;
    }
    if (_DAT_4205a554 <= fVar17) {
      fVar17 = _DAT_4205a554;
    }
    in_ECX[0x21] = fVar17 * fVar17 * in_ECX[0x21];
    fVar15 = fVar15 - in_ECX[0x14] * *(float *)(_DAT_4223ca04 + 0x20);
    if (fVar15 <= 0.0) {
      fVar15 = 0.0;
    }
    in_ECX[0x27] = fVar15;
  }
  fVar17 = (float)*(undefined8 *)(in_ECX + 0xc);
  fVar18 = (float)((ulonglong)*(undefined8 *)(in_ECX + 0xc) >> 0x20);
  fVar15 = in_ECX[0xe];
  fVar19 = fVar15 * fVar15 + fVar18 * fVar18 + fVar17 * fVar17;
  if ((fVar19 != 0.0) && (fVar20 = in_ECX[0x21], fVar20 * fVar20 < fVar19)) {
    auVar23 = rsqrtss(ZEXT816(0),ZEXT416((uint)fVar19));
    fVar21 = auVar23._0_4_;
    fVar19 = fVar20 * fVar21 * _DAT_4205a530 * (fVar19 * fVar21 * fVar21 + _DAT_4205a534);
    *(ulonglong *)(in_ECX + 0xc) = CONCAT44(fVar19 * fVar18,fVar19 * fVar17);
    in_ECX[0xe] = fVar19 * fVar15;
  }
  fVar17 = *(float *)(_DAT_4223ca04 + 0x20) * _DAT_4205aeb0;
  fVar15 = in_ECX[0x24];
  if (_DAT_4206d034 - fVar15 <= fVar17) {
    fVar18 = _DAT_4206d034;
    if (_DAT_4206d034 - fVar15 < (float)(_DAT_4205a560 ^ (uint)fVar17)) {
      fVar18 = fVar15 - fVar17;
    }
  }
  else {
    fVar18 = fVar17 + fVar15;
  }
  in_ECX[0x24] = fVar18;
  fVar17 = _DAT_4205a554;
  fVar15 = in_ECX[0x25];
  if ((*(uint *)(param_1 + 0x30) & 4) == 0) {
    if (fVar15 <= 0.0) goto LAB_4146ba70;
    fVar17 = in_ECX[0x24];
    if (in_ECX[0x24] <= _DAT_4205a628) {
      fVar17 = _DAT_4205a628;
    }
    if (*(char *)(in_ECX + 0x22) != '\0') {
      fVar17 = fVar17 * _DAT_420709c4;
    }
    fVar17 = fVar17 * *(float *)(_DAT_4223ca04 + 0x20);
    if ((float)(_DAT_4205a560 ^ (uint)fVar15) <= fVar17) {
      if (fVar17 < fVar15) {
        fVar17 = fVar15 - fVar17;
        goto LAB_4146bafe;
      }
LAB_4146bb65:
      if (((uint)fStack_c4 & 1) == 0) {
        in_ECX[2] = in_ECX[2] + _DAT_4206d000;
      }
      fVar15 = (float)((uint)in_ECX[0x1e] & 0xfffffff9);
      in_ECX[0x1e] = fVar15;
      *(undefined8 *)(in_ECX + 0x25) = _DAT_42077470;
      fVar17 = 0.0;
    }
    else {
      fVar17 = fVar15 + fVar17;
LAB_4146bafe:
      in_ECX[0x25] = fVar17;
      if ((fVar17 <= 0.0) || (((uint)fStack_c4 & 1) == 0)) goto LAB_4146bb65;
      in_ECX[0x26] = fVar17 * fVar17 * _DAT_4205af44 * (fVar17 + fVar17 + _DAT_4205a534) +
                     _DAT_4205ac74;
      bVar12 = true;
      if (_DAT_4206db58 < fVar17) goto LAB_4146bc0d;
      fVar15 = in_ECX[0x1e];
    }
    if (((uint)fVar15 & 6) != 0) {
      fVar15 = (float)((uint)fVar15 & 0xfffffff9);
LAB_4146bc08:
      in_ECX[0x1e] = fVar15;
    }
    bVar12 = true;
  }
  else if (_DAT_4205a554 <= fVar15) {
LAB_4146ba70:
    bVar12 = false;
    fVar17 = fVar15;
  }
  else {
    fVar18 = *(float *)((uint)(*(char *)(in_ECX + 0x22) == '\0') * 4 + 0x42077450) * in_ECX[0x24] *
             *(float *)(_DAT_4223ca04 + 0x20);
    if (_DAT_4205a554 - fVar15 <= fVar18) {
      if (_DAT_4205a554 - fVar15 < (float)(_DAT_4205a560 ^ (uint)fVar18)) {
        fVar17 = fVar15 - fVar18;
        goto LAB_4146ba94;
      }
      in_ECX[0x25] = 1.0;
LAB_4146bbaa:
      fVar18 = in_ECX[0x1e];
      if (((uint)fVar18 & 2) == 0) {
        *(undefined8 *)(in_ECX + 0x25) = _DAT_42077460;
        fVar15 = (float)((uint)fVar18 | 6);
        in_ECX[0x1e] = fVar15;
        fVar17 = _DAT_4205a554;
        if (((uint)fStack_c4 & 1) == 0) {
          in_ECX[2] = in_ECX[2] + _DAT_4206cff8;
          fVar15 = (float)((uint)fVar18 | 6);
        }
        goto LAB_4146bc08;
      }
    }
    else {
      fVar17 = fVar18 + fVar15;
LAB_4146ba94:
      in_ECX[0x25] = fVar17;
      if ((_DAT_4205a554 <= fVar17) || (((uint)fStack_c4 & 1) == 0)) goto LAB_4146bbaa;
      in_ECX[0x26] = fVar17 * fVar17 * _DAT_4205af44 * (fVar17 + fVar17 + _DAT_4205a534) +
                     _DAT_4205ac74;
    }
    bVar12 = true;
    if (_DAT_4206cdbc <= fVar17) {
      fVar15 = (float)((uint)in_ECX[0x1e] | 4);
      goto LAB_4146bc08;
    }
  }
LAB_4146bc0d:
  if (fVar17 <= 0.0) {
    *(byte *)(in_ECX + 0x1e) = *(byte *)(in_ECX + 0x1e) & 0xfb;
  }
  if ((*(char *)((int)in_ECX + 0x89) == '\0') &&
     (((bVar12 || ((*(uint *)(param_1 + 0x30) & 4) != 0)) || (((uint)in_ECX[0x1e] & 2) != 0)))) {
    fVar15 = in_ECX[0x25] * _DAT_4206da30 + _DAT_4205a554;
    *(ulonglong *)(in_ECX + 0xc) =
         CONCAT44(fVar15 * (float)((ulonglong)*(undefined8 *)(in_ECX + 0xc) >> 0x20),
                  fVar15 * (float)*(undefined8 *)(in_ECX + 0xc));
    in_ECX[0xe] = in_ECX[0xe] * fVar15;
    in_ECX[0x21] = fVar15 * in_ECX[0x21];
    *(undefined1 *)((int)in_ECX + 0x89) = 1;
  }
  in_ECX[0xb] = in_ECX[0xb] - in_ECX[0x1f];
  pfStack_2c = in_ECX;
  if (((*(uint *)(param_1 + 0x30) & 2) == 0) || (((uint)in_ECX[0x1e] & 1) == 0)) {
    if (((uint)in_ECX[0x1e] & 1) == 0) goto LAB_4146bcfa;
    in_ECX[0xb] = 0.0;
    fVar15 = (float)*(undefined8 *)(in_ECX + 9);
    fVar17 = (float)((ulonglong)*(undefined8 *)(in_ECX + 9) >> 0x20);
    fVar18 = SQRT(fVar17 * fVar17 + fVar15 * fVar15);
    if (fVar18 <= _DAT_4206cdbc) {
      in_ECX[9] = 0.0;
      fVar17 = 0.0;
LAB_4146c361:
      in_ECX[10] = fVar17;
      in_ECX[0xb] = 0.0;
    }
    else {
      fVar19 = in_ECX[0x18];
      if (in_ECX[0x18] <= fVar18) {
        fVar19 = fVar18;
      }
      fVar20 = fVar18 - fVar19 * in_ECX[0x19] * *(float *)(_DAT_4223ca04 + 0x20);
      fVar19 = 0.0;
      if (0.0 <= fVar20) {
        fVar19 = fVar20;
      }
      if (fVar19 != fVar18) {
        in_ECX[9] = (fVar19 / fVar18) * fVar15;
        fVar17 = fVar17 * (fVar19 / fVar18);
        goto LAB_4146c361;
      }
    }
    fStack_b4 = 0.0;
    fStack_b0 = 0.0;
    fStack_ac = 0.0;
    uStack_f0 = 0;
    fStack_e8 = 0.0;
    uStack_190 = 0;
    uStack_188 = 0;
    aiStack_1c[2] = 0xffffffff;
    func_0x41574070(param_1 + 0xc,&fStack_b4,&uStack_f0,&uStack_190);
    if (fStack_ac != 0.0) {
      fVar15 = _DAT_4205a554 / (SQRT(fStack_b0 * fStack_b0 + fStack_b4 * fStack_b4) + _DAT_4205a5cc)
      ;
      fStack_b4 = fVar15 * fStack_b4;
      fStack_b0 = fVar15 * fStack_b0;
      fStack_ac = 0.0;
    }
    fVar18 = 0.0;
    fVar19 = 0.0;
    fVar15 = (float)uStack_f0;
    fVar17 = uStack_f0._4_4_;
    if (fStack_e8 != 0.0) {
      fVar19 = _DAT_4205a554 /
               (SQRT(uStack_f0._4_4_ * uStack_f0._4_4_ + (float)uStack_f0 * (float)uStack_f0) +
               _DAT_4205a5cc);
      fVar15 = (float)uStack_f0 * fVar19;
      fVar17 = uStack_f0._4_4_ * fVar19;
      fVar18 = fVar19 * 0.0;
      fVar19 = fVar19 * 0.0;
      uStack_f0 = CONCAT44(fVar17,fVar15);
      fStack_e8 = 0.0;
    }
    fVar21 = in_ECX[0xc];
    fVar3 = in_ECX[0xd];
    fVar20 = in_ECX[0x21];
    in_ECX[0xb] = 0.0;
    fStack_c4 = fVar3 * fVar15 + fVar21 * fStack_b4;
    fStack_c0 = fVar3 * fVar17 + fVar21 * fStack_b0;
    fStack_b8 = SQRT(fStack_c0 * fStack_c0 + fStack_c4 * fStack_c4);
    fVar15 = fVar20;
    if (fStack_b8 <= fVar20) {
      fVar15 = fStack_b8;
    }
    if (fStack_b8 <= _DAT_4205a554) {
      fStack_b8 = _DAT_4205a554;
    }
    fStack_b8 = _DAT_4205a554 / fStack_b8;
    fStack_c4 = fStack_b8 * fStack_c4;
    fStack_c0 = fStack_b8 * fStack_c0;
    fStack_bc = fStack_b8 * (fVar3 * fVar18 + fVar21 * 0.0);
    fStack_b8 = fStack_b8 * (fVar3 * fVar19 + fVar21 * 0.0);
    fVar17 = in_ECX[9];
    fVar18 = in_ECX[10];
    fVar19 = fStack_c0 * fVar18;
    fVar21 = fVar19 + fStack_c4 * fVar17;
    fStack_178 = fVar15 - fVar21;
    uStack_174 = 0;
    uStack_170 = 0;
    uStack_16c = 0;
    if (0.0 < fStack_178) {
      uVar13 = *(uint *)(param_1 + 0x30);
      bVar8 = 1;
      if ((uVar13 & 4) == 0) {
        bVar8 = 0.0 < in_ECX[0x25] | (*(byte *)(in_ECX + 0x1e) & 2) >> 1;
      }
      fStack_d4 = (float)CONCAT31(fStack_d4._1_3_,bVar8);
      auStack_e4._4_4_ = fVar19;
      auStack_e4._0_4_ = fVar21;
      fStack_dc = fVar19;
      fStack_d8 = fVar19;
      auStack_168 = ZEXT416((uint)in_ECX[0x1a]);
      pfStack_40 = (float *)0x20000;
      bVar12 = (uVar13 & 0x20000) == 0;
      uVar9 = CONCAT31((int3)((uint)param_1 >> 8),bVar12);
      fStack_28 = fVar15;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7a8) &&
         (fStack_50 = in_ECX[0x42], func_0x41da7c6a(&DAT_424fd7a8), _DAT_424fd7a8 == -1)) {
        uStack_a8 = uVar13;
        bStack_21 = bVar12;
        if (_DAT_424b1c50 <= *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8))
        goto LAB_4146d785;
        func_0x41da7c6a(&DAT_424b1c50);
        if (_DAT_424b1c50 != -1) goto LAB_4146d785;
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        puVar24 = &DAT_424b1c50;
        goto code_r0x4146dc0c;
      }
      while( true ) {
        if (fStack_28 <= _DAT_4205ac80) {
          fStack_28 = _DAT_4205ac80;
        }
        aiStack_1c[2] = 0xffffffff;
        fVar15 = (float)func_0x413130e0();
        fVar20 = 0.0;
        bVar8 = (byte)uVar9;
        uVar10 = (undefined2)(uVar9 >> 0x10);
        fVar17 = _DAT_4205a554;
        fVar18 = fStack_28;
        fVar19 = (float)auStack_e4._0_4_;
        if (fVar15 == 0.0) {
          uVar9 = CONCAT22(uVar10,CONCAT11(fStack_d4._0_1_,bVar8));
        }
        else {
          uVar9 = CONCAT22(uVar10,CONCAT11(fStack_d4._0_1_,bVar8));
          if (*(char *)((int)in_ECX + 0x3d) != '\0') {
            uStack_a8 = uVar13;
            bStack_21 = bVar8;
            fVar17 = (float)func_0x41b68fe0();
            pfStack_2c = in_ECX;
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdd68)
               && (func_0x41da7c6a(&DAT_424fdd68), _DAT_424fdd68 == -1)) {
              fStack_50 = fVar15;
              fStack_3c = fVar17;
              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
                 && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
                _DAT_424f4b04 = 0;
                _DAT_424f4b08 = 0;
                _DAT_424f4b0c = 0;
                func_0x41da7e9b(0x412e8b30);
                func_0x41da7ce4(&DAT_424b1c50);
              }
              aiStack_1c[2] = 2;
              _DAT_42500358 = func_0x41b89800(0xc28f4f37,0xc0f65740,0);
              func_0x41da7ce4(&DAT_424fdd68);
              fVar17 = fStack_3c;
              fVar15 = fStack_50;
            }
            fVar18 = *(float *)((int)fVar17 + 0x134 +
                               (uint)(*(int *)(_DAT_42500358 + (int)fVar15) != 0) * 4);
            if (*(int *)((int)fVar17 + 0x1d0) < 2) {
              fVar20 = 0.0;
              uVar9 = (uint)CONCAT11(fStack_d4._0_1_,bStack_21);
            }
            else {
              uVar9 = (uint)CONCAT11(fStack_d4._0_1_,bStack_21);
              fStack_50 = fVar15;
              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdd70)
                 && (fStack_3c = fVar18, func_0x41da7c6a(&DAT_424fdd70), fVar18 = fStack_3c,
                    _DAT_424fdd70 == -1)) {
                if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                     _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
                  _DAT_424f4b04 = 0;
                  _DAT_424f4b08 = 0;
                  _DAT_424f4b0c = 0;
                  func_0x41da7e9b(0x412e8b30);
                  func_0x41da7ce4(&DAT_424b1c50);
                }
                aiStack_1c[2] = 3;
                _DAT_425007dc = func_0x41b89800(0x17a05561,0x8c03480e,0);
                func_0x41da7ce4(&DAT_424fdd70);
                uVar9 = (uint)CONCAT11(fStack_d4._0_1_,bStack_21);
                fVar18 = fStack_3c;
              }
              if (*(int *)(_DAT_425007dc + (int)fStack_50) < 1) {
                fVar20 = 0.0;
              }
              else {
                fVar20 = (float)CONCAT31((int3)((uint)_DAT_425007dc >> 8),
                                         _DAT_4206ce04 * fVar18 < _DAT_4206ce08);
              }
            }
            fVar15 = fVar18 * _DAT_4206ce0c;
            if (_DAT_4205a554 <= fVar18 * _DAT_4206ce0c) {
              fVar15 = _DAT_4205a554;
            }
            fVar18 = fVar15;
            if (SUB41(fVar20,0) == '\0') {
              fVar18 = _DAT_4205a554;
            }
            fVar17 = fVar18;
            if ((char)(uVar9 >> 8) == '\0') {
              fVar17 = fVar15;
            }
            if (((uint)pfStack_40 & uStack_a8) != 0) {
              fVar17 = fVar18;
            }
            in_ECX = pfStack_2c;
            fVar18 = fVar15 * fStack_28;
            fVar19 = (float)auStack_e4._0_4_;
          }
        }
        bVar5 = (byte)(uVar9 >> 8);
        bVar8 = (byte)uVar9 | bVar5;
        if (bVar5 != 0) {
          if (_DAT_4206ce10 <= fVar17) {
            fVar17 = _DAT_4206ce10;
          }
          fVar18 = fVar18 * _DAT_4206ce10;
        }
        fVar17 = fVar17 * fStack_28;
        if (bVar8 != 0) break;
        pfVar11 = (float *)in_ECX[0x42];
        fStack_28 = fVar20;
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500884) {
          fStack_d4 = fVar17;
          fStack_3c = fVar18;
          func_0x41da7c6a(&DAT_42500884);
          fVar17 = fStack_d4;
          fVar18 = fStack_3c;
          fVar19 = (float)auStack_e4._0_4_;
          if (_DAT_42500884 == -1) {
            pfStack_40 = pfVar11;
            pfStack_2c = in_ECX;
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b(0x412e8b30);
              func_0x41da7ce4(&DAT_424b1c50);
            }
            aiStack_1c[2] = 4;
            _DAT_42500850 = func_0x41b89800(0x72822e7f,0x358ec3ad,0);
            func_0x41da7ce4(&DAT_42500884);
            pfVar11 = pfStack_40;
            in_ECX = pfStack_2c;
            fVar17 = fStack_d4;
            fVar18 = fStack_3c;
            fVar19 = (float)auStack_e4._0_4_;
          }
        }
        if (*(char *)(_DAT_42500850 + (int)pfVar11) != '\0') {
LAB_4146c893:
          if (fVar19 <= _DAT_4205a5c4) {
            fVar19 = _DAT_4205a5c4;
          }
          fVar15 = fVar18 * _DAT_4206ce04 + _DAT_4206ce14;
          if (fVar19 <= fVar15) break;
          fVar19 = fVar19 - fVar15;
          if (fVar19 <= 0.0) {
            fVar19 = 0.0;
          }
          fVar15 = fVar19 * _DAT_4206ce18 + _DAT_4205a554;
          if (fVar15 <= 0.0) {
            fVar15 = 0.0;
          }
          if (_DAT_4205a554 <= fVar15) {
            fVar15 = _DAT_4205a554;
          }
          fVar15 = (float)auStack_168._0_4_ * fVar15;
          goto LAB_4146c8eb;
        }
        pfVar11 = (float *)in_ECX[0x42];
        fStack_d4 = fVar17;
        fStack_3c = fVar18;
        if ((_DAT_425007f4 <= *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8)) ||
           (func_0x41da7c6a(&DAT_425007f4), _DAT_425007f4 != -1)) {
LAB_4146c843:
          aiStack_1c[2] = 0xffffffff;
          iVar7 = func_0x413130e0();
          fVar18 = fStack_3c;
          fVar19 = (float)auStack_e4._0_4_;
          if (iVar7 == 0 && fStack_28._0_1_ == '\0') {
            fVar17 = fStack_d4 * _DAT_4206ce04;
          }
          else {
            fVar17 = fStack_d4;
          }
          goto LAB_4146c893;
        }
        pfStack_40 = pfVar11;
        pfStack_2c = in_ECX;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        aiStack_1c[2] = 5;
        iVar7 = func_0x41b89800(0x72822e7f,0x380d7a3e,0);
        if (0xfffedefe < iVar7 - 0x12001U) {
          _DAT_424fdd60 = iVar7;
          func_0x41da7ce4(&DAT_425007f4);
          in_ECX = pfStack_2c;
          goto LAB_4146c843;
        }
        bVar5 = (byte)iVar7;
        if (bVar5 < 0x17 || (byte)(bVar5 - 0x17) == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        pbVar1 = (byte *)(CONCAT31((int3)(uVar9 >> 8),bVar8) + -0x6817bed2);
        *pbVar1 = *pbVar1 ^ (byte)(iVar7 - 0x12001U);
        puVar24 = (undefined *)(uint)(byte)(bVar5 + 0x51);
        DAT_c4830093 = bVar5 - 0x17;
code_r0x4146dc0c:
        func_0x41da7ce4(puVar24);
LAB_4146d785:
        aiStack_1c[2] = 1;
        _DAT_424b0020 = func_0x41b89800(0xbc62981a,0xdd6c43f,0);
        func_0x41da7ce4(&DAT_424fd7a8);
        uVar9 = (uint)bStack_21;
        uVar13 = uStack_a8;
        in_ECX = pfStack_2c;
      }
      fVar15 = (float)auStack_168._0_4_;
LAB_4146c8eb:
      fVar17 = fVar17 * fVar15 * *(float *)(_DAT_4223ca04 + 0x20) * in_ECX[0x28];
      fVar15 = fStack_178;
      if (fVar17 <= fStack_178) {
        fVar15 = fVar17;
      }
      fVar17 = (float)*(undefined8 *)(in_ECX + 9) + fVar15 * fStack_c4;
      fVar18 = (float)((ulonglong)*(undefined8 *)(in_ECX + 9) >> 0x20) + fVar15 * fStack_c0;
      in_ECX[9] = fVar17;
      in_ECX[10] = fVar18;
      fVar20 = in_ECX[0x21];
    }
    in_ECX[0xb] = 0.0;
    fVar15 = SQRT(fVar18 * fVar18 + fVar17 * fVar17);
    if (fVar20 < fVar15) {
      fVar17 = fVar17 * (fVar20 / fVar15);
      fVar18 = fVar18 * (fVar20 / fVar15);
      in_ECX[9] = fVar17;
      in_ECX[10] = fVar18;
      in_ECX[0xb] = 0.0;
      fVar15 = SQRT(fVar18 * fVar18 + fVar17 * fVar17);
    }
    if (fVar15 < _DAT_4205a554) {
      in_ECX[9] = 0.0;
      in_ECX[10] = 0.0;
      in_ECX[0xb] = 0.0;
    }
    else {
      fStack_17c = in_ECX[2];
      uStack_184 = CONCAT44(*(float *)(_DAT_4223ca04 + 0x20) * fVar18 +
                            (float)((ulonglong)*(undefined8 *)in_ECX >> 0x20),
                            *(float *)(_DAT_4223ca04 + 0x20) * fVar17 + (float)*(undefined8 *)in_ECX
                           );
      aiStack_1c[2] = 0xffffffff;
      func_0x4146b100(in_ECX,&uStack_184,0x201400b,in_ECX + 0x29);
      if (_DAT_4205a554 == in_ECX[0x34]) {
        *(undefined8 *)in_ECX = *(undefined8 *)(in_ECX + 0x2c);
        in_ECX[2] = in_ECX[0x2e];
        fStack_94 = 0.0;
        fStack_90 = 0.0;
        fStack_8c = 0.0;
        fStack_88 = 0.0;
        uStack_a4 = 0;
        uStack_a0 = 0;
        uStack_9c = 0;
        fStack_98 = 0.0;
        fStack_84 = 0.0;
        fStack_78 = _DAT_4205a5d0;
        uStack_74 = uRam4205a5d4;
        uStack_70 = uRam4205a5d8;
        uStack_6c = uRam4205a5dc;
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_58 = 0;
        uStack_54 = 0;
        uStack_158 = *(undefined8 *)in_ECX;
        uStack_38 = *(undefined8 *)in_ECX;
        fStack_150 = in_ECX[2] + _DAT_4205a9f8;
        fStack_30 = in_ECX[2] - in_ECX[0x13];
        func_0x4146b100(in_ECX,&uStack_158,0x201400b,&uStack_a4);
        uStack_158 = CONCAT44(fStack_94,fStack_98);
        fStack_150 = fStack_90;
        func_0x4146b100(&uStack_158,&uStack_38,0x201400b,&uStack_a4);
        if (((fStack_78 <= 0.0) || (_DAT_4205a554 <= fStack_78)) ||
           ((uStack_70._3_1_ != '\0' || (fStack_84 < in_ECX[0x10])))) goto LAB_4146c998;
      }
      else {
        fStack_178 = *in_ECX;
        fStack_c4 = in_ECX[1];
        fStack_c0 = in_ECX[2];
        uVar2 = *(ulonglong *)(in_ECX + 9);
        auVar23._8_8_ = 0;
        auVar23._0_8_ = uVar2;
        fStack_28 = in_ECX[0xb];
        fVar19 = (float)uVar2;
        fVar20 = (float)(uVar2 >> 0x20);
        uStack_174 = 0;
        uStack_170 = 0;
        uStack_16c = 0;
        fStack_bc = 0.0;
        fStack_b8 = 0.0;
        fVar15 = fStack_28;
        fVar17 = fStack_178;
        auVar22 = (undefined1  [8])uVar2;
        fVar18 = fStack_c4;
        fStack_d0 = fStack_c0;
        if (0.0 < SQRT(fStack_28 * fStack_28 + fVar20 * fVar20 + fVar19 * fVar19)) {
          fStack_150 = in_ECX[2];
          uStack_158 = *(undefined8 *)in_ECX;
          fVar15 = *(float *)(_DAT_4223ca04 + 0x20);
          fStack_30 = fVar15 * fStack_28 + fStack_150;
          uStack_38 = CONCAT44(fVar15 * fVar20 + (float)((ulonglong)uStack_158 >> 0x20),
                               fVar15 * fVar19 + (float)uStack_158);
          fStack_94 = 0.0;
          fStack_90 = 0.0;
          fStack_8c = 0.0;
          fStack_88 = 0.0;
          uStack_a4 = 0;
          uStack_a0 = 0;
          uStack_9c = 0;
          fStack_98 = 0.0;
          fStack_84 = 0.0;
          fStack_78 = _DAT_4205a5d0;
          uStack_74 = uRam4205a5d4;
          uStack_70 = uRam4205a5d8;
          uStack_6c = uRam4205a5dc;
          uStack_60 = 0;
          uStack_5c = 0;
          uStack_58 = 0;
          uStack_54 = 0;
          _auStack_e4 = auVar23;
          func_0x4146b100(&uStack_158,&uStack_38,0x201400b,&uStack_a4);
          if (_DAT_4205a554 != fStack_78) {
            *(undefined1 *)((int)in_ECX + 0x8a) = 1;
            fVar17 = (float)*(undefined8 *)(in_ECX + 9);
            fVar18 = (float)((ulonglong)*(undefined8 *)(in_ECX + 9) >> 0x20);
            fVar15 = fStack_88 * fVar18 + fStack_8c * fVar17 + fStack_84 * in_ECX[0xb];
            fVar17 = fVar17 - fVar15 * fStack_8c;
            fVar18 = fVar18 - fVar15 * fStack_88;
            uVar16 = CONCAT44(fVar18,fVar17);
            *(undefined8 *)(in_ECX + 9) = uVar16;
            fVar15 = in_ECX[0xb] - fVar15 * fStack_84;
            in_ECX[0xb] = fVar15;
            fVar19 = fVar15 * fStack_84 + fVar18 * fStack_88 + fVar17 * fStack_8c;
            if (fVar19 < 0.0) {
              uVar16 = CONCAT44(fVar18 - fVar19 * fStack_88,fVar17 - fVar19 * fStack_8c);
              *(undefined8 *)(in_ECX + 9) = uVar16;
              fVar15 = fVar15 - fStack_84 * fVar19;
              in_ECX[0xb] = fVar15;
            }
            fVar17 = (_DAT_4205a554 - fStack_78) * *(float *)(_DAT_4223ca04 + 0x20);
            fStack_30 = fVar15 * fVar17 + fStack_90;
            uStack_38 = CONCAT44(fStack_94 + fVar17 * (float)((ulonglong)uVar16 >> 0x20),
                                 fStack_98 + fVar17 * (float)uVar16);
            func_0x4146b100(&fStack_98,&uStack_38,0x201400b,&uStack_a4);
            if (_DAT_4205a554 != fStack_78) {
              fVar17 = (float)*(undefined8 *)(in_ECX + 9);
              fVar18 = (float)((ulonglong)*(undefined8 *)(in_ECX + 9) >> 0x20);
              fVar15 = fStack_88 * fVar18 + fStack_8c * fVar17 + fStack_84 * in_ECX[0xb];
              fVar17 = fVar17 - fVar15 * fStack_8c;
              fVar18 = fVar18 - fVar15 * fStack_88;
              uVar16 = CONCAT44(fVar18,fVar17);
              *(undefined8 *)(in_ECX + 9) = uVar16;
              fVar15 = in_ECX[0xb] - fVar15 * fStack_84;
              in_ECX[0xb] = fVar15;
              fVar19 = fVar15 * fStack_84 + fVar18 * fStack_88 + fVar17 * fStack_8c;
              if (fVar19 < 0.0) {
                uVar16 = CONCAT44(fVar18 - fVar19 * fStack_88,fVar17 - fVar19 * fStack_8c);
                *(undefined8 *)(in_ECX + 9) = uVar16;
                fVar15 = fVar15 - fStack_84 * fVar19;
                in_ECX[0xb] = fVar15;
              }
              fVar17 = (_DAT_4205a554 - fStack_78) * *(float *)(_DAT_4223ca04 + 0x20);
              fStack_30 = fVar15 * fVar17 + fStack_90;
              uStack_38 = CONCAT44(fStack_94 + fVar17 * (float)((ulonglong)uVar16 >> 0x20),
                                   fStack_98 + fVar17 * (float)uVar16);
              func_0x4146b100(&fStack_98,&uStack_38,0x201400b,&uStack_a4);
            }
          }
          *in_ECX = fStack_98;
          in_ECX[1] = fStack_94;
          in_ECX[2] = fStack_90;
          uVar2 = *(ulonglong *)(in_ECX + 9);
          fVar15 = in_ECX[0xb];
          fVar17 = fStack_98;
          auVar22 = auStack_e4;
          fVar18 = fStack_94;
          fStack_d0 = fStack_90;
        }
        auStack_168._8_8_ = 0;
        auStack_168._0_8_ = uVar2;
        uStack_cc = 0;
        uStack_c8 = 0;
        auStack_e4._0_4_ = fVar15;
        *in_ECX = fStack_178;
        in_ECX[1] = fStack_c4;
        in_ECX[2] = fStack_c0;
        *(undefined1 (*) [8])(in_ECX + 9) = auVar22;
        in_ECX[0xb] = fStack_28;
        uStack_100 = CONCAT44(fStack_c4,fStack_178);
        fStack_f8 = fStack_c0 + _DAT_42076890 + in_ECX[0x13];
        uStack_148 = 0;
        fStack_144 = 0.0;
        uStack_140 = 0;
        uStack_13c = 0;
        uStack_158 = 0;
        fStack_150 = 0.0;
        uStack_14c = 0;
        fStack_138 = 0.0;
        fStack_12c = _DAT_4205a5d0;
        uStack_128 = uRam4205a5d4;
        uStack_124 = uRam4205a5d8;
        uStack_120 = uRam4205a5dc;
        uStack_114 = 0;
        uStack_110 = 0;
        uStack_10c = 0;
        uStack_108 = 0;
        fStack_d4 = fVar18;
        fStack_28 = fVar17;
        func_0x4146b100(in_ECX,&uStack_100,0x201400b,&uStack_158);
        if (uStack_124._3_1_ == '\0' && uStack_124._2_1_ == '\0') {
          *(ulonglong *)in_ECX = CONCAT44(uStack_148,uStack_14c);
          in_ECX[2] = fStack_144;
        }
        fVar17 = (float)*(undefined8 *)(in_ECX + 9);
        fVar18 = (float)((ulonglong)*(undefined8 *)(in_ECX + 9) >> 0x20);
        fVar15 = in_ECX[0xb];
        if (SQRT(fVar15 * fVar15 + fVar18 * fVar18 + fVar17 * fVar17) <= 0.0) {
          uStack_100 = *(undefined8 *)in_ECX;
          fVar15 = in_ECX[2];
        }
        else {
          fStack_30 = in_ECX[2];
          uStack_38 = *(undefined8 *)in_ECX;
          fVar19 = *(float *)(_DAT_4223ca04 + 0x20);
          fStack_44 = fVar15 * fVar19 + fStack_30;
          uStack_4c = CONCAT44(fVar19 * fVar18 + (float)((ulonglong)uStack_38 >> 0x20),
                               fVar19 * fVar17 + (float)uStack_38);
          fStack_94 = 0.0;
          fStack_90 = 0.0;
          fStack_8c = 0.0;
          fStack_88 = 0.0;
          uStack_a4 = 0;
          uStack_a0 = 0;
          uStack_9c = 0;
          fStack_98 = 0.0;
          fStack_84 = 0.0;
          fStack_78 = _DAT_4205a5d0;
          uStack_74 = uRam4205a5d4;
          uStack_70 = uRam4205a5d8;
          uStack_6c = uRam4205a5dc;
          uStack_60 = 0;
          uStack_5c = 0;
          uStack_58 = 0;
          uStack_54 = 0;
          func_0x4146b100(&uStack_38,&uStack_4c,0x201400b,&uStack_a4);
          if (_DAT_4205a554 != fStack_78) {
            *(undefined1 *)((int)in_ECX + 0x8a) = 1;
            fVar17 = (float)*(undefined8 *)(in_ECX + 9);
            fVar18 = (float)((ulonglong)*(undefined8 *)(in_ECX + 9) >> 0x20);
            fVar15 = fStack_88 * fVar18 + fStack_8c * fVar17 + fStack_84 * in_ECX[0xb];
            fVar17 = fVar17 - fVar15 * fStack_8c;
            fVar18 = fVar18 - fVar15 * fStack_88;
            uVar16 = CONCAT44(fVar18,fVar17);
            *(undefined8 *)(in_ECX + 9) = uVar16;
            fVar15 = in_ECX[0xb] - fVar15 * fStack_84;
            in_ECX[0xb] = fVar15;
            fVar19 = fVar15 * fStack_84 + fVar18 * fStack_88 + fVar17 * fStack_8c;
            if (fVar19 < 0.0) {
              uVar16 = CONCAT44(fVar18 - fVar19 * fStack_88,fVar17 - fVar19 * fStack_8c);
              *(undefined8 *)(in_ECX + 9) = uVar16;
              fVar15 = fVar15 - fStack_84 * fVar19;
              in_ECX[0xb] = fVar15;
            }
            fVar17 = (_DAT_4205a554 - fStack_78) * *(float *)(_DAT_4223ca04 + 0x20);
            fStack_44 = fVar15 * fVar17 + fStack_90;
            uStack_4c = CONCAT44(fStack_94 + fVar17 * (float)((ulonglong)uVar16 >> 0x20),
                                 fStack_98 + fVar17 * (float)uVar16);
            func_0x4146b100(&fStack_98,&uStack_4c,0x201400b,&uStack_a4);
            if (_DAT_4205a554 != fStack_78) {
              fVar17 = (float)*(undefined8 *)(in_ECX + 9);
              fVar18 = (float)((ulonglong)*(undefined8 *)(in_ECX + 9) >> 0x20);
              fVar15 = fStack_88 * fVar18 + fStack_8c * fVar17 + fStack_84 * in_ECX[0xb];
              fVar17 = fVar17 - fVar15 * fStack_8c;
              fVar18 = fVar18 - fVar15 * fStack_88;
              uVar16 = CONCAT44(fVar18,fVar17);
              *(undefined8 *)(in_ECX + 9) = uVar16;
              fVar15 = in_ECX[0xb] - fVar15 * fStack_84;
              in_ECX[0xb] = fVar15;
              fVar19 = fVar15 * fStack_84 + fVar18 * fStack_88 + fVar17 * fStack_8c;
              if (fVar19 < 0.0) {
                uVar16 = CONCAT44(fVar18 - fVar19 * fStack_88,fVar17 - fVar19 * fStack_8c);
                *(undefined8 *)(in_ECX + 9) = uVar16;
                fVar15 = fVar15 - fStack_84 * fVar19;
                in_ECX[0xb] = fVar15;
              }
              fVar17 = (_DAT_4205a554 - fStack_78) * *(float *)(_DAT_4223ca04 + 0x20);
              fStack_44 = fVar15 * fVar17 + fStack_90;
              uStack_4c = CONCAT44(fStack_94 + fVar17 * (float)((ulonglong)uVar16 >> 0x20),
                                   fStack_98 + fVar17 * (float)uVar16);
              func_0x4146b100(&fStack_98,&uStack_4c,0x201400b,&uStack_a4);
            }
          }
          uStack_100 = CONCAT44(fStack_94,fStack_98);
          *(undefined8 *)in_ECX = uStack_100;
          in_ECX[2] = fStack_90;
          fVar15 = fStack_90;
        }
        fStack_f8 = (fVar15 + _DAT_42076894) - in_ECX[0x13];
        func_0x4146b100(in_ECX,&uStack_100,0x201400b,&uStack_158);
        if (uStack_124._3_1_ == '\0' && uStack_124._2_1_ == '\0') {
          uVar16 = CONCAT44(uStack_148,uStack_14c);
          *(undefined8 *)in_ECX = uVar16;
          in_ECX[2] = fStack_144;
          if (fStack_138 < in_ECX[0x10]) goto LAB_4146d5cb;
          *(undefined8 *)in_ECX = uVar16;
          in_ECX[2] = fStack_144;
LAB_4146d57a:
          fVar15 = (float)uVar16 - fStack_178;
          fVar17 = (float)((ulonglong)uVar16 >> 0x20) - fStack_c4;
          if (fVar17 * fVar17 + fVar15 * fVar15 <
              (fStack_d4 - fStack_c4) * (fStack_d4 - fStack_c4) +
              (fStack_28 - fStack_178) * (fStack_28 - fStack_178)) goto LAB_4146d5cb;
        }
        else {
          if (in_ECX[0x10] <= fStack_138) {
            uVar16 = *(undefined8 *)in_ECX;
            goto LAB_4146d57a;
          }
LAB_4146d5cb:
          *in_ECX = fStack_28;
          *(ulonglong *)(in_ECX + 1) = CONCAT44(fStack_d0,fStack_d4);
          *(undefined8 *)(in_ECX + 9) = auStack_168._0_8_;
        }
        pfStack_40 = in_ECX + 0x10;
        in_ECX[0xb] = (float)auStack_e4._0_4_;
        fStack_94 = 0.0;
        fStack_90 = 0.0;
        fStack_8c = 0.0;
        fStack_88 = 0.0;
        uStack_a4 = 0;
        uStack_a0 = 0;
        uStack_9c = 0;
        fStack_98 = 0.0;
        fStack_84 = 0.0;
        fStack_78 = _DAT_4205a5d0;
        uStack_74 = uRam4205a5d4;
        uStack_70 = uRam4205a5d8;
        uStack_6c = uRam4205a5dc;
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_58 = 0;
        uStack_54 = 0;
        uStack_38 = *(undefined8 *)in_ECX;
        uStack_4c = *(undefined8 *)in_ECX;
        fStack_30 = in_ECX[2] + _DAT_4205a9f8;
        fStack_44 = in_ECX[2] - in_ECX[0x13];
        func_0x4146b100(in_ECX,&uStack_38,0x201400b,&uStack_a4);
        uStack_38 = CONCAT44(fStack_94,fStack_98);
        fStack_30 = fStack_90;
        func_0x4146b100(&uStack_38,&uStack_4c,0x201400b,&uStack_a4);
        if ((((fStack_78 <= 0.0) || (_DAT_4205a554 <= fStack_78)) || (uStack_70._3_1_ != '\0')) ||
           (fStack_84 < *pfStack_40)) goto LAB_4146c998;
      }
      if (_DAT_42077480 < (float)((uint)(in_ECX[2] - fStack_90) & _DAT_4205a540)) {
        *(ulonglong *)in_ECX = CONCAT44(fStack_94,fStack_98);
        in_ECX[2] = fStack_90;
      }
    }
LAB_4146c998:
    aiStack_1c[2] = 0xffffffff;
  }
  else {
    if (*(char *)(in_ECX + 0xf) == '\0') {
      fVar15 = in_ECX[0x42];
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425006f4) &&
         (func_0x41da7c6a(&DAT_425006f4), _DAT_425006f4 == -1)) {
        fStack_c4 = fVar15;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        aiStack_1c[2] = 0;
        _DAT_425007fc = func_0x41b89800(0x801ee124,0xc947893a,0);
        func_0x41da7ce4(&DAT_425006f4);
        fVar15 = fStack_c4;
        in_ECX = pfStack_2c;
      }
      fVar17 = *(float *)(_DAT_425007fc + (int)fVar15) * _DAT_4206cde4;
      fVar15 = in_ECX[0xb];
      if (0.0 < fVar17) {
        fVar18 = (float)*(undefined8 *)(in_ECX + 9);
        fVar19 = (float)((ulonglong)*(undefined8 *)(in_ECX + 9) >> 0x20);
        fVar20 = SQRT(fVar15 * fVar15 + fVar19 * fVar19 + fVar18 * fVar18);
        if (fVar17 < fVar20) {
          fVar17 = fVar17 / fVar20;
          *(ulonglong *)(in_ECX + 9) = CONCAT44(fVar17 * fVar19,fVar17 * fVar18);
          fVar15 = fVar15 * fVar17;
          in_ECX[0xb] = fVar15;
        }
      }
    }
    else {
      fVar15 = in_ECX[0xb];
    }
    fVar17 = in_ECX[0x1e];
    in_ECX[0x1e] = (float)((uint)fVar17 & 0xfffffffe);
    fVar18 = fVar15;
    if (((uint)fVar17 & 6) != 0) {
      fVar18 = _DAT_4206db34;
    }
    fVar18 = fVar18 + in_ECX[0x12];
    in_ECX[0xb] = fVar18;
    fVar17 = in_ECX[0x27];
    if (0.0 < fVar17) {
      fVar19 = _DAT_420709cc * fVar17 + _DAT_4205a554;
      if (fVar19 <= 0.0) {
        fVar19 = 0.0;
      }
      if (_DAT_4205a554 <= fVar19) {
        fVar19 = _DAT_4205a554;
      }
      fVar18 = fVar18 * fVar19;
      in_ECX[0xb] = fVar18;
    }
    in_ECX[0xb] = fVar18 - in_ECX[0x1f];
    fVar17 = ((fVar18 - in_ECX[0x1f]) - fVar15) * in_ECX[0x16] + fVar17;
    fVar15 = 0.0;
    if (0.0 <= fVar17) {
      fVar15 = fVar17;
    }
    uVar13 = -(uint)(in_ECX[0x17] < fVar17);
    in_ECX[0x27] = (float)(uVar13 & (uint)in_ECX[0x17] | ~uVar13 & (uint)fVar15);
LAB_4146bcfa:
    uStack_4c = 0;
    fStack_44 = 0.0;
    fStack_b4 = 0.0;
    fStack_b0 = 0.0;
    fStack_ac = 0.0;
    uStack_f0 = 0;
    fStack_e8 = 0.0;
    aiStack_1c[2] = 0xffffffff;
    func_0x41574070(param_1 + 0xc,&uStack_4c,&fStack_b4,&uStack_f0);
    if (fStack_44 != 0.0) {
      fVar15 = (float)uStack_4c;
      fVar17 = (float)((ulonglong)uStack_4c >> 0x20);
      fVar18 = _DAT_4205a554 / (SQRT(fVar17 * fVar17 + fVar15 * fVar15) + _DAT_4205a5cc);
      uStack_4c = CONCAT44(fVar18 * fVar17,fVar18 * fVar15);
      fStack_44 = 0.0;
    }
    if (fStack_ac != 0.0) {
      fVar15 = _DAT_4205a554 / (SQRT(fStack_b0 * fStack_b0 + fStack_b4 * fStack_b4) + _DAT_4205a5cc)
      ;
      fStack_b4 = fStack_b4 * fVar15;
      fStack_b0 = fStack_b0 * fVar15;
      fStack_ac = 0.0;
    }
    fVar17 = in_ECX[0xd] * fStack_b4 + in_ECX[0xc] * (float)uStack_4c;
    fVar18 = in_ECX[0xd] * fStack_b0 + in_ECX[0xc] * (float)((ulonglong)uStack_4c >> 0x20);
    fVar15 = SQRT(fVar18 * fVar18 + fVar17 * fVar17);
    fVar19 = _DAT_4205a554 /
             (float)(~-(uint)(0.0 < fVar15) & (uint)_DAT_4205a554 |
                    -(uint)(0.0 < fVar15) & (uint)fVar15);
    if (in_ECX[0x21] <= fVar15) {
      fVar15 = in_ECX[0x21];
    }
    fVar17 = fVar19 * fVar17;
    fVar19 = fVar19 * fVar18;
    fVar18 = in_ECX[0x1c];
    if (fVar15 <= in_ECX[0x1c]) {
      fVar18 = fVar15;
    }
    uVar16 = *(undefined8 *)(in_ECX + 9);
    fVar20 = (float)((ulonglong)uVar16 >> 0x20);
    fVar18 = fVar18 - (fVar19 * fVar20 + fVar17 * (float)uVar16);
    if (0.0 < fVar18) {
      fVar15 = fVar15 * in_ECX[0x1b] * *(float *)(_DAT_4223ca04 + 0x20) * in_ECX[0x28];
      if (fVar15 <= fVar18) {
        fVar18 = fVar15;
      }
      uVar16 = CONCAT44(fVar20 + fVar18 * fVar19,(float)uVar16 + fVar18 * fVar17);
      *(undefined8 *)(in_ECX + 9) = uVar16;
    }
    fVar17 = (float)uVar16;
    fVar18 = (float)((ulonglong)uVar16 >> 0x20);
    fVar15 = in_ECX[0xb];
    if (0.0 < SQRT(fVar15 * fVar15 + fVar18 * fVar18 + fVar17 * fVar17)) {
      fStack_150 = in_ECX[2];
      uStack_158 = *(undefined8 *)in_ECX;
      fVar19 = *(float *)(_DAT_4223ca04 + 0x20);
      fStack_30 = fVar15 * fVar19 + fStack_150;
      uStack_38 = CONCAT44(fVar19 * fVar18 + (float)((ulonglong)uStack_158 >> 0x20),
                           fVar19 * fVar17 + (float)uStack_158);
      fStack_94 = 0.0;
      fStack_90 = 0.0;
      fStack_8c = 0.0;
      fStack_88 = 0.0;
      uStack_a4 = 0;
      uStack_a0 = 0;
      uStack_9c = 0;
      fStack_98 = 0.0;
      fStack_84 = 0.0;
      fStack_78 = _DAT_4205a5d0;
      uStack_74 = uRam4205a5d4;
      uStack_70 = uRam4205a5d8;
      uStack_6c = uRam4205a5dc;
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      func_0x4146b100(&uStack_158,&uStack_38,0x201400b,&uStack_a4);
      if (_DAT_4205a554 != fStack_78) {
        *(undefined1 *)((int)in_ECX + 0x8a) = 1;
        fVar17 = (float)*(undefined8 *)(in_ECX + 9);
        fVar18 = (float)((ulonglong)*(undefined8 *)(in_ECX + 9) >> 0x20);
        fVar15 = fStack_88 * fVar18 + fStack_8c * fVar17 + fStack_84 * in_ECX[0xb];
        fVar17 = fVar17 - fVar15 * fStack_8c;
        fVar18 = fVar18 - fVar15 * fStack_88;
        uVar16 = CONCAT44(fVar18,fVar17);
        *(undefined8 *)(in_ECX + 9) = uVar16;
        fVar15 = in_ECX[0xb] - fVar15 * fStack_84;
        in_ECX[0xb] = fVar15;
        fVar19 = fVar15 * fStack_84 + fVar18 * fStack_88 + fVar17 * fStack_8c;
        if (fVar19 < 0.0) {
          uVar16 = CONCAT44(fVar18 - fVar19 * fStack_88,fVar17 - fVar19 * fStack_8c);
          *(undefined8 *)(in_ECX + 9) = uVar16;
          fVar15 = fVar15 - fStack_84 * fVar19;
          in_ECX[0xb] = fVar15;
        }
        fVar17 = (_DAT_4205a554 - fStack_78) * *(float *)(_DAT_4223ca04 + 0x20);
        fStack_30 = fVar15 * fVar17 + fStack_90;
        uStack_38 = CONCAT44(fStack_94 + fVar17 * (float)((ulonglong)uVar16 >> 0x20),
                             fStack_98 + fVar17 * (float)uVar16);
        func_0x4146b100(&fStack_98,&uStack_38,0x201400b,&uStack_a4);
        if (_DAT_4205a554 != fStack_78) {
          fVar17 = (float)*(undefined8 *)(in_ECX + 9);
          fVar18 = (float)((ulonglong)*(undefined8 *)(in_ECX + 9) >> 0x20);
          fVar15 = fStack_88 * fVar18 + fStack_8c * fVar17 + fStack_84 * in_ECX[0xb];
          fVar17 = fVar17 - fVar15 * fStack_8c;
          fVar18 = fVar18 - fVar15 * fStack_88;
          uVar16 = CONCAT44(fVar18,fVar17);
          *(undefined8 *)(in_ECX + 9) = uVar16;
          fVar15 = in_ECX[0xb] - fVar15 * fStack_84;
          in_ECX[0xb] = fVar15;
          fVar19 = fVar15 * fStack_84 + fVar18 * fStack_88 + fVar17 * fStack_8c;
          if (fVar19 < 0.0) {
            uVar16 = CONCAT44(fVar18 - fVar19 * fStack_88,fVar17 - fVar19 * fStack_8c);
            *(undefined8 *)(in_ECX + 9) = uVar16;
            fVar15 = fVar15 - fStack_84 * fVar19;
            in_ECX[0xb] = fVar15;
          }
          fVar17 = (_DAT_4205a554 - fStack_78) * *(float *)(_DAT_4223ca04 + 0x20);
          fStack_30 = fVar15 * fVar17 + fStack_90;
          uStack_38 = CONCAT44(fStack_94 + fVar17 * (float)((ulonglong)uVar16 >> 0x20),
                               fStack_98 + fVar17 * (float)uVar16);
          func_0x4146b100(&fStack_98,&uStack_38,0x201400b,&uStack_a4);
        }
      }
      *(ulonglong *)in_ECX = CONCAT44(fStack_94,fStack_98);
      in_ECX[2] = fStack_90;
    }
  }
  fStack_94 = 0.0;
  fStack_90 = 0.0;
  fStack_8c = 0.0;
  fStack_88 = 0.0;
  uStack_a4 = 0;
  uStack_a0 = 0;
  uStack_9c = 0;
  fStack_98 = 0.0;
  fStack_84 = 0.0;
  fStack_78 = _DAT_4205a5d0;
  uStack_74 = uRam4205a5d4;
  uStack_70 = uRam4205a5d8;
  uStack_6c = uRam4205a5dc;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  fStack_150 = in_ECX[2] + _DAT_4205a584;
  uStack_158 = *(undefined8 *)in_ECX;
  func_0x4146b100(in_ECX,&uStack_158,0x201400b,&uStack_a4);
  fVar15 = _DAT_4205a554;
  if ((((_DAT_4205a554 <= fStack_78) && (uStack_70._2_1_ == '\0')) && (uStack_70._3_1_ == '\0')) ||
     (fStack_84 < in_ECX[0x10])) {
    *(byte *)(in_ECX + 0x1e) = *(byte *)(in_ECX + 0x1e) & 0xfe;
    if ((0.0 < in_ECX[0xb]) && (in_ECX[0xb] <= _DAT_4207744c)) {
      in_ECX[0x28] = 0.25;
    }
    in_ECX[0xb] = in_ECX[0xb] - in_ECX[0x1f];
  }
  else {
    if (((uint)fStack_f4 & 1) == 0) {
      uStack_158 = CONCAT44(uStack_158._4_4_,0x51136078);
      (**(code **)(iRam51136078 + 0x10))((int)sStack_64,0,0,in_ECX + 0x28,0);
      fVar15 = in_ECX[0x28] * _DAT_4206db5c;
      if (_DAT_4205a554 <= in_ECX[0x28] * _DAT_4206db5c) {
        fVar15 = _DAT_4205a554;
      }
      in_ECX[0x28] = fVar15;
      *(byte *)(in_ECX + 0x1e) = *(byte *)(in_ECX + 0x1e) | 1;
      fVar15 = _DAT_4205a554;
      fVar18 = in_ECX[0x27] - fStack_104 * in_ECX[0x15];
      fVar17 = 0.0;
      if (0.0 <= fVar18) {
        fVar17 = fVar18;
      }
      uVar13 = -(uint)(in_ECX[0x17] < fVar18);
      in_ECX[0x27] = (float)(uVar13 & (uint)in_ECX[0x17] | ~uVar13 & (uint)fVar17);
    }
    else {
      *(byte *)(in_ECX + 0x1e) = *(byte *)(in_ECX + 0x1e) | 1;
    }
    in_ECX[0xb] = 0.0;
    if (in_ECX[0x23] < fVar15) {
      fVar15 = *(float *)(_DAT_4223ca04 + 0x20) * _DAT_420709c4 + in_ECX[0x23];
      auVar14 = ZEXT812(0);
      if (0.0 <= fVar15) {
        auVar14._4_8_ = 0;
        auVar14._0_4_ = fVar15;
      }
      if (_DAT_4205a554 <= auVar14._0_4_) {
        auVar14._4_8_ = auVar14._4_8_;
        auVar14._0_4_ = _DAT_4205a554;
      }
      in_ECX[0x23] = auVar14._0_4_;
    }
  }
  in_ECX[0x1d] = (float)((int)in_ECX[0x1d] + 1);
LAB_4146ca72:
  *unaff_FS_OFFSET = aiStack_1c[0];
  return;
}


