SEED 4136df20 function=FUN_4136df20 size=4525

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

float10 FUN_4136df20(undefined4 param_1)

{
  undefined8 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  int *unaff_FS_OFFSET;
  float10 fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  undefined1 auStack_230 [4];
  int iStack_22c;
  float fStack_228;
  float fStack_224;
  undefined8 uStack_220;
  float fStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  float fStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined8 uStack_1e4;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  undefined8 *puStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  int iStack_168;
  int iStack_164;
  int *piStack_160;
  undefined4 uStack_15c;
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
  float fStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  undefined4 uStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f0;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_9c;
  float fStack_94;
  float fStack_90;
  undefined8 uStack_8c;
  float fStack_80;
  undefined8 uStack_7c;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_50;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  float fStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = auStack_230;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x413724a0;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  *(undefined4 *)(in_ECX + 0x10) = 4;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0xd4) = param_1;
  fVar8 = (float)*(int *)(*(int *)(in_ECX + 8) + 0xf0);
  *(float *)(in_ECX + 0x20) = fVar8;
  fStack_224 = *(float *)(in_ECX + 0x24);
  if (*(float *)(in_ECX + 0x24) <= _DAT_4205a554) {
    fStack_224 = _DAT_4205a554;
  }
  fStack_130 = *(float *)(*(int *)(in_ECX + 8) + 0x10c);
  uStack_12c = 0;
  uStack_128 = 0;
  uStack_124 = 0;
  fStack_c8 = *(float *)(in_ECX + 0x34);
  fStack_d0 = (float)*(undefined8 *)(in_ECX + 0x2c);
  fStack_cc = (float)((ulonglong)*(undefined8 *)(in_ECX + 0x2c) >> 0x20);
  fVar12 = _DAT_4205abc0;
  if (fStack_224 <= fVar8) {
    iStack_164 = in_ECX + 0x2c;
    iStack_168 = in_ECX + 0x44;
    fStack_228 = 0.0;
    iStack_22c = in_ECX;
    do {
      iVar5 = iStack_22c;
      fStack_130 = fStack_130 - fStack_228;
      fStack_140 = *(float *)(in_ECX + 0x40) * fStack_130 + *(float *)(in_ECX + 0x34);
      fStack_150 = fStack_130 * (float)*(undefined8 *)(in_ECX + 0x38) +
                   (float)*(undefined8 *)(in_ECX + 0x2c);
      fStack_14c = fStack_130 * (float)((ulonglong)*(undefined8 *)(in_ECX + 0x38) >> 0x20) +
                   (float)((ulonglong)*(undefined8 *)(in_ECX + 0x2c) >> 0x20);
      fStack_148 = fStack_130 * 0.0 + 0.0;
      fStack_144 = fStack_130 * 0.0 + 0.0;
      uStack_9c = CONCAT44(fStack_14c,fStack_150);
      fStack_13c = 0.0;
      fStack_138 = 0.0;
      fStack_134 = 0.0;
      fStack_1c0 = *(float *)(in_ECX + 0xd4);
      uVar3 = 0x600400b;
      if (*(char *)(iStack_22c + 0x1b) == '\0') {
        uVar3 = 0x4600400b;
      }
      fStack_94 = fStack_140;
      func_0x4136ffa0(iStack_164,&uStack_9c,uVar3,fStack_1c0,iStack_168);
      iVar4 = iStack_22c;
      iVar6 = iVar5;
      if ((*(char *)(iVar5 + 0x1b) == '\0') &&
         (iVar6 = iVar4, (*(uint *)(iVar5 + 0x74) & 0x40000000) == 0)) {
        if (*(int *)(iStack_22c + 4) == 0) {
          fStack_1c0 = *(float *)(iStack_22c + 0xd4);
          uVar3 = 0x600400b;
          if (*(char *)(iStack_22c + 0x1b) == '\0') {
            uVar3 = 0x4600400b;
          }
          fStack_218 = *(float *)(iStack_22c + 0x40) * _DAT_4206db38 + fStack_140;
          uStack_220 = CONCAT44((float)((ulonglong)*(undefined8 *)(iStack_22c + 0x38) >> 0x20) *
                                fRam4206db44 + fStack_14c,
                                (float)*(undefined8 *)(iStack_22c + 0x38) * _DAT_4206db40 +
                                fStack_150);
          func_0x4136f1d0(iStack_164,&uStack_220,uVar3,fStack_1c0);
        }
        else {
          fVar12 = fStack_14c + (float)*(undefined8 *)(iStack_22c + 0x3c) * _DAT_4206db40;
          fStack_1c0 = fStack_140 +
                       (float)((ulonglong)*(undefined8 *)(iStack_22c + 0x3c) >> 0x20) * fRam4206db44
          ;
          fStack_138 = fStack_14c + fRam4206db48 * 0.0;
          fStack_134 = fStack_14c + fRam4206db4c * 0.0;
          fStack_e0 = *(float *)(iStack_22c + 0x38) * _DAT_4206db38 + fStack_150;
          fStack_f8 = *(float *)(iStack_22c + 0x58);
          fStack_104 = *(float *)(iStack_22c + 0x34);
          fStack_100 = *(float *)(iStack_22c + 0x2c);
          fStack_108 = *(float *)(iStack_22c + 0x30);
          fVar8 = (fStack_104 - fStack_1c0) * (fStack_104 - fStack_1c0) +
                  (fStack_108 - fVar12) * (fStack_108 - fVar12) +
                  (fStack_100 - fStack_e0) * (fStack_100 - fStack_e0);
          auVar9 = rsqrtss(ZEXT416(0),ZEXT416((uint)fVar8));
          fStack_110 = auVar9._0_4_;
          fStack_fc = fVar8 * fStack_110 * fStack_110 + _DAT_4205a534;
          fStack_110 = fStack_110 * _DAT_4205a530;
          fStack_118 = *(float *)(iStack_22c + 0x54);
          fStack_114 = *(float *)(iStack_22c + 0x50);
          uStack_10c = 0x600400b;
          if (*(char *)(iStack_22c + 0x1b) == '\0') {
            uStack_10c = 0x4600400b;
          }
          fStack_90 = *(float *)(iStack_22c + 0x2c);
          fStack_80 = fStack_e0 - fStack_90;
          uStack_8c = *(undefined8 *)(iStack_22c + 0x30);
          fVar8 = fVar12 - (float)uStack_8c;
          fVar10 = fStack_1c0 - (float)((ulonglong)uStack_8c >> 0x20);
          uStack_7c = CONCAT44(fVar10,fVar8);
          uStack_4b = fVar10 * fVar10 + fVar8 * fVar8 + fStack_80 * fStack_80 != _DAT_4205a5c4;
          uStack_60 = 0;
          uStack_58 = 0;
          uStack_50 = 0;
          uStack_4c = 1;
          uStack_70 = 0;
          uStack_68 = 0;
          uStack_dc = 0;
          uStack_d8 = 0;
          uStack_d4 = 0;
          fVar8 = *(float *)(iStack_22c + 4);
          fStack_1bc = fStack_1c0;
          fStack_1b8 = fStack_1c0;
          fStack_1b4 = fStack_1c0;
          fStack_140 = fVar12;
          fStack_13c = fStack_1c0;
          if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdda0) {
            fStack_150 = *(float *)(iStack_22c + 4);
            func_0x41da7c6a();
            fVar8 = fStack_150;
            if (_DAT_424fdda0 == -1) {
              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
                 && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                _DAT_424f4b04 = 0;
                _DAT_424f4b08 = 0;
                _DAT_424f4b0c = 0;
                func_0x41da7e9b();
                func_0x41da7ce4();
              }
              aiStack_20[2] = 0;
              uVar18 = 0x9e175fdd;
              uVar3 = 0x66a47c54;
              _DAT_425006e8 = func_0x41b89800();
              func_0x41da7ce4(&DAT_424fdda0,uVar3,uVar18);
              iVar4 = iStack_22c;
              fVar8 = fStack_150;
            }
          }
          if (_DAT_425006e8 == 0) {
            puStack_1a8 = &uStack_220;
            piStack_160 = (int *)0x6f435f6d;
            uStack_15c = 0x73696c6c;
            uStack_158 = 0x6e6f69;
            uStack_154 = 0;
            uStack_180 = 0x425f5444;
            uStack_17c = 0x45657361;
            uStack_178 = 0x7469746e;
            uStack_174 = 0x79;
            uStack_190 = 0x6f435f6d;
            uStack_18c = 0x73696c6c;
            uStack_188 = 0x6e6f69;
            uStack_184 = 0;
            uStack_220 = 0x4d7e72123706269f;
            uStack_214 = 0xe45072db;
            fStack_218 = 9.95888e-16;
            uStack_1a4 = 0;
            uStack_1a0 = 0x25207325;
            uStack_19c = 0x73252073;
            uStack_198 = 0x20736920;
            uStack_194 = 0xa30;
            aiStack_20[2] = 0xffffffff;
            func_0x41bc0660(&uStack_1a0,&uStack_190,&uStack_180);
          }
          uStack_ac = 0;
          uStack_a8 = 0;
          uStack_a4 = 0;
          uVar18 = *(undefined8 *)(_DAT_425006e8 + 8 + (int)fVar8);
          uVar1 = *(undefined8 *)(_DAT_425006e8 + 0x14 + (int)fVar8);
          fStack_b0 = (*(float *)(_DAT_425006e8 + 0x1c + (int)fVar8) +
                      *(float *)(_DAT_425006e8 + 0x10 + (int)fVar8)) * _DAT_4205a518;
          fStack_c0 = ((float)uVar1 + (float)uVar18) * _DAT_4205a520;
          fStack_bc = ((float)((ulonglong)uVar1 >> 0x20) + (float)((ulonglong)uVar18 >> 0x20)) *
                      fRam4205a524;
          fStack_b8 = fRam4205a528 * 0.0;
          fStack_b4 = fRam4205a52c * 0.0;
          if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7ac) {
            uStack_ac = 0;
            uStack_a8 = 0;
            uStack_a4 = 0;
            func_0x41da7c6a();
            if (_DAT_424fd7ac == -1) {
              fStack_150 = fVar8;
              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
                 && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                _DAT_424f4b04 = 0;
                _DAT_424f4b08 = 0;
                _DAT_424f4b0c = 0;
                func_0x41da7e9b();
                func_0x41da7ce4();
              }
              aiStack_20[2] = 1;
              uVar18 = 0xa07b2cb7;
              uVar3 = 0x66a47c54;
              _DAT_424f4b24 = func_0x41b89800();
              func_0x41da7ce4(&DAT_424fd7ac,uVar3,uVar18);
              iVar4 = iStack_22c;
              fVar8 = fStack_150;
            }
          }
          fStack_b0 = fStack_b0 + *(float *)(_DAT_424f4b24 + 8 + (int)fVar8);
          fStack_150 = *(float *)(iVar4 + 0x34);
          fStack_c0 = (float)*(undefined8 *)(_DAT_424f4b24 + (int)fVar8) + fStack_c0;
          fStack_bc = (float)((ulonglong)*(undefined8 *)(_DAT_424f4b24 + (int)fVar8) >> 0x20) +
                      fStack_bc;
          fStack_b8 = fStack_b8 + 0.0;
          fStack_b4 = fStack_b4 + 0.0;
          fStack_40 = *(float *)(iVar4 + 0x2c);
          fStack_3c = *(float *)(iVar4 + 0x30);
          fVar10 = fStack_c0 - fStack_40;
          fVar11 = fStack_bc - fStack_3c;
          fStack_1c0 = fStack_1c0 - fStack_150;
          uStack_38 = 0;
          uStack_34 = 0;
          fVar15 = fStack_e0 - fStack_40;
          fVar16 = fStack_140 - fStack_3c;
          fVar14 = SQRT(fVar16 * fVar16 + fStack_1c0 * fStack_1c0 + fVar15 * fVar15);
          fVar13 = _DAT_4205a554 /
                   (float)(~-(uint)(fVar14 != 0.0) & (uint)_DAT_4205a554 |
                          -(uint)(fVar14 != 0.0) & (uint)fVar14);
          fStack_1c0 = fStack_1c0 * fVar13;
          fVar17 = fStack_b0 - fStack_150;
          fVar12 = fStack_1c0 * fVar17 + fVar13 * fVar16 * fVar11 + fVar13 * fVar15 * fVar10;
          if (_DAT_4205a5c4 <= fVar12) {
            if (fVar12 <= fVar14) {
              fVar10 = fStack_b0 - (fStack_150 + fStack_1c0 * fVar12);
              fVar11 = fStack_c0 - (fStack_40 + fVar12 * fVar13 * fVar15);
              fVar12 = fStack_bc - (fStack_3c + fVar12 * fVar13 * fVar16);
              fVar12 = SQRT(fVar12 * fVar12 + fVar10 * fVar10 + fVar11 * fVar11);
            }
            else {
              fVar12 = (float)((uint)SQRT((fStack_b0 - fStack_13c) * (fStack_b0 - fStack_13c) +
                                          (fStack_c0 - fStack_e0) * (fStack_c0 - fStack_e0) +
                                          (fStack_bc - fStack_140) * (fStack_bc - fStack_140)) ^
                              _DAT_4205a560);
            }
          }
          else {
            fVar12 = (float)((uint)SQRT(fVar11 * fVar11 + fVar17 * fVar17 + fVar10 * fVar10) ^
                            _DAT_4205a560);
          }
          iVar6 = iVar4;
          if ((_DAT_4205a5c4 <= fVar12) && (fVar12 <= _DAT_4206cdf8)) {
            uStack_210 = 0;
            uStack_20c = 0;
            uStack_208 = 0;
            uStack_204 = 0;
            uStack_220 = 0;
            fStack_218 = 0.0;
            uStack_214 = 0;
            uStack_200 = 0;
            fStack_1f4 = _DAT_4205a5d0;
            uStack_1f0 = uRam4205a5d4;
            uStack_1ec = uRam4205a5d8;
            uStack_1e8 = uRam4205a5dc;
            uStack_1dc = 0;
            uStack_1d8 = 0;
            uStack_1d4 = 0;
            uStack_1d0 = 0;
            aiStack_20[2] = 0xffffffff;
            fStack_1c0 = SQRT((fStack_f8 - fStack_104) * (fStack_f8 - fStack_104) +
                              (fStack_118 - fStack_108) * (fStack_118 - fStack_108) +
                              (fStack_114 - fStack_100) * (fStack_114 - fStack_100)) * fStack_110 *
                         fStack_fc;
            piStack_160 = &iRam53267404;
            (**(code **)(iRam53267404 + 0xc))(&fStack_90,uStack_10c,fVar8);
            if (fStack_1f4 < fStack_1c0) {
              *(undefined4 *)(iVar4 + 0x44) = (undefined4)uStack_220;
              *(undefined4 *)(iVar4 + 0x48) = uStack_220._4_4_;
              *(float *)(iVar4 + 0x4c) = fStack_218;
              *(undefined4 *)(iVar4 + 0x50) = uStack_214;
              *(undefined4 *)(iVar4 + 0x54) = uStack_210;
              *(undefined4 *)(iVar4 + 0x58) = uStack_20c;
              *(undefined4 *)(iVar4 + 0x5c) = uStack_208;
              *(undefined4 *)(iVar4 + 0x60) = uStack_204;
              *(undefined4 *)(iVar4 + 100) = uStack_200;
              *(undefined4 *)(iVar4 + 0x6c) = uStack_1f8;
              *(undefined4 *)(iVar4 + 0x68) = uStack_1fc;
              *(float *)(iVar4 + 0x70) = fStack_1f4;
              *(undefined4 *)(iVar4 + 0x74) = uStack_1f0;
              *(undefined2 *)(iVar4 + 0x78) = (undefined2)uStack_1ec;
              *(undefined1 *)(iVar4 + 0x7a) = uStack_1ec._2_1_;
              *(undefined1 *)(iVar4 + 0x7b) = uStack_1ec._3_1_;
              *(undefined4 *)(iVar4 + 0x7c) = uStack_1e8;
              *(undefined8 *)(iVar4 + 0x80) = uStack_1e4;
              *(undefined4 *)(iVar4 + 0x88) = uStack_1dc;
              *(undefined4 *)(iVar4 + 0x8c) = uStack_1d8;
              *(undefined4 *)(iVar4 + 0x90) = uStack_1d4;
              *(undefined4 *)(iVar4 + 0x94) = uStack_1d0;
            }
          }
        }
      }
      iVar5 = *(int *)(iVar6 + 0x90);
      if ((*(int *)(iVar6 + 4) == 0 || iVar5 == *(int *)(iVar6 + 4)) && (iVar5 != 0)) {
        aiStack_20[2] = 0xffffffff;
        iVar4 = (**(code **)(*(int *)(iVar5 + 8) + 0x28))();
        if ((0 < iVar4) && (iVar4 <= *(int *)(_DAT_4223ca04 + 0x18))) {
          fVar8 = fStack_130 * *(float *)(iStack_22c + 0x70) + fStack_228;
          fStack_130 = *(float *)(iStack_22c + 8);
          fStack_228 = *(float *)(iStack_22c + 0x14);
          fVar7 = (float10)func_0x42032780((double)*(float *)((int)fStack_130 + 0x110),
                                           (double)(fVar8 * _DAT_4206db50));
          fStack_e4 = (float)fVar7;
          fVar12 = fStack_e4 * *(float *)(iStack_22c + 0x20);
          *(float *)(iStack_22c + 0x20) = fVar12;
          *(undefined8 *)(iStack_22c + 0x98 + ((int)fStack_228 % 5) * 0xc) =
               *(undefined8 *)(iStack_22c + 0x50);
          *(undefined4 *)(iStack_22c + 0xa0 + ((int)fStack_228 % 5) * 0xc) =
               *(undefined4 *)(iStack_22c + 0x58);
          *(int *)(iStack_22c + 0x14) = (int)fStack_228 + 1;
          if (((*(char *)(iStack_22c + 0x1a) != '\0') && (*(char *)(iStack_22c + 0x1b) == '\0')) &&
             (*(int *)(iStack_22c + 0xc) != 0x1f)) {
            fStack_224 = *(float *)(iStack_22c + 0x88);
            fStack_228 = *(float *)((int)fStack_130 + 0xf8);
            fStack_130 = fVar12;
            fVar7 = (float10)func_0x41370710();
            fStack_e8 = (float)fVar7;
            fVar7 = (float10)func_0x41370d00(iVar5,fStack_130 * fStack_e8,fStack_228,fStack_224);
            fVar12 = (float)fVar7;
            *(float *)(iStack_22c + 0x20) = fVar12;
          }
          break;
        }
      }
      in_ECX = iStack_22c;
      cVar2 = func_0x413724b0(&fStack_d0,&uStack_9c,fStack_228,fStack_130);
      if (cVar2 != '\0') {
LAB_4136efcf:
        fVar12 = *(float *)(in_ECX + 0x20);
        break;
      }
      fStack_228 = fStack_228 + *(float *)(in_ECX + 0x70) * fStack_130;
      iVar5 = *(int *)(in_ECX + 0x14);
      fVar7 = (float10)func_0x42032780((double)*(float *)(*(int *)(in_ECX + 8) + 0x110),
                                       (double)(fStack_228 * _DAT_4206db50));
      iVar4 = iVar5 % 5;
      fStack_f0 = (float)fVar7;
      fVar12 = fStack_f0 * *(float *)(in_ECX + 0x20);
      *(float *)(in_ECX + 0x20) = fVar12;
      fVar8 = *(float *)(in_ECX + 0x50);
      *(float *)(in_ECX + 0x98 + iVar4 * 0xc) = fVar8;
      uVar18 = *(undefined8 *)(in_ECX + 0x54);
      *(undefined8 *)(in_ECX + 0x9c + iVar4 * 0xc) = uVar18;
      *(int *)(in_ECX + 0x14) = iVar5 + 1;
      if (fVar12 < fStack_224) goto LAB_4136efc2;
      if ((*(float *)(in_ECX + 0x28) != 0.0) &&
         (fVar8 = fStack_d0 - fVar8, fVar10 = fStack_cc - (float)uVar18,
         fVar11 = fStack_c8 - (float)((ulonglong)uVar18 >> 0x20),
         *(float *)(in_ECX + 0x28) <=
         SQRT(fVar11 * fVar11 + fVar8 * fVar8 + fVar10 * fVar10) + _DAT_4205a580)) {
        *(undefined4 *)(in_ECX + 0x90) = 0;
        break;
      }
      aiStack_20[2] = 0xffffffff;
      uStack_220 = CONCAT44(uStack_220._4_4_,&iRam51136078);
      iVar5 = (**(code **)(iRam51136078 + 0x14))();
      if (iVar5 == 0) goto LAB_4136efc2;
      if (((_DAT_4206db54 < fStack_228) && (0.0 < *(float *)(*(int *)(in_ECX + 8) + 0x100))) ||
         (*(float *)(iVar5 + 0x58) <= _DAT_4206cdbc && _DAT_4206cdbc != *(float *)(iVar5 + 0x58))) {
        *(undefined4 *)(in_ECX + 0x10) = 0;
      }
      if ((*(char *)(in_ECX + 0x18) == '\0') || (cVar2 = func_0x41371d00(iVar5), cVar2 == '\0'))
      goto LAB_4136efc2;
      if (*(char *)(in_ECX + 0x19) != '\0') goto LAB_4136efcf;
      if (*(float *)(in_ECX + 0x20) <= fStack_224 && fStack_224 != *(float *)(in_ECX + 0x20))
      goto LAB_4136efc2;
    } while( true );
  }
LAB_4136f147:
  *unaff_FS_OFFSET = aiStack_20[0];
  return (float10)fVar12;
LAB_4136efc2:
  fVar12 = _DAT_4205abc0;
  goto LAB_4136f147;
}


