SEED 414b2b20 function=FUN_414b2b20 size=4618

/* WARNING: Instruction at (ram,0x414b3142) overlaps instruction at (ram,0x414b313f)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint FUN_414b2b20(int param_1,int param_2,int param_3,undefined8 *param_4,char param_5)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  byte *pbVar4;
  char cVar5;
  short sVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  float *pfVar10;
  float *extraout_ECX;
  float *extraout_ECX_00;
  float *extraout_ECX_01;
  float *extraout_ECX_02;
  float *extraout_ECX_03;
  float *extraout_ECX_04;
  float *pfVar11;
  undefined3 uVar12;
  int iVar13;
  float fVar14;
  byte *pbVar15;
  int *unaff_FS_OFFSET;
  bool bVar16;
  float10 fVar17;
  float10 extraout_ST0;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [16];
  float fVar21;
  float fVar22;
  undefined4 uVar23;
  undefined8 uVar24;
  int *apiStack_194 [4];
  float *pfStack_184;
  int *piStack_180;
  int iStack_17c;
  int iStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 uStack_168;
  undefined8 uStack_164;
  float fStack_15c;
  undefined8 uStack_158;
  float fStack_150;
  undefined8 uStack_14c;
  float fStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  undefined8 uStack_8c;
  float fStack_84;
  undefined4 uStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  float fStack_44;
  float fStack_40;
  float *pfStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)apiStack_194;
  aiStack_1c[1] = 0x414ac2c0;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  if (DAT_42505214 == '\0') {
    fVar14 = 0.0;
    if (*(int *)(_DAT_4223ca04 + 0x18) < 1) {
      fStack_38 = 0.0;
    }
    else {
      fStack_38 = 0.0;
      do {
        aiStack_1c[2] = 0xffffffff;
        fVar14 = (float)((int)fVar14 + 1);
        pfStack_184 = (float *)&iRam2cf551dc;
        piVar8 = (int *)(**(code **)(iRam2cf551dc + 0xc))();
        if ((piVar8 == (int *)0x0) || (cVar5 = (**(code **)(*piVar8 + 0x278))(), cVar5 == '\0'))
        goto LAB_414b2b83;
        pbVar15 = (byte *)(piVar8 + 2);
        fStack_5c = fVar14;
        (**(code **)(piVar8[2] + 0x28))();
        cVar5 = (**(code **)(*(int *)pbVar15 + 0x24))();
        if ((cVar5 == '\0') || (cVar5 = func_0x41b70a30(), cVar5 != '\0')) {
LAB_414b2b80:
          fVar14 = fStack_5c;
        }
        else {
          pfStack_3c = (float *)0x0;
          cVar5 = func_0x4150be40(piVar8,&pfStack_3c);
          if (cVar5 == '\0') goto LAB_414b2b80;
          fStack_6c = pfStack_3c[9];
          fStack_68 = pfStack_3c[10];
          fStack_64 = 0.0;
          fStack_60 = 0.0;
          fVar18 = pfStack_3c[0xb];
          fVar14 = pfStack_3c[0x19];
          pfVar11 = pfStack_3c;
          if (fVar14 != 0.0) {
            fVar21 = pfStack_3c[0x18];
            iVar13 = (int)fVar21 - (int)fVar14;
            if (iVar13 != 0 && (int)fVar14 <= (int)fVar21) {
              iVar9 = (param_3 - (int)fVar21) / iVar13;
              if (iVar9 < 1) {
                pfVar11 = (float *)(_DAT_4223dc24 / 2);
                if (iVar13 <= (int)pfVar11) goto LAB_414b30e8;
              }
              else {
                pbVar15 = (byte *)(iVar9 * iVar13);
                if ((int)pbVar15 <= _DAT_4223dc24 / 2) {
                  fVar21 = _DAT_4205a554 / (float)iVar13;
                  fVar14 = (fVar18 - pfStack_3c[0x11]) * fVar21;
                  pfStack_184 = (float *)(fVar21 * (pfStack_3c[9] -
                                                   (float)*(undefined8 *)(pfStack_3c + 0xf)));
                  fVar22 = fVar21 * (pfStack_3c[10] -
                                    (float)((ulonglong)*(undefined8 *)(pfStack_3c + 0xf) >> 0x20));
                  if ((((float)pfStack_184 != 0.0) || (fVar22 != 0.0)) || (fVar14 != 0.0)) {
                    fStack_ac = (float)pfStack_184;
                    fStack_a8 = fVar22;
                    fStack_a4 = fVar21 * 0.0;
                    fStack_a0 = fVar21 * 0.0;
                    fStack_9c = fVar22;
                    fStack_98 = fVar22;
                    fStack_94 = fVar22;
                    fStack_90 = fVar22;
                    fStack_28 = fVar14;
                    fStack_24 = fVar18;
                    sVar6 = func_0x42026d1b();
                    pfVar11 = extraout_ECX;
                    if (sVar6 < 1) {
                      pfStack_184 = (float *)fStack_9c;
                      sVar6 = func_0x42026d1b();
                      pfVar11 = extraout_ECX_00;
                      if (sVar6 < 1) {
                        pfStack_184 = (float *)fStack_28;
                        sVar6 = func_0x42026d1b();
                        pfVar11 = extraout_ECX_01;
                        if (sVar6 < 1) {
                          pfStack_184 = (float *)fStack_ac;
                          sVar6 = func_0x42026d1b();
                          pfVar11 = extraout_ECX_02;
                          if (sVar6 != 2) {
                            pfStack_184 = (float *)fStack_9c;
                            sVar6 = func_0x42026d1b();
                            pfVar11 = extraout_ECX_03;
                            if (sVar6 != 2) {
                              pfStack_184 = (float *)fStack_28;
                              sVar6 = func_0x42026d1b();
                              pfVar11 = extraout_ECX_04;
                              if (sVar6 != 2) {
                                fVar14 = (float)(int)pbVar15;
                                fStack_6c = fStack_6c + fStack_ac * fVar14;
                                fStack_68 = fStack_68 + fStack_a8 * fVar14;
                                fStack_64 = fStack_64 + fStack_a4 * fVar14;
                                fStack_60 = fStack_60 + fStack_a0 * fVar14;
                                fVar18 = fStack_24 + fStack_28 * fVar14;
                                goto LAB_414b30e8;
                              }
                            }
                          }
                        }
                      }
                    }
                    fVar18 = fStack_24;
                  }
                  goto LAB_414b30e8;
                }
              }
              goto LAB_414b2b80;
            }
          }
LAB_414b30e8:
          while( true ) {
            fStack_9c = (float)CONCAT31(fStack_9c._1_3_,((uint)pfStack_3c[1] & 2) == 0);
            pfStack_184 = (float *)0x0;
            piStack_180 = (int *)0x0;
            iStack_17c = 0;
            iStack_178 = 0;
            uStack_174 = 4;
            uStack_170 = 0;
            uStack_16c = 0x10001;
            uStack_168 = 0;
            uStack_164 = _DAT_42077f80;
            uStack_12c = 0;
            uStack_128 = 0;
            uStack_124 = 0;
            uStack_120 = 0;
            uStack_13c = 0;
            uStack_138 = 0;
            uStack_134 = 0;
            uStack_130 = 0;
            uStack_14c = 0;
            fStack_144 = 0.0;
            uStack_140 = 0;
            fStack_15c = 0.0;
            uStack_158 = 0;
            fStack_150 = 0.0;
            uStack_114 = _DAT_4205a5d0;
            uStack_110 = uRam4205a5d4;
            uStack_10c = uRam4205a5d8;
            uStack_108 = uRam4205a5dc;
            uStack_bc = 0;
            uStack_b8 = 0;
            uStack_b4 = 0;
            uStack_b0 = 0;
            uStack_cc = 0;
            uStack_c8 = 0;
            uStack_c4 = 0;
            uStack_c0 = 0;
            uStack_dc = 0;
            uStack_d8 = 0;
            uStack_d4 = 0;
            uStack_d0 = 0;
            uStack_ec = 0;
            uStack_e8 = 0;
            uStack_e4 = 0;
            uStack_e0 = 0;
            uStack_fc = 0;
            uStack_f8 = 0;
            uStack_f4 = 0;
            uStack_f0 = 0;
            pfVar10 = (float *)*_DAT_424afd68;
            if ((pfVar10 == (float *)0x0) || ((float *)0xfff < pfVar10)) goto LAB_414b31af;
            puVar1 = (uint *)(pbVar15 + 0x57);
            uVar7 = *puVar1;
            uVar3 = *puVar1;
            *puVar1 = uVar3 + (int)piVar8 + (uint)(pfVar10 < (float *)0xfff);
            uVar7 = (uint)(CARRY4(uVar7,(uint)piVar8) ||
                          CARRY4(uVar3 + (int)piVar8,(uint)(pfVar10 < (float *)0xfff)));
            bVar16 = CARRY4((uint)pbVar15,(uint)apiStack_194);
            pbVar4 = pbVar15 + (int)apiStack_194;
            pbVar15 = pbVar4 + uVar7;
            if (pfVar10 == (float *)0x0) {
              _DAT_424afd68 = (float *)((int)_DAT_424afd68 + (int)apiStack_194);
              goto code_r0x414b3208;
            }
            piVar2 = (int *)((int)pfVar11 + 2);
            *piVar2 = *piVar2 + 0x281338a6 + (uint)(bVar16 || CARRY4((uint)pbVar4,uVar7));
            piVar8 = apiStack_194[0];
            if (*piVar2 < 0) break;
            *pbVar15 = *pbVar15 & (byte)pfVar10;
            pfVar11[4] = (float)((int)pfVar11[4] + (int)pfVar11);
            pfVar11 = pfVar10;
          }
          apiStack_194[0] = (int *)0x8b424afd;
          pfVar10 = pfVar11;
LAB_414b31af:
          fVar14 = _DAT_425051e0;
          fStack_24 = fVar18;
          pfStack_184 = pfVar10;
          piStack_180 = piVar8;
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03b4) &&
             (func_0x41da7c6a(), _DAT_424b03b4 == -1)) {
            fStack_28 = fVar14;
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b();
              func_0x41da7ce4();
            }
            aiStack_1c[2] = 0;
            uVar24 = 0xe443550a;
            uVar23 = 0xa6703ee9;
            _DAT_424b0028 = func_0x41b89800();
            func_0x41da7ce4(&DAT_424b03b4,uVar23,uVar24);
            fVar14 = fStack_28;
          }
          iStack_178 = (int)*(short *)(_DAT_424b0028 + (int)fVar14);
          iStack_17c = _DAT_42505204;
          uStack_16c = CONCAT31(uStack_16c._1_3_,1);
          pfVar11 = _DAT_424afd68;
          fVar18 = fStack_24;
code_r0x414b3208:
          fVar14 = fStack_5c;
          fVar21 = *pfVar11;
          aiStack_1c[2] = 0xffffffff;
          fStack_24 = fVar18 + *(float *)(((uint)fStack_9c & 0xff) * 4 + 0x42078068);
          uVar24 = 0;
          func_0x41b7fca0();
          apiStack_194[0] = (int *)0x42067c34;
          uStack_16c = CONCAT13(1,(undefined3)uStack_16c);
          fStack_150 = *(float *)(param_4 + 1);
          fVar18 = fStack_24 - fStack_150;
          uStack_158 = *param_4;
          fVar22 = fStack_6c - (float)uStack_158;
          fVar19 = fStack_68 - (float)((ulonglong)uStack_158 >> 0x20);
          fStack_15c = SQRT(fVar19 * fVar19 + fVar22 * fVar22 + fVar18 * fVar18);
          fStack_144 = _DAT_4205a554 / (fStack_15c + _DAT_4205a5cc);
          uStack_14c = CONCAT44(fStack_144 * fVar19,fStack_144 * fVar22);
          fStack_144 = fStack_144 * fVar18;
          uStack_8c = CONCAT44(fStack_68,fStack_6c);
          fStack_84 = fStack_24;
          uStack_80 = CONCAT31(uStack_80._1_3_,1);
          fVar17 = (float10)func_0x4136df20(apiStack_194,fStack_6c,fStack_68,fStack_24,uStack_80,
                                            fVar21,uVar24);
          fStack_7c = (float)fVar17;
          if (fStack_7c < _DAT_4205a554) goto LAB_414b2b83;
          cVar5 = func_0x41493af0();
          if (cVar5 == '\0') {
            fVar18 = *_DAT_424afd68;
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424f6640)
               && (func_0x41da7c6a(), _DAT_424f6640 == -1)) {
              fStack_38 = fVar18;
              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
                 && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                _DAT_424f4b04 = 0;
                _DAT_424f4b08 = 0;
                _DAT_424f4b0c = 0;
                func_0x41da7e9b();
                func_0x41da7ce4();
              }
              aiStack_1c[2] = 1;
              uVar24 = 0xd2aa0d86;
              uVar23 = 0x801ee124;
              _DAT_424b0010 = func_0x41b89800();
              func_0x41da7ce4(&DAT_424f6640,uVar23,uVar24);
              fVar18 = fStack_38;
              fVar14 = fStack_5c;
            }
            fVar21 = (float)*(undefined8 *)(_DAT_424b0010 + (int)fVar18);
            fVar18 = (float)((ulonglong)*(undefined8 *)(_DAT_424b0010 + (int)fVar18) >> 0x20);
            fStack_38 = SQRT(fVar18 * fVar18 + fVar21 * fVar21);
            aiStack_1c[2] = 0xffffffff;
            iVar13 = func_0x41b68de0();
            fStack_78 = (float)extraout_ST0;
            if (fStack_38 <= fStack_78 * _DAT_4207567c) goto LAB_414b3404;
LAB_414b3f02:
            fStack_38 = (float)CONCAT31((int3)((uint)iVar13 >> 8),1);
            break;
          }
LAB_414b3404:
          if (((DAT_425009e9 != '\0' || DAT_425009bc != '\0') &&
              (iVar13 = func_0x41493af0(), param_2 != 0)) && ((char)iVar13 == '\0'))
          goto LAB_414b3f02;
          fVar18 = _DAT_425051e0;
          uVar7 = *(uint *)(*(int *)(_DAT_424f639c + 0x111c) + 0x2cc);
          if (0xf < uVar7) {
            func_0x412af300();
            uVar7 = func_0x41da7cb9(&DAT_4250585c);
            return uVar7;
          }
          iVar13 = uVar7 * 0x4b8;
          if (*(char *)((0x130d - (uint)(*(char *)(_DAT_424f639c + 0x130e + iVar13) == '\0')) +
                       _DAT_424f639c + iVar13) != '\0') {
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03b4)
               && (func_0x41da7c6a(), _DAT_424b03b4 == -1)) {
              fStack_38 = fVar18;
              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
                 && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                _DAT_424f4b04 = 0;
                _DAT_424f4b08 = 0;
                _DAT_424f4b0c = 0;
                func_0x41da7e9b();
                func_0x41da7ce4();
              }
              aiStack_1c[2] = 2;
              uVar24 = 0xe443550a;
              uVar23 = 0xa6703ee9;
              _DAT_424b0028 = func_0x41b89800();
              func_0x41da7ce4(&DAT_424b03b4,uVar23,uVar24);
              fVar18 = fStack_38;
              fVar14 = fStack_5c;
            }
            uVar7 = (int)*(short *)(_DAT_424b0028 + (int)fVar18) - 0xb;
            if (((uVar7 < 0x1e) && ((0x38000001U >> (uVar7 & 0x1f) & 1) != 0)) ||
               ((int)*(short *)(_DAT_424b0028 + (int)fVar18) - 8U < 2)) {
              fVar18 = *_DAT_424afd68;
              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdd78)
                 && (func_0x41da7c6a(), _DAT_424fdd78 == -1)) {
                fStack_38 = fVar18;
                if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                     _DAT_424b1c50) && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                  _DAT_424f4b04 = 0;
                  _DAT_424f4b08 = 0;
                  _DAT_424f4b0c = 0;
                  func_0x41da7e9b();
                  func_0x41da7ce4();
                }
                aiStack_1c[2] = 3;
                uVar24 = 0x877b7f0d;
                uVar23 = 0x72822e7f;
                _DAT_42500360 = func_0x41b89800();
                func_0x41da7ce4(&DAT_424fdd78,uVar23,uVar24);
                fVar18 = fStack_38;
                fVar14 = fStack_5c;
              }
              if (*(char *)(_DAT_42500360 + (int)fVar18) == '\0') {
                fVar18 = *_DAT_424afd68;
                if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                     _DAT_4250585c) && (func_0x41da7c6a(), _DAT_4250585c == -1)) {
                  fStack_38 = fVar18;
                  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                       _DAT_424b1c50) && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                    _DAT_424f4b04 = 0;
                    _DAT_424f4b08 = 0;
                    _DAT_424f4b0c = 0;
                    func_0x41da7e9b();
                    func_0x41da7ce4();
                  }
                  aiStack_1c[2] = 4;
                  uVar24 = 0x6441aa9;
                  uVar23 = 0x72822e7f;
                  _DAT_42505800 = func_0x41b89800();
                  func_0x41da7ce4(&DAT_4250585c,uVar23,uVar24);
                  fVar18 = fStack_38;
                  fVar14 = fStack_5c;
                }
                iVar13 = _DAT_42505800;
                if (*(char *)(_DAT_42505800 + (int)fVar18) == '\0') goto LAB_414b3f02;
              }
            }
          }
          fVar18 = pfStack_3c[0x1b];
          fVar21 = pfStack_3c[0x1c];
          iVar13 = (int)fVar21 - (int)fVar18;
          uVar12 = (undefined3)((uint)iVar13 >> 8);
          if (iVar13 == 0 || (int)fVar21 < (int)fVar18) {
            fStack_38 = (float)CONCAT31(uVar12,1);
            if (*(float *)(_DAT_4223f428 + 0x16c) == fVar18) goto LAB_414b35fd;
          }
          else {
            if (((int)pfStack_3c[0x18] - (int)pfStack_3c[0x19] < iVar13) &&
               (_DAT_4223dc24 / 2 < iVar13)) {
              bVar16 = *(float *)(_DAT_4223f428 + 0x16c) == fVar21;
            }
            else {
              bVar16 = *(float *)(_DAT_4223f428 + 0x16c) == fVar18;
            }
            fStack_38 = (float)CONCAT31(uVar12,1);
            fVar14 = fStack_5c;
            if (bVar16) {
LAB_414b35fd:
              fStack_38 = (float)CONCAT31(uVar12,1);
              fVar18 = *(float *)(iStack_17c + 0x10c);
              if (fVar18 == 0.0) {
                fVar18 = *(float *)((uint)(0.0 <= fStack_15c - fVar18) * 4 + 0x42078078);
              }
              else {
                fVar21 = fStack_15c / fVar18;
                if (fStack_15c / fVar18 <= 0.0) {
                  fVar21 = 0.0;
                }
                if (_DAT_4205a554 <= fVar21) {
                  fVar21 = _DAT_4205a554;
                }
                fVar18 = fVar21 * _DAT_42078070 + _DAT_4205a580;
              }
              fVar18 = fVar18 * *(float *)(_DAT_424b040c + 0xf0);
              if ((*(float *)(_DAT_424b040c + 0xe8) <= fVar18) && (param_5 != '\0')) {
                fVar14 = fStack_24 - *(float *)(param_4 + 1);
                fVar18 = fStack_6c - (float)*param_4;
                fVar21 = fStack_68 - (float)((ulonglong)*param_4 >> 0x20);
                fStack_84 = _DAT_4205a554 /
                            (SQRT(fVar21 * fVar21 + fVar18 * fVar18 + fVar14 * fVar14) +
                            _DAT_4205a5cc);
                uStack_8c = CONCAT44(fStack_84 * fVar21,fStack_84 * fVar18);
                fStack_84 = fStack_84 * fVar14;
                uStack_4c = 0;
                fStack_44 = 0.0;
                aiStack_1c[2] = 0xffffffff;
                func_0x41575170(&uStack_8c,&uStack_4c);
                cVar5 = func_0x414134a0();
                if (cVar5 != '\0') {
                  fStack_6c = fStack_44 - _DAT_424afd34;
                  fStack_68 = 0.0;
                  fStack_64 = 0.0;
                  fStack_60 = 0.0;
                  fStack_58 = (float)((ulonglong)uStack_4c >> 0x20);
                  fStack_40 = fStack_58 - _DAT_424afd30;
                  fStack_5c = (float)uStack_4c - _DAT_424afd2c;
                  uStack_54 = 0;
                  uStack_50 = 0;
                  fStack_38 = fStack_40;
                  fStack_34 = fStack_58;
                  fStack_30 = fStack_58;
                  fStack_2c = fStack_58;
                  sVar6 = func_0x42026d1b();
                  if (sVar6 == 2) {
LAB_414b3cec:
                    fVar14 = 0.0;
                  }
                  else {
                    fStack_40 = fStack_38;
                    sVar6 = func_0x42026d1b();
                    fVar14 = fStack_38;
                    if (sVar6 == 1) goto LAB_414b3cec;
                  }
                  fVar17 = (float10)func_0x42031040((double)fVar14,_DAT_4206cdc8);
                  fStack_74 = (float)fVar17;
                  fVar14 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_74) & (uint)fStack_74 |
                                  (uint)(_DAT_4206cdd0 + fStack_74) &
                                  -(uint)(_DAT_4206cdd4 < fStack_74));
                  fStack_38 = (float)(~-(uint)(fVar14 < _DAT_4206cddc) & (uint)fVar14 |
                                     (uint)(_DAT_4206cdd8 + fVar14) &
                                     -(uint)(fVar14 < _DAT_4206cddc));
                  fStack_34 = 0.0;
                  fStack_30 = 0.0;
                  fStack_2c = 0.0;
                  fStack_40 = fStack_5c;
                  sVar6 = func_0x42026d1b();
                  if (sVar6 == 2) {
LAB_414b3d97:
                    fVar14 = 0.0;
                  }
                  else {
                    fStack_40 = fStack_5c;
                    sVar6 = func_0x42026d1b();
                    fVar14 = fStack_5c;
                    if (sVar6 == 1) goto LAB_414b3d97;
                  }
                  fVar17 = (float10)func_0x42031040((double)fVar14,_DAT_4206cdc8);
                  fStack_70 = (float)fVar17;
                  fVar14 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_70) & (uint)fStack_70 |
                                  (uint)(_DAT_4206cdd0 + fStack_70) &
                                  -(uint)(_DAT_4206cdd4 < fStack_70));
                  auVar20._4_4_ =
                       ~-(uint)(fVar14 < _DAT_4206cddc) & (uint)fVar14 |
                       (uint)(_DAT_4206cdd8 + fVar14) & -(uint)(fVar14 < _DAT_4206cddc);
                  auVar20._0_4_ = fStack_6c;
                  auVar20._8_4_ = fStack_68;
                  auVar20._12_4_ = 0;
                  auVar20 = maxps(auVar20,_DAT_420750e0);
                  auVar20 = minps(auVar20,_DAT_420750f0);
                  fVar18 = auVar20._0_4_;
                  fVar21 = auVar20._4_4_;
                  fVar14 = SQRT(fVar21 * fVar21 + fStack_38 * fStack_38 + fVar18 * fVar18);
                  if (_DAT_42075100 < fVar14) {
                    DAT_425009f8 = 1;
                    fVar14 = _DAT_4205a554 / fVar14;
                    fStack_44 = _DAT_42075100 * fVar18 * fVar14 + _DAT_424afd34;
                    uStack_4c = CONCAT44(_DAT_424afd30 + fVar14 * fStack_38 * fRam42075114,
                                         _DAT_424afd2c + fVar14 * fVar21 * _DAT_42075110);
                    func_0x41573730();
                    *(undefined8 *)(param_1 + 0xc) = uStack_4c;
                    *(float *)(param_1 + 0x14) = fStack_44;
                    iVar13 = param_1;
                    goto LAB_414b3f02;
                  }
                  *(undefined8 *)(param_1 + 0xc) = uStack_4c;
                  *(float *)(param_1 + 0x14) = fStack_44;
                }
                *(undefined8 *)(param_1 + 0xc) = uStack_4c;
                *(float *)(param_1 + 0x14) = fStack_44;
                func_0x41573730();
                iVar13 = 0;
                *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 1;
                goto LAB_414b3f02;
              }
              fStack_38 = (float)CONCAT31((int3)((uint)_DAT_424b040c >> 8),1);
              if (*(float *)(_DAT_424b040c + 0xe8) <= fVar18) break;
            }
          }
        }
LAB_414b2b83:
      } while ((int)fVar14 < *(int *)(_DAT_4223ca04 + 0x18));
    }
    uVar7 = (uint)fStack_38 & 0xffffff01;
  }
  else {
    uVar7 = 0;
  }
  *unaff_FS_OFFSET = aiStack_1c[0];
  return uVar7;
}


