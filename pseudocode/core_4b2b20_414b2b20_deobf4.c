SEED 414b2b20 function=FUN_414b2b20 size=4590

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_414b2b20(int param_1,int param_2,int param_3,undefined8 *param_4,char param_5)

{
  int iVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined3 uVar7;
  int iVar8;
  float fVar9;
  int *unaff_FS_OFFSET;
  bool bVar10;
  float10 fVar11;
  float10 extraout_ST0;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined4 auStack_194 [4];
  float fStack_184;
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
  int iStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)auStack_194;
  aiStack_1c[1] = 0x414ac2c0;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  if (DAT_42505214 == '\0') {
    fVar9 = 0.0;
    if (*(int *)(_DAT_4223ca04 + 0x18) < 1) {
      fStack_38 = 0.0;
    }
    else {
      fStack_38 = 0.0;
      do {
        aiStack_1c[2] = 0xffffffff;
        fVar9 = (float)((int)fVar9 + 1);
        fStack_184 = 6.972407e-12;
        piVar5 = (int *)(**(code **)(iRam2cf551dc + 0xc))();
        if ((piVar5 == (int *)0x0) || (cVar2 = (**(code **)(*piVar5 + 0x278))(), cVar2 == '\0'))
        goto LAB_414b2b83;
        fStack_5c = fVar9;
        (**(code **)(piVar5[2] + 0x28))();
        cVar2 = (**(code **)(piVar5[2] + 0x24))();
        if ((cVar2 == '\0') || (cVar2 = func_0x41b70a30(), cVar2 != '\0')) {
LAB_414b2b80:
          fVar9 = fStack_5c;
        }
        else {
          iStack_3c = 0;
          cVar2 = func_0x4150be40(piVar5,&iStack_3c);
          if (cVar2 == '\0') goto LAB_414b2b80;
          fStack_6c = *(float *)(iStack_3c + 0x24);
          fStack_68 = *(float *)(iStack_3c + 0x28);
          fStack_64 = 0.0;
          fStack_60 = 0.0;
          fVar9 = *(float *)(iStack_3c + 0x2c);
          iVar6 = *(int *)(iStack_3c + 100);
          if (iVar6 != 0) {
            iVar1 = *(int *)(iStack_3c + 0x60);
            iVar8 = iVar1 - iVar6;
            if (iVar8 != 0 && iVar6 <= iVar1) {
              iVar6 = (param_3 - iVar1) / iVar8;
              if (iVar6 < 1) {
                if (iVar8 <= _DAT_4223dc24 / 2) goto LAB_414b30e8;
              }
              else {
                iVar6 = iVar6 * iVar8;
                if (iVar6 <= _DAT_4223dc24 / 2) {
                  fVar15 = _DAT_4205a554 / (float)iVar8;
                  fVar13 = (fVar9 - *(float *)(iStack_3c + 0x44)) * fVar15;
                  fStack_184 = fVar15 * (fStack_6c - (float)*(undefined8 *)(iStack_3c + 0x3c));
                  fVar16 = fVar15 * (fStack_68 -
                                    (float)((ulonglong)*(undefined8 *)(iStack_3c + 0x3c) >> 0x20));
                  if (((fStack_184 != 0.0) || (fVar16 != 0.0)) || (fVar13 != 0.0)) {
                    fStack_ac = fStack_184;
                    fStack_a8 = fVar16;
                    fStack_a4 = fVar15 * 0.0;
                    fStack_a0 = fVar15 * 0.0;
                    fStack_9c = fVar16;
                    fStack_98 = fVar16;
                    fStack_94 = fVar16;
                    fStack_90 = fVar16;
                    fStack_28 = fVar13;
                    fStack_24 = fVar9;
                    sVar3 = func_0x42026d1b();
                    if (sVar3 < 1) {
                      fStack_184 = fStack_9c;
                      sVar3 = func_0x42026d1b();
                      if (sVar3 < 1) {
                        fStack_184 = fStack_28;
                        sVar3 = func_0x42026d1b();
                        if (sVar3 < 1) {
                          fStack_184 = fStack_ac;
                          sVar3 = func_0x42026d1b();
                          if (sVar3 != 2) {
                            fStack_184 = fStack_9c;
                            sVar3 = func_0x42026d1b();
                            if (sVar3 != 2) {
                              fStack_184 = fStack_28;
                              sVar3 = func_0x42026d1b();
                              if (sVar3 != 2) {
                                fVar9 = (float)iVar6;
                                fStack_6c = fStack_6c + fStack_ac * fVar9;
                                fStack_68 = fStack_68 + fStack_a8 * fVar9;
                                fStack_64 = fStack_64 + fStack_a4 * fVar9;
                                fStack_60 = fStack_60 + fStack_a0 * fVar9;
                                fVar9 = fStack_24 + fStack_28 * fVar9;
                                goto LAB_414b30e8;
                              }
                            }
                          }
                        }
                      }
                    }
                    fVar9 = fStack_24;
                  }
                  goto LAB_414b30e8;
                }
              }
              goto LAB_414b2b80;
            }
          }
LAB_414b30e8:
          fVar13 = _DAT_425051e0;
          fStack_9c = (float)CONCAT31(fStack_9c._1_3_,(*(byte *)(iStack_3c + 4) & 2) == 0);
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
          fStack_184 = *_DAT_424afd68;
          fStack_24 = fVar9;
          piStack_180 = piVar5;
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03b4) &&
             (func_0x41da7c6a(), _DAT_424b03b4 == -1)) {
            fStack_28 = fVar13;
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b();
              func_0x41da7ce4();
            }
            aiStack_1c[2] = 0;
            uVar18 = 0xe443550a;
            uVar17 = 0xa6703ee9;
            _DAT_424b0028 = func_0x41b89800();
            func_0x41da7ce4(&DAT_424b03b4,uVar17,uVar18);
            fVar13 = fStack_28;
          }
          fVar9 = fStack_5c;
          iStack_178 = (int)*(short *)(_DAT_424b0028 + (int)fVar13);
          iStack_17c = _DAT_42505204;
          uStack_16c = CONCAT31(uStack_16c._1_3_,1);
          fVar13 = *_DAT_424afd68;
          aiStack_1c[2] = 0xffffffff;
          fStack_24 = fStack_24 + *(float *)(((uint)fStack_9c & 0xff) * 4 + 0x42078068);
          uVar18 = 0;
          func_0x41b7fca0();
          auStack_194[0] = 0x42067c34;
          uStack_16c = CONCAT13(1,(undefined3)uStack_16c);
          fStack_150 = *(float *)(param_4 + 1);
          fVar15 = fStack_24 - fStack_150;
          uStack_158 = *param_4;
          fVar16 = fStack_6c - (float)uStack_158;
          fVar12 = fStack_68 - (float)((ulonglong)uStack_158 >> 0x20);
          fStack_15c = SQRT(fVar12 * fVar12 + fVar16 * fVar16 + fVar15 * fVar15);
          fStack_144 = _DAT_4205a554 / (fStack_15c + _DAT_4205a5cc);
          uStack_14c = CONCAT44(fStack_144 * fVar12,fStack_144 * fVar16);
          fStack_144 = fStack_144 * fVar15;
          uStack_8c = CONCAT44(fStack_68,fStack_6c);
          fStack_84 = fStack_24;
          uStack_80 = CONCAT31(uStack_80._1_3_,1);
          fVar11 = (float10)func_0x4136df20(auStack_194,fStack_6c,fStack_68,fStack_24,uStack_80,
                                            fVar13,uVar18);
          fStack_7c = (float)fVar11;
          if (fStack_7c < _DAT_4205a554) goto LAB_414b2b83;
          cVar2 = func_0x41493af0();
          if (cVar2 == '\0') {
            fVar13 = *_DAT_424afd68;
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424f6640)
               && (func_0x41da7c6a(), _DAT_424f6640 == -1)) {
              fStack_38 = fVar13;
              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
                 && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                _DAT_424f4b04 = 0;
                _DAT_424f4b08 = 0;
                _DAT_424f4b0c = 0;
                func_0x41da7e9b();
                func_0x41da7ce4();
              }
              aiStack_1c[2] = 1;
              uVar18 = 0xd2aa0d86;
              uVar17 = 0x801ee124;
              _DAT_424b0010 = func_0x41b89800();
              func_0x41da7ce4(&DAT_424f6640,uVar17,uVar18);
              fVar13 = fStack_38;
              fVar9 = fStack_5c;
            }
            fVar15 = (float)*(undefined8 *)(_DAT_424b0010 + (int)fVar13);
            fVar13 = (float)((ulonglong)*(undefined8 *)(_DAT_424b0010 + (int)fVar13) >> 0x20);
            fStack_38 = SQRT(fVar13 * fVar13 + fVar15 * fVar15);
            aiStack_1c[2] = 0xffffffff;
            iVar6 = func_0x41b68de0();
            fStack_78 = (float)extraout_ST0;
            if (fStack_38 <= fStack_78 * _DAT_4207567c) goto LAB_414b3404;
LAB_414b3f02:
            fStack_38 = (float)CONCAT31((int3)((uint)iVar6 >> 8),1);
            break;
          }
LAB_414b3404:
          if (((DAT_425009e9 != '\0' || DAT_425009bc != '\0') &&
              (iVar6 = func_0x41493af0(), param_2 != 0)) && ((char)iVar6 == '\0'))
          goto LAB_414b3f02;
          fVar13 = _DAT_425051e0;
          uVar4 = *(uint *)(*(int *)(_DAT_424f639c + 0x111c) + 0x2cc);
          if (0xf < uVar4) {
            func_0x412af300();
            uVar4 = func_0x41da7cb9(&DAT_4250585c);
            return uVar4;
          }
          iVar6 = uVar4 * 0x4b8;
          if (*(char *)((0x130d - (uint)(*(char *)(_DAT_424f639c + 0x130e + iVar6) == '\0')) +
                       _DAT_424f639c + iVar6) != '\0') {
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03b4)
               && (func_0x41da7c6a(), _DAT_424b03b4 == -1)) {
              fStack_38 = fVar13;
              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
                 && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                _DAT_424f4b04 = 0;
                _DAT_424f4b08 = 0;
                _DAT_424f4b0c = 0;
                func_0x41da7e9b();
                func_0x41da7ce4();
              }
              aiStack_1c[2] = 2;
              uVar18 = 0xe443550a;
              uVar17 = 0xa6703ee9;
              _DAT_424b0028 = func_0x41b89800();
              func_0x41da7ce4(&DAT_424b03b4,uVar17,uVar18);
              fVar13 = fStack_38;
              fVar9 = fStack_5c;
            }
            uVar4 = (int)*(short *)(_DAT_424b0028 + (int)fVar13) - 0xb;
            if (((uVar4 < 0x1e) && ((0x38000001U >> (uVar4 & 0x1f) & 1) != 0)) ||
               ((int)*(short *)(_DAT_424b0028 + (int)fVar13) - 8U < 2)) {
              fVar13 = *_DAT_424afd68;
              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdd78)
                 && (func_0x41da7c6a(), _DAT_424fdd78 == -1)) {
                fStack_38 = fVar13;
                if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                     _DAT_424b1c50) && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                  _DAT_424f4b04 = 0;
                  _DAT_424f4b08 = 0;
                  _DAT_424f4b0c = 0;
                  func_0x41da7e9b();
                  func_0x41da7ce4();
                }
                aiStack_1c[2] = 3;
                uVar18 = 0x877b7f0d;
                uVar17 = 0x72822e7f;
                _DAT_42500360 = func_0x41b89800();
                func_0x41da7ce4(&DAT_424fdd78,uVar17,uVar18);
                fVar13 = fStack_38;
                fVar9 = fStack_5c;
              }
              if (*(char *)(_DAT_42500360 + (int)fVar13) == '\0') {
                fVar13 = *_DAT_424afd68;
                if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                     _DAT_4250585c) && (func_0x41da7c6a(), _DAT_4250585c == -1)) {
                  fStack_38 = fVar13;
                  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                       _DAT_424b1c50) && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                    _DAT_424f4b04 = 0;
                    _DAT_424f4b08 = 0;
                    _DAT_424f4b0c = 0;
                    func_0x41da7e9b();
                    func_0x41da7ce4();
                  }
                  aiStack_1c[2] = 4;
                  uVar18 = 0x6441aa9;
                  uVar17 = 0x72822e7f;
                  _DAT_42505800 = func_0x41b89800();
                  func_0x41da7ce4(&DAT_4250585c,uVar17,uVar18);
                  fVar13 = fStack_38;
                  fVar9 = fStack_5c;
                }
                iVar6 = _DAT_42505800;
                if (*(char *)(_DAT_42505800 + (int)fVar13) == '\0') goto LAB_414b3f02;
              }
            }
          }
          iVar6 = *(int *)(iStack_3c + 0x6c);
          iVar1 = *(int *)(iStack_3c + 0x70);
          iVar8 = iVar1 - iVar6;
          uVar7 = (undefined3)((uint)iVar8 >> 8);
          if (iVar8 == 0 || iVar1 < iVar6) {
            fStack_38 = (float)CONCAT31(uVar7,1);
            if (*(int *)(_DAT_4223f428 + 0x16c) == iVar6) goto LAB_414b35fd;
          }
          else {
            if ((*(int *)(iStack_3c + 0x60) - *(int *)(iStack_3c + 100) < iVar8) &&
               (_DAT_4223dc24 / 2 < iVar8)) {
              bVar10 = *(int *)(_DAT_4223f428 + 0x16c) == iVar1;
            }
            else {
              bVar10 = *(int *)(_DAT_4223f428 + 0x16c) == iVar6;
            }
            fStack_38 = (float)CONCAT31(uVar7,1);
            fVar9 = fStack_5c;
            if (bVar10) {
LAB_414b35fd:
              fStack_38 = (float)CONCAT31(uVar7,1);
              fVar13 = *(float *)(iStack_17c + 0x10c);
              if (fVar13 == 0.0) {
                fVar13 = *(float *)((uint)(0.0 <= fStack_15c - fVar13) * 4 + 0x42078078);
              }
              else {
                fVar15 = fStack_15c / fVar13;
                if (fStack_15c / fVar13 <= 0.0) {
                  fVar15 = 0.0;
                }
                if (_DAT_4205a554 <= fVar15) {
                  fVar15 = _DAT_4205a554;
                }
                fVar13 = fVar15 * _DAT_42078070 + _DAT_4205a580;
              }
              fVar13 = fVar13 * *(float *)(_DAT_424b040c + 0xf0);
              if ((*(float *)(_DAT_424b040c + 0xe8) <= fVar13) && (param_5 != '\0')) {
                fVar9 = fStack_24 - *(float *)(param_4 + 1);
                fVar13 = fStack_6c - (float)*param_4;
                fVar15 = fStack_68 - (float)((ulonglong)*param_4 >> 0x20);
                fStack_84 = _DAT_4205a554 /
                            (SQRT(fVar15 * fVar15 + fVar13 * fVar13 + fVar9 * fVar9) + _DAT_4205a5cc
                            );
                uStack_8c = CONCAT44(fStack_84 * fVar15,fStack_84 * fVar13);
                fStack_84 = fStack_84 * fVar9;
                uStack_4c = 0;
                fStack_44 = 0.0;
                aiStack_1c[2] = 0xffffffff;
                func_0x41575170(&uStack_8c,&uStack_4c);
                cVar2 = func_0x414134a0();
                if (cVar2 != '\0') {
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
                  sVar3 = func_0x42026d1b();
                  if (sVar3 == 2) {
LAB_414b3cec:
                    fVar9 = 0.0;
                  }
                  else {
                    fStack_40 = fStack_38;
                    sVar3 = func_0x42026d1b();
                    fVar9 = fStack_38;
                    if (sVar3 == 1) goto LAB_414b3cec;
                  }
                  fVar11 = (float10)func_0x42031040((double)fVar9,_DAT_4206cdc8);
                  fStack_74 = (float)fVar11;
                  fVar9 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_74) & (uint)fStack_74 |
                                 (uint)(_DAT_4206cdd0 + fStack_74) &
                                 -(uint)(_DAT_4206cdd4 < fStack_74));
                  fStack_38 = (float)(~-(uint)(fVar9 < _DAT_4206cddc) & (uint)fVar9 |
                                     (uint)(_DAT_4206cdd8 + fVar9) & -(uint)(fVar9 < _DAT_4206cddc))
                  ;
                  fStack_34 = 0.0;
                  fStack_30 = 0.0;
                  fStack_2c = 0.0;
                  fStack_40 = fStack_5c;
                  sVar3 = func_0x42026d1b();
                  if (sVar3 == 2) {
LAB_414b3d97:
                    fVar9 = 0.0;
                  }
                  else {
                    fStack_40 = fStack_5c;
                    sVar3 = func_0x42026d1b();
                    fVar9 = fStack_5c;
                    if (sVar3 == 1) goto LAB_414b3d97;
                  }
                  fVar11 = (float10)func_0x42031040((double)fVar9,_DAT_4206cdc8);
                  fStack_70 = (float)fVar11;
                  fVar9 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_70) & (uint)fStack_70 |
                                 (uint)(_DAT_4206cdd0 + fStack_70) &
                                 -(uint)(_DAT_4206cdd4 < fStack_70));
                  auVar14._4_4_ =
                       ~-(uint)(fVar9 < _DAT_4206cddc) & (uint)fVar9 |
                       (uint)(_DAT_4206cdd8 + fVar9) & -(uint)(fVar9 < _DAT_4206cddc);
                  auVar14._0_4_ = fStack_6c;
                  auVar14._8_4_ = fStack_68;
                  auVar14._12_4_ = 0;
                  auVar14 = maxps(auVar14,_DAT_420750e0);
                  auVar14 = minps(auVar14,_DAT_420750f0);
                  fVar13 = auVar14._0_4_;
                  fVar15 = auVar14._4_4_;
                  fVar9 = SQRT(fVar15 * fVar15 + fStack_38 * fStack_38 + fVar13 * fVar13);
                  if (_DAT_42075100 < fVar9) {
                    DAT_425009f8 = 1;
                    fVar9 = _DAT_4205a554 / fVar9;
                    fStack_44 = _DAT_42075100 * fVar13 * fVar9 + _DAT_424afd34;
                    uStack_4c = CONCAT44(_DAT_424afd30 + fVar9 * fStack_38 * fRam42075114,
                                         _DAT_424afd2c + fVar9 * fVar15 * _DAT_42075110);
                    func_0x41573730();
                    *(undefined8 *)(param_1 + 0xc) = uStack_4c;
                    *(float *)(param_1 + 0x14) = fStack_44;
                    iVar6 = param_1;
                    goto LAB_414b3f02;
                  }
                  *(undefined8 *)(param_1 + 0xc) = uStack_4c;
                  *(float *)(param_1 + 0x14) = fStack_44;
                }
                *(undefined8 *)(param_1 + 0xc) = uStack_4c;
                *(float *)(param_1 + 0x14) = fStack_44;
                func_0x41573730();
                iVar6 = 0;
                *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 1;
                goto LAB_414b3f02;
              }
              fStack_38 = (float)CONCAT31((int3)((uint)_DAT_424b040c >> 8),1);
              if (*(float *)(_DAT_424b040c + 0xe8) <= fVar13) break;
            }
          }
        }
LAB_414b2b83:
      } while ((int)fVar9 < *(int *)(_DAT_4223ca04 + 0x18));
    }
    uVar4 = (uint)fStack_38 & 0xffffff01;
  }
  else {
    uVar4 = 0;
  }
  *unaff_FS_OFFSET = aiStack_1c[0];
  return uVar4;
}


