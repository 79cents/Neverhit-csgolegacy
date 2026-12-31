SEED 41b6d170 function=FUN_41b6d170 size=3008

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_41b6d170(int param_1,uint param_2,char *param_3)

{
  int *piVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined3 uVar9;
  uint uVar8;
  float in_ECX;
  int iVar10;
  uint uVar11;
  float *pfVar12;
  int iVar13;
  int *unaff_FS_OFFSET;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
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
  uint uStack_c8;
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
  cVar4 = func_0x41b8ad90();
  if (cVar4 != '\0') {
LAB_41b6d84e:
    iVar14 = 0;
LAB_41b6d850:
    *unaff_FS_OFFSET = aiStack_20[0];
    return iVar14;
  }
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
       (iVar5 = *(int *)(uStack_128 * 0x48 + 0x424b34cc), -1 < iVar5)) {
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
        fStack_12c = (fStack_12c - *(float *)(param_3 + 0xc)) * fVar19 + *(float *)(param_3 + 0xc);
      }
      iVar5 = iVar5 * 0x30;
      fStack_40 = *(float *)(param_1 + 0x1c + iVar5);
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      fStack_60 = *(float *)(param_1 + 0x2c + iVar5);
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      fStack_70 = *(float *)(param_1 + 0xc + iVar5);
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
      iStack_124 = iVar14;
      piStack_74 = piVar1;
      uVar6 = func_0x41574070(param_3 + 0x24,&uStack_150,&uStack_b0,&uStack_f0);
      fVar16 = (float)uStack_b0;
      fVar17 = (float)((ulonglong)uStack_b0 >> 0x20);
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      fVar18 = (fStack_60 * fStack_a8 + fStack_70 * fVar16 + fVar17 * fStack_40) -
               (fStack_50 * fStack_a8 + fStack_bc * fVar17 + fVar16 * fStack_c0);
      fVar19 = fStack_70;
      fVar15 = fStack_40;
      fVar20 = fStack_60;
      if (_DAT_4205aeb0 < (float)(_DAT_4205a540 & (uint)fVar18)) {
        fVar19 = _DAT_4205aeb0 /
                 (SQRT(fStack_a8 * fStack_a8 + fVar17 * fVar17 + fVar16 * fVar16) + _DAT_4205a5cc);
        fVar15 = (float)(-(uint)(fVar18 < 0.0) & (_DAT_4205a560 ^ (uint)fVar19) |
                        ~-(uint)(fVar18 < 0.0) & (uint)fVar19);
        fVar20 = (fStack_60 - fStack_a8 * fVar18) + fVar15 * fStack_a8;
        fVar19 = fStack_70 + (fVar15 - fVar18) * fVar16;
        fVar15 = (fStack_40 - fVar17 * fVar18) + fVar15 * fVar17;
      }
      fVar16 = fStack_12c + _DAT_4206da70;
      if (fVar20 <= fStack_12c + _DAT_4206da70) {
        fVar16 = fVar20;
      }
      fVar20 = fVar19 - fStack_c0;
      fVar17 = fVar15 - fStack_bc;
      fVar18 = SQRT(fVar17 * fVar17 + fVar20 * fVar20);
      if (_DAT_4206f178 < fVar18) {
        fVar15 = (_DAT_4205a554 / (fVar18 + _DAT_4205a5cc)) * _DAT_4206f178;
        fVar19 = fVar15 * fVar20 + fStack_c0;
        fVar15 = fVar15 * fVar17 + fStack_bc;
      }
      fVar19 = fStack_70 - fVar19;
      fVar15 = fStack_40 - fVar15;
      iVar14 = -(uint)((float)((uint)fVar19 & _DAT_4205a540) <= _DAT_420ef240);
      iVar5 = -(uint)((float)((uint)fVar15 & uRam4205a544) <= fRam420ef244);
      fVar16 = fStack_60 - fVar16;
      auVar3._4_4_ = iVar14;
      auVar3._0_4_ = iVar14;
      auVar3._8_4_ = iVar5;
      auVar3._12_4_ = iVar5;
      uVar7 = movmskpd(uVar6,auVar3);
      if ((((uVar7 & 1) == 0) || ((byte)((byte)uVar7 >> 1) == 0)) ||
         (_DAT_4205aa00 < (float)(_DAT_4205a540 & (uint)fVar16))) {
        iVar14 = 0;
        if (fVar15 * fVar15 + fVar19 * fVar19 + fVar16 * fVar16 < _DAT_420ef250) {
          uVar7 = *(uint *)(uStack_128 * 0x48 + 0x424b34d4);
          iVar5 = uVar7 * 0x30;
          uStack_120 = *(undefined4 *)(param_1 + 0xc + iVar5);
          uStack_11c = *(undefined4 *)(param_1 + 0x1c + iVar5);
          fStack_118 = *(float *)(param_1 + 0x2c + iVar5);
          fStack_12c = *(float *)(uStack_128 * 0x48 + 0x424b34d8);
          iVar5 = (int)fStack_12c * 0x30;
          uStack_100 = *(undefined4 *)(param_1 + 0xc + iVar5);
          uStack_fc = *(undefined4 *)(param_1 + 0x1c + iVar5);
          fStack_f8 = *(float *)(param_1 + 0x2c + iVar5);
          iVar5 = *(int *)(iStack_124 + 0x11c);
          fStack_c0 = 0.0;
          if (0 < iVar5) {
            iVar10 = *(int *)(iStack_124 + 0x120) + iStack_124;
            fStack_c0 = 0.0;
            iVar14 = 0;
            do {
              iVar5 = iVar5 + -1;
              uVar11 = *(uint *)(*(int *)(iVar10 + 0xc) + 0x38 + iVar10);
              iVar13 = iVar14;
              if (fStack_12c == (float)uVar11) {
                iVar13 = iVar10;
              }
              if (uVar7 == uVar11) {
                fStack_c0 = (float)iVar10;
                iVar13 = iVar14;
              }
              iVar14 = iVar13;
            } while ((fStack_c0 == 0.0 || iVar14 == 0) && (iVar10 = iVar10 + 0x10, iVar5 != 0));
          }
          cVar4 = *param_3;
          fStack_50 = (float)CONCAT31((int3)((uint)fStack_a8 >> 8),cVar4);
          fStack_40 = *(float *)(iStack_124 + 0x9c);
          if (0 < (int)fStack_40) {
            fStack_80 = fStack_f8;
            if (fStack_118 <= fStack_f8) {
              fStack_80 = fStack_118;
            }
            fStack_70 = (float)(-(uint)(fStack_c0 == 0.0) | uVar7);
            uStack_c8 = -(uint)(iVar14 == 0) | (uint)fStack_12c;
            iVar5 = iStack_104 * 8;
            iStack_104 = iVar5 + 0x424b34e0;
            fStack_84 = _DAT_4205a554 / (fStack_60 - fStack_80);
            pfVar12 = (float *)(param_1 + 0x2c);
            uVar11 = 0;
            uStack_c4 = 0;
            iStack_124 = 0;
            uStack_128 = uVar7;
            do {
              iStack_7c = iVar14;
              if ((*(uint *)(piStack_74[0xc] + uVar11 * 4) & param_2) != 0) {
                if (cVar4 == '\0') {
LAB_41b6da5f:
                  pfVar12[-8] = pfVar12[-8] - fVar19;
                  pfVar12[-4] = pfVar12[-4] - fVar15;
                  *pfVar12 = *pfVar12 - fVar16;
                }
                else {
                  uVar9 = (undefined3)((uint)piStack_74[0xc] >> 8);
                  if (fStack_70 == (float)uVar11) {
                    iStack_124 = CONCAT31(uVar9,1);
                  }
                  else if (uStack_c8 == uVar11) {
                    uStack_c4 = CONCAT31(uVar9,1);
                  }
                  else {
                    if (0x7f < uVar11) goto LAB_41b6dd27;
                    bVar2 = (byte)uVar11 & 0x1f;
                    uVar8 = 1 << ((byte)uVar11 & 0x1f);
                    uStack_128 = uVar11 >> 6;
                    uStack_78 = uVar8;
                    uVar7 = 0 << bVar2 | 1U >> 0x20 - bVar2;
                    if ((uVar11 & 0x20) != 0) {
                      uStack_78 = 0;
                      uVar7 = uVar8;
                    }
                    fStack_12c = (float)(uVar7 & *(uint *)(iVar5 + 0x424b34e4 + uStack_128 * 8));
                    if ((uStack_78 & *(uint *)(iStack_104 + uStack_128 * 8)) == 0 &&
                        fStack_12c == 0.0) goto LAB_41b6da5f;
                    fVar20 = *pfVar12 - fVar16;
                    if (fStack_80 == fStack_60) {
                      fVar20 = (float)(-(uint)(0.0 <= fVar20 - fStack_60) & (uint)_DAT_4205a554);
                    }
                    else {
                      fVar20 = (fVar20 - fStack_80) * fStack_84;
                      if (fVar20 <= _DAT_4205a5c4) {
                        fVar20 = _DAT_4205a5c4;
                      }
                      if (_DAT_4205a554 <= fVar20) {
                        fVar20 = _DAT_4205a554;
                      }
                    }
                    pfVar12[-8] = pfVar12[-8] - fVar20 * fVar19;
                    pfVar12[-4] = pfVar12[-4] - fVar20 * fVar15;
                    *pfVar12 = *pfVar12 - fVar20 * fVar16;
                  }
                }
              }
              uVar11 = uVar11 + 1;
              pfVar12 = pfVar12 + 0xc;
              if (fStack_40 == (float)uVar11) {
                if ((char)iStack_124 != '\0') {
                  puStack_110 = (undefined1 *)0x28917560;
                  aiStack_20[2] = 0xffffffff;
                  (*(code *)0x28917560)(fStack_70,&uStack_120,param_1);
                }
                if ((uStack_c4 & 1) != 0) {
                  puStack_110 = (undefined1 *)0x28917560;
                  aiStack_20[2] = 0xffffffff;
                  (*(code *)0x28917560)(uStack_c8,&uStack_100,param_1);
                }
                break;
              }
            } while( true );
          }
          iVar14 = CONCAT31((int3)((uint)iVar14 >> 8),1);
        }
        goto LAB_41b6d850;
      }
    }
  }
  goto LAB_41b6d84e;
LAB_41b6dd27:
  aiStack_20[2] = 0xffffffff;
  func_0x41346890();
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
}


