SEED 414c3840 function=FUN_414c3840 size=2944

/* WARNING: Instruction at (ram,0x414c4300) overlaps instruction at (ram,0x414c42fb)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_414c3840(int *param_1,float *param_2,int *param_3)

{
  float *pfVar1;
  float fVar2;
  undefined8 *puVar3;
  short sVar4;
  undefined4 uVar5;
  int in_ECX;
  int *piVar6;
  uint uVar7;
  float fVar8;
  int iVar9;
  int *unaff_FS_OFFSET;
  float10 fVar10;
  float10 extraout_ST0;
  int *piVar11;
  undefined8 uVar12;
  undefined *apuStack_a0 [2];
  undefined4 uStack_98;
  undefined8 uStack_94;
  undefined8 uStack_8c;
  float fStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  float fStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  int iStack_2c;
  int *piStack_28;
  float fStack_24;
  undefined1 *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  puStack_20 = (undefined1 *)&uStack_94;
  uStack_14 = 0xffffffff;
  uStack_18 = 0x414b53e0;
  iStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&iStack_1c;
  if (*param_1 != param_1[1]) {
    param_1[1] = *param_1;
  }
  piVar6 = (int *)param_2[0x20];
  fStack_30 = param_2[0x2c];
  fVar8 = (float)*_DAT_424afd68;
  puVar3 = &uStack_94;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7ac) {
    uStack_94._0_4_ = (float *)&DAT_424fd7ac;
    uStack_98 = 0x414c42fb;
    func_0x41da7c6a();
    puVar3 = (undefined8 *)puStack_20;
    if (_DAT_424fd7ac == -1) {
      fStack_74 = fVar8;
      iStack_2c = in_ECX;
      piStack_28 = piVar6;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        uStack_94._0_4_ = (float *)&DAT_424b1c50;
        uStack_98 = 0x414c43b0;
        func_0x41da7c6a();
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          uStack_94._0_4_ = (float *)0x412e8b30;
          uStack_98 = 0x414c43e7;
          func_0x41da7e9b();
          uStack_94 = (double)CONCAT44(uStack_94._4_4_,&DAT_424b1c50);
          uStack_98 = 0x414c43f3;
          func_0x41da7ce4();
        }
      }
      uStack_14 = 0;
      uStack_8c = (double)((ulonglong)uStack_8c._4_4_ << 0x20);
      uStack_94 = -3.2428475847339617e-152;
      uStack_98 = 0x414c4356;
      uVar12 = func_0x41b89800();
      iVar9 = (int)uVar12;
      piVar6 = (int *)(iVar9 - 0x12001);
      if (piVar6 < (int *)0xfffedeff) {
        *piVar6 = *piVar6 + -1;
        piVar6 = (int *)(iVar9 + -0x1201b + (int)((ulonglong)uVar12 >> 0x20) * 8);
        *piVar6 = *piVar6 - ((int)register0x00000010 + -4);
        *(int *)((int)apuStack_a0 * -0x4710ff9c) = *(int *)((int)apuStack_a0 * -0x4710ff9c) + -1;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      apuStack_a0[0] = &DAT_424fd7ac;
      _DAT_424f4b24 = iVar9;
      func_0x41da7ce4();
      piVar6 = piStack_28;
      fVar8 = fStack_74;
      in_ECX = iStack_2c;
      puVar3 = (undefined8 *)puStack_20;
    }
  }
  puStack_20 = (undefined1 *)puVar3;
  uStack_8c = (double)(*(float *)(_DAT_424f4b24 + (int)fVar8) - *param_2);
  uStack_94 = (double)(*(float *)(_DAT_424f4b24 + 4 + (int)fVar8) - param_2[1]);
  uStack_98 = 0x414c3925;
  fVar10 = (float10)func_0x4202f7d0();
  fStack_64 = (float)fVar10;
  piStack_28 = (int *)(fStack_64 * _DAT_4206cee0);
  uStack_98 = 0x414c394a;
  fStack_24 = (float)piStack_28;
  uStack_94._0_4_ = &fStack_24;
  sVar4 = func_0x42026d1b();
  if (sVar4 == 2) {
LAB_414c3970:
    piVar11 = (int *)0x0;
  }
  else {
    fStack_24 = (float)piStack_28;
    uStack_94 = (double)CONCAT44(uStack_94._4_4_,&fStack_24);
    uStack_98 = 0x414c3965;
    sVar4 = func_0x42026d1b();
    piVar11 = piStack_28;
    if (sVar4 == 1) goto LAB_414c3970;
  }
  uStack_8c = (double)_DAT_4206cdc8;
  uStack_94 = (double)(float)piVar11;
  uStack_98 = 0x414c3992;
  fVar10 = (float10)func_0x42031040();
  fStack_60 = (float)fVar10;
  fVar8 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_60) & (uint)fStack_60 |
                 (uint)(_DAT_4206cdd0 + fStack_60) & -(uint)(_DAT_4206cdd4 < fStack_60));
  piStack_40 = (int *)(~-(uint)(fVar8 < _DAT_4206cddc) & (uint)fVar8 |
                      (uint)(_DAT_4206cdd8 + fVar8) & -(uint)(fVar8 < _DAT_4206cddc));
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  piStack_28 = (int *)(param_2[0x1a] - (float)piStack_40);
  uStack_98 = 0x414c3a02;
  fStack_24 = (float)piStack_28;
  uStack_94._0_4_ = &fStack_24;
  sVar4 = func_0x42026d1b();
  if (sVar4 == 2) {
LAB_414c3a28:
    piVar11 = (int *)0x0;
  }
  else {
    fStack_24 = (float)piStack_28;
    uStack_94 = (double)CONCAT44(uStack_94._4_4_,&fStack_24);
    uStack_98 = 0x414c3a1d;
    sVar4 = func_0x42026d1b();
    piVar11 = piStack_28;
    if (sVar4 == 1) goto LAB_414c3a28;
  }
  uStack_8c = (double)_DAT_4206cdc8;
  uStack_94 = (double)(float)piVar11;
  uStack_98 = 0x414c3a4d;
  fVar10 = (float10)func_0x42031040();
  fStack_5c = (float)fVar10;
  fVar8 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_5c) & (uint)fStack_5c |
                 (uint)(_DAT_4206cdd0 + fStack_5c) & -(uint)(_DAT_4206cdd4 < fStack_5c));
  fStack_74 = (float)(~-(uint)(fVar8 < _DAT_4206cddc) & (uint)fVar8 |
                     (uint)(_DAT_4206cdd8 + fVar8) & -(uint)(fVar8 < _DAT_4206cddc));
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  piStack_28 = (int *)(param_2[0x18] - (float)piStack_40);
  uStack_98 = 0x414c3abe;
  fStack_24 = (float)piStack_28;
  uStack_94._0_4_ = &fStack_24;
  sVar4 = func_0x42026d1b();
  if (sVar4 != 2) {
    fStack_24 = (float)piStack_28;
    uStack_94 = (double)CONCAT44(uStack_94._4_4_,&fStack_24);
    uStack_98 = 0x414c3ad9;
    sVar4 = func_0x42026d1b();
    piVar11 = piStack_28;
    if (sVar4 != 1) goto LAB_414c3ae7;
  }
  piVar11 = (int *)0x0;
LAB_414c3ae7:
  uStack_8c = (double)_DAT_4206cdc8;
  uStack_94 = (double)(float)piVar11;
  uStack_98 = 0x414c3b06;
  fVar10 = (float10)func_0x42031040();
  fStack_58 = (float)fVar10;
  iStack_2c = in_ECX;
  if ((param_3 == (int *)0x0) || (*param_3 == 0)) {
    piStack_28 = *(int **)(in_ECX + 0x20);
    uVar7 = *(uint *)(in_ECX + 0x2c);
    iVar9 = *(int *)(in_ECX + 0x30);
    if (((uint)fStack_30 & 1) == 0) {
      if (((uint)piVar6 & 1) == 0) {
        for (; iVar9 != 0; iVar9 = iVar9 + -1) {
          fVar8 = *(float *)(*(int *)(*piStack_28 + 4) +
                            (*(int *)(*piStack_28 + 8) - 1U & uVar7) * 4);
          if (((*(char *)((int)fVar8 + 0x19) != '\0') &&
              ((bool)*(char *)((int)fVar8 + 0x1c) == (((uint)param_2[0x2c] >> 6 & 1) != 0))) &&
             (*(byte *)((int)fVar8 + 0x1b) == ((byte)((uint)param_2[0x2c] >> 5) & 1))) {
            piStack_40 = (int *)(*(float *)((int)fVar8 + 0x20) - fStack_74);
            uStack_94._4_4_ = (undefined4)((ulonglong)uStack_94 >> 0x20);
            uStack_98 = 0x414c3e2e;
            fStack_24 = (float)piStack_40;
            uStack_94._0_4_ = &fStack_24;
            sVar4 = func_0x42026d1b();
            if (sVar4 == 2) {
LAB_414c3e54:
              piVar6 = (int *)0x0;
            }
            else {
              fStack_24 = (float)piStack_40;
              uStack_94 = (double)CONCAT44(uStack_94._4_4_,&fStack_24);
              uStack_98 = 0x414c3e49;
              sVar4 = func_0x42026d1b();
              piVar6 = piStack_40;
              if (sVar4 == 1) goto LAB_414c3e54;
            }
            uStack_8c = (double)_DAT_4206cdc8;
            uStack_94 = (double)(float)piVar6;
            uStack_98 = 0x414c3e76;
            fVar10 = (float10)func_0x42031040();
            fStack_44 = (float)fVar10;
            fVar2 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_44) & (uint)fStack_44 |
                           (uint)(fStack_44 + _DAT_4206cdd0) & -(uint)(_DAT_4206cdd4 < fStack_44));
            if ((float)((~-(uint)(fVar2 < _DAT_4206cddc) & (uint)fVar2 |
                        (uint)(fVar2 + _DAT_4206cdd8) & -(uint)(fVar2 < _DAT_4206cddc)) &
                       _DAT_4205a540) <= _DAT_4206cde0) {
              pfVar1 = (float *)param_1[1];
              if (pfVar1 == (float *)param_1[2]) {
                uStack_14 = 0xffffffff;
                uStack_94 = (double)CONCAT44(&fStack_24,pfVar1);
                uStack_98 = 0x414c3dcc;
                fStack_24 = fVar8;
                func_0x412f0f50();
              }
              else {
                *pfVar1 = fVar8;
                param_1[1] = param_1[1] + 4;
              }
            }
          }
          uVar7 = uVar7 + 1;
        }
      }
      else if (iVar9 != 0) {
        fVar8 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_58) & (uint)fStack_58 |
                       (uint)(_DAT_4206cdd0 + fStack_58) & -(uint)(_DAT_4206cdd4 < fStack_58));
        fStack_84 = (float)(~-(uint)(fVar8 < _DAT_4206cddc) & (uint)fVar8 |
                           (uint)(_DAT_4206cdd8 + fVar8) & -(uint)(fVar8 < _DAT_4206cddc));
        uStack_80 = 0;
        uStack_7c = 0;
        uStack_78 = 0;
        fStack_30 = 0.0;
        do {
          fVar8 = *(float *)(*(int *)(*piStack_28 + 4) +
                            (*(int *)(*piStack_28 + 8) - 1U & uVar7) * 4);
          if (((*(char *)((int)fVar8 + 0x18) == '\0' && *(char *)((int)fVar8 + 0x19) == '\0') &&
              ((bool)*(char *)((int)fVar8 + 0x1c) == (((uint)param_2[0x2c] >> 6 & 1) != 0))) &&
             (*(byte *)((int)fVar8 + 0x1b) == ((byte)((uint)param_2[0x2c] >> 5) & 1))) {
            piStack_40 = (int *)(*(float *)((int)fVar8 + 0x20) - fStack_74);
            uStack_98 = 0x414c3fc1;
            fStack_24 = (float)piStack_40;
            uStack_94._0_4_ = &fStack_24;
            sVar4 = func_0x42026d1b();
            if (sVar4 == 2) {
LAB_414c3fe7:
              piVar6 = (int *)0x0;
            }
            else {
              fStack_24 = (float)piStack_40;
              uStack_94 = (double)CONCAT44(uStack_94._4_4_,&fStack_24);
              uStack_98 = 0x414c3fdc;
              sVar4 = func_0x42026d1b();
              piVar6 = piStack_40;
              if (sVar4 == 1) goto LAB_414c3fe7;
            }
            uStack_8c = (double)_DAT_4206cdc8;
            uStack_94 = (double)(float)piVar6;
            uStack_98 = 0x414c4009;
            fVar10 = (float10)func_0x42031040();
            fStack_50 = (float)fVar10;
            fVar2 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_50) & (uint)fStack_50 |
                           (uint)(fStack_50 + _DAT_4206cdd0) & -(uint)(_DAT_4206cdd4 < fStack_50));
            if ((float)((~-(uint)(fVar2 < _DAT_4206cddc) & (uint)fVar2 |
                        (uint)(fVar2 + _DAT_4206cdd8) & -(uint)(fVar2 < _DAT_4206cddc)) &
                       _DAT_4205a540) <= _DAT_4206cde0) {
              piStack_40 = (int *)(*(float *)((int)fVar8 + 0x24) - fStack_84);
              uStack_98 = 0x414c4085;
              fStack_24 = (float)piStack_40;
              uStack_94._0_4_ = &fStack_24;
              sVar4 = func_0x42026d1b();
              if (sVar4 == 2) {
LAB_414c40ab:
                piVar6 = (int *)0x0;
              }
              else {
                fStack_24 = (float)piStack_40;
                uStack_94 = (double)CONCAT44(uStack_94._4_4_,&fStack_24);
                uStack_98 = 0x414c40a0;
                sVar4 = func_0x42026d1b();
                piVar6 = piStack_40;
                if (sVar4 == 1) goto LAB_414c40ab;
              }
              uStack_8c = (double)_DAT_4206cdc8;
              uStack_94 = (double)(float)piVar6;
              uStack_98 = 0x414c40cd;
              uVar5 = func_0x42031040();
              fStack_4c = (float)extraout_ST0;
              fVar2 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_4c) & (uint)fStack_4c |
                             (uint)(fStack_4c + _DAT_4206cdd0) & -(uint)(_DAT_4206cdd4 < fStack_4c))
              ;
              fStack_30 = (float)CONCAT31((int3)((uint)uVar5 >> 8),1);
              if ((float)((~-(uint)(fVar2 < _DAT_4206cddc) & (uint)fVar2 |
                          (uint)(fVar2 + _DAT_4206cdd8) & -(uint)(fVar2 < _DAT_4206cddc)) &
                         _DAT_4205a540) <= _DAT_4206cde0) {
                pfVar1 = (float *)param_1[1];
                if (pfVar1 == (float *)param_1[2]) {
                  uStack_14 = 0xffffffff;
                  uStack_94 = (double)CONCAT44(&fStack_24,pfVar1);
                  uStack_98 = 0x414c4157;
                  fStack_24 = fVar8;
                  func_0x412f0f50();
                }
                else {
                  *pfVar1 = fVar8;
                  param_1[1] = param_1[1] + 4;
                }
              }
            }
          }
          uVar7 = uVar7 + 1;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        if (((*param_1 == param_1[1]) && (((uint)fStack_30 & 1) != 0)) &&
           (iVar9 = *(int *)(iStack_2c + 0x30), iVar9 != 0)) {
          piVar6 = *(int **)(iStack_2c + 0x20);
          uVar7 = *(uint *)(iStack_2c + 0x2c);
          piStack_40 = piVar6;
          do {
            fVar8 = *(float *)(*(int *)(*piVar6 + 4) + (*(int *)(*piVar6 + 8) - 1U & uVar7) * 4);
            if (((*(char *)((int)fVar8 + 0x18) == '\0' && *(char *)((int)fVar8 + 0x19) == '\0') &&
                ((bool)*(char *)((int)fVar8 + 0x1c) == (((uint)param_2[0x2c] >> 6 & 1) != 0))) &&
               (*(byte *)((int)fVar8 + 0x1b) == ((byte)((uint)param_2[0x2c] >> 5) & 1))) {
              piStack_28 = (int *)(*(float *)((int)fVar8 + 0x20) - fStack_74);
              uStack_98 = 0x414c41fe;
              fStack_24 = (float)piStack_28;
              uStack_94._0_4_ = &fStack_24;
              sVar4 = func_0x42026d1b();
              if (sVar4 == 2) {
LAB_414c4224:
                piVar6 = (int *)0x0;
              }
              else {
                fStack_24 = (float)piStack_28;
                uStack_94 = (double)CONCAT44(uStack_94._4_4_,&fStack_24);
                uStack_98 = 0x414c4219;
                sVar4 = func_0x42026d1b();
                piVar6 = piStack_28;
                if (sVar4 == 1) goto LAB_414c4224;
              }
              uStack_8c = (double)_DAT_4206cdc8;
              uStack_94 = (double)(float)piVar6;
              uStack_98 = 0x414c4246;
              fVar10 = (float10)func_0x42031040();
              fStack_48 = (float)fVar10;
              fVar2 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_48) & (uint)fStack_48 |
                             (uint)(fStack_48 + _DAT_4206cdd0) & -(uint)(_DAT_4206cdd4 < fStack_48))
              ;
              piVar6 = piStack_40;
              if ((float)((~-(uint)(fVar2 < _DAT_4206cddc) & (uint)fVar2 |
                          (uint)(fVar2 + _DAT_4206cdd8) & -(uint)(fVar2 < _DAT_4206cddc)) &
                         _DAT_4205a540) <= _DAT_4206cde0) {
                pfVar1 = (float *)param_1[1];
                if (pfVar1 == (float *)param_1[2]) {
                  uStack_14 = 0xffffffff;
                  uStack_94 = (double)CONCAT44(&fStack_24,pfVar1);
                  uStack_98 = 0x414c42ce;
                  fStack_24 = fVar8;
                  func_0x412f0f50();
                  piVar6 = piStack_40;
                }
                else {
                  *pfVar1 = fVar8;
                  param_1[1] = param_1[1] + 4;
                }
              }
            }
            uVar7 = uVar7 + 1;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
      }
    }
    else {
      for (; iVar9 != 0; iVar9 = iVar9 + -1) {
        fStack_24 = *(float *)(*(int *)(*piStack_28 + 4) +
                              (*(int *)(*piStack_28 + 8) - 1U & uVar7) * 4);
        if (((*(char *)((int)fStack_24 + 0x18) != '\0') &&
            ((bool)*(char *)((int)fStack_24 + 0x1c) == (((uint)param_2[0x2c] >> 6 & 1) != 0))) &&
           (*(byte *)((int)fStack_24 + 0x1b) == ((byte)((uint)param_2[0x2c] >> 5) & 1))) {
          pfVar1 = (float *)param_1[1];
          if (pfVar1 == (float *)param_1[2]) {
            uStack_14 = 0xffffffff;
            uStack_94 = (double)CONCAT44(&fStack_24,pfVar1);
            uStack_98 = 0x414c3d52;
            func_0x412f0f50();
          }
          else {
            *pfVar1 = fStack_24;
            param_1[1] = param_1[1] + 4;
          }
        }
        uVar7 = uVar7 + 1;
      }
    }
  }
  else {
    iVar9 = *(int *)(in_ECX + 0x30);
    if (iVar9 != 0) {
      piVar6 = *(int **)(in_ECX + 0x20);
      uVar7 = *(uint *)(in_ECX + 0x2c);
      piStack_40 = piVar6;
      do {
        fVar8 = *(float *)(*(int *)(*piVar6 + 4) + (*(int *)(*piVar6 + 8) - 1U & uVar7) * 4);
        if (((*(char *)((int)fVar8 + 0x34) != '\0') &&
            ((bool)*(char *)((int)fVar8 + 0x1c) == (((uint)param_2[0x2c] >> 6 & 1) != 0))) &&
           (*(byte *)((int)fVar8 + 0x1b) == ((byte)((uint)param_2[0x2c] >> 5) & 1))) {
          piStack_28 = (int *)(*(float *)((int)fVar8 + 0x20) - fStack_74);
          uStack_98 = 0x414c3bdb;
          fStack_24 = (float)piStack_28;
          uStack_94._0_4_ = &fStack_24;
          sVar4 = func_0x42026d1b();
          if (sVar4 == 2) {
LAB_414c3c01:
            piVar6 = (int *)0x0;
          }
          else {
            fStack_24 = (float)piStack_28;
            uStack_94 = (double)CONCAT44(uStack_94._4_4_,&fStack_24);
            uStack_98 = 0x414c3bf6;
            sVar4 = func_0x42026d1b();
            piVar6 = piStack_28;
            if (sVar4 == 1) goto LAB_414c3c01;
          }
          uStack_8c = (double)_DAT_4206cdc8;
          uStack_94 = (double)(float)piVar6;
          uStack_98 = 0x414c3c23;
          fVar10 = (float10)func_0x42031040();
          fStack_54 = (float)fVar10;
          fVar2 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_54) & (uint)fStack_54 |
                         (uint)(fStack_54 + _DAT_4206cdd0) & -(uint)(_DAT_4206cdd4 < fStack_54));
          piVar6 = piStack_40;
          if ((float)((~-(uint)(fVar2 < _DAT_4206cddc) & (uint)fVar2 |
                      (uint)(fVar2 + _DAT_4206cdd8) & -(uint)(fVar2 < _DAT_4206cddc)) &
                     _DAT_4205a540) <= _DAT_4206cde0) {
            pfVar1 = (float *)param_1[1];
            if (pfVar1 == (float *)param_1[2]) {
              uStack_14 = 0xffffffff;
              uStack_94 = (double)CONCAT44(&fStack_24,pfVar1);
              uStack_98 = 0x414c3b77;
              fStack_24 = fVar8;
              func_0x412f0f50();
              piVar6 = piStack_40;
            }
            else {
              *pfVar1 = fVar8;
              param_1[1] = param_1[1] + 4;
            }
          }
        }
        uVar7 = uVar7 + 1;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    if ((*param_1 == param_1[1]) && (iVar9 = *(int *)(iStack_2c + 0x30), iVar9 != 0)) {
      piVar6 = *(int **)(iStack_2c + 0x20);
      uVar7 = *(uint *)(iStack_2c + 0x2c);
      do {
        fStack_24 = *(float *)(*(int *)(*piVar6 + 4) + (*(int *)(*piVar6 + 8) - 1U & uVar7) * 4);
        if (((*(char *)((int)fStack_24 + 0x34) != '\0') &&
            ((bool)*(char *)((int)fStack_24 + 0x1c) == (((uint)param_2[0x2c] >> 6 & 1) != 0))) &&
           (*(byte *)((int)fStack_24 + 0x1b) == ((byte)((uint)param_2[0x2c] >> 5) & 1))) {
          pfVar1 = (float *)param_1[1];
          if (pfVar1 == (float *)param_1[2]) {
            uStack_14 = 0xffffffff;
            uStack_94 = (double)CONCAT44(&fStack_24,pfVar1);
            uStack_98 = 0x414c3cda;
            func_0x412f0f50();
          }
          else {
            *pfVar1 = fStack_24;
            param_1[1] = param_1[1] + 4;
          }
        }
        uVar7 = uVar7 + 1;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
  }
  *unaff_FS_OFFSET = iStack_1c;
  return;
}


