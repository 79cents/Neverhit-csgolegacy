SEED 4146b2e0 function=FUN_4146b2e0 size=10648

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4146b2e0(int param_1)

{
  ulonglong uVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  byte bVar7;
  float *in_ECX;
  char cVar8;
  float *pfVar9;
  int *unaff_FS_OFFSET;
  uint uVar10;
  undefined1 auVar11 [12];
  float fVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar19 [8];
  undefined1 auVar20 [16];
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
  char cStack_21;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&uStack_190;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x4146b0f0;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  fStack_f4 = in_ECX[0x1e];
  uStack_a4 = 0x2cf551dc;
  piVar5 = (int *)(**(code **)(iRam2cf551dc + 0xc))(in_ECX[0x43]);
  if ((piVar5 == (int *)0x0) || (cVar4 = (**(code **)(*piVar5 + 0x278))(), cVar4 == '\0')) {
    in_ECX[0x42] = 0.0;
    goto LAB_4146ca72;
  }
  (**(code **)(piVar5[2] + 0x28))();
  in_ECX[0x42] = (float)piVar5;
  in_ECX[0x3f] = (float)piVar5;
  fVar12 = *(float *)(param_1 + 0x2c);
  *(undefined8 *)(in_ECX + 0xc) = *(undefined8 *)(param_1 + 0x24);
  in_ECX[0xe] = fVar12;
  if (*(char *)((int)in_ECX + 0x8b) == '\0') {
    *(undefined1 *)((int)in_ECX + 0x8b) = 1;
    if (((uint)fStack_f4 & 1) == 0) {
      if ((in_ECX[0xb] <= 0.0) || (_DAT_4207744c < in_ECX[0xb])) goto LAB_4146b751;
      in_ECX[0x28] = 0.25;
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
         || (fStack_84 < in_ECX[0x10])) {
LAB_4146b751:
        in_ECX[0x28] = 1.0;
      }
      else {
        uStack_158 = CONCAT44(uStack_158._4_4_,0x51136078);
        (**(code **)(iRam51136078 + 0x10))((int)sStack_64,0,0,in_ECX + 0x28,0);
        fVar12 = in_ECX[0x28] * _DAT_4206db5c;
        if (_DAT_4205a554 <= in_ECX[0x28] * _DAT_4206db5c) {
          fVar12 = _DAT_4205a554;
        }
        in_ECX[0x28] = fVar12;
      }
    }
  }
  fStack_104 = in_ECX[0xb];
  *(undefined1 *)((int)in_ECX + 0x89) = 0;
  in_ECX[0x21] = in_ECX[0x20];
  if ((*(uint *)(param_1 + 0x30) & 4) == 0) {
    fStack_c4 = in_ECX[0x1e];
    if (((((uint)fStack_c4 & 2) == 0) && ((*(uint *)(param_1 + 0x30) & 0x20000) != 0)) &&
       (fVar14 = (float)*(undefined8 *)(in_ECX + 10),
       fVar12 = (float)((ulonglong)*(undefined8 *)(in_ECX + 10) >> 0x20),
       SQRT(fVar12 * fVar12 + in_ECX[9] * in_ECX[9] + fVar14 * fVar14) <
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
  fVar12 = in_ECX[0x27];
  if (0.0 < fVar12) {
    fVar14 = _DAT_420709cc * fVar12 + _DAT_4205a554;
    if (fVar14 <= 0.0) {
      fVar14 = 0.0;
    }
    if (_DAT_4205a554 <= fVar14) {
      fVar14 = _DAT_4205a554;
    }
    in_ECX[0x21] = fVar14 * fVar14 * in_ECX[0x21];
    fVar12 = fVar12 - in_ECX[0x14] * *(float *)(_DAT_4223ca04 + 0x20);
    if (fVar12 <= 0.0) {
      fVar12 = 0.0;
    }
    in_ECX[0x27] = fVar12;
  }
  fVar14 = (float)*(undefined8 *)(in_ECX + 0xc);
  fVar15 = (float)((ulonglong)*(undefined8 *)(in_ECX + 0xc) >> 0x20);
  fVar12 = in_ECX[0xe];
  fVar16 = fVar12 * fVar12 + fVar15 * fVar15 + fVar14 * fVar14;
  if ((fVar16 != 0.0) && (fVar17 = in_ECX[0x21], fVar17 * fVar17 < fVar16)) {
    auVar20 = rsqrtss(ZEXT816(0),ZEXT416((uint)fVar16));
    fVar18 = auVar20._0_4_;
    fVar16 = fVar17 * fVar18 * _DAT_4205a530 * (fVar16 * fVar18 * fVar18 + _DAT_4205a534);
    *(ulonglong *)(in_ECX + 0xc) = CONCAT44(fVar16 * fVar15,fVar16 * fVar14);
    in_ECX[0xe] = fVar16 * fVar12;
  }
  fVar14 = *(float *)(_DAT_4223ca04 + 0x20) * _DAT_4205aeb0;
  fVar12 = in_ECX[0x24];
  if (_DAT_4206d034 - fVar12 <= fVar14) {
    fVar15 = _DAT_4206d034;
    if (_DAT_4206d034 - fVar12 < (float)(_DAT_4205a560 ^ (uint)fVar14)) {
      fVar15 = fVar12 - fVar14;
    }
  }
  else {
    fVar15 = fVar14 + fVar12;
  }
  in_ECX[0x24] = fVar15;
  fVar14 = _DAT_4205a554;
  fVar12 = in_ECX[0x25];
  if ((*(uint *)(param_1 + 0x30) & 4) == 0) {
    if (fVar12 <= 0.0) goto LAB_4146ba70;
    fVar14 = in_ECX[0x24];
    if (in_ECX[0x24] <= _DAT_4205a628) {
      fVar14 = _DAT_4205a628;
    }
    if (*(char *)(in_ECX + 0x22) != '\0') {
      fVar14 = fVar14 * _DAT_420709c4;
    }
    fVar14 = fVar14 * *(float *)(_DAT_4223ca04 + 0x20);
    if ((float)(_DAT_4205a560 ^ (uint)fVar12) <= fVar14) {
      if (fVar14 < fVar12) {
        fVar14 = fVar12 - fVar14;
        goto LAB_4146bafe;
      }
LAB_4146bb65:
      if (((uint)fStack_c4 & 1) == 0) {
        in_ECX[2] = in_ECX[2] + _DAT_4206d000;
      }
      fVar12 = (float)((uint)in_ECX[0x1e] & 0xfffffff9);
      in_ECX[0x1e] = fVar12;
      *(undefined8 *)(in_ECX + 0x25) = _DAT_42077470;
      fVar14 = 0.0;
    }
    else {
      fVar14 = fVar12 + fVar14;
LAB_4146bafe:
      in_ECX[0x25] = fVar14;
      if ((fVar14 <= 0.0) || (((uint)fStack_c4 & 1) == 0)) goto LAB_4146bb65;
      in_ECX[0x26] = fVar14 * fVar14 * _DAT_4205af44 * (fVar14 + fVar14 + _DAT_4205a534) +
                     _DAT_4205ac74;
      bVar3 = true;
      if (_DAT_4206db58 < fVar14) goto LAB_4146bc0d;
      fVar12 = in_ECX[0x1e];
    }
    if (((uint)fVar12 & 6) != 0) {
      fVar12 = (float)((uint)fVar12 & 0xfffffff9);
LAB_4146bc08:
      in_ECX[0x1e] = fVar12;
    }
    bVar3 = true;
  }
  else if (_DAT_4205a554 <= fVar12) {
LAB_4146ba70:
    bVar3 = false;
    fVar14 = fVar12;
  }
  else {
    fVar15 = *(float *)((uint)(*(char *)(in_ECX + 0x22) == '\0') * 4 + 0x42077450) * in_ECX[0x24] *
             *(float *)(_DAT_4223ca04 + 0x20);
    if (_DAT_4205a554 - fVar12 <= fVar15) {
      if (_DAT_4205a554 - fVar12 < (float)(_DAT_4205a560 ^ (uint)fVar15)) {
        fVar14 = fVar12 - fVar15;
        goto LAB_4146ba94;
      }
      in_ECX[0x25] = 1.0;
LAB_4146bbaa:
      fVar15 = in_ECX[0x1e];
      if (((uint)fVar15 & 2) == 0) {
        *(undefined8 *)(in_ECX + 0x25) = _DAT_42077460;
        fVar12 = (float)((uint)fVar15 | 6);
        in_ECX[0x1e] = fVar12;
        fVar14 = _DAT_4205a554;
        if (((uint)fStack_c4 & 1) == 0) {
          in_ECX[2] = in_ECX[2] + _DAT_4206cff8;
          fVar12 = (float)((uint)fVar15 | 6);
        }
        goto LAB_4146bc08;
      }
    }
    else {
      fVar14 = fVar15 + fVar12;
LAB_4146ba94:
      in_ECX[0x25] = fVar14;
      if ((_DAT_4205a554 <= fVar14) || (((uint)fStack_c4 & 1) == 0)) goto LAB_4146bbaa;
      in_ECX[0x26] = fVar14 * fVar14 * _DAT_4205af44 * (fVar14 + fVar14 + _DAT_4205a534) +
                     _DAT_4205ac74;
    }
    bVar3 = true;
    if (_DAT_4206cdbc <= fVar14) {
      fVar12 = (float)((uint)in_ECX[0x1e] | 4);
      goto LAB_4146bc08;
    }
  }
LAB_4146bc0d:
  if (fVar14 <= 0.0) {
    *(byte *)(in_ECX + 0x1e) = *(byte *)(in_ECX + 0x1e) & 0xfb;
  }
  if ((*(char *)((int)in_ECX + 0x89) == '\0') &&
     (((bVar3 || ((*(uint *)(param_1 + 0x30) & 4) != 0)) || (((uint)in_ECX[0x1e] & 2) != 0)))) {
    fVar12 = in_ECX[0x25] * _DAT_4206da30 + _DAT_4205a554;
    *(ulonglong *)(in_ECX + 0xc) =
         CONCAT44(fVar12 * (float)((ulonglong)*(undefined8 *)(in_ECX + 0xc) >> 0x20),
                  fVar12 * (float)*(undefined8 *)(in_ECX + 0xc));
    in_ECX[0xe] = in_ECX[0xe] * fVar12;
    in_ECX[0x21] = fVar12 * in_ECX[0x21];
    *(undefined1 *)((int)in_ECX + 0x89) = 1;
  }
  in_ECX[0xb] = in_ECX[0xb] - in_ECX[0x1f];
  pfStack_2c = in_ECX;
  if (((*(uint *)(param_1 + 0x30) & 2) == 0) || (((uint)in_ECX[0x1e] & 1) == 0)) {
    if (((uint)in_ECX[0x1e] & 1) == 0) goto LAB_4146bcfa;
    in_ECX[0xb] = 0.0;
    fVar12 = (float)*(undefined8 *)(in_ECX + 9);
    fVar14 = (float)((ulonglong)*(undefined8 *)(in_ECX + 9) >> 0x20);
    fVar15 = SQRT(fVar14 * fVar14 + fVar12 * fVar12);
    if (fVar15 <= _DAT_4206cdbc) {
      in_ECX[9] = 0.0;
      fVar14 = 0.0;
LAB_4146c361:
      in_ECX[10] = fVar14;
      in_ECX[0xb] = 0.0;
    }
    else {
      fVar16 = in_ECX[0x18];
      if (in_ECX[0x18] <= fVar15) {
        fVar16 = fVar15;
      }
      fVar17 = fVar15 - fVar16 * in_ECX[0x19] * *(float *)(_DAT_4223ca04 + 0x20);
      fVar16 = 0.0;
      if (0.0 <= fVar17) {
        fVar16 = fVar17;
      }
      if (fVar16 != fVar15) {
        in_ECX[9] = (fVar16 / fVar15) * fVar12;
        fVar14 = fVar14 * (fVar16 / fVar15);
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
      fVar12 = _DAT_4205a554 / (SQRT(fStack_b0 * fStack_b0 + fStack_b4 * fStack_b4) + _DAT_4205a5cc)
      ;
      fStack_b4 = fVar12 * fStack_b4;
      fStack_b0 = fVar12 * fStack_b0;
      fStack_ac = 0.0;
    }
    fVar15 = 0.0;
    fVar16 = 0.0;
    fVar12 = (float)uStack_f0;
    fVar14 = uStack_f0._4_4_;
    if (fStack_e8 != 0.0) {
      fVar16 = _DAT_4205a554 /
               (SQRT(uStack_f0._4_4_ * uStack_f0._4_4_ + (float)uStack_f0 * (float)uStack_f0) +
               _DAT_4205a5cc);
      fVar12 = (float)uStack_f0 * fVar16;
      fVar14 = uStack_f0._4_4_ * fVar16;
      fVar15 = fVar16 * 0.0;
      fVar16 = fVar16 * 0.0;
      uStack_f0 = CONCAT44(fVar14,fVar12);
      fStack_e8 = 0.0;
    }
    fVar18 = in_ECX[0xc];
    fVar2 = in_ECX[0xd];
    fVar17 = in_ECX[0x21];
    in_ECX[0xb] = 0.0;
    fStack_c4 = fVar2 * fVar12 + fVar18 * fStack_b4;
    fStack_c0 = fVar2 * fVar14 + fVar18 * fStack_b0;
    fStack_b8 = SQRT(fStack_c0 * fStack_c0 + fStack_c4 * fStack_c4);
    fVar12 = fVar17;
    if (fStack_b8 <= fVar17) {
      fVar12 = fStack_b8;
    }
    if (fStack_b8 <= _DAT_4205a554) {
      fStack_b8 = _DAT_4205a554;
    }
    fStack_b8 = _DAT_4205a554 / fStack_b8;
    fStack_c4 = fStack_b8 * fStack_c4;
    fStack_c0 = fStack_b8 * fStack_c0;
    fStack_bc = fStack_b8 * (fVar2 * fVar15 + fVar18 * 0.0);
    fStack_b8 = fStack_b8 * (fVar2 * fVar16 + fVar18 * 0.0);
    fVar14 = in_ECX[9];
    fVar15 = in_ECX[10];
    fVar16 = fStack_c0 * fVar15;
    fVar18 = fVar16 + fStack_c4 * fVar14;
    fStack_178 = fVar12 - fVar18;
    uStack_174 = 0;
    uStack_170 = 0;
    uStack_16c = 0;
    if (0.0 < fStack_178) {
      uVar10 = *(uint *)(param_1 + 0x30);
      bVar7 = 1;
      if ((uVar10 & 4) == 0) {
        bVar7 = 0.0 < in_ECX[0x25] | (*(byte *)(in_ECX + 0x1e) & 2) >> 1;
      }
      fStack_d4 = (float)CONCAT31(fStack_d4._1_3_,bVar7);
      auStack_e4._4_4_ = fVar16;
      auStack_e4._0_4_ = fVar18;
      fStack_dc = fVar16;
      fStack_d8 = fVar16;
      auStack_168 = ZEXT416((uint)in_ECX[0x1a]);
      pfStack_40 = (float *)0x20000;
      cVar4 = (uVar10 & 0x20000) == 0;
      fStack_28 = fVar12;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7a8) {
        fStack_50 = in_ECX[0x42];
        func_0x41da7c6a(&DAT_424fd7a8);
        if (_DAT_424fd7a8 == -1) {
          uStack_a8 = uVar10;
          cStack_21 = cVar4;
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
             (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
          }
          aiStack_1c[2] = 1;
          _DAT_424b0020 = func_0x41b89800(0xbc62981a,0xdd6c43f,0);
          func_0x41da7ce4(&DAT_424fd7a8);
          uVar10 = uStack_a8;
          in_ECX = pfStack_2c;
          cVar4 = cStack_21;
        }
      }
      if (fStack_28 <= _DAT_4205ac80) {
        fStack_28 = _DAT_4205ac80;
      }
      aiStack_1c[2] = 0xffffffff;
      fVar12 = (float)func_0x413130e0();
      fVar17 = 0.0;
      cVar8 = fStack_d4._0_1_;
      fVar14 = _DAT_4205a554;
      fVar15 = fStack_28;
      fVar16 = (float)auStack_e4._0_4_;
      if ((fVar12 != 0.0) && (*(char *)((int)in_ECX + 0x3d) != '\0')) {
        uStack_a8 = uVar10;
        cStack_21 = cVar4;
        fVar14 = (float)func_0x41b68fe0();
        pfStack_2c = in_ECX;
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdd68) {
          func_0x41da7c6a(&DAT_424fdd68);
          if (_DAT_424fdd68 == -1) {
            fStack_50 = fVar12;
            fStack_3c = fVar14;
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
            fVar14 = fStack_3c;
            fVar12 = fStack_50;
          }
        }
        cVar4 = cStack_21;
        fVar15 = *(float *)((int)fVar14 + 0x134 +
                           (uint)(*(int *)(_DAT_42500358 + (int)fVar12) != 0) * 4);
        cVar8 = fStack_d4._0_1_;
        if (*(int *)((int)fVar14 + 0x1d0) < 2) {
          fVar17 = 0.0;
        }
        else {
          fStack_50 = fVar12;
          if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdd70) {
            fStack_3c = fVar15;
            func_0x41da7c6a(&DAT_424fdd70);
            fVar15 = fStack_3c;
            if (_DAT_424fdd70 == -1) {
              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
                 && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
                _DAT_424f4b04 = 0;
                _DAT_424f4b08 = 0;
                _DAT_424f4b0c = 0;
                func_0x41da7e9b(0x412e8b30);
                func_0x41da7ce4(&DAT_424b1c50);
              }
              aiStack_1c[2] = 3;
              _DAT_425007dc = func_0x41b89800(0x17a05561,0x8c03480e,0);
              func_0x41da7ce4(&DAT_424fdd70);
              cVar4 = cStack_21;
              cVar8 = fStack_d4._0_1_;
              fVar15 = fStack_3c;
            }
          }
          if (*(int *)(_DAT_425007dc + (int)fStack_50) < 1) {
            fVar17 = 0.0;
          }
          else {
            fVar17 = (float)CONCAT31((int3)((uint)_DAT_425007dc >> 8),
                                     _DAT_4206ce04 * fVar15 < _DAT_4206ce08);
          }
        }
        fVar12 = fVar15 * _DAT_4206ce0c;
        if (_DAT_4205a554 <= fVar15 * _DAT_4206ce0c) {
          fVar12 = _DAT_4205a554;
        }
        fVar15 = fVar12;
        if (SUB41(fVar17,0) == '\0') {
          fVar15 = _DAT_4205a554;
        }
        fVar14 = fVar15;
        if (cVar8 == '\0') {
          fVar14 = fVar12;
        }
        if (((uint)pfStack_40 & uStack_a8) != 0) {
          fVar14 = fVar15;
        }
        in_ECX = pfStack_2c;
        fVar15 = fVar12 * fStack_28;
        fVar16 = (float)auStack_e4._0_4_;
      }
      if (cVar8 != '\0') {
        if (_DAT_4206ce10 <= fVar14) {
          fVar14 = _DAT_4206ce10;
        }
        fVar15 = fVar15 * _DAT_4206ce10;
      }
      fVar14 = fVar14 * fStack_28;
      if (cVar4 == '\0' && cVar8 == '\0') {
        pfVar9 = (float *)in_ECX[0x42];
        fStack_28 = fVar17;
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500884) {
          fStack_d4 = fVar14;
          fStack_3c = fVar15;
          func_0x41da7c6a(&DAT_42500884);
          fVar14 = fStack_d4;
          fVar15 = fStack_3c;
          fVar16 = (float)auStack_e4._0_4_;
          if (_DAT_42500884 == -1) {
            pfStack_40 = pfVar9;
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
            pfVar9 = pfStack_40;
            in_ECX = pfStack_2c;
            fVar14 = fStack_d4;
            fVar15 = fStack_3c;
            fVar16 = (float)auStack_e4._0_4_;
          }
        }
        if (*(char *)(_DAT_42500850 + (int)pfVar9) == '\0') {
          pfVar9 = (float *)in_ECX[0x42];
          fStack_d4 = fVar14;
          fStack_3c = fVar15;
          if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425007f4) {
            func_0x41da7c6a(&DAT_425007f4);
            if (_DAT_425007f4 == -1) {
              pfStack_40 = pfVar9;
              pfStack_2c = in_ECX;
              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
                 && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
                _DAT_424f4b04 = 0;
                _DAT_424f4b08 = 0;
                _DAT_424f4b0c = 0;
                func_0x41da7e9b(0x412e8b30);
                func_0x41da7ce4(&DAT_424b1c50);
              }
              aiStack_1c[2] = 5;
              _DAT_424fdd60 = func_0x41b89800(0x72822e7f,0x380d7a3e,0);
              func_0x41da7ce4(&DAT_425007f4);
              in_ECX = pfStack_2c;
            }
          }
          aiStack_1c[2] = 0xffffffff;
          iVar6 = func_0x413130e0();
          fVar15 = fStack_3c;
          fVar16 = (float)auStack_e4._0_4_;
          if (iVar6 == 0 && fStack_28._0_1_ == '\0') {
            fVar14 = fStack_d4 * _DAT_4206ce04;
          }
          else {
            fVar14 = fStack_d4;
          }
        }
        if (fVar16 <= _DAT_4205a5c4) {
          fVar16 = _DAT_4205a5c4;
        }
        fVar12 = fVar15 * _DAT_4206ce04 + _DAT_4206ce14;
        if (fVar16 <= fVar12) goto LAB_4146c8e4;
        fVar16 = fVar16 - fVar12;
        if (fVar16 <= 0.0) {
          fVar16 = 0.0;
        }
        fVar12 = fVar16 * _DAT_4206ce18 + _DAT_4205a554;
        if (fVar12 <= 0.0) {
          fVar12 = 0.0;
        }
        if (_DAT_4205a554 <= fVar12) {
          fVar12 = _DAT_4205a554;
        }
        fVar12 = (float)auStack_168._0_4_ * fVar12;
      }
      else {
LAB_4146c8e4:
        fVar12 = (float)auStack_168._0_4_;
      }
      fVar14 = fVar14 * fVar12 * *(float *)(_DAT_4223ca04 + 0x20) * in_ECX[0x28];
      fVar12 = fStack_178;
      if (fVar14 <= fStack_178) {
        fVar12 = fVar14;
      }
      fVar14 = (float)*(undefined8 *)(in_ECX + 9) + fVar12 * fStack_c4;
      fVar15 = (float)((ulonglong)*(undefined8 *)(in_ECX + 9) >> 0x20) + fVar12 * fStack_c0;
      in_ECX[9] = fVar14;
      in_ECX[10] = fVar15;
      fVar17 = in_ECX[0x21];
    }
    in_ECX[0xb] = 0.0;
    fVar12 = SQRT(fVar15 * fVar15 + fVar14 * fVar14);
    if (fVar17 < fVar12) {
      fVar14 = fVar14 * (fVar17 / fVar12);
      fVar15 = fVar15 * (fVar17 / fVar12);
      in_ECX[9] = fVar14;
      in_ECX[10] = fVar15;
      in_ECX[0xb] = 0.0;
      fVar12 = SQRT(fVar15 * fVar15 + fVar14 * fVar14);
    }
    if (fVar12 < _DAT_4205a554) {
      in_ECX[9] = 0.0;
      in_ECX[10] = 0.0;
      in_ECX[0xb] = 0.0;
    }
    else {
      fStack_17c = in_ECX[2];
      uStack_184 = CONCAT44(*(float *)(_DAT_4223ca04 + 0x20) * fVar15 +
                            (float)((ulonglong)*(undefined8 *)in_ECX >> 0x20),
                            *(float *)(_DAT_4223ca04 + 0x20) * fVar14 + (float)*(undefined8 *)in_ECX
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
        if ((((fStack_78 <= 0.0) || (_DAT_4205a554 <= fStack_78)) || (uStack_70._3_1_ != '\0')) ||
           (fStack_84 < in_ECX[0x10])) goto LAB_4146c998;
      }
      else {
        fStack_178 = *in_ECX;
        fStack_c4 = in_ECX[1];
        fStack_c0 = in_ECX[2];
        uVar1 = *(ulonglong *)(in_ECX + 9);
        auVar20._8_8_ = 0;
        auVar20._0_8_ = uVar1;
        fStack_28 = in_ECX[0xb];
        fVar16 = (float)uVar1;
        fVar17 = (float)(uVar1 >> 0x20);
        uStack_174 = 0;
        uStack_170 = 0;
        uStack_16c = 0;
        fStack_bc = 0.0;
        fStack_b8 = 0.0;
        fVar12 = fStack_28;
        fVar14 = fStack_178;
        auVar19 = (undefined1  [8])uVar1;
        fVar15 = fStack_c4;
        fStack_d0 = fStack_c0;
        if (0.0 < SQRT(fStack_28 * fStack_28 + fVar17 * fVar17 + fVar16 * fVar16)) {
          fStack_150 = in_ECX[2];
          uStack_158 = *(undefined8 *)in_ECX;
          fVar12 = *(float *)(_DAT_4223ca04 + 0x20);
          fStack_30 = fVar12 * fStack_28 + fStack_150;
          uStack_38 = CONCAT44(fVar12 * fVar17 + (float)((ulonglong)uStack_158 >> 0x20),
                               fVar12 * fVar16 + (float)uStack_158);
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
          _auStack_e4 = auVar20;
          func_0x4146b100(&uStack_158,&uStack_38,0x201400b,&uStack_a4);
          if (_DAT_4205a554 != fStack_78) {
            *(undefined1 *)((int)in_ECX + 0x8a) = 1;
            fVar14 = (float)*(undefined8 *)(in_ECX + 9);
            fVar15 = (float)((ulonglong)*(undefined8 *)(in_ECX + 9) >> 0x20);
            fVar12 = fStack_88 * fVar15 + fStack_8c * fVar14 + fStack_84 * in_ECX[0xb];
            fVar14 = fVar14 - fVar12 * fStack_8c;
            fVar15 = fVar15 - fVar12 * fStack_88;
            uVar13 = CONCAT44(fVar15,fVar14);
            *(undefined8 *)(in_ECX + 9) = uVar13;
            fVar12 = in_ECX[0xb] - fVar12 * fStack_84;
            in_ECX[0xb] = fVar12;
            fVar16 = fVar12 * fStack_84 + fVar15 * fStack_88 + fVar14 * fStack_8c;
            if (fVar16 < 0.0) {
              uVar13 = CONCAT44(fVar15 - fVar16 * fStack_88,fVar14 - fVar16 * fStack_8c);
              *(undefined8 *)(in_ECX + 9) = uVar13;
              fVar12 = fVar12 - fStack_84 * fVar16;
              in_ECX[0xb] = fVar12;
            }
            fVar14 = (_DAT_4205a554 - fStack_78) * *(float *)(_DAT_4223ca04 + 0x20);
            fStack_30 = fVar12 * fVar14 + fStack_90;
            uStack_38 = CONCAT44(fStack_94 + fVar14 * (float)((ulonglong)uVar13 >> 0x20),
                                 fStack_98 + fVar14 * (float)uVar13);
            func_0x4146b100(&fStack_98,&uStack_38,0x201400b,&uStack_a4);
            if (_DAT_4205a554 != fStack_78) {
              fVar14 = (float)*(undefined8 *)(in_ECX + 9);
              fVar15 = (float)((ulonglong)*(undefined8 *)(in_ECX + 9) >> 0x20);
              fVar12 = fStack_88 * fVar15 + fStack_8c * fVar14 + fStack_84 * in_ECX[0xb];
              fVar14 = fVar14 - fVar12 * fStack_8c;
              fVar15 = fVar15 - fVar12 * fStack_88;
              uVar13 = CONCAT44(fVar15,fVar14);
              *(undefined8 *)(in_ECX + 9) = uVar13;
              fVar12 = in_ECX[0xb] - fVar12 * fStack_84;
              in_ECX[0xb] = fVar12;
              fVar16 = fVar12 * fStack_84 + fVar15 * fStack_88 + fVar14 * fStack_8c;
              if (fVar16 < 0.0) {
                uVar13 = CONCAT44(fVar15 - fVar16 * fStack_88,fVar14 - fVar16 * fStack_8c);
                *(undefined8 *)(in_ECX + 9) = uVar13;
                fVar12 = fVar12 - fStack_84 * fVar16;
                in_ECX[0xb] = fVar12;
              }
              fVar14 = (_DAT_4205a554 - fStack_78) * *(float *)(_DAT_4223ca04 + 0x20);
              fStack_30 = fVar12 * fVar14 + fStack_90;
              uStack_38 = CONCAT44(fStack_94 + fVar14 * (float)((ulonglong)uVar13 >> 0x20),
                                   fStack_98 + fVar14 * (float)uVar13);
              func_0x4146b100(&fStack_98,&uStack_38,0x201400b,&uStack_a4);
            }
          }
          *in_ECX = fStack_98;
          in_ECX[1] = fStack_94;
          in_ECX[2] = fStack_90;
          uVar1 = *(ulonglong *)(in_ECX + 9);
          fVar12 = in_ECX[0xb];
          fVar14 = fStack_98;
          auVar19 = auStack_e4;
          fVar15 = fStack_94;
          fStack_d0 = fStack_90;
        }
        auStack_168._8_8_ = 0;
        auStack_168._0_8_ = uVar1;
        uStack_cc = 0;
        uStack_c8 = 0;
        auStack_e4._0_4_ = fVar12;
        *in_ECX = fStack_178;
        in_ECX[1] = fStack_c4;
        in_ECX[2] = fStack_c0;
        *(undefined1 (*) [8])(in_ECX + 9) = auVar19;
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
        fStack_d4 = fVar15;
        fStack_28 = fVar14;
        func_0x4146b100(in_ECX,&uStack_100,0x201400b,&uStack_158);
        if (uStack_124._3_1_ == '\0' && uStack_124._2_1_ == '\0') {
          *(ulonglong *)in_ECX = CONCAT44(uStack_148,uStack_14c);
          in_ECX[2] = fStack_144;
        }
        fVar14 = (float)*(undefined8 *)(in_ECX + 9);
        fVar15 = (float)((ulonglong)*(undefined8 *)(in_ECX + 9) >> 0x20);
        fVar12 = in_ECX[0xb];
        if (SQRT(fVar12 * fVar12 + fVar15 * fVar15 + fVar14 * fVar14) <= 0.0) {
          uStack_100 = *(undefined8 *)in_ECX;
          fVar12 = in_ECX[2];
        }
        else {
          fStack_30 = in_ECX[2];
          uStack_38 = *(undefined8 *)in_ECX;
          fVar16 = *(float *)(_DAT_4223ca04 + 0x20);
          fStack_44 = fVar12 * fVar16 + fStack_30;
          uStack_4c = CONCAT44(fVar16 * fVar15 + (float)((ulonglong)uStack_38 >> 0x20),
                               fVar16 * fVar14 + (float)uStack_38);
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
            fVar14 = (float)*(undefined8 *)(in_ECX + 9);
            fVar15 = (float)((ulonglong)*(undefined8 *)(in_ECX + 9) >> 0x20);
            fVar12 = fStack_88 * fVar15 + fStack_8c * fVar14 + fStack_84 * in_ECX[0xb];
            fVar14 = fVar14 - fVar12 * fStack_8c;
            fVar15 = fVar15 - fVar12 * fStack_88;
            uVar13 = CONCAT44(fVar15,fVar14);
            *(undefined8 *)(in_ECX + 9) = uVar13;
            fVar12 = in_ECX[0xb] - fVar12 * fStack_84;
            in_ECX[0xb] = fVar12;
            fVar16 = fVar12 * fStack_84 + fVar15 * fStack_88 + fVar14 * fStack_8c;
            if (fVar16 < 0.0) {
              uVar13 = CONCAT44(fVar15 - fVar16 * fStack_88,fVar14 - fVar16 * fStack_8c);
              *(undefined8 *)(in_ECX + 9) = uVar13;
              fVar12 = fVar12 - fStack_84 * fVar16;
              in_ECX[0xb] = fVar12;
            }
            fVar14 = (_DAT_4205a554 - fStack_78) * *(float *)(_DAT_4223ca04 + 0x20);
            fStack_44 = fVar12 * fVar14 + fStack_90;
            uStack_4c = CONCAT44(fStack_94 + fVar14 * (float)((ulonglong)uVar13 >> 0x20),
                                 fStack_98 + fVar14 * (float)uVar13);
            func_0x4146b100(&fStack_98,&uStack_4c,0x201400b,&uStack_a4);
            if (_DAT_4205a554 != fStack_78) {
              fVar14 = (float)*(undefined8 *)(in_ECX + 9);
              fVar15 = (float)((ulonglong)*(undefined8 *)(in_ECX + 9) >> 0x20);
              fVar12 = fStack_88 * fVar15 + fStack_8c * fVar14 + fStack_84 * in_ECX[0xb];
              fVar14 = fVar14 - fVar12 * fStack_8c;
              fVar15 = fVar15 - fVar12 * fStack_88;
              uVar13 = CONCAT44(fVar15,fVar14);
              *(undefined8 *)(in_ECX + 9) = uVar13;
              fVar12 = in_ECX[0xb] - fVar12 * fStack_84;
              in_ECX[0xb] = fVar12;
              fVar16 = fVar12 * fStack_84 + fVar15 * fStack_88 + fVar14 * fStack_8c;
              if (fVar16 < 0.0) {
                uVar13 = CONCAT44(fVar15 - fVar16 * fStack_88,fVar14 - fVar16 * fStack_8c);
                *(undefined8 *)(in_ECX + 9) = uVar13;
                fVar12 = fVar12 - fStack_84 * fVar16;
                in_ECX[0xb] = fVar12;
              }
              fVar14 = (_DAT_4205a554 - fStack_78) * *(float *)(_DAT_4223ca04 + 0x20);
              fStack_44 = fVar12 * fVar14 + fStack_90;
              uStack_4c = CONCAT44(fStack_94 + fVar14 * (float)((ulonglong)uVar13 >> 0x20),
                                   fStack_98 + fVar14 * (float)uVar13);
              func_0x4146b100(&fStack_98,&uStack_4c,0x201400b,&uStack_a4);
            }
          }
          uStack_100 = CONCAT44(fStack_94,fStack_98);
          *(undefined8 *)in_ECX = uStack_100;
          in_ECX[2] = fStack_90;
          fVar12 = fStack_90;
        }
        fStack_f8 = (fVar12 + _DAT_42076894) - in_ECX[0x13];
        func_0x4146b100(in_ECX,&uStack_100,0x201400b,&uStack_158);
        if (uStack_124._3_1_ == '\0' && uStack_124._2_1_ == '\0') {
          uVar13 = CONCAT44(uStack_148,uStack_14c);
          *(undefined8 *)in_ECX = uVar13;
          in_ECX[2] = fStack_144;
          if (in_ECX[0x10] <= fStack_138) {
            *(undefined8 *)in_ECX = uVar13;
            in_ECX[2] = fStack_144;
            goto LAB_4146d57a;
          }
LAB_4146d5cb:
          *in_ECX = fStack_28;
          *(ulonglong *)(in_ECX + 1) = CONCAT44(fStack_d0,fStack_d4);
          *(undefined8 *)(in_ECX + 9) = auStack_168._0_8_;
        }
        else {
          if (fStack_138 < in_ECX[0x10]) goto LAB_4146d5cb;
          uVar13 = *(undefined8 *)in_ECX;
LAB_4146d57a:
          fVar12 = (float)uVar13 - fStack_178;
          fVar14 = (float)((ulonglong)uVar13 >> 0x20) - fStack_c4;
          if (fVar14 * fVar14 + fVar12 * fVar12 <
              (fStack_d4 - fStack_c4) * (fStack_d4 - fStack_c4) +
              (fStack_28 - fStack_178) * (fStack_28 - fStack_178)) goto LAB_4146d5cb;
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
        if (((fStack_78 <= 0.0) || (_DAT_4205a554 <= fStack_78)) ||
           ((uStack_70._3_1_ != '\0' || (fStack_84 < *pfStack_40)))) goto LAB_4146c998;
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
      fVar12 = in_ECX[0x42];
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425006f4) {
        func_0x41da7c6a(&DAT_425006f4);
        if (_DAT_425006f4 == -1) {
          fStack_c4 = fVar12;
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
          fVar12 = fStack_c4;
          in_ECX = pfStack_2c;
        }
      }
      fVar14 = *(float *)(_DAT_425007fc + (int)fVar12) * _DAT_4206cde4;
      fVar12 = in_ECX[0xb];
      if (0.0 < fVar14) {
        fVar15 = (float)*(undefined8 *)(in_ECX + 9);
        fVar16 = (float)((ulonglong)*(undefined8 *)(in_ECX + 9) >> 0x20);
        fVar17 = SQRT(fVar12 * fVar12 + fVar16 * fVar16 + fVar15 * fVar15);
        if (fVar14 < fVar17) {
          fVar14 = fVar14 / fVar17;
          *(ulonglong *)(in_ECX + 9) = CONCAT44(fVar14 * fVar16,fVar14 * fVar15);
          fVar12 = fVar12 * fVar14;
          in_ECX[0xb] = fVar12;
        }
      }
    }
    else {
      fVar12 = in_ECX[0xb];
    }
    fVar14 = in_ECX[0x1e];
    in_ECX[0x1e] = (float)((uint)fVar14 & 0xfffffffe);
    fVar15 = fVar12;
    if (((uint)fVar14 & 6) != 0) {
      fVar15 = _DAT_4206db34;
    }
    fVar15 = fVar15 + in_ECX[0x12];
    in_ECX[0xb] = fVar15;
    fVar14 = in_ECX[0x27];
    if (0.0 < fVar14) {
      fVar16 = _DAT_420709cc * fVar14 + _DAT_4205a554;
      if (fVar16 <= 0.0) {
        fVar16 = 0.0;
      }
      if (_DAT_4205a554 <= fVar16) {
        fVar16 = _DAT_4205a554;
      }
      fVar15 = fVar15 * fVar16;
      in_ECX[0xb] = fVar15;
    }
    in_ECX[0xb] = fVar15 - in_ECX[0x1f];
    fVar14 = ((fVar15 - in_ECX[0x1f]) - fVar12) * in_ECX[0x16] + fVar14;
    fVar12 = 0.0;
    if (0.0 <= fVar14) {
      fVar12 = fVar14;
    }
    uVar10 = -(uint)(in_ECX[0x17] < fVar14);
    in_ECX[0x27] = (float)(uVar10 & (uint)in_ECX[0x17] | ~uVar10 & (uint)fVar12);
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
      fVar12 = (float)uStack_4c;
      fVar14 = (float)((ulonglong)uStack_4c >> 0x20);
      fVar15 = _DAT_4205a554 / (SQRT(fVar14 * fVar14 + fVar12 * fVar12) + _DAT_4205a5cc);
      uStack_4c = CONCAT44(fVar15 * fVar14,fVar15 * fVar12);
      fStack_44 = 0.0;
    }
    if (fStack_ac != 0.0) {
      fVar12 = _DAT_4205a554 / (SQRT(fStack_b0 * fStack_b0 + fStack_b4 * fStack_b4) + _DAT_4205a5cc)
      ;
      fStack_b4 = fStack_b4 * fVar12;
      fStack_b0 = fStack_b0 * fVar12;
      fStack_ac = 0.0;
    }
    fVar14 = in_ECX[0xd] * fStack_b4 + in_ECX[0xc] * (float)uStack_4c;
    fVar15 = in_ECX[0xd] * fStack_b0 + in_ECX[0xc] * (float)((ulonglong)uStack_4c >> 0x20);
    fVar12 = SQRT(fVar15 * fVar15 + fVar14 * fVar14);
    fVar16 = _DAT_4205a554 /
             (float)(~-(uint)(0.0 < fVar12) & (uint)_DAT_4205a554 |
                    -(uint)(0.0 < fVar12) & (uint)fVar12);
    if (in_ECX[0x21] <= fVar12) {
      fVar12 = in_ECX[0x21];
    }
    fVar14 = fVar16 * fVar14;
    fVar16 = fVar16 * fVar15;
    fVar15 = in_ECX[0x1c];
    if (fVar12 <= in_ECX[0x1c]) {
      fVar15 = fVar12;
    }
    uVar13 = *(undefined8 *)(in_ECX + 9);
    fVar17 = (float)((ulonglong)uVar13 >> 0x20);
    fVar15 = fVar15 - (fVar16 * fVar17 + fVar14 * (float)uVar13);
    if (0.0 < fVar15) {
      fVar12 = fVar12 * in_ECX[0x1b] * *(float *)(_DAT_4223ca04 + 0x20) * in_ECX[0x28];
      if (fVar12 <= fVar15) {
        fVar15 = fVar12;
      }
      uVar13 = CONCAT44(fVar17 + fVar15 * fVar16,(float)uVar13 + fVar15 * fVar14);
      *(undefined8 *)(in_ECX + 9) = uVar13;
    }
    fVar14 = (float)uVar13;
    fVar15 = (float)((ulonglong)uVar13 >> 0x20);
    fVar12 = in_ECX[0xb];
    if (0.0 < SQRT(fVar12 * fVar12 + fVar15 * fVar15 + fVar14 * fVar14)) {
      fStack_150 = in_ECX[2];
      uStack_158 = *(undefined8 *)in_ECX;
      fVar16 = *(float *)(_DAT_4223ca04 + 0x20);
      fStack_30 = fVar12 * fVar16 + fStack_150;
      uStack_38 = CONCAT44(fVar16 * fVar15 + (float)((ulonglong)uStack_158 >> 0x20),
                           fVar16 * fVar14 + (float)uStack_158);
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
        fVar14 = (float)*(undefined8 *)(in_ECX + 9);
        fVar15 = (float)((ulonglong)*(undefined8 *)(in_ECX + 9) >> 0x20);
        fVar12 = fStack_88 * fVar15 + fStack_8c * fVar14 + fStack_84 * in_ECX[0xb];
        fVar14 = fVar14 - fVar12 * fStack_8c;
        fVar15 = fVar15 - fVar12 * fStack_88;
        uVar13 = CONCAT44(fVar15,fVar14);
        *(undefined8 *)(in_ECX + 9) = uVar13;
        fVar12 = in_ECX[0xb] - fVar12 * fStack_84;
        in_ECX[0xb] = fVar12;
        fVar16 = fVar12 * fStack_84 + fVar15 * fStack_88 + fVar14 * fStack_8c;
        if (fVar16 < 0.0) {
          uVar13 = CONCAT44(fVar15 - fVar16 * fStack_88,fVar14 - fVar16 * fStack_8c);
          *(undefined8 *)(in_ECX + 9) = uVar13;
          fVar12 = fVar12 - fStack_84 * fVar16;
          in_ECX[0xb] = fVar12;
        }
        fVar14 = (_DAT_4205a554 - fStack_78) * *(float *)(_DAT_4223ca04 + 0x20);
        fStack_30 = fVar12 * fVar14 + fStack_90;
        uStack_38 = CONCAT44(fStack_94 + fVar14 * (float)((ulonglong)uVar13 >> 0x20),
                             fStack_98 + fVar14 * (float)uVar13);
        func_0x4146b100(&fStack_98,&uStack_38,0x201400b,&uStack_a4);
        if (_DAT_4205a554 != fStack_78) {
          fVar14 = (float)*(undefined8 *)(in_ECX + 9);
          fVar15 = (float)((ulonglong)*(undefined8 *)(in_ECX + 9) >> 0x20);
          fVar12 = fStack_88 * fVar15 + fStack_8c * fVar14 + fStack_84 * in_ECX[0xb];
          fVar14 = fVar14 - fVar12 * fStack_8c;
          fVar15 = fVar15 - fVar12 * fStack_88;
          uVar13 = CONCAT44(fVar15,fVar14);
          *(undefined8 *)(in_ECX + 9) = uVar13;
          fVar12 = in_ECX[0xb] - fVar12 * fStack_84;
          in_ECX[0xb] = fVar12;
          fVar16 = fVar12 * fStack_84 + fVar15 * fStack_88 + fVar14 * fStack_8c;
          if (fVar16 < 0.0) {
            uVar13 = CONCAT44(fVar15 - fVar16 * fStack_88,fVar14 - fVar16 * fStack_8c);
            *(undefined8 *)(in_ECX + 9) = uVar13;
            fVar12 = fVar12 - fStack_84 * fVar16;
            in_ECX[0xb] = fVar12;
          }
          fVar14 = (_DAT_4205a554 - fStack_78) * *(float *)(_DAT_4223ca04 + 0x20);
          fStack_30 = fVar12 * fVar14 + fStack_90;
          uStack_38 = CONCAT44(fStack_94 + fVar14 * (float)((ulonglong)uVar13 >> 0x20),
                               fStack_98 + fVar14 * (float)uVar13);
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
  fVar12 = _DAT_4205a554;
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
      fVar12 = in_ECX[0x28] * _DAT_4206db5c;
      if (_DAT_4205a554 <= in_ECX[0x28] * _DAT_4206db5c) {
        fVar12 = _DAT_4205a554;
      }
      in_ECX[0x28] = fVar12;
      *(byte *)(in_ECX + 0x1e) = *(byte *)(in_ECX + 0x1e) | 1;
      fVar12 = _DAT_4205a554;
      fVar15 = in_ECX[0x27] - fStack_104 * in_ECX[0x15];
      fVar14 = 0.0;
      if (0.0 <= fVar15) {
        fVar14 = fVar15;
      }
      uVar10 = -(uint)(in_ECX[0x17] < fVar15);
      in_ECX[0x27] = (float)(uVar10 & (uint)in_ECX[0x17] | ~uVar10 & (uint)fVar14);
    }
    else {
      *(byte *)(in_ECX + 0x1e) = *(byte *)(in_ECX + 0x1e) | 1;
    }
    in_ECX[0xb] = 0.0;
    if (in_ECX[0x23] < fVar12) {
      fVar12 = *(float *)(_DAT_4223ca04 + 0x20) * _DAT_420709c4 + in_ECX[0x23];
      auVar11 = ZEXT812(0);
      if (0.0 <= fVar12) {
        auVar11._4_8_ = 0;
        auVar11._0_4_ = fVar12;
      }
      if (_DAT_4205a554 <= auVar11._0_4_) {
        auVar11._4_8_ = auVar11._4_8_;
        auVar11._0_4_ = _DAT_4205a554;
      }
      in_ECX[0x23] = auVar11._0_4_;
    }
  }
  in_ECX[0x1d] = (float)((int)in_ECX[0x1d] + 1);
LAB_4146ca72:
  *unaff_FS_OFFSET = aiStack_1c[0];
  return;
}


