SEED 4134e630 function=FUN_4134e630 size=9684

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x4134fed9) overlaps instruction at (ram,0x4134fed5)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

float10 FUN_4134e630(int *param_1)

{
  char *pcVar1;
  uint *puVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  undefined2 extraout_var;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint extraout_ECX;
  uint extraout_ECX_00;
  char extraout_DH;
  char extraout_DH_00;
  char extraout_DH_01;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *unaff_FS_OFFSET;
  bool bVar15;
  float10 in_ST0;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar16;
  float10 extraout_ST0_01;
  undefined1 auStack_100 [4];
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
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  undefined8 uStack_ac;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  ulonglong uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  int *piStack_58;
  int iStack_54;
  int *piStack_50;
  float *pfStack_4c;
  int *piStack_48;
  int iStack_44;
  int iStack_40;
  float fStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  piVar13 = (int *)auStack_100;
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = auStack_100;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x41335410;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  if ((int *)*_DAT_424afd68 != param_1) {
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03a8) &&
       (in_ST0 = (float10)func_0x41da7c6a(), _DAT_424b03a8 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      aiStack_20[2] = 3;
      _DAT_424f4ae8 = func_0x41b89800(0xbf9a8bcf,0xb8bc46d7,0);
      _DAT_424f4ae8 = _DAT_424f4ae8 + 8;
      in_ST0 = (float10)func_0x41da7ce4(&DAT_424b03a8);
    }
    if (_DAT_424f4ae8 == 0) {
      auStack_100 = (undefined1  [4])0x4c685f6d;
      uStack_fc = 0x74686769;
      uStack_f8 = 0x4f676e69;
      uStack_f4 = 0x69676972;
      uStack_f0 = 0x6e;
      uStack_ec = 0;
      uStack_e8 = 0;
      uStack_e4 = 0;
      fStack_bc = 7.407823e+12;
      uStack_c0 = 0xa391026b;
      fStack_b4 = -1.5336777e+30;
      fStack_b8 = -2.7847772e+29;
      uStack_80 = 0x425f5444;
      uStack_7c = 0x41657361;
      uStack_78 = 0x616d696e;
      uStack_74 = 0x676e6974;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_a0 = 0x53705f6d;
      uStack_9c = 0x69647574;
      uStack_98 = 0x7264486f;
      uStack_94 = 0;
      uStack_cc = 0x7380ec7b;
      uStack_d0 = 0x552fd411;
      uStack_c4 = 0xbe4df872;
      uStack_c8 = 0x24748d56;
      uStack_90 = ZEXT48(&uStack_d0);
      uStack_e0 = 0x25207325;
      uStack_dc = 0x73252073;
      uStack_d8 = 0x20736920;
      uStack_d4 = 0xa30;
      aiStack_20[2] = 0xffffffff;
      in_ST0 = (float10)func_0x41bc0660(&uStack_e0,&uStack_a0,&uStack_80,auStack_100);
    }
    piStack_58 = *(int **)(_DAT_424f4ae8 + (int)param_1);
    piVar12 = (int *)auStack_100;
    if ((piStack_58 != (int *)0x0) && (piVar12 = (int *)auStack_100, *piStack_58 != 0)) {
      aiStack_20[2] = 0xffffffff;
      uVar4 = (**(code **)(param_1[2] + 0x28))();
      piVar12 = (int *)auStack_100;
      in_ST0 = extraout_ST0;
      if (uVar4 < 0x41) {
        piStack_50 = *(int **)(uVar4 * 4 + 0x424f45b0);
        piVar12 = (int *)auStack_100;
        if ((((piStack_50 != (int *)0x0) &&
             (piVar12 = (int *)auStack_100, *(char *)((int)piStack_50 + 0x3e) == '\0')) &&
            (piVar12 = (int *)auStack_100, *piStack_50 != 0)) &&
           (piVar12 = (int *)auStack_100, piStack_50[0x2c] != 0)) {
          iStack_54 = _DAT_424b004c;
          iVar5 = (**(code **)(param_1[2] + 0x28))();
          cVar3 = func_0x41b6ff10();
          iVar6 = 0;
          iVar11 = 0;
          if (cVar3 != '\0') {
            iVar6 = 0;
            iVar11 = 0;
            if (*(int *)(iStack_54 + iVar5 * 0x10940 + 0x10) != 0) {
              iStack_54 = func_0x413f8870(param_1,uVar4);
              func_0x41b68870(&uStack_d0);
              iVar6 = func_0x413f3a40(param_1,uVar4,&uStack_d0);
              iVar11 = iStack_54;
            }
          }
          piVar13 = piStack_50;
          cVar3 = *(char *)(_DAT_424f639c +
                           (0x5ed - (uint)(*(char *)(_DAT_424f639c + 0x5ee) == '\0')));
          if (*(char *)((int)piStack_50 + 0xf5d) == '\0') {
            iVar11 = 0;
          }
          if (cVar3 == '\0') {
            iVar11 = 0;
          }
          iStack_44 = 0;
          if ((char)piStack_50[0x3d7] != '\0') {
            if (cVar3 == '\0') {
              iVar6 = 0;
            }
            iStack_44 = 2;
            if (*(char *)((int)piStack_50 + 0xf5e) != '\0') {
              iStack_44 = iVar6;
            }
            if (iVar6 != 3) {
              iStack_44 = iVar6;
            }
          }
          iStack_54 = iVar11;
          pfVar7 = (float *)(**(code **)(*param_1 + 0x28))();
          if ((((float)piVar13[0x3d2] != *pfVar7) || ((float)piVar13[0x3d3] != pfVar7[1])) ||
             (((float)piVar13[0x3d4] != pfVar7[2] ||
              ((piVar13[0x3d5] != iStack_44 || (piVar13[0x3d6] != iStack_54)))))) {
            if (iStack_54 == 1) {
              piVar13 = piVar13 + 0x1d5c;
            }
            else if (iStack_44 == 3) {
              piVar13 = piVar13 + 0x175c;
            }
            else if (iStack_44 == 2) {
              piVar13 = piVar13 + 0x115c;
            }
            else if (iStack_44 == 1) {
              piVar13 = piVar13 + 0xb5c;
            }
            else {
              piVar13 = piVar13 + 0x55c;
            }
            iStack_40 = *(int *)(*piStack_58 + 0x9c);
            if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c8c) {
              piStack_48 = piVar13;
              func_0x41da7c6a();
              piVar13 = piStack_48;
              if (_DAT_424b1c8c == -1) {
                pfStack_4c = pfVar7;
                if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                     _DAT_424b1c50) && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                  _DAT_424f4b04 = 0;
                  _DAT_424f4b08 = 0;
                  _DAT_424f4b0c = 0;
                  func_0x41da7e9b();
                  func_0x41da7ce4();
                }
                aiStack_20[2] = 4;
                _DAT_424f4aa8 = func_0x41b89800(0xbf9a8bcf,0xea6ce0d2,0);
                _DAT_424f4aa8 = _DAT_424f4aa8 + 0x1c;
                func_0x41da7ce4(&DAT_424b1c8c);
                piVar13 = piStack_48;
                pfVar7 = pfStack_4c;
              }
            }
            if (_DAT_424f4aa8 == 0) {
              uStack_80 = 0x466e5f6d;
              uStack_7c = 0x6563726f;
              uStack_78 = 0x656e6f42;
              uStack_74 = 0;
              fStack_bc = 7.407823e+12;
              uStack_c0 = 0xa391026b;
              fStack_b4 = -1.5336777e+30;
              fStack_b8 = -2.7847772e+29;
              auStack_100 = (undefined1  [4])0x425f5444;
              uStack_fc = 0x41657361;
              uStack_f8 = 0x616d696e;
              uStack_f4 = 0x676e6974;
              uStack_f0 = 0;
              uStack_ec = 0;
              uStack_e8 = 0;
              uStack_e4 = 0;
              uStack_a0 = 0x6f425f6d;
              uStack_9c = 0x6341656e;
              uStack_98 = 0x73736563;
              uStack_94 = 0x726f;
              uStack_cc = 0x7380ec7b;
              uStack_d0 = 0x552fd411;
              uStack_c4 = 0xbe4df872;
              uStack_c8 = 0x24748d56;
              uStack_90 = ZEXT48(&uStack_d0);
              uStack_e0 = 0x25207325;
              uStack_dc = 0x73252073;
              uStack_d8 = 0x20736920;
              uStack_d4 = 0xa30;
              aiStack_20[2] = 0xffffffff;
              piStack_48 = piVar13;
              func_0x41bc0660(&uStack_e0,&uStack_a0,auStack_100,&uStack_80);
              piVar13 = piStack_48;
            }
            func_0x4200c9a0(*(undefined4 *)(_DAT_424f4aa8 + (int)param_1),piVar13,iStack_40 * 0x30);
            piStack_50[0x3d5] = iStack_44;
            piStack_50[0x3d6] = iStack_54;
            piStack_50[0x3d2] = (int)*pfVar7;
            piStack_50[0x3d3] = (int)pfVar7[1];
            piStack_50[0x3d4] = (int)pfVar7[2];
            iVar11 = *(int *)(piStack_50[0x29] + (piStack_50[0x2a] - 1U & piStack_50[0x2b]) * 4);
            uStack_88 = *(undefined4 *)(iVar11 + 0x18);
            uStack_90 = *(ulonglong *)(iVar11 + 0x10);
            if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c8c) {
              func_0x41da7c6a();
              if (_DAT_424b1c8c == -1) {
                pfStack_4c = pfVar7;
                if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                     _DAT_424b1c50) && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                  _DAT_424f4b04 = 0;
                  _DAT_424f4b08 = 0;
                  _DAT_424f4b0c = 0;
                  func_0x41da7e9b();
                  func_0x41da7ce4();
                }
                aiStack_20[2] = 5;
                _DAT_424f4aa8 = func_0x41b89800(0xbf9a8bcf,0xea6ce0d2,0);
                _DAT_424f4aa8 = _DAT_424f4aa8 + 0x1c;
                func_0x41da7ce4(&DAT_424b1c8c);
                pfVar7 = pfStack_4c;
              }
            }
            aiStack_20[2] = 0xffffffff;
            if (_DAT_424f4aa8 == 0) {
              puStack_60 = &uStack_d0;
              uStack_80 = 0x466e5f6d;
              uStack_7c = 0x6563726f;
              uStack_78 = 0x656e6f42;
              uStack_74 = 0;
              fStack_bc = 7.407823e+12;
              uStack_c0 = 0xa391026b;
              fStack_b4 = -1.5336777e+30;
              fStack_b8 = -2.7847772e+29;
              auStack_100 = (undefined1  [4])0x425f5444;
              uStack_fc = 0x41657361;
              uStack_f8 = 0x616d696e;
              uStack_f4 = 0x676e6974;
              uStack_f0 = 0;
              uStack_ec = 0;
              uStack_e8 = 0;
              uStack_e4 = 0;
              uStack_a0 = 0x6f425f6d;
              uStack_9c = 0x6341656e;
              uStack_98 = 0x73736563;
              uStack_94 = 0x726f;
              uStack_cc = 0x7380ec7b;
              uStack_d0 = 0x552fd411;
              uStack_c4 = 0xbe4df872;
              uStack_c8 = 0x24748d56;
              uStack_5c = 0;
              uStack_e0 = 0x25207325;
              uStack_dc = 0x73252073;
              uStack_d8 = 0x20736920;
              uStack_d4 = 0xa30;
              func_0x41bc0660(&uStack_e0,&uStack_a0,auStack_100,&uStack_80);
            }
            func_0x41575580(piStack_58,*(undefined4 *)(_DAT_424f4aa8 + (int)param_1),&uStack_90,
                            pfVar7);
          }
          if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425006bc) {
            func_0x41da7c6a();
            if (_DAT_425006bc == -1) {
              pfStack_4c = pfVar7;
              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
                 && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                _DAT_424f4b04 = 0;
                _DAT_424f4b08 = 0;
                _DAT_424f4b0c = 0;
                func_0x41da7e9b();
                func_0x41da7ce4();
              }
              aiStack_20[2] = 6;
              _DAT_425008c0 = func_0x41b89800(0x66a47c54,0xdffbc77,0);
              func_0x41da7ce4(&DAT_425006bc);
              pfVar7 = pfStack_4c;
            }
          }
          fStack_38 = *(float *)(_DAT_4223ca04 + 0x20) * *(float *)(_DAT_4223ca04 + 0x24) +
                      (*(float *)(_DAT_425008c0 + (int)param_1) - *(float *)(_DAT_4223ca04 + 0x20));
          uStack_34 = CONCAT31(uStack_34._1_3_,1);
          aiStack_20[2] = 0xffffffff;
          func_0x41b65ac0(param_1,CONCAT44(uStack_34,fStack_38));
          iVar11 = *(int *)(*(int *)(*(int *)piStack_50[0x28] + 4) +
                           (*(int *)(*(int *)piStack_50[0x28] + 8) - 1U & piStack_50[0x2b]) * 4);
          uStack_ac = *(undefined8 *)(iVar11 + 0x28);
          uStack_a4 = *(undefined4 *)(iVar11 + 0x30);
          fStack_bc = *pfVar7;
          fStack_b8 = pfVar7[1];
          fStack_b4 = pfVar7[2];
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c8c) &&
             (func_0x41da7c6a(&DAT_424b1c8c), _DAT_424b1c8c == -1)) {
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b(0x412e8b30);
              func_0x41da7ce4(&DAT_424b1c50);
            }
            aiStack_20[2] = 7;
            _DAT_424f4aa8 = func_0x41b89800(0xbf9a8bcf,0xea6ce0d2,0);
            _DAT_424f4aa8 = _DAT_424f4aa8 + 0x1c;
            func_0x41da7ce4(&DAT_424b1c8c);
          }
          aiStack_20[2] = 0xffffffff;
          if (_DAT_424f4aa8 == 0) {
            uStack_a0 = 0x466e5f6d;
            uStack_9c = 0x6563726f;
            uStack_98 = 0x656e6f42;
            uStack_94 = 0;
            uStack_ec = 0x54d79895;
            uStack_f0 = 0xa391026b;
            uStack_e4 = 0xf19adca4;
            uStack_e8 = 0xf060f3d8;
            uStack_80 = 0x425f5444;
            uStack_7c = 0x41657361;
            uStack_78 = 0x616d696e;
            uStack_74 = 0x676e6974;
            uStack_70 = 0;
            uStack_6c = 0;
            uStack_68 = 0;
            uStack_64 = 0;
            uStack_e0 = 0x6f425f6d;
            uStack_dc = 0x6341656e;
            uStack_d8 = 0x73736563;
            uStack_d4 = 0x726f;
            uStack_fc = 0x7380ec7b;
            auStack_100 = (undefined1  [4])0x552fd411;
            uStack_f4 = 0xbe4df872;
            uStack_f8 = 0x24748d56;
            uStack_5c = 0;
            uStack_88 = 0x20736920;
            uStack_84 = 0xa30;
            uStack_90 = 0x7325207325207325;
            puStack_60 = (undefined4 *)auStack_100;
            func_0x41bc0660(&uStack_90,&uStack_e0,&uStack_80,&uStack_a0);
          }
          func_0x41b6d170(*(undefined4 *)(_DAT_424f4aa8 + (int)param_1),0x7ff00,&uStack_d0);
          func_0x41b74890(piStack_58);
          in_ST0 = (float10)func_0x41b6c600(1);
          piVar12 = (int *)auStack_100;
        }
      }
    }
    goto LAB_413506de;
  }
  cVar3 = func_0x41b6ff10();
  piVar12 = (int *)auStack_100;
  in_ST0 = extraout_ST0_00;
  if (cVar3 == '\0') goto LAB_413506de;
  uStack_d0 = 0x2d3927b0;
  if (cRam2d392859 != '\0') {
    piVar13 = (int *)*_DAT_424afd68;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03a8) {
      in_ST0 = (float10)func_0x41da7c6a();
      if (_DAT_424b03a8 == -1) {
        piStack_58 = piVar13;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b();
          func_0x41da7ce4();
        }
        aiStack_20[2] = 0;
        _DAT_424f4ae8 = func_0x41b89800(0xbf9a8bcf,0xb8bc46d7,0);
        _DAT_424f4ae8 = _DAT_424f4ae8 + 8;
        in_ST0 = (float10)func_0x41da7ce4(&DAT_424b03a8);
        piVar13 = piStack_58;
      }
    }
    if (_DAT_424f4ae8 == 0) {
      auStack_100 = (undefined1  [4])0x4c685f6d;
      uStack_fc = 0x74686769;
      uStack_f8 = 0x4f676e69;
      uStack_f4 = 0x69676972;
      uStack_f0 = 0x6e;
      uStack_ec = 0;
      uStack_e8 = 0;
      uStack_e4 = 0;
      fStack_bc = 7.407823e+12;
      uStack_c0 = 0xa391026b;
      fStack_b4 = -1.5336777e+30;
      fStack_b8 = -2.7847772e+29;
      uStack_80 = 0x425f5444;
      uStack_7c = 0x41657361;
      uStack_78 = 0x616d696e;
      uStack_74 = 0x676e6974;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_a0 = 0x53705f6d;
      uStack_9c = 0x69647574;
      uStack_98 = 0x7264486f;
      uStack_94 = 0;
      uStack_cc = 0x7380ec7b;
      uStack_d0 = 0x552fd411;
      uStack_c4 = 0xbe4df872;
      uStack_c8 = 0x24748d56;
      uStack_90 = ZEXT48(&uStack_d0);
      uStack_e0 = 0x25207325;
      uStack_dc = 0x73252073;
      uStack_d8 = 0x20736920;
      uStack_d4 = 0xa30;
      aiStack_20[2] = 0xffffffff;
      in_ST0 = (float10)func_0x41bc0660(&uStack_e0,&uStack_a0,&uStack_80,auStack_100);
    }
    piVar14 = *(int **)(_DAT_424f4ae8 + (int)piVar13);
    piVar12 = (int *)auStack_100;
    if ((piVar14 == (int *)0x0) || (piVar12 = (int *)auStack_100, *piVar14 == 0)) goto LAB_413506de;
    uVar4 = *_DAT_424afd68;
    aiStack_20[2] = 0xffffffff;
    piVar12 = param_1;
    if (uVar4 == 0) {
      piVar13 = (int *)auStack_100;
    }
    else {
      bVar15 = uVar4 == 0x3ffff;
      piVar13 = (int *)auStack_100;
      if (uVar4 < 0x40000) {
        fVar16 = (float10)func_0xba2f57b2();
        if (!bVar15) {
          return (float10)*piVar14 - fVar16;
        }
        piVar12 = (int *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(0x5d,(char)param_1));
        piVar13 = (int *)(auStack_100 + 1);
        _DAT_e7383b30 = CONCAT22(extraout_var,CONCAT11(0x4e,auStack_100[0]));
      }
    }
    fVar16 = (float10)func_0x41b75890();
    piVar13[0x31] = (int)(float)fVar16;
    piVar13[0x34] = (int)(((float)piVar13[0x31] - *(float *)(_DAT_4223ca04 + 0x20)) + _DAT_425007ec)
    ;
    *(undefined1 *)(piVar13 + 0x35) = 1;
    uVar4 = *_DAT_424afd68;
    func_0x41b65ac0(uVar4,*(undefined8 *)(piVar13 + 0x34));
    *(undefined1 *)(piVar13 + 0xc) = DAT_4223f2f4;
    *(undefined8 *)(piVar13 + 0x15) = _DAT_424b03d8;
    piVar13[0x17] = _DAT_424b03e0;
    piVar8 = (int *)(**(code **)(*(int *)*_DAT_424afd68 + 0x28))();
    piVar13[0x11] = *piVar8;
    piVar13[0x12] = piVar8[1];
    piVar13[0x13] = piVar8[2];
    if ((uint)(*(int *)(_DAT_424f639c + 0x26bac) - *(int *)(_DAT_424f639c + 0x26ba8)) < 9) {
      func_0x412a6430();
LAB_41350874:
      func_0x41da7c6a(&DAT_424b1c8c);
      if (_DAT_424b1c8c == -1) {
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        piVar13[0x3a] = 1;
        _DAT_424f4aa8 = func_0x41b89800(0xbf9a8bcf,0xea6ce0d2,0);
        _DAT_424f4aa8 = _DAT_424f4aa8 + 0x1c;
        func_0x41da7ce4(&DAT_424b1c8c);
        piVar14 = (int *)piVar13[0x2a];
      }
    }
    else {
      iVar11 = *(int *)(*(int *)(_DAT_424f639c + 0x26ba8) + 8);
      uVar10 = 0xeb5 - (*(char *)(iVar11 + 0xeb6) == '\0');
      cVar3 = *(char *)(iVar11 + uVar10);
      piVar13[0x2a] = (int)piVar14;
      if (cVar3 == '\0') {
        piVar13[0x2c] = 0;
      }
      else {
        uVar10 = *_DAT_424afd68;
        *piVar13 = 0x103c0;
        piVar13[0x2c] =
             CONCAT31((int3)((uint)*piVar13 >> 8),_DAT_425008e4 == *(float *)(*piVar13 + uVar10));
      }
      cVar3 = extraout_DH;
      if (_DAT_424f4b7c == _DAT_424fdda8) goto LAB_4134fee8;
      uVar9 = (**(code **)(*(int *)*_DAT_424afd68 + 0x28))();
      func_0x41575580(piVar13[0x2a],0x424b0440,0x424b34b0,uVar9);
      uVar10 = extraout_ECX;
      cVar3 = extraout_DH_00;
      if ((char)piVar13[0x2c] == '\0') goto LAB_4134fee8;
      while( true ) {
        func_0x41575580(piVar13[0x2a],0x424f2db0,0x424f63c8,uVar9);
        uVar10 = extraout_ECX_00;
        cVar3 = extraout_DH_01;
        uVar4 = uVar9;
LAB_4134fee8:
        uVar9 = uVar4;
        uVar4 = *_DAT_424afd68;
        if (uVar4 == 0) break;
        piVar14 = (int *)piVar13[0x2a];
        if (0x3ffff < uVar4) goto LAB_4134ff26;
        if ((char)(DAT_2db782b8 + 'q') < '\0') {
          piVar13 = (int *)0xb0;
          pcVar1 = (char *)(uVar10 + 0x57 + (int)piVar12);
          *pcVar1 = *pcVar1 + cVar3;
        }
        else if (DAT_2db782b8 == -0x71) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      }
      piVar14 = (int *)piVar13[0x2a];
LAB_4134ff26:
      piVar13[0x2b] = uVar4;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c8c)
      goto LAB_41350874;
    }
    if (_DAT_424f4aa8 == 0) {
      piVar13[1] = 0x16e39e14;
      *piVar13 = 0x13418b7c;
      piVar13[0x19] = piVar13[1];
      piVar13[0x18] = *piVar13;
      piVar13[1] = -0x41b2078e;
      *piVar13 = 0x411ae214;
      piVar13[0x1b] = piVar13[1];
      piVar13[0x1a] = *piVar13;
      piVar13[1] = 0x7380ec7b;
      *piVar13 = 0x552fd411;
      piVar13[1] = piVar13[1];
      *piVar13 = *piVar13;
      piVar13[0x21] = -0x41b2078e;
      piVar13[0x20] = 0x24748d56;
      piVar13[3] = piVar13[0x21];
      piVar13[2] = piVar13[0x20];
      piVar13[0x20] = (int)piVar13;
      piVar13[0x21] = 0;
      puVar2 = (uint *)piVar13[0x20];
      uVar4 = puVar2[1];
      uVar10 = puVar2[2];
      uVar9 = puVar2[3];
      piVar13[0x18] = piVar13[0x18] ^ *puVar2;
      piVar13[0x19] = piVar13[0x19] ^ uVar4;
      piVar13[0x1a] = piVar13[0x1a] ^ uVar10;
      piVar13[0x1b] = piVar13[0x1b] ^ uVar9;
      piVar13[1] = 0x32e59f1a;
      *piVar13 = 0x17708055;
      piVar13[0x21] = piVar13[1];
      piVar13[0x20] = *piVar13;
      piVar13[1] = -0x26dc6efa;
      *piVar13 = 0x4519e438;
      piVar13[0x23] = piVar13[1];
      piVar13[0x22] = *piVar13;
      piVar13[1] = 0x54d79895;
      *piVar13 = -0x5c6efd95;
      piVar13[0x25] = piVar13[1];
      piVar13[0x24] = *piVar13;
      piVar13[1] = -0xe65235c;
      *piVar13 = -0xf9f0c28;
      piVar13[0x27] = piVar13[1];
      piVar13[0x26] = *piVar13;
      piVar13[1] = 0x7380ec7b;
      *piVar13 = 0x552fd411;
      piVar13[1] = piVar13[1];
      *piVar13 = *piVar13;
      piVar13[9] = -0x41b2078e;
      piVar13[8] = 0x24748d56;
      piVar13[3] = piVar13[9];
      piVar13[2] = piVar13[8];
      piVar13[9] = 0x54d79895;
      piVar13[8] = -0x5c6efd95;
      piVar13[5] = piVar13[9];
      piVar13[4] = piVar13[8];
      piVar13[9] = -0xe65235c;
      piVar13[8] = -0xf9f0c28;
      piVar13[7] = piVar13[9];
      piVar13[6] = piVar13[8];
      piVar13[8] = (int)piVar13;
      piVar13[9] = 0;
      puVar2 = (uint *)piVar13[8];
      uVar4 = puVar2[1];
      uVar10 = puVar2[2];
      uVar9 = puVar2[3];
      piVar13[0x20] = piVar13[0x20] ^ *puVar2;
      piVar13[0x21] = piVar13[0x21] ^ uVar4;
      piVar13[0x22] = piVar13[0x22] ^ uVar10;
      piVar13[0x23] = piVar13[0x23] ^ uVar9;
      uVar4 = puVar2[5];
      uVar10 = puVar2[6];
      uVar9 = puVar2[7];
      piVar13[0x24] = piVar13[0x24] ^ puVar2[4];
      piVar13[0x25] = piVar13[0x25] ^ uVar4;
      piVar13[0x26] = piVar13[0x26] ^ uVar10;
      piVar13[0x27] = piVar13[0x27] ^ uVar9;
      piVar13[1] = 0x10c18915;
      *piVar13 = 0x3a6d8b7c;
      piVar13[9] = piVar13[1];
      piVar13[8] = *piVar13;
      piVar13[1] = -0x41b275e3;
      *piVar13 = 0x5707e835;
      piVar13[0xb] = piVar13[1];
      piVar13[10] = *piVar13;
      piVar13[1] = 0x7380ec7b;
      *piVar13 = 0x552fd411;
      piVar13[1] = piVar13[1];
      *piVar13 = *piVar13;
      piVar13[0x1d] = -0x41b2078e;
      piVar13[0x1c] = 0x24748d56;
      piVar13[3] = piVar13[0x1d];
      piVar13[2] = piVar13[0x1c];
      piVar13[0x1c] = (int)piVar13;
      piVar13[0x1d] = 0;
      puVar2 = (uint *)piVar13[0x1c];
      uVar4 = puVar2[1];
      uVar10 = puVar2[2];
      uVar9 = puVar2[3];
      piVar13[8] = piVar13[8] ^ *puVar2;
      piVar13[9] = piVar13[9] ^ uVar4;
      piVar13[10] = piVar13[10] ^ uVar10;
      piVar13[0xb] = piVar13[0xb] ^ uVar9;
      piVar13[1] = 0xa5cc08;
      *piVar13 = 0x700fa734;
      piVar13[0x1d] = piVar13[1];
      piVar13[0x1c] = *piVar13;
      piVar13[1] = -0x41b20dbe;
      *piVar13 = 0x407e476;
      piVar13[0x1f] = piVar13[1];
      piVar13[0x1e] = *piVar13;
      piVar13[1] = 0x7380ec7b;
      *piVar13 = 0x552fd411;
      piVar13[1] = piVar13[1];
      *piVar13 = *piVar13;
      piVar13[0x29] = -0x41b2078e;
      piVar13[0x28] = 0x24748d56;
      piVar13[3] = piVar13[0x29];
      piVar13[2] = piVar13[0x28];
      piVar13[0x28] = (int)piVar13;
      piVar13[0x29] = 0;
      puVar2 = (uint *)piVar13[0x28];
      uVar4 = puVar2[1];
      uVar10 = puVar2[2];
      uVar9 = puVar2[3];
      piVar13[0x1c] = piVar13[0x1c] ^ *puVar2;
      piVar13[0x1d] = piVar13[0x1d] ^ uVar4;
      piVar13[0x1e] = piVar13[0x1e] ^ uVar10;
      piVar13[0x1f] = piVar13[0x1f] ^ uVar9;
      piVar13[0x3a] = -1;
      piVar14 = (int *)piVar13[0x2a];
      func_0x41bc0660(piVar13 + 0x1c,piVar13 + 8,piVar13 + 0x20,piVar13 + 0x18);
    }
    func_0x4200c9a0(*(undefined4 *)(_DAT_424f4aa8 + piVar13[0x2b]),0x424b0440,
                    *(int *)(*piVar14 + 0x9c) * 0x30);
    uVar4 = *_DAT_424afd68;
    piVar13[0x2f] = uVar4;
    piVar13[0x2b] = uVar4;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c8c) &&
       (func_0x41da7c6a(&DAT_424b1c8c), _DAT_424b1c8c == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
        piVar13[0x3a] = 2;
      }
      piVar13[0x3a] = 2;
      _DAT_424f4aa8 = func_0x41b89800(0xbf9a8bcf,0xea6ce0d2,0);
      _DAT_424f4aa8 = _DAT_424f4aa8 + 0x1c;
      func_0x41da7ce4(&DAT_424b1c8c);
      piVar14 = (int *)piVar13[0x2a];
    }
    piVar13[0x3a] = -1;
    if (_DAT_424f4aa8 == 0) {
      piVar13[1] = 0x16e39e14;
      *piVar13 = 0x13418b7c;
      piVar13[0x19] = piVar13[1];
      piVar13[0x18] = *piVar13;
      piVar13[1] = -0x41b2078e;
      *piVar13 = 0x411ae214;
      piVar13[0x1b] = piVar13[1];
      piVar13[0x1a] = *piVar13;
      piVar13[1] = 0x7380ec7b;
      *piVar13 = 0x552fd411;
      piVar13[1] = piVar13[1];
      *piVar13 = *piVar13;
      piVar13[0x21] = -0x41b2078e;
      piVar13[0x20] = 0x24748d56;
      piVar13[3] = piVar13[0x21];
      piVar13[2] = piVar13[0x20];
      piVar13[0x20] = (int)piVar13;
      piVar13[0x21] = 0;
      puVar2 = (uint *)piVar13[0x20];
      uVar4 = puVar2[1];
      uVar10 = puVar2[2];
      uVar9 = puVar2[3];
      piVar13[0x18] = piVar13[0x18] ^ *puVar2;
      piVar13[0x19] = piVar13[0x19] ^ uVar4;
      piVar13[0x1a] = piVar13[0x1a] ^ uVar10;
      piVar13[0x1b] = piVar13[0x1b] ^ uVar9;
      piVar13[1] = 0x32e59f1a;
      *piVar13 = 0x17708055;
      piVar13[0x21] = piVar13[1];
      piVar13[0x20] = *piVar13;
      piVar13[1] = -0x26dc6efa;
      *piVar13 = 0x4519e438;
      piVar13[0x23] = piVar13[1];
      piVar13[0x22] = *piVar13;
      piVar13[1] = 0x54d79895;
      *piVar13 = -0x5c6efd95;
      piVar13[0x25] = piVar13[1];
      piVar13[0x24] = *piVar13;
      piVar13[1] = -0xe65235c;
      *piVar13 = -0xf9f0c28;
      piVar13[0x27] = piVar13[1];
      piVar13[0x26] = *piVar13;
      piVar13[1] = 0x7380ec7b;
      *piVar13 = 0x552fd411;
      piVar13[1] = piVar13[1];
      *piVar13 = *piVar13;
      piVar13[9] = -0x41b2078e;
      piVar13[8] = 0x24748d56;
      piVar13[3] = piVar13[9];
      piVar13[2] = piVar13[8];
      piVar13[9] = 0x54d79895;
      piVar13[8] = -0x5c6efd95;
      piVar13[5] = piVar13[9];
      piVar13[4] = piVar13[8];
      piVar13[9] = -0xe65235c;
      piVar13[8] = -0xf9f0c28;
      piVar13[7] = piVar13[9];
      piVar13[6] = piVar13[8];
      piVar13[8] = (int)piVar13;
      piVar13[9] = 0;
      puVar2 = (uint *)piVar13[8];
      uVar4 = puVar2[1];
      uVar10 = puVar2[2];
      uVar9 = puVar2[3];
      piVar13[0x20] = piVar13[0x20] ^ *puVar2;
      piVar13[0x21] = piVar13[0x21] ^ uVar4;
      piVar13[0x22] = piVar13[0x22] ^ uVar10;
      piVar13[0x23] = piVar13[0x23] ^ uVar9;
      uVar4 = puVar2[5];
      uVar10 = puVar2[6];
      uVar9 = puVar2[7];
      piVar13[0x24] = piVar13[0x24] ^ puVar2[4];
      piVar13[0x25] = piVar13[0x25] ^ uVar4;
      piVar13[0x26] = piVar13[0x26] ^ uVar10;
      piVar13[0x27] = piVar13[0x27] ^ uVar9;
      piVar13[1] = 0x10c18915;
      *piVar13 = 0x3a6d8b7c;
      piVar13[9] = piVar13[1];
      piVar13[8] = *piVar13;
      piVar13[1] = -0x41b275e3;
      *piVar13 = 0x5707e835;
      piVar13[0xb] = piVar13[1];
      piVar13[10] = *piVar13;
      piVar13[1] = 0x7380ec7b;
      *piVar13 = 0x552fd411;
      piVar13[1] = piVar13[1];
      *piVar13 = *piVar13;
      piVar13[0x1d] = -0x41b2078e;
      piVar13[0x1c] = 0x24748d56;
      piVar13[3] = piVar13[0x1d];
      piVar13[2] = piVar13[0x1c];
      piVar13[0x1c] = (int)piVar13;
      piVar13[0x1d] = 0;
      puVar2 = (uint *)piVar13[0x1c];
      uVar4 = puVar2[1];
      uVar10 = puVar2[2];
      uVar9 = puVar2[3];
      piVar13[8] = piVar13[8] ^ *puVar2;
      piVar13[9] = piVar13[9] ^ uVar4;
      piVar13[10] = piVar13[10] ^ uVar10;
      piVar13[0xb] = piVar13[0xb] ^ uVar9;
      piVar13[1] = 0xa5cc08;
      *piVar13 = 0x700fa734;
      piVar13[0x1d] = piVar13[1];
      piVar13[0x1c] = *piVar13;
      piVar13[1] = -0x41b20dbe;
      *piVar13 = 0x407e476;
      piVar13[0x1f] = piVar13[1];
      piVar13[0x1e] = *piVar13;
      piVar13[1] = 0x7380ec7b;
      *piVar13 = 0x552fd411;
      piVar13[1] = piVar13[1];
      *piVar13 = *piVar13;
      piVar13[0x29] = -0x41b2078e;
      piVar13[0x28] = 0x24748d56;
      piVar13[3] = piVar13[0x29];
      piVar13[2] = piVar13[0x28];
      piVar13[0x28] = (int)piVar13;
      piVar13[0x29] = 0;
      puVar2 = (uint *)piVar13[0x28];
      uVar4 = puVar2[1];
      uVar10 = puVar2[2];
      uVar9 = puVar2[3];
      piVar13[0x1c] = piVar13[0x1c] ^ *puVar2;
      piVar13[0x1d] = piVar13[0x1d] ^ uVar4;
      piVar13[0x1e] = piVar13[0x1e] ^ uVar10;
      piVar13[0x1f] = piVar13[0x1f] ^ uVar9;
      piVar14 = (int *)piVar13[0x2a];
      func_0x41bc0660(piVar13 + 0x1c,piVar13 + 8,piVar13 + 0x20,piVar13 + 0x18);
    }
    func_0x41b6d170(*(undefined4 *)(_DAT_424f4aa8 + piVar13[0x2f]),0x7ff00,piVar13 + 0xc);
    func_0x41b74890(piVar14);
    if ((char)piVar13[0x2c] != '\0') {
      func_0x41b6d170(0x424f2db0,0x7fd00,piVar13 + 0xc);
    }
  }
  iVar11 = func_0x41b70930();
  piVar12 = piVar13;
  in_ST0 = extraout_ST0_01;
  if ((iVar11 != 0) && (*(int **)(iVar11 + 0x60) == param_1)) {
    in_ST0 = (float10)func_0x41b73790();
  }
LAB_413506de:
  *unaff_FS_OFFSET = piVar12[0x38];
  return in_ST0;
}


