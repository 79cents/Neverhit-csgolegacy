SEED 4136f1d0 function=FUN_4136f1d0 size=3209

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_4136f1d0(float *param_1,float *param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  int *piVar4;
  int *unaff_FS_OFFSET;
  float fVar5;
  float fVar7;
  undefined1 auVar6 [16];
  undefined1 auVar8 [16];
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auStack_180 [8];
  float fStack_178;
  float fStack_174;
  int *piStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  float fStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined8 uStack_134;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  int **ppiStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int *piStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  float fStack_c4;
  int *piStack_c0;
  float fStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  uint uStack_98;
  uint uStack_94;
  undefined8 uStack_90;
  float fStack_88;
  undefined8 uStack_80;
  float fStack_78;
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
  puStack_24 = auStack_180;
  aiStack_20[1] = 0x413715a0;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  if (0 < *(int *)(_DAT_4223ca04 + 0x18)) {
    fVar9 = (float)param_5[4] - param_1[1];
    fVar11 = param_1[1] - param_2[1];
    fVar19 = 0.0;
    fVar20 = 0.0;
    fVar21 = 0.0;
    fVar12 = (float)param_5[5] - param_1[2];
    fVar14 = param_1[2] - param_2[2];
    fVar5 = (float)param_5[3] - *param_1;
    fVar7 = *param_1 - *param_2;
    auVar6._0_4_ = fVar5 * fVar5 + fVar12 * fVar12 + fVar9 * fVar9;
    auVar6._4_4_ = fVar7 * fVar7 + fVar14 * fVar14 + fVar11 * fVar11;
    auVar6._8_8_ = 0;
    auVar8 = rsqrtps(ZEXT416((uint)*param_2),auVar6);
    fVar5 = auVar6._0_4_ * auVar8._0_4_;
    fVar7 = auVar6._4_4_ * auVar8._4_4_;
    fVar9 = auVar8._8_4_ * 0.0;
    fVar11 = auVar8._12_4_ * 0.0;
    fStack_9c = (float)(-(uint)(fRam4206ce84 <= (float)((uint)auVar6._4_4_ & uRam4205a544)) &
                       (uint)((fVar7 * auVar8._4_4_ + fRam4206ce74) * fRam4206ce64 * fVar7));
    uStack_98 = -(uint)(fRam4206ce88 <= 0.0) &
                (uint)((fVar9 * auVar8._8_4_ + fRam4206ce78) * fRam4206ce68 * fVar9);
    uStack_94 = -(uint)(fRam4206ce8c <= 0.0) &
                (uint)((fVar11 * auVar8._12_4_ + fRam4206ce7c) * fRam4206ce6c * fVar11);
    fStack_a0 = (float)(-(uint)(_DAT_4206ce80 <= (float)((uint)auVar6._0_4_ & _DAT_4205a540)) &
                       (uint)((fVar5 * auVar8._0_4_ + _DAT_4206ce70) * _DAT_4206ce60 * fVar5)) /
                fStack_9c;
    fVar5 = 0.0;
    do {
      aiStack_20[2] = 0xffffffff;
      fVar5 = (float)((int)fVar5 + 1);
      piStack_170 = &iRam2cf551dc;
      piVar4 = (int *)(**(code **)(iRam2cf551dc + 0xc))(fVar5);
      if ((piVar4 != (int *)0x0) && (cVar3 = (**(code **)(*piVar4 + 0x278))(), cVar3 != '\0')) {
        fStack_178 = fVar5;
        (**(code **)(piVar4[2] + 0x28))();
        cVar3 = (**(code **)(piVar4[2] + 0x24))();
        if (cVar3 == '\0') {
          cVar3 = func_0x41b6ff10();
          fVar5 = fStack_178;
          if ((cVar3 != '\0') &&
             ((fVar7 = fVar19, fVar9 = fVar20, fVar11 = fVar21, param_4 == (undefined4 *)0x0 ||
              (cVar3 = (**(code **)*param_4)(piVar4,param_3), fVar7 = fVar19, fVar9 = fVar20,
              fVar11 = fVar21, cVar3 != '\0')))) {
            fStack_88 = param_1[2];
            fStack_78 = param_2[2] - fStack_88;
            uStack_90 = *(undefined8 *)param_1;
            fVar12 = (float)*(undefined8 *)param_2 - (float)uStack_90;
            fVar14 = (float)((ulonglong)*(undefined8 *)param_2 >> 0x20) -
                     (float)((ulonglong)uStack_90 >> 0x20);
            uStack_80 = CONCAT44(fVar14,fVar12);
            uStack_4b = fVar14 * fVar14 + fStack_78 * fStack_78 + fVar12 * fVar12 != _DAT_4205a5c4;
            uStack_60 = 0;
            uStack_58 = 0;
            uStack_50 = 0;
            uStack_4c = 1;
            uStack_70 = 0;
            uStack_68 = 0;
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdda0)
               && (func_0x41da7c6a(&DAT_424fdda0), _DAT_424fdda0 == -1)) {
              piStack_c0 = piVar4;
              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
                 && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
                _DAT_424f4b04 = 0;
                _DAT_424f4b08 = 0;
                _DAT_424f4b0c = 0;
                func_0x41da7e9b(0x412e8b30);
                func_0x41da7ce4(&DAT_424b1c50);
              }
              aiStack_20[2] = 0;
              _DAT_425006e8 = func_0x41b89800(0x66a47c54,0x9e175fdd,0);
              func_0x41da7ce4(&DAT_424fdda0);
              piVar4 = piStack_c0;
              fVar5 = fStack_178;
            }
            if (_DAT_425006e8 == 0) {
              ppiStack_118 = &piStack_170;
              piStack_e0 = (int *)0x6f435f6d;
              uStack_dc = 0x73696c6c;
              uStack_d8 = 0x6e6f69;
              uStack_d4 = 0;
              uStack_f0 = 0x425f5444;
              uStack_ec = 0x45657361;
              uStack_e8 = 0x7469746e;
              uStack_e4 = 0x79;
              uStack_100 = 0x6f435f6d;
              uStack_fc = 0x73696c6c;
              uStack_f8 = 0x6e6f69;
              uStack_f4 = 0;
              uStack_16c = 0x4d7e7212;
              piStack_170 = (int *)0x3706269f;
              uStack_164 = 0xe45072db;
              uStack_168 = 0x268f85c8;
              uStack_114 = 0;
              uStack_110 = 0x25207325;
              uStack_10c = 0x73252073;
              uStack_108 = 0x20736920;
              uStack_104 = 0xa30;
              aiStack_20[2] = 0xffffffff;
              func_0x41bc0660(&uStack_110,&uStack_100,&uStack_f0,&piStack_e0);
            }
            uVar1 = *(undefined8 *)(_DAT_425006e8 + 8 + (int)piVar4);
            uVar2 = *(undefined8 *)(_DAT_425006e8 + 0x14 + (int)piVar4);
            fStack_174 = (*(float *)(_DAT_425006e8 + 0x1c + (int)piVar4) +
                         *(float *)(_DAT_425006e8 + 0x10 + (int)piVar4)) * _DAT_4205a518;
            fStack_b0 = ((float)uVar2 + (float)uVar1) * _DAT_4205a520;
            fStack_ac = ((float)((ulonglong)uVar2 >> 0x20) + (float)((ulonglong)uVar1 >> 0x20)) *
                        fRam4205a524;
            fStack_a8 = fRam4205a528 * 0.0;
            fStack_a4 = fRam4205a52c * 0.0;
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7ac)
               && (func_0x41da7c6a(&DAT_424fd7ac), _DAT_424fd7ac == -1)) {
              piStack_c0 = piVar4;
              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
                 && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
                _DAT_424f4b04 = 0;
                _DAT_424f4b08 = 0;
                _DAT_424f4b0c = 0;
                func_0x41da7e9b(0x412e8b30);
                func_0x41da7ce4(&DAT_424b1c50);
              }
              aiStack_20[2] = 1;
              _DAT_424f4b24 = func_0x41b89800(0x66a47c54,0xa07b2cb7,0);
              func_0x41da7ce4(&DAT_424fd7ac);
              piVar4 = piStack_c0;
              fVar5 = fStack_178;
            }
            fStack_178 = param_1[2];
            fVar12 = (float)*(undefined8 *)(_DAT_424f4b24 + (int)piVar4) + fStack_b0;
            fStack_ac = (float)((ulonglong)*(undefined8 *)(_DAT_424f4b24 + (int)piVar4) >> 0x20) +
                        fStack_ac;
            piStack_c0 = (int *)*param_1;
            fStack_bc = param_1[1];
            fStack_c4 = param_2[2];
            fVar13 = fStack_c4 - fStack_178;
            fStack_40 = *param_2;
            fStack_3c = param_2[1];
            uStack_38 = 0;
            uStack_34 = 0;
            fVar15 = fStack_40 - (float)piStack_c0;
            fVar19 = fStack_3c - fStack_bc;
            fStack_b0 = SQRT(fVar19 * fVar19 + fVar13 * fVar13 + fVar15 * fVar15);
            fVar18 = _DAT_4205a554 /
                     (float)(~-(uint)(fStack_b0 != 0.0) & (uint)_DAT_4205a554 |
                            -(uint)(fStack_b0 != 0.0) & (uint)fStack_b0);
            fVar19 = fVar18 * fVar19;
            fVar20 = fVar18 * 0.0;
            fVar21 = fVar18 * 0.0;
            fStack_174 = fStack_174 + *(float *)(_DAT_424f4b24 + 8 + (int)piVar4);
            uStack_b8 = 0;
            uStack_b4 = 0;
            fVar16 = fVar12 - (float)piStack_c0;
            fVar17 = fStack_ac - fStack_bc;
            fVar14 = fStack_174 - fStack_178;
            fVar10 = fVar13 * fVar18 * fVar14 + fVar19 * fVar17 + fVar18 * fVar15 * fVar16;
            if (_DAT_4205a5c4 <= fVar10) {
              if (fStack_b0 < fVar10) {
                fVar12 = (fStack_ac - fStack_3c) * (fStack_ac - fStack_3c) +
                         (fStack_174 - fStack_c4) * (fStack_174 - fStack_c4) +
                         (fVar12 - fStack_40) * (fVar12 - fStack_40);
                goto LAB_4136fb24;
              }
              fVar14 = fStack_174 - (fStack_178 + fVar13 * fVar18 * fVar10);
              fVar12 = fVar12 - ((float)piStack_c0 + fVar10 * fVar18 * fVar15);
              fStack_ac = fStack_ac - (fStack_bc + fVar10 * fVar19);
              fVar12 = SQRT(fStack_ac * fStack_ac + fVar14 * fVar14 + fVar12 * fVar12);
            }
            else {
              fVar12 = fVar17 * fVar17 + fVar14 * fVar14 + fVar16 * fVar16;
LAB_4136fb24:
              fVar12 = (float)((uint)SQRT(fVar12) ^ _DAT_4205a560);
            }
            fStack_ac = fVar7;
            fStack_a8 = fVar9;
            fStack_a4 = fVar11;
            if ((_DAT_4205a5c4 <= fVar12) && (fVar12 <= _DAT_4206cdf8)) {
              uStack_160 = 0;
              uStack_15c = 0;
              uStack_158 = 0;
              uStack_154 = 0;
              piStack_170 = (int *)0x0;
              uStack_16c = 0;
              uStack_168 = 0;
              uStack_164 = 0;
              uStack_150 = 0;
              fStack_144 = _DAT_4205a5d0;
              uStack_140 = uRam4205a5d4;
              uStack_13c = uRam4205a5d8;
              uStack_138 = uRam4205a5dc;
              uStack_12c = 0;
              uStack_128 = 0;
              uStack_124 = 0;
              uStack_120 = 0;
              aiStack_20[2] = 0xffffffff;
              piStack_e0 = &iRam53267404;
              (**(code **)(iRam53267404 + 0xc))(&uStack_90,param_3,piVar4,&piStack_170);
              if (fStack_144 < fStack_a0) {
                *param_5 = piStack_170;
                param_5[1] = uStack_16c;
                param_5[2] = uStack_168;
                param_5[3] = uStack_164;
                param_5[4] = uStack_160;
                param_5[5] = uStack_15c;
                param_5[6] = uStack_158;
                param_5[7] = uStack_154;
                param_5[8] = uStack_150;
                param_5[10] = uStack_148;
                param_5[9] = uStack_14c;
                param_5[0xb] = fStack_144;
                param_5[0xc] = uStack_140;
                *(undefined2 *)(param_5 + 0xd) = (undefined2)uStack_13c;
                *(undefined1 *)((int)param_5 + 0x36) = uStack_13c._2_1_;
                *(undefined1 *)((int)param_5 + 0x37) = uStack_13c._3_1_;
                param_5[0xe] = uStack_138;
                *(undefined8 *)(param_5 + 0xf) = uStack_134;
                param_5[0x11] = uStack_12c;
                param_5[0x12] = uStack_128;
                param_5[0x13] = uStack_124;
                param_5[0x14] = uStack_120;
                fStack_a0 = fStack_144;
                fStack_9c = 0.0;
                uStack_98 = 0;
                uStack_94 = 0;
              }
            }
          }
        }
        else {
          fVar5 = fStack_178;
        }
      }
    } while ((int)fVar5 < *(int *)(_DAT_4223ca04 + 0x18));
  }
  *unaff_FS_OFFSET = aiStack_20[0];
  return;
}


