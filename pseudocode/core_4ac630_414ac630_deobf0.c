SEED 414ac630 function=FUN_414ac630 size=294

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_414ac630(float *param_1,int param_2,int param_3,float *param_4,char param_5)

{
  float *pfVar1;
  code *pcVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auVar34 [16];
  float *pfStack_194;
  float *pfStack_190;
  uint *puStack_18c;
  float *pfStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float *pfStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  float fStack_ec;
  float fStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  float fStack_dc;
  uint uStack_d8;
  uint uStack_d4;
  uint uStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  float fStack_ac;
  float fStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  float fStack_9c;
  undefined4 uStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined1 uStack_60;
  float afStack_5c [6];
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  undefined8 uStack_1c;
  uint uStack_14;
  
  uStack_14 = _DAT_42262700 ^ (uint)&pfStack_194;
  fStack_160 = (param_1[0xe] + param_1[0x11]) * _DAT_4205a518;
  fStack_170 = ((float)*(undefined8 *)(param_1 + 0xc) + (float)*(undefined8 *)(param_1 + 0xf)) *
               _DAT_4205a520;
  fStack_16c = ((float)((ulonglong)*(undefined8 *)(param_1 + 0xc) >> 0x20) +
               (float)((ulonglong)*(undefined8 *)(param_1 + 0xf) >> 0x20)) * fRam4205a524;
  fStack_168 = fRam4205a528 * 0.0;
  fStack_164 = fRam4205a52c * 0.0;
  pfVar1 = *(float **)(param_3 + 4);
  fStack_15c = 0.0;
  uStack_158 = 0;
  uStack_154 = 0;
  if (pfVar1 == *(float **)(param_3 + 8)) {
    pfStack_194 = pfVar1;
    puVar5 = (undefined8 *)func_0x41478390();
  }
  else {
    pfVar1[8] = 0.0;
    pfVar1[9] = 0.0;
    pfVar1[10] = 0.0;
    pfVar1[0xb] = 0.0;
    pfVar1[4] = 0.0;
    pfVar1[5] = 0.0;
    pfVar1[6] = 0.0;
    pfVar1[7] = 0.0;
    *pfVar1 = 0.0;
    pfVar1[1] = 0.0;
    pfVar1[2] = 0.0;
    pfVar1[3] = 0.0;
    pfVar1[0xb] = -NAN;
    pfVar1[0xc] = NAN;
    *(undefined8 *)(pfVar1 + 0xd) = _DAT_4206fbd0;
    pfVar1[0xf] = -1.0;
    pfVar1[0x10] = 0.0;
    pfVar1[0x11] = 0.0;
    pfVar1[0x12] = 0.0;
    pfVar1[0x13] = 0.0;
    puVar5 = *(undefined8 **)(param_3 + 4);
    *(undefined8 **)(param_3 + 4) = puVar5 + 10;
  }
  *(float *)(puVar5 + 3) = param_1[0x13];
  *puVar5 = CONCAT44(fStack_16c,fStack_170);
  *(float *)(puVar5 + 1) = fStack_160;
  *(undefined1 *)((int)puVar5 + 0x21) = 1;
  uVar7 = *(uint *)(*(int *)(_DAT_424f639c + 0x5d64) + 0x2cc);
  if (0xf < uVar7) {
    func_0x412af300();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (0x12 < (uint)param_1[0x13]) goto LAB_414ac759;
  iVar6 = uVar7 * 0xa30;
  uVar7 = *(uint *)(_DAT_424f639c + iVar6 + 0x605c +
                   (uint)*(byte *)(_DAT_424f639c + 0x6064 + iVar6) * 4);
  switch(param_1[0x13]) {
  case 0.0:
    uVar7 = uVar7 & 1;
    goto joined_r0x414ac745;
  default:
    goto LAB_414ac759;
  case 4.2039e-45:
    uVar7 = uVar7 & 4;
    break;
  case 5.60519e-45:
  case 7.00649e-45:
  case 8.40779e-45:
    uVar7 = uVar7 & 2;
joined_r0x414ac745:
    if (uVar7 == 0) goto LAB_414ac759;
    goto code_r0x414ac772;
  case 9.80909e-45:
  case 1.12104e-44:
  case 1.26117e-44:
  case 1.4013e-44:
    uVar7 = uVar7 & 0x10;
    break;
  case 1.54143e-44:
  case 1.68156e-44:
    uVar7 = uVar7 & 0x20;
    break;
  case 2.10195e-44:
  case 2.24208e-44:
  case 2.38221e-44:
  case 2.52234e-44:
    uVar7 = uVar7 & 8;
  }
  if (uVar7 != 0) {
code_r0x414ac772:
    pfVar1 = param_1 + 0xc;
    iVar6 = *(int *)(param_2 + 4);
    if (*(char *)(iVar6 + 0xa5) == '\0') {
      uVar7 = (uint)((*(byte *)(iVar6 + 0x80) & 1) == 0);
      puStack_18c = (uint *)(*(float *)(uVar7 * 4 + 0x42077fd8) -
                            *(float *)(uVar7 * 4 + 0x42077fd0) * *(float *)(iVar6 + 0x5c));
    }
    else {
      puStack_18c = (uint *)fRam42077fcc;
    }
    pfStack_190 = param_4;
    pfStack_194 = param_1;
    fVar9 = (float10)func_0x4149ed20();
    fStack_120 = (float)fVar9;
    fVar13 = fStack_170 - *param_4;
    fVar16 = param_1[0xf] - param_1[0xc];
    fVar17 = fStack_168 - 0.0;
    fVar18 = fStack_164 - 0.0;
    fVar26 = param_1[0x11] - param_1[0xe];
    fVar27 = fStack_16c - param_4[1];
    fVar28 = fStack_168 - 0.0;
    fVar29 = fStack_164 - 0.0;
    fVar10 = fStack_160 - param_4[2];
    fVar11 = param_1[0x10] - param_1[0xd];
    fVar12 = fStack_15c - 0.0;
    auVar19._0_4_ = fVar13 * fVar13;
    auVar19._4_4_ = fVar16 * fVar16;
    auVar19._8_4_ = fVar17 * fVar17;
    auVar19._12_4_ = fVar18 * fVar18;
    fVar22 = fVar27 * fVar27 + fVar10 * fVar10 + auVar19._0_4_;
    fVar23 = fVar26 * fVar26 + fVar11 * fVar11 + auVar19._4_4_;
    fVar24 = fVar28 * fVar28 + fVar12 * fVar12 + auVar19._8_4_;
    fVar25 = fVar29 * fVar29 + 0.0 + auVar19._12_4_;
    auVar20._4_4_ = fVar23;
    auVar20._0_4_ = fVar22;
    auVar20._8_4_ = fVar24;
    auVar20._12_4_ = fVar25;
    auVar20 = rsqrtps(auVar19,auVar20);
    fVar30 = fVar22 * auVar20._0_4_;
    fVar31 = fVar23 * auVar20._4_4_;
    fVar32 = fVar24 * auVar20._8_4_;
    fVar33 = fVar25 * auVar20._12_4_;
    auVar34._0_4_ = fRam4206ce60 * fVar30;
    auVar34._4_4_ = fRam4206ce64 * fVar31;
    auVar34._8_4_ = fRam4206ce68 * fVar32;
    auVar34._12_4_ = fRam4206ce6c * fVar33;
    fStack_118 = (float)(-(uint)(fRam4206ce84 <= (float)((uint)fVar23 & uRam4205a544)) &
                        (uint)((fVar31 * auVar20._4_4_ + fRam4206ce74) * auVar34._4_4_));
    fVar30 = fRam4206ce90 +
             (float)(-(uint)(fRam4206ce80 <= (float)((uint)fVar22 & uRam4205a540)) &
                    (uint)((fVar30 * auVar20._0_4_ + fRam4206ce70) * auVar34._0_4_));
    fVar31 = fRam4206ce98 +
             (float)(-(uint)(fRam4206ce88 <= (float)((uint)fVar24 & uRam4205a548)) &
                    (uint)((fVar32 * auVar20._8_4_ + fRam4206ce78) * auVar34._8_4_));
    fVar25 = fRam4206ce9c +
             (float)(-(uint)(fRam4206ce8c <= (float)((uint)fVar25 & uRam4205a54c)) &
                    (uint)((fVar33 * auVar20._12_4_ + fRam4206ce7c) * auVar34._12_4_));
    auVar4._4_4_ = fRam4206ce94 + fStack_118;
    auVar4._0_4_ = fVar30;
    auVar4._8_4_ = fVar31;
    auVar4._12_4_ = fVar25;
    auVar20 = rcpps(auVar34,auVar4);
    fStack_13c = auVar20._0_4_;
    fVar22 = auVar20._4_4_;
    fVar23 = auVar20._8_4_;
    fVar24 = auVar20._12_4_;
    fStack_13c = (fRam4206f150 - fVar30 * fStack_13c) * fStack_13c + fStack_13c;
    fVar22 = (fRam4206f154 - (fRam4206ce94 + fStack_118) * fVar22) * fVar22 + fVar22;
    fVar23 = (fRam4206f158 - fVar31 * fVar23) * fVar23 + fVar23;
    fVar24 = (fRam4206f15c - fVar25 * fVar24) * fVar24 + fVar24;
    fVar13 = fVar13 * fStack_13c;
    fVar17 = fVar17 * fVar23;
    fVar18 = fVar18 * fVar24;
    fVar10 = fVar10 * fStack_13c;
    fVar11 = fVar11 * fVar22;
    fStack_13c = fStack_13c * fVar27;
    fVar25 = fVar11 * fVar10 - fVar22 * fVar26 * fStack_13c;
    fStack_cc = fVar13 * fVar22 * fVar26 - fVar10 * fVar16 * fVar22;
    fStack_12c = fVar16 * fVar22 * fStack_13c - fVar11 * fVar13;
    fStack_fc = fRam4205a554 /
                (SQRT(fStack_12c * fStack_12c + fVar25 * fVar25 + fStack_cc * fStack_cc) +
                fRam4205a5cc);
    fStack_cc = fStack_fc * fStack_cc;
    fStack_12c = fStack_fc * fStack_12c;
    fStack_c4 = fStack_fc * (fVar17 * fVar23 * fVar28 - fVar12 * fVar23 * fVar17);
    fStack_c0 = fStack_fc * (fVar18 * fVar24 * fVar29 - fVar24 * 0.0 * fVar18);
    fStack_fc = fStack_fc * fVar25;
    fStack_140 = fStack_13c * fStack_12c - fStack_cc * fVar10;
    fStack_f8 = 0.0;
    uStack_f4 = 0;
    uStack_f0 = 0;
    fStack_150 = fVar10 * fStack_fc - fStack_12c * fVar13;
    fStack_14c = fStack_cc * fVar13 - fStack_13c * fStack_fc;
    fStack_144 = fRam4205a554 /
                 (SQRT(fStack_14c * fStack_14c + fStack_140 * fStack_140 + fStack_150 * fStack_150)
                 + fRam4205a5cc);
    fStack_140 = fStack_140 * fStack_144;
    fStack_150 = fStack_144 * fStack_150;
    fStack_14c = fStack_144 * fStack_14c;
    fStack_148 = fStack_144 * (fVar11 * fVar17 - fStack_c4 * fVar17);
    fStack_144 = fStack_144 * (fStack_12c * fVar18 - fStack_c0 * fVar18);
    uStack_b8 = 0;
    uStack_b4 = 0;
    uStack_b0 = 0;
    fStack_2c = 0.0;
    fStack_28 = 0.0;
    fStack_24 = 0.0;
    fStack_20 = 0.0;
    uStack_1c = 0;
    fStack_184 = param_1[0x12];
    fStack_11c = fStack_118 + fRam4205af50 * fStack_184;
    fStack_180 = fStack_fc * fStack_11c;
    fStack_17c = fStack_cc * fStack_11c;
    fStack_178 = fStack_cc * fStack_11c;
    fStack_174 = fStack_cc * fStack_11c;
    fStack_70 = fStack_180 + fStack_170;
    fStack_6c = fStack_17c + fStack_16c;
    pfStack_130 = (float *)(fStack_12c * fStack_11c);
    fStack_68 = (float)pfStack_130 + fStack_160;
    uStack_7c = (uint)fStack_180 ^ uRam4205a560;
    uStack_78 = (uint)fStack_17c ^ uRam4205a564;
    uStack_74 = (uint)pfStack_130 ^ uRam4205a560;
    fStack_64 = 1.0;
    uStack_60 = 0;
    pfStack_190 = &fStack_70;
    pfStack_194 = &fStack_64;
    puStack_18c = &uStack_7c;
    pfStack_188 = pfVar1;
    fStack_138 = fStack_13c;
    fStack_134 = fStack_13c;
    fStack_128 = fStack_12c;
    fStack_124 = fStack_12c;
    fStack_114 = fStack_118;
    fStack_110 = fStack_118;
    fStack_10c = fStack_11c;
    fStack_108 = fStack_11c;
    fStack_104 = fStack_11c;
    fStack_100 = fStack_11c;
    fStack_c8 = fStack_12c;
    fStack_bc = fStack_120;
    func_0x4149f0b0();
    fStack_ec = fStack_64;
    fStack_e8 = 0.0;
    uStack_e4 = 0;
    uStack_e0 = 0;
    fStack_dc = (float)((uint)fStack_11c ^ uRam4205a560);
    uStack_d8 = (uint)fStack_118 ^ uRam4205a564;
    uStack_d4 = (uint)fStack_114 ^ uRam4205a568;
    uStack_d0 = (uint)fStack_110 ^ uRam4205a56c;
    fStack_174 = fStack_fc * fStack_dc;
    fStack_64 = 1.0;
    uStack_60 = 0;
    fStack_184 = param_1[0x12];
    uStack_7c = (uint)fStack_174 ^ uRam4205a560;
    fStack_178 = (float)pfStack_130;
    fStack_ac = fStack_6c;
    fStack_a8 = fStack_68;
    uStack_a4 = 0;
    uStack_a0 = 0;
    pfStack_130 = (float *)(fStack_dc * fStack_cc);
    fStack_12c = fStack_dc * fStack_c8;
    fStack_128 = fStack_140 * fStack_11c;
    fStack_124 = fStack_11c * fStack_150;
    uStack_78 = (uint)pfStack_130 ^ uRam4205a560;
    uStack_74 = (uint)fStack_12c ^ uRam4205a564;
    fStack_9c = fStack_70;
    uStack_98 = 0;
    fStack_94 = fStack_6c;
    fStack_90 = fStack_68;
    pfStack_190 = &fStack_70;
    pfStack_194 = &fStack_64;
    puStack_18c = &uStack_7c;
    pfStack_188 = pfVar1;
    fStack_70 = fStack_174 + fStack_170;
    fStack_6c = (float)pfStack_130 + fStack_16c;
    fStack_68 = fStack_12c + fStack_160;
    func_0x4149f0b0();
    fStack_8c = fStack_64;
    uStack_88 = 0;
    uStack_84 = 0;
    uStack_80 = 0;
    afStack_5c[0] = fStack_9c - fStack_ec * fStack_180;
    afStack_5c[1] = fStack_94 - fStack_ec * fStack_17c;
    afStack_5c[2] = fStack_a8 - fStack_ec * fStack_178;
    afStack_5c[3] = fStack_70 - fStack_64 * fStack_174;
    fStack_ec = fStack_6c;
    fStack_e8 = fStack_68;
    uStack_e4 = 0;
    uStack_e0 = 0;
    fStack_64 = 1.0;
    uStack_60 = 0;
    fStack_70 = fStack_128 + fStack_170;
    fStack_6c = fStack_124 + fStack_16c;
    fStack_184 = param_1[0x12];
    uStack_7c = (uint)fStack_128 ^ uRam4205a560;
    uStack_78 = (uint)fStack_124 ^ uRam4205a564;
    fStack_180 = fStack_11c * fStack_14c;
    fStack_17c = fStack_140 * fStack_dc;
    fStack_178 = fStack_dc * fStack_150;
    fStack_174 = fStack_dc * fStack_14c;
    fStack_68 = fStack_180 + fStack_160;
    uStack_74 = (uint)fStack_180 ^ uRam4205a560;
    pfStack_190 = &fStack_70;
    pfStack_194 = &fStack_64;
    puStack_18c = &uStack_7c;
    pfStack_188 = pfVar1;
    func_0x4149f0b0();
    fStack_11c = fStack_64;
    fStack_118 = 0.0;
    fStack_114 = 0.0;
    fStack_110 = 0.0;
    afStack_5c[4] = fStack_ec - fStack_8c * (float)pfStack_130;
    afStack_5c[5] = fStack_e8 - fStack_8c * fStack_12c;
    fStack_44 = fStack_70 - fStack_64 * fStack_128;
    fStack_40 = fStack_6c - fStack_64 * fStack_124;
    fStack_dc = fStack_68;
    uStack_d8 = 0;
    uStack_d4 = 0;
    uStack_d0 = 0;
    fStack_64 = 1.0;
    uStack_60 = 0;
    fStack_70 = fStack_17c + fStack_170;
    fStack_6c = fStack_178 + fStack_16c;
    fStack_68 = fStack_174 + fStack_160;
    fStack_184 = param_1[0x12];
    uStack_7c = (uint)fStack_17c ^ uRam4205a560;
    uStack_78 = (uint)fStack_178 ^ uRam4205a564;
    uStack_74 = (uint)fStack_174 ^ uRam4205a560;
    pfStack_190 = &fStack_70;
    pfStack_194 = &fStack_64;
    puStack_18c = &uStack_7c;
    pfStack_188 = pfVar1;
    pfStack_130 = pfVar1;
    func_0x4149f0b0();
    fStack_3c = fStack_dc - fStack_11c * fStack_180;
    fStack_38 = fStack_70 - fStack_64 * fStack_17c;
    fStack_34 = fStack_6c - fStack_64 * fStack_178;
    fStack_30 = fStack_68 - fStack_64 * fStack_174;
    iVar6 = 4;
    if (param_5 == '\0') {
      fStack_134 = fStack_14c + fStack_c8;
      fStack_180 = (fStack_140 + fStack_fc) * _DAT_4205a520;
      fStack_17c = (fStack_cc + fStack_150) * fRam4205a524;
      fStack_178 = (fStack_13c + fStack_f8) * fRam4205a528;
      fStack_174 = (fStack_c8 + fStack_14c) * fRam4205a52c;
      auVar21._0_4_ = fStack_180 * fStack_180;
      auVar21._4_4_ = fStack_17c * fStack_17c;
      auVar21._8_4_ = fStack_178 * fStack_178;
      auVar21._12_4_ = fStack_174 * fStack_174;
      fStack_150 = (fStack_150 - fStack_cc) * _DAT_4205a520;
      fStack_14c = (fStack_14c - fStack_c8) * fRam4205a524;
      fStack_148 = (fStack_148 - fStack_c4) * fRam4205a528;
      fStack_144 = (fStack_144 - fStack_c0) * fRam4205a52c;
      fVar23 = fStack_134 * _DAT_4205a520;
      fStack_13c = (fStack_140 - fStack_fc) * fRam4205a524;
      fStack_138 = fStack_134 * fRam4205a528;
      fStack_134 = fStack_134 * fRam4205a52c;
      auVar14._0_4_ = fVar23 * fVar23 + auVar21._0_4_ + auVar21._4_4_;
      auVar14._4_4_ = fStack_14c * fStack_14c + fStack_13c * fStack_13c + fStack_150 * fStack_150;
      auVar14._8_4_ = fStack_138 * fStack_138 + auVar21._8_4_ + auVar21._8_4_;
      auVar14._12_4_ = fStack_134 * fStack_134 + auVar21._12_4_ + auVar21._12_4_;
      auVar20 = rsqrtps(auVar21,auVar14);
      fVar10 = auVar14._0_4_ * auVar20._0_4_;
      fVar11 = auVar14._4_4_ * auVar20._4_4_;
      fVar12 = auVar14._8_4_ * auVar20._8_4_;
      fVar13 = auVar14._12_4_ * auVar20._12_4_;
      auVar15._0_4_ = (float)((uint)auVar14._0_4_ & uRam4205a540);
      auVar15._4_4_ = (float)((uint)auVar14._4_4_ & uRam4205a544);
      auVar15._8_4_ = (float)((uint)auVar14._8_4_ & uRam4205a548);
      auVar15._12_4_ = (float)((uint)auVar14._12_4_ & uRam4205a54c);
      fVar16 = (float)(-(uint)(fRam4206ce80 <= auVar15._0_4_) &
                      (uint)((fVar10 * auVar20._0_4_ + fRam4206ce70) * fRam4206ce60 * fVar10)) +
               fRam4206ce90;
      fVar17 = (float)(-(uint)(fRam4206ce84 <= auVar15._4_4_) &
                      (uint)((fVar11 * auVar20._4_4_ + fRam4206ce74) * fRam4206ce64 * fVar11)) +
               fRam4206ce94;
      fVar18 = (float)(-(uint)(fRam4206ce88 <= auVar15._8_4_) &
                      (uint)((fVar12 * auVar20._8_4_ + fRam4206ce78) * fRam4206ce68 * fVar12)) +
               fRam4206ce98;
      fVar22 = (float)(-(uint)(fRam4206ce8c <= auVar15._12_4_) &
                      (uint)((fVar13 * auVar20._12_4_ + fRam4206ce7c) * fRam4206ce6c * fVar13)) +
               fRam4206ce9c;
      auVar3._4_4_ = fVar17;
      auVar3._0_4_ = fVar16;
      auVar3._8_4_ = fVar18;
      auVar3._12_4_ = fVar22;
      auVar20 = rcpps(auVar15,auVar3);
      fVar10 = fStack_10c * auVar20._0_4_;
      fVar11 = fStack_108 * auVar20._4_4_;
      fVar12 = fStack_104 * auVar20._8_4_;
      fVar13 = fStack_100 * auVar20._12_4_;
      fStack_64 = 1.0;
      uStack_60 = 0;
      fStack_184 = param_1[0x12];
      fStack_10c = (fStack_10c - fVar16 * fVar10) * auVar20._0_4_ + fVar10;
      fStack_108 = (fStack_108 - fVar17 * fVar11) * auVar20._4_4_ + fVar11;
      fStack_104 = (fStack_104 - fVar18 * fVar12) * auVar20._8_4_ + fVar12;
      fStack_100 = (fStack_100 - fVar22 * fVar13) * auVar20._12_4_ + fVar13;
      fStack_180 = fStack_10c * fStack_180;
      fStack_17c = fStack_10c * fStack_17c;
      fStack_178 = fStack_10c * fStack_178;
      fStack_174 = fStack_10c * fStack_174;
      fStack_140 = fVar23 * fStack_10c;
      fStack_13c = fStack_13c * fStack_108;
      fStack_138 = fStack_138 * fStack_104;
      fStack_134 = fStack_134 * fStack_100;
      fStack_70 = fStack_180 + fStack_170;
      fStack_6c = fStack_17c + fStack_16c;
      fStack_68 = fStack_140 + fStack_160;
      uStack_7c = (uint)fStack_180 ^ uRam4205a560;
      uStack_78 = (uint)fStack_17c ^ uRam4205a564;
      uStack_74 = (uint)fStack_140 ^ uRam4205a560;
      pfStack_188 = pfStack_130;
      pfStack_194 = &fStack_64;
      pfStack_190 = &fStack_70;
      puStack_18c = &uStack_7c;
      func_0x4149f0b0();
      fStack_fc = fStack_6c;
      fStack_f8 = fStack_68;
      uStack_f4 = 0;
      uStack_f0 = 0;
      fStack_11c = fStack_64;
      fStack_118 = 0.0;
      fStack_114 = 0.0;
      fStack_110 = 0.0;
      fStack_64 = 1.0;
      uStack_60 = 0;
      fStack_184 = param_1[0x12];
      fStack_10c = fStack_108 * fStack_150;
      fVar10 = fStack_108 * fStack_14c;
      fStack_104 = fStack_108 * fStack_148;
      fStack_100 = fStack_108 * fStack_144;
      uStack_7c = (uint)fStack_13c ^ uRam4205a560;
      uStack_78 = uRam4205a560 ^ (uint)fStack_10c;
      uStack_74 = uRam4205a564 ^ (uint)fVar10;
      fStack_150 = fStack_70;
      fStack_14c = 0.0;
      fStack_148 = fStack_6c;
      fStack_144 = fStack_68;
      pfStack_188 = pfStack_130;
      pfStack_194 = &fStack_64;
      pfStack_190 = &fStack_70;
      puStack_18c = &uStack_7c;
      fStack_108 = fVar10;
      fStack_70 = fStack_13c + fStack_170;
      fStack_6c = fStack_10c + fStack_16c;
      fStack_68 = fVar10 + fStack_160;
      func_0x4149f0b0();
      fStack_2c = fStack_150 - fStack_180 * fStack_11c;
      fStack_28 = fStack_148 - fStack_17c * fStack_11c;
      fStack_24 = fStack_f8 - fStack_140 * fStack_11c;
      fStack_20 = fStack_70 - fStack_13c * fStack_64;
      uStack_1c = CONCAT44(fStack_68 - fStack_64 * fStack_108,fStack_6c - fStack_64 * fStack_10c);
      iVar6 = 6;
    }
    iVar8 = 0;
    fStack_180 = fStack_bc;
    fStack_17c = fStack_bc;
    fStack_178 = fStack_bc;
    fStack_174 = fStack_bc;
    fVar10 = fStack_160;
    fVar11 = fStack_bc;
    fVar12 = fStack_bc;
    fVar13 = fStack_bc;
    fVar16 = fStack_170;
    fVar17 = fStack_16c;
    do {
      fVar18 = *(float *)((int)afStack_5c + iVar8 + 8);
      fVar22 = *(float *)((int)afStack_5c + iVar8);
      fVar23 = *(float *)((int)afStack_5c + iVar8 + 4);
      pfVar1 = *(float **)(param_3 + 4);
      if (pfVar1 == *(float **)(param_3 + 8)) {
        fStack_148 = 0.0;
        fStack_144 = 0.0;
        pfStack_194 = pfVar1;
        fStack_150 = fVar22;
        fStack_14c = fVar23;
        fStack_140 = fVar18;
        puVar5 = (undefined8 *)func_0x41478390();
        fVar10 = fStack_160;
        fVar11 = fStack_180;
        fVar12 = fStack_17c;
        fVar22 = fStack_150;
        fVar23 = fStack_14c;
        fVar18 = fStack_140;
        fVar13 = fStack_bc;
        fVar16 = fStack_170;
        fVar17 = fStack_16c;
      }
      else {
        pfVar1[8] = 0.0;
        pfVar1[9] = 0.0;
        pfVar1[10] = 0.0;
        pfVar1[0xb] = 0.0;
        pfVar1[4] = 0.0;
        pfVar1[5] = 0.0;
        pfVar1[6] = 0.0;
        pfVar1[7] = 0.0;
        *pfVar1 = 0.0;
        pfVar1[1] = 0.0;
        pfVar1[2] = 0.0;
        pfVar1[3] = 0.0;
        pfVar1[0xb] = -NAN;
        pfVar1[0xc] = NAN;
        *(undefined8 *)(pfVar1 + 0xd) = _DAT_4206fbd0;
        pfVar1[0xf] = -1.0;
        pfVar1[0x10] = 0.0;
        pfVar1[0x11] = 0.0;
        pfVar1[0x12] = 0.0;
        pfVar1[0x13] = 0.0;
        puVar5 = *(undefined8 **)(param_3 + 4);
        *(undefined8 **)(param_3 + 4) = puVar5 + 10;
      }
      *(float *)(puVar5 + 3) = param_1[0x13];
      *puVar5 = CONCAT44((fVar23 - fVar17) * fVar12 + fVar17,(fVar22 - fVar16) * fVar11 + fVar16);
      *(float *)(puVar5 + 1) = (fVar18 - fVar10) * fVar13 + fVar10;
      iVar8 = iVar8 + 0xc;
    } while (iVar6 * 0xc != iVar8);
  }
LAB_414ac759:
  func_0x41da7c5c();
  return;
}


