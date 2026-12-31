SEED 41b6d170 function=FUN_41b6d170 size=3057

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_41b6d170(int param_1,uint param_2,char *param_3)

{
  int *piVar1;
  undefined1 auVar2 [16];
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined3 uVar8;
  uint uVar7;
  float in_ECX;
  int iVar9;
  int iVar10;
  float *pfVar11;
  byte bVar12;
  int *unaff_FS_OFFSET;
  bool bVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int *piVar21;
  undefined8 uStack_150;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  float fStack_12c;
  uint uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  float fStack_118;
  undefined4 uStack_114;
  undefined1 *puStack_110;
  undefined4 uStack_10c;
  int iStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  float fStack_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  float fStack_c8;
  uint uStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  float fStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  float fStack_84;
  float fStack_80;
  int iStack_7c;
  uint uStack_78;
  int *piStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = (undefined1 *)&uStack_150;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x41b74930;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  cVar3 = func_0x41b8ad90();
  if (cVar3 == '\0') {
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03a8) &&
       (func_0x41da7c6a(&DAT_424b03a8), _DAT_424b03a8 == -1)) {
      fStack_c0 = in_ECX;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
      goto LAB_41b6dd36;
      goto LAB_41b6dcc5;
    }
LAB_41b6d1ea:
    if (_DAT_424f4ae8 == 0) {
      fStack_a8 = 3.8827727e+09;
      uStack_a4 = 0x69676972;
      uStack_b0 = 0x746867694c685f6d;
      uStack_a0 = 0x6e;
      uStack_9c = 0;
      uStack_98 = 0;
      uStack_94 = 0;
      uStack_13c = 0x796e6ae2;
      uStack_140 = 0xce73eab9;
      uStack_134 = 0xf61ceb27;
      uStack_138 = 0xc07ad082;
      uStack_e8 = 0x616d696e;
      uStack_e4 = 0x676e6974;
      uStack_f0 = 0x41657361425f5444;
      uStack_e0 = 0;
      uStack_dc = 0;
      uStack_d8 = 0;
      uStack_d4 = 0;
      uStack_120 = 0x53705f6d;
      uStack_11c = 0x69647574;
      fStack_118 = 4.5216095e+30;
      uStack_114 = 0;
      uStack_150 = 0xcf2684881c92f367;
      uStack_144 = 0xca35df9d;
      uStack_148 = 0x8c365cd0;
      uStack_10c = 0;
      uStack_100 = 0x25207325;
      uStack_fc = 0x73252073;
      fStack_f8 = 2.0617684e-19;
      uStack_f4 = 0xa30;
      aiStack_20[2] = 0xffffffff;
      puStack_110 = (undefined1 *)&uStack_150;
      func_0x41bc0660(&uStack_100,&uStack_120,&uStack_f0,&uStack_b0);
    }
    piVar1 = *(int **)(_DAT_424f4ae8 + (int)in_ECX);
    if ((piVar1 != (int *)0x0) && (iVar14 = *piVar1, iVar14 != 0)) {
      aiStack_20[2] = 0xffffffff;
      uStack_128 = (**(code **)(*(int *)((int)in_ECX + 8) + 0x28))();
      iStack_104 = uStack_128 * 9;
      if ((*(char *)(uStack_128 * 0x48 + 0x424b34c8) != '\0') &&
         (iVar4 = *(int *)(uStack_128 * 0x48 + 0x424b34cc), -1 < iVar4)) {
        fStack_c0 = *(float *)(param_3 + 0x14);
        fStack_bc = *(float *)(param_3 + 0x18);
        uStack_b8 = 0;
        uStack_b4 = 0;
        fStack_12c = *(float *)(param_3 + 0x20) + *(float *)(param_3 + 0x1c);
        if (*(float *)(param_3 + 4) - *(float *)(param_3 + 0x10) < _DAT_4205a9fc) {
          fVar15 = (*(float *)(param_3 + 4) - *(float *)(param_3 + 0x10)) * _DAT_4205ac84;
          fVar19 = 0.0;
          if (0.0 <= fVar15) {
            fVar19 = fVar15;
          }
          if (_DAT_4205a554 <= fVar19) {
            fVar19 = _DAT_4205a554;
          }
          fStack_12c = (fStack_12c - *(float *)(param_3 + 0xc)) * fVar19 + *(float *)(param_3 + 0xc)
          ;
        }
        iVar4 = iVar4 * 0x30;
        fStack_40 = *(float *)(param_1 + 0x1c + iVar4);
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        fStack_60 = *(float *)(param_1 + 0x2c + iVar4);
        uStack_5c = 0;
        uStack_58 = 0;
        uStack_54 = 0;
        fStack_70 = *(float *)(param_1 + 0xc + iVar4);
        uStack_6c = 0;
        uStack_68 = 0;
        uStack_64 = 0;
        uStack_150 = 0;
        uStack_148 = 0;
        uStack_b0 = 0;
        fStack_a8 = 0.0;
        uStack_f0 = 0;
        uStack_e8 = 0;
        fStack_50 = *(float *)(param_3 + 0x1c) + *(float *)(param_3 + 8);
        uStack_4c = 0;
        uStack_48 = 0;
        uStack_44 = 0;
        piVar21 = (int *)&uStack_f0;
        iStack_124 = iVar14;
        piStack_74 = piVar1;
        uVar5 = func_0x41574070(param_3 + 0x24,&uStack_150,&uStack_b0,piVar21);
        fVar16 = (float)uStack_b0;
        fVar17 = (float)((ulonglong)uStack_b0 >> 0x20);
        uStack_4c = 0;
        uStack_48 = 0;
        uStack_44 = 0;
        fVar18 = (fStack_60 * fStack_a8 + fStack_70 * fVar16 + fVar17 * fStack_40) -
                 (fStack_50 * fStack_a8 + fStack_bc * fVar17 + fVar16 * fStack_c0);
        fVar15 = fStack_70;
        fVar19 = fStack_40;
        fVar20 = fStack_60;
        if (_DAT_4205aeb0 < (float)(_DAT_4205a540 & (uint)fVar18)) {
          fVar19 = _DAT_4205aeb0 /
                   (SQRT(fStack_a8 * fStack_a8 + fVar17 * fVar17 + fVar16 * fVar16) + _DAT_4205a5cc)
          ;
          fVar19 = (float)(-(uint)(fVar18 < 0.0) & (_DAT_4205a560 ^ (uint)fVar19) |
                          ~-(uint)(fVar18 < 0.0) & (uint)fVar19);
          fVar20 = (fStack_60 - fStack_a8 * fVar18) + fVar19 * fStack_a8;
          fVar15 = fStack_70 + (fVar19 - fVar18) * fVar16;
          fVar19 = (fStack_40 - fVar17 * fVar18) + fVar19 * fVar17;
        }
        fVar16 = fStack_12c + _DAT_4206da70;
        if (fVar20 <= fStack_12c + _DAT_4206da70) {
          fVar16 = fVar20;
        }
        fVar20 = fVar15 - fStack_c0;
        fVar17 = fVar19 - fStack_bc;
        fVar18 = SQRT(fVar17 * fVar17 + fVar20 * fVar20);
        if (_DAT_4206f178 < fVar18) {
          fVar19 = (_DAT_4205a554 / (fVar18 + _DAT_4205a5cc)) * _DAT_4206f178;
          fVar15 = fVar19 * fVar20 + fStack_c0;
          fVar19 = fVar19 * fVar17 + fStack_bc;
        }
        fVar15 = fStack_70 - fVar15;
        fVar19 = fStack_40 - fVar19;
        iVar14 = -(uint)((float)((uint)fVar15 & _DAT_4205a540) <= _DAT_420ef240);
        iVar4 = -(uint)((float)((uint)fVar19 & uRam4205a544) <= fRam420ef244);
        fVar16 = fStack_60 - fVar16;
        auVar2._4_4_ = iVar14;
        auVar2._0_4_ = iVar14;
        auVar2._8_4_ = iVar4;
        auVar2._12_4_ = iVar4;
        uVar6 = movmskpd(uVar5,auVar2);
        if ((((uVar6 & 1) == 0) || ((byte)((byte)uVar6 >> 1) == 0)) ||
           (_DAT_4205aa00 < (float)(_DAT_4205a540 & (uint)fVar16))) {
          iVar14 = 0;
          if (fVar19 * fVar19 + fVar15 * fVar15 + fVar16 * fVar16 < _DAT_420ef250) {
            iVar10 = uStack_128 * 8;
            uVar6 = *(uint *)(uStack_128 * 0x48 + 0x424b34d4);
            iVar4 = uVar6 * 0x30;
            uStack_120 = *(undefined4 *)(param_1 + 0xc + iVar4);
            uStack_11c = *(undefined4 *)(param_1 + 0x1c + iVar4);
            fStack_118 = *(float *)(param_1 + 0x2c + iVar4);
            fStack_12c = *(float *)(uStack_128 * 0x48 + 0x424b34d8);
            iVar4 = (int)fStack_12c * 0x30;
            uStack_100 = *(undefined4 *)(param_1 + 0xc + iVar4);
            uStack_fc = *(undefined4 *)(param_1 + 0x1c + iVar4);
            fStack_f8 = *(float *)(param_1 + 0x2c + iVar4);
            iVar4 = *(int *)(iStack_124 + 0x11c);
            fStack_c0 = 0.0;
            if (0 < iVar4) {
              iVar9 = *(int *)(iStack_124 + 0x120) + iStack_124;
              iVar4 = iVar4 + -1;
              fStack_c0 = 0.0;
              iVar14 = 0;
              do {
                uVar7 = *(uint *)(*(int *)(iVar9 + 0xc) + 0x38 + iVar9);
                iVar10 = iVar14;
                if (fStack_12c == (float)uVar7) {
                  iVar10 = iVar9;
                }
                if (uVar6 == uVar7) {
                  fStack_c0 = (float)iVar9;
                  iVar10 = iVar14;
                }
                iVar14 = iVar10;
                iVar10 = CONCAT31((int3)(uVar7 >> 8),fStack_c0 != 0.0);
                bVar13 = iVar4 != 0;
                iVar4 = iVar4 + -1;
              } while ((fStack_c0 == 0.0 || iVar14 == 0) && (iVar9 = iVar9 + 0x10, bVar13));
            }
            cVar3 = *param_3;
            fStack_50 = (float)CONCAT31((int3)((uint)fStack_a8 >> 8),cVar3);
            fStack_70 = (float)-(uint)(fStack_c0 == 0.0);
            fStack_c8 = (float)-(uint)(iVar14 == 0);
            fVar20 = *(float *)(iStack_124 + 0x9c);
            if ((int)fVar20 < 0x101) {
              if ((int)fVar20 < 1) goto LAB_41b6dc81;
              fStack_80 = fStack_f8;
              if (fStack_118 <= fStack_f8) {
                fStack_80 = fStack_118;
              }
              fStack_70 = (float)((uint)fStack_70 | uVar6);
              fStack_c8 = (float)((uint)fStack_c8 | (uint)fStack_12c);
              iStack_104 = iStack_104 * 8 + 0x424b34e0;
              fStack_84 = _DAT_4205a554 / (fStack_60 - fStack_80);
              fStack_40 = fVar20;
            }
            else {
              fVar19 = fStack_118;
              fStack_84 = fStack_f8;
              piVar21 = aiStack_20 + 7;
              if (SUB41(fVar20,0) == (char)iVar14) {
                *(uint *)(iVar10 + -0x7b) = *(uint *)(iVar10 + -0x7b) & iVar4 + 4U;
                do {
                  bVar12 = (byte)((uint)iVar14 >> 8) | bRam650c727c;
                  iVar14 = (uint)bVar12 << 8;
                } while (bVar12 == 0);
                *(undefined4 *)(iVar4 + 4U) = (undefined4)uStack_150;
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
            }
            pfVar11 = (float *)(param_1 + 0x2c);
            fVar20 = 0.0;
            uStack_c4 = 0;
            iStack_124 = 0;
            uStack_128 = uVar6;
            do {
              iStack_7c = iVar14;
              if ((*(uint *)(piStack_74[0xc] + (int)fVar20 * 4) & param_2) != 0) {
                if (cVar3 == '\0') {
LAB_41b6da5f:
                  pfVar11[-8] = pfVar11[-8] - fVar15;
                  pfVar11[-4] = pfVar11[-4] - fVar19;
                  *pfVar11 = *pfVar11 - fVar16;
                }
                else {
                  uVar8 = (undefined3)((uint)piStack_74[0xc] >> 8);
                  if (fStack_70 == fVar20) {
                    iStack_124 = CONCAT31(uVar8,1);
                  }
                  else if (fStack_c8 == fVar20) {
                    uStack_c4 = CONCAT31(uVar8,1);
                  }
                  else {
                    if (0x7f < (uint)fVar20) goto LAB_41b6dd27;
                    bVar12 = SUB41(fVar20,0) & 0x1f;
                    uVar7 = 1 << (SUB41(fVar20,0) & 0x1f);
                    uStack_128 = (uint)fVar20 >> 6;
                    uStack_78 = uVar7;
                    uVar6 = 0 << bVar12 | 1U >> 0x20 - bVar12;
                    if (((uint)fVar20 & 0x20) != 0) {
                      uStack_78 = 0;
                      uVar6 = uVar7;
                    }
                    fStack_12c = (float)(uVar6 & *(uint *)(iStack_104 + 4 + uStack_128 * 8));
                    if ((uStack_78 & *(uint *)(iStack_104 + uStack_128 * 8)) == 0 &&
                        fStack_12c == 0.0) goto LAB_41b6da5f;
                    fVar17 = *pfVar11 - fVar16;
                    if (fStack_80 == fStack_60) {
                      fVar17 = (float)(-(uint)(0.0 <= fVar17 - fStack_60) & (uint)_DAT_4205a554);
                    }
                    else {
                      fVar17 = (fVar17 - fStack_80) * fStack_84;
                      if (fVar17 <= _DAT_4205a5c4) {
                        fVar17 = _DAT_4205a5c4;
                      }
                      if (_DAT_4205a554 <= fVar17) {
                        fVar17 = _DAT_4205a554;
                      }
                    }
                    pfVar11[-8] = pfVar11[-8] - fVar17 * fVar15;
                    pfVar11[-4] = pfVar11[-4] - fVar17 * fVar19;
                    *pfVar11 = *pfVar11 - fVar17 * fVar16;
                  }
                }
              }
              fVar20 = (float)((int)fVar20 + 1);
              pfVar11 = pfVar11 + 0xc;
              if (fStack_40 == fVar20) {
                if ((char)iStack_124 != '\0') {
                  puStack_110 = (undefined1 *)0x28917560;
                  aiStack_20[2] = 0xffffffff;
                  (*(code *)0x28917560)(fStack_70,&uStack_120,param_1);
                }
                if ((uStack_c4 & 1) != 0) {
                  puStack_110 = (undefined1 *)0x28917560;
                  aiStack_20[2] = 0xffffffff;
                  (*(code *)0x28917560)(fStack_c8,&uStack_100,param_1);
                }
                goto LAB_41b6dc81;
              }
            } while( true );
          }
          goto LAB_41b6d850;
        }
      }
    }
  }
  iVar14 = 0;
LAB_41b6d850:
  *unaff_FS_OFFSET = aiStack_20[0];
  return iVar14;
LAB_41b6dd27:
  aiStack_20[2] = 0xffffffff;
  func_0x41346890(piVar21);
LAB_41b6dd36:
  func_0x41da7c6a(&DAT_424b1c50);
  if (_DAT_424b1c50 == -1) {
    _DAT_424f4b04 = 0;
    _DAT_424f4b08 = 0;
    _DAT_424f4b0c = 0;
    func_0x41da7e9b(0x412e8b30);
    func_0x41da7ce4(&DAT_424b1c50);
  }
LAB_41b6dcc5:
  aiStack_20[2] = 0;
  _DAT_424f4ae8 = func_0x41b89800(0xbf9a8bcf,0xb8bc46d7,0);
  _DAT_424f4ae8 = _DAT_424f4ae8 + 8;
  func_0x41da7ce4(&DAT_424b03a8);
  in_ECX = fStack_c0;
  goto LAB_41b6d1ea;
LAB_41b6dc81:
  iVar14 = CONCAT31((int3)((uint)iVar14 >> 8),1);
  goto LAB_41b6d850;
}


