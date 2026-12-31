SEED 4134e630 function=FUN_4134e630 size=9669

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

float10 FUN_4134e630(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  undefined2 extraout_var;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int *unaff_FS_OFFSET;
  bool bVar14;
  float10 in_ST0;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar15;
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
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = auStack_100;
  piVar11 = (int *)auStack_100;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x41335410;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  if ((int *)*_DAT_424afd68 != param_1) {
    puStack_28 = (undefined1 *)(aiStack_20 + 7);
    puStack_24 = auStack_100;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03a8) &&
       (puStack_28 = (undefined1 *)(aiStack_20 + 7), puStack_24 = auStack_100,
       in_ST0 = (float10)func_0x41da7c6a(), _DAT_424b03a8 == -1)) {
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
    piVar9 = (int *)auStack_100;
    if ((piStack_58 != (int *)0x0) && (piVar9 = (int *)auStack_100, *piStack_58 != 0)) {
      aiStack_20[2] = 0xffffffff;
      uVar5 = (**(code **)(param_1[2] + 0x28))();
      piVar9 = (int *)auStack_100;
      in_ST0 = extraout_ST0;
      if ((uVar5 < 0x41) &&
         ((((piStack_50 = *(int **)(uVar5 * 4 + 0x424f45b0), piVar9 = (int *)auStack_100,
            piStack_50 != (int *)0x0 &&
            (piVar9 = (int *)auStack_100, *(char *)((int)piStack_50 + 0x3e) == '\0')) &&
           (piVar9 = (int *)auStack_100, *piStack_50 != 0)) &&
          (piVar9 = (int *)auStack_100, piStack_50[0x2c] != 0)))) {
        iStack_54 = _DAT_424b004c;
        iVar6 = (**(code **)(param_1[2] + 0x28))();
        cVar4 = func_0x41b6ff10();
        iVar7 = 0;
        iVar12 = 0;
        if (cVar4 != '\0') {
          iVar7 = 0;
          iVar12 = 0;
          if (*(int *)(iStack_54 + iVar6 * 0x10940 + 0x10) != 0) {
            iStack_54 = func_0x413f8870(param_1,uVar5);
            func_0x41b68870(&uStack_d0);
            iVar7 = func_0x413f3a40(param_1,uVar5,&uStack_d0);
            iVar12 = iStack_54;
          }
        }
        piVar11 = piStack_50;
        cVar4 = *(char *)(_DAT_424f639c + (0x5ed - (uint)(*(char *)(_DAT_424f639c + 0x5ee) == '\0'))
                         );
        if (*(char *)((int)piStack_50 + 0xf5d) == '\0') {
          iVar12 = 0;
        }
        if (cVar4 == '\0') {
          iVar12 = 0;
        }
        iStack_44 = 0;
        if ((char)piStack_50[0x3d7] != '\0') {
          if (cVar4 == '\0') {
            iVar7 = 0;
          }
          iStack_44 = 2;
          if (*(char *)((int)piStack_50 + 0xf5e) != '\0') {
            iStack_44 = iVar7;
          }
          if (iVar7 != 3) {
            iStack_44 = iVar7;
          }
        }
        iStack_54 = iVar12;
        pfVar8 = (float *)(**(code **)(*param_1 + 0x28))();
        if ((((float)piVar11[0x3d2] != *pfVar8) || ((float)piVar11[0x3d3] != pfVar8[1])) ||
           (((float)piVar11[0x3d4] != pfVar8[2] ||
            ((piVar11[0x3d5] != iStack_44 || (piVar11[0x3d6] != iStack_54)))))) {
          if (iStack_54 == 1) {
            piVar11 = piVar11 + 0x1d5c;
          }
          else if (iStack_44 == 3) {
            piVar11 = piVar11 + 0x175c;
          }
          else if (iStack_44 == 2) {
            piVar11 = piVar11 + 0x115c;
          }
          else if (iStack_44 == 1) {
            piVar11 = piVar11 + 0xb5c;
          }
          else {
            piVar11 = piVar11 + 0x55c;
          }
          iStack_40 = *(int *)(*piStack_58 + 0x9c);
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c8c) &&
             (piStack_48 = piVar11, func_0x41da7c6a(), piVar11 = piStack_48, _DAT_424b1c8c == -1)) {
            pfStack_4c = pfVar8;
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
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
            piVar11 = piStack_48;
            pfVar8 = pfStack_4c;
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
            piStack_48 = piVar11;
            func_0x41bc0660(&uStack_e0,&uStack_a0,auStack_100,&uStack_80);
            piVar11 = piStack_48;
          }
          func_0x4200c9a0(*(undefined4 *)(_DAT_424f4aa8 + (int)param_1),piVar11,iStack_40 * 0x30);
          piStack_50[0x3d5] = iStack_44;
          piStack_50[0x3d6] = iStack_54;
          piStack_50[0x3d2] = (int)*pfVar8;
          piStack_50[0x3d3] = (int)pfVar8[1];
          piStack_50[0x3d4] = (int)pfVar8[2];
          iVar12 = *(int *)(piStack_50[0x29] + (piStack_50[0x2a] - 1U & piStack_50[0x2b]) * 4);
          uStack_88 = *(undefined4 *)(iVar12 + 0x18);
          uStack_90 = *(ulonglong *)(iVar12 + 0x10);
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c8c) &&
             (func_0x41da7c6a(), _DAT_424b1c8c == -1)) {
            pfStack_4c = pfVar8;
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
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
            pfVar8 = pfStack_4c;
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
          func_0x41575580(piStack_58,*(undefined4 *)(_DAT_424f4aa8 + (int)param_1),&uStack_90,pfVar8
                         );
        }
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425006bc) &&
           (func_0x41da7c6a(), _DAT_425006bc == -1)) {
          pfStack_4c = pfVar8;
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
             (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b();
            func_0x41da7ce4();
          }
          aiStack_20[2] = 6;
          _DAT_425008c0 = func_0x41b89800(0x66a47c54,0xdffbc77,0);
          func_0x41da7ce4(&DAT_425006bc);
          pfVar8 = pfStack_4c;
        }
        fStack_38 = *(float *)(_DAT_4223ca04 + 0x20) * *(float *)(_DAT_4223ca04 + 0x24) +
                    (*(float *)(_DAT_425008c0 + (int)param_1) - *(float *)(_DAT_4223ca04 + 0x20));
        uStack_34 = CONCAT31(uStack_34._1_3_,1);
        aiStack_20[2] = 0xffffffff;
        func_0x41b65ac0(param_1,CONCAT44(uStack_34,fStack_38));
        iVar12 = *(int *)(*(int *)(*(int *)piStack_50[0x28] + 4) +
                         (*(int *)(*(int *)piStack_50[0x28] + 8) - 1U & piStack_50[0x2b]) * 4);
        uStack_ac = *(undefined8 *)(iVar12 + 0x28);
        uStack_a4 = *(undefined4 *)(iVar12 + 0x30);
        fStack_bc = *pfVar8;
        fStack_b8 = pfVar8[1];
        fStack_b4 = pfVar8[2];
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c8c) &&
           (func_0x41da7c6a(&DAT_424b1c8c), _DAT_424b1c8c == -1)) {
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
             (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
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
        piVar9 = (int *)auStack_100;
      }
    }
    goto LAB_413506de;
  }
  cVar4 = func_0x41b6ff10();
  piVar9 = (int *)auStack_100;
  in_ST0 = extraout_ST0_00;
  if (cVar4 == '\0') goto LAB_413506de;
  uStack_d0 = 0x2d3927b0;
  if (cRam2d392859 != '\0') {
    piVar11 = (int *)*_DAT_424afd68;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03a8) &&
       (in_ST0 = (float10)func_0x41da7c6a(), _DAT_424b03a8 == -1)) {
      piStack_58 = piVar11;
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
      piVar11 = piStack_58;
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
    piVar13 = *(int **)(_DAT_424f4ae8 + (int)piVar11);
    piVar9 = (int *)auStack_100;
    if ((piVar13 == (int *)0x0) || (piVar9 = (int *)auStack_100, *piVar13 == 0)) goto LAB_413506de;
    uVar5 = *_DAT_424afd68;
    aiStack_20[2] = 0xffffffff;
    piVar11 = (int *)auStack_100;
    if ((uVar5 != 0) && (bVar14 = uVar5 == 0x3ffff, piVar11 = (int *)auStack_100, uVar5 < 0x40000))
    {
      fVar15 = (float10)func_0xba2f57b2();
      if (!bVar14) {
        return (float10)*piVar13 - fVar15;
      }
      piVar11 = (int *)(auStack_100 + 1);
      _DAT_e7383b30 = CONCAT22(extraout_var,CONCAT11(0x4e,auStack_100[0]));
    }
    fVar15 = (float10)func_0x41b75890();
    piVar11[0x31] = (int)(float)fVar15;
    piVar11[0x34] = (int)(((float)piVar11[0x31] - *(float *)(_DAT_4223ca04 + 0x20)) + _DAT_425007ec)
    ;
    *(undefined1 *)(piVar11 + 0x35) = 1;
    func_0x41b65ac0(*_DAT_424afd68,*(undefined8 *)(piVar11 + 0x34));
    *(undefined1 *)(piVar11 + 0xc) = DAT_4223f2f4;
    *(undefined8 *)(piVar11 + 0x15) = _DAT_424b03d8;
    piVar11[0x17] = _DAT_424b03e0;
    piVar9 = (int *)(**(code **)(*(int *)*_DAT_424afd68 + 0x28))();
    piVar11[0x11] = *piVar9;
    piVar11[0x12] = piVar9[1];
    piVar11[0x13] = piVar9[2];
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
        piVar11[0x3a] = 1;
        _DAT_424f4aa8 = func_0x41b89800(0xbf9a8bcf,0xea6ce0d2,0);
        _DAT_424f4aa8 = _DAT_424f4aa8 + 0x1c;
        func_0x41da7ce4(&DAT_424b1c8c);
        piVar13 = (int *)piVar11[0x2a];
      }
    }
    else {
      iVar12 = *(int *)(*(int *)(_DAT_424f639c + 0x26ba8) + 8);
      cVar4 = *(char *)(iVar12 + (0xeb5 - (uint)(*(char *)(iVar12 + 0xeb6) == '\0')));
      piVar11[0x2a] = (int)piVar13;
      if (cVar4 == '\0') {
        piVar11[0x2c] = 0;
      }
      else {
        uVar5 = *_DAT_424afd68;
        *piVar11 = 0x103c0;
        piVar11[0x2c] =
             CONCAT31((int3)((uint)*piVar11 >> 8),_DAT_425008e4 == *(float *)(*piVar11 + uVar5));
      }
      if (_DAT_424f4b7c != _DAT_424fdda8) {
        uVar10 = (**(code **)(*(int *)*_DAT_424afd68 + 0x28))();
        func_0x41575580(piVar11[0x2a],0x424b0440,0x424b34b0,uVar10);
        if ((char)piVar11[0x2c] != '\0') {
          func_0x41575580(piVar11[0x2a],0x424f2db0,0x424f63c8,uVar10);
        }
      }
      if (*_DAT_424afd68 == 0) {
        piVar13 = (int *)piVar11[0x2a];
      }
      else {
        piVar13 = (int *)piVar11[0x2a];
      }
      piVar11[0x2b] = *_DAT_424afd68;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c8c)
      goto LAB_41350874;
    }
    if (_DAT_424f4aa8 == 0) {
      piVar11[1] = 0x16e39e14;
      *piVar11 = 0x13418b7c;
      piVar11[0x19] = piVar11[1];
      piVar11[0x18] = *piVar11;
      piVar11[1] = -0x41b2078e;
      *piVar11 = 0x411ae214;
      piVar11[0x1b] = piVar11[1];
      piVar11[0x1a] = *piVar11;
      piVar11[1] = 0x7380ec7b;
      *piVar11 = 0x552fd411;
      piVar11[1] = piVar11[1];
      *piVar11 = *piVar11;
      piVar11[0x21] = -0x41b2078e;
      piVar11[0x20] = 0x24748d56;
      piVar11[3] = piVar11[0x21];
      piVar11[2] = piVar11[0x20];
      piVar11[0x20] = (int)piVar11;
      piVar11[0x21] = 0;
      puVar1 = (uint *)piVar11[0x20];
      uVar5 = puVar1[1];
      uVar2 = puVar1[2];
      uVar3 = puVar1[3];
      piVar11[0x18] = piVar11[0x18] ^ *puVar1;
      piVar11[0x19] = piVar11[0x19] ^ uVar5;
      piVar11[0x1a] = piVar11[0x1a] ^ uVar2;
      piVar11[0x1b] = piVar11[0x1b] ^ uVar3;
      piVar11[1] = 0x32e59f1a;
      *piVar11 = 0x17708055;
      piVar11[0x21] = piVar11[1];
      piVar11[0x20] = *piVar11;
      piVar11[1] = -0x26dc6efa;
      *piVar11 = 0x4519e438;
      piVar11[0x23] = piVar11[1];
      piVar11[0x22] = *piVar11;
      piVar11[1] = 0x54d79895;
      *piVar11 = -0x5c6efd95;
      piVar11[0x25] = piVar11[1];
      piVar11[0x24] = *piVar11;
      piVar11[1] = -0xe65235c;
      *piVar11 = -0xf9f0c28;
      piVar11[0x27] = piVar11[1];
      piVar11[0x26] = *piVar11;
      piVar11[1] = 0x7380ec7b;
      *piVar11 = 0x552fd411;
      piVar11[1] = piVar11[1];
      *piVar11 = *piVar11;
      piVar11[9] = -0x41b2078e;
      piVar11[8] = 0x24748d56;
      piVar11[3] = piVar11[9];
      piVar11[2] = piVar11[8];
      piVar11[9] = 0x54d79895;
      piVar11[8] = -0x5c6efd95;
      piVar11[5] = piVar11[9];
      piVar11[4] = piVar11[8];
      piVar11[9] = -0xe65235c;
      piVar11[8] = -0xf9f0c28;
      piVar11[7] = piVar11[9];
      piVar11[6] = piVar11[8];
      piVar11[8] = (int)piVar11;
      piVar11[9] = 0;
      puVar1 = (uint *)piVar11[8];
      uVar5 = puVar1[1];
      uVar2 = puVar1[2];
      uVar3 = puVar1[3];
      piVar11[0x20] = piVar11[0x20] ^ *puVar1;
      piVar11[0x21] = piVar11[0x21] ^ uVar5;
      piVar11[0x22] = piVar11[0x22] ^ uVar2;
      piVar11[0x23] = piVar11[0x23] ^ uVar3;
      uVar5 = puVar1[5];
      uVar2 = puVar1[6];
      uVar3 = puVar1[7];
      piVar11[0x24] = piVar11[0x24] ^ puVar1[4];
      piVar11[0x25] = piVar11[0x25] ^ uVar5;
      piVar11[0x26] = piVar11[0x26] ^ uVar2;
      piVar11[0x27] = piVar11[0x27] ^ uVar3;
      piVar11[1] = 0x10c18915;
      *piVar11 = 0x3a6d8b7c;
      piVar11[9] = piVar11[1];
      piVar11[8] = *piVar11;
      piVar11[1] = -0x41b275e3;
      *piVar11 = 0x5707e835;
      piVar11[0xb] = piVar11[1];
      piVar11[10] = *piVar11;
      piVar11[1] = 0x7380ec7b;
      *piVar11 = 0x552fd411;
      piVar11[1] = piVar11[1];
      *piVar11 = *piVar11;
      piVar11[0x1d] = -0x41b2078e;
      piVar11[0x1c] = 0x24748d56;
      piVar11[3] = piVar11[0x1d];
      piVar11[2] = piVar11[0x1c];
      piVar11[0x1c] = (int)piVar11;
      piVar11[0x1d] = 0;
      puVar1 = (uint *)piVar11[0x1c];
      uVar5 = puVar1[1];
      uVar2 = puVar1[2];
      uVar3 = puVar1[3];
      piVar11[8] = piVar11[8] ^ *puVar1;
      piVar11[9] = piVar11[9] ^ uVar5;
      piVar11[10] = piVar11[10] ^ uVar2;
      piVar11[0xb] = piVar11[0xb] ^ uVar3;
      piVar11[1] = 0xa5cc08;
      *piVar11 = 0x700fa734;
      piVar11[0x1d] = piVar11[1];
      piVar11[0x1c] = *piVar11;
      piVar11[1] = -0x41b20dbe;
      *piVar11 = 0x407e476;
      piVar11[0x1f] = piVar11[1];
      piVar11[0x1e] = *piVar11;
      piVar11[1] = 0x7380ec7b;
      *piVar11 = 0x552fd411;
      piVar11[1] = piVar11[1];
      *piVar11 = *piVar11;
      piVar11[0x29] = -0x41b2078e;
      piVar11[0x28] = 0x24748d56;
      piVar11[3] = piVar11[0x29];
      piVar11[2] = piVar11[0x28];
      piVar11[0x28] = (int)piVar11;
      piVar11[0x29] = 0;
      puVar1 = (uint *)piVar11[0x28];
      uVar5 = puVar1[1];
      uVar2 = puVar1[2];
      uVar3 = puVar1[3];
      piVar11[0x1c] = piVar11[0x1c] ^ *puVar1;
      piVar11[0x1d] = piVar11[0x1d] ^ uVar5;
      piVar11[0x1e] = piVar11[0x1e] ^ uVar2;
      piVar11[0x1f] = piVar11[0x1f] ^ uVar3;
      piVar11[0x3a] = -1;
      piVar13 = (int *)piVar11[0x2a];
      func_0x41bc0660(piVar11 + 0x1c,piVar11 + 8,piVar11 + 0x20,piVar11 + 0x18);
    }
    func_0x4200c9a0(*(undefined4 *)(_DAT_424f4aa8 + piVar11[0x2b]),0x424b0440,
                    *(int *)(*piVar13 + 0x9c) * 0x30);
    uVar5 = *_DAT_424afd68;
    piVar11[0x2f] = uVar5;
    piVar11[0x2b] = uVar5;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c8c) &&
       (func_0x41da7c6a(&DAT_424b1c8c), _DAT_424b1c8c == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
        piVar11[0x3a] = 2;
      }
      piVar11[0x3a] = 2;
      _DAT_424f4aa8 = func_0x41b89800(0xbf9a8bcf,0xea6ce0d2,0);
      _DAT_424f4aa8 = _DAT_424f4aa8 + 0x1c;
      func_0x41da7ce4(&DAT_424b1c8c);
      piVar13 = (int *)piVar11[0x2a];
    }
    piVar11[0x3a] = -1;
    if (_DAT_424f4aa8 == 0) {
      piVar11[1] = 0x16e39e14;
      *piVar11 = 0x13418b7c;
      piVar11[0x19] = piVar11[1];
      piVar11[0x18] = *piVar11;
      piVar11[1] = -0x41b2078e;
      *piVar11 = 0x411ae214;
      piVar11[0x1b] = piVar11[1];
      piVar11[0x1a] = *piVar11;
      piVar11[1] = 0x7380ec7b;
      *piVar11 = 0x552fd411;
      piVar11[1] = piVar11[1];
      *piVar11 = *piVar11;
      piVar11[0x21] = -0x41b2078e;
      piVar11[0x20] = 0x24748d56;
      piVar11[3] = piVar11[0x21];
      piVar11[2] = piVar11[0x20];
      piVar11[0x20] = (int)piVar11;
      piVar11[0x21] = 0;
      puVar1 = (uint *)piVar11[0x20];
      uVar5 = puVar1[1];
      uVar2 = puVar1[2];
      uVar3 = puVar1[3];
      piVar11[0x18] = piVar11[0x18] ^ *puVar1;
      piVar11[0x19] = piVar11[0x19] ^ uVar5;
      piVar11[0x1a] = piVar11[0x1a] ^ uVar2;
      piVar11[0x1b] = piVar11[0x1b] ^ uVar3;
      piVar11[1] = 0x32e59f1a;
      *piVar11 = 0x17708055;
      piVar11[0x21] = piVar11[1];
      piVar11[0x20] = *piVar11;
      piVar11[1] = -0x26dc6efa;
      *piVar11 = 0x4519e438;
      piVar11[0x23] = piVar11[1];
      piVar11[0x22] = *piVar11;
      piVar11[1] = 0x54d79895;
      *piVar11 = -0x5c6efd95;
      piVar11[0x25] = piVar11[1];
      piVar11[0x24] = *piVar11;
      piVar11[1] = -0xe65235c;
      *piVar11 = -0xf9f0c28;
      piVar11[0x27] = piVar11[1];
      piVar11[0x26] = *piVar11;
      piVar11[1] = 0x7380ec7b;
      *piVar11 = 0x552fd411;
      piVar11[1] = piVar11[1];
      *piVar11 = *piVar11;
      piVar11[9] = -0x41b2078e;
      piVar11[8] = 0x24748d56;
      piVar11[3] = piVar11[9];
      piVar11[2] = piVar11[8];
      piVar11[9] = 0x54d79895;
      piVar11[8] = -0x5c6efd95;
      piVar11[5] = piVar11[9];
      piVar11[4] = piVar11[8];
      piVar11[9] = -0xe65235c;
      piVar11[8] = -0xf9f0c28;
      piVar11[7] = piVar11[9];
      piVar11[6] = piVar11[8];
      piVar11[8] = (int)piVar11;
      piVar11[9] = 0;
      puVar1 = (uint *)piVar11[8];
      uVar5 = puVar1[1];
      uVar2 = puVar1[2];
      uVar3 = puVar1[3];
      piVar11[0x20] = piVar11[0x20] ^ *puVar1;
      piVar11[0x21] = piVar11[0x21] ^ uVar5;
      piVar11[0x22] = piVar11[0x22] ^ uVar2;
      piVar11[0x23] = piVar11[0x23] ^ uVar3;
      uVar5 = puVar1[5];
      uVar2 = puVar1[6];
      uVar3 = puVar1[7];
      piVar11[0x24] = piVar11[0x24] ^ puVar1[4];
      piVar11[0x25] = piVar11[0x25] ^ uVar5;
      piVar11[0x26] = piVar11[0x26] ^ uVar2;
      piVar11[0x27] = piVar11[0x27] ^ uVar3;
      piVar11[1] = 0x10c18915;
      *piVar11 = 0x3a6d8b7c;
      piVar11[9] = piVar11[1];
      piVar11[8] = *piVar11;
      piVar11[1] = -0x41b275e3;
      *piVar11 = 0x5707e835;
      piVar11[0xb] = piVar11[1];
      piVar11[10] = *piVar11;
      piVar11[1] = 0x7380ec7b;
      *piVar11 = 0x552fd411;
      piVar11[1] = piVar11[1];
      *piVar11 = *piVar11;
      piVar11[0x1d] = -0x41b2078e;
      piVar11[0x1c] = 0x24748d56;
      piVar11[3] = piVar11[0x1d];
      piVar11[2] = piVar11[0x1c];
      piVar11[0x1c] = (int)piVar11;
      piVar11[0x1d] = 0;
      puVar1 = (uint *)piVar11[0x1c];
      uVar5 = puVar1[1];
      uVar2 = puVar1[2];
      uVar3 = puVar1[3];
      piVar11[8] = piVar11[8] ^ *puVar1;
      piVar11[9] = piVar11[9] ^ uVar5;
      piVar11[10] = piVar11[10] ^ uVar2;
      piVar11[0xb] = piVar11[0xb] ^ uVar3;
      piVar11[1] = 0xa5cc08;
      *piVar11 = 0x700fa734;
      piVar11[0x1d] = piVar11[1];
      piVar11[0x1c] = *piVar11;
      piVar11[1] = -0x41b20dbe;
      *piVar11 = 0x407e476;
      piVar11[0x1f] = piVar11[1];
      piVar11[0x1e] = *piVar11;
      piVar11[1] = 0x7380ec7b;
      *piVar11 = 0x552fd411;
      piVar11[1] = piVar11[1];
      *piVar11 = *piVar11;
      piVar11[0x29] = -0x41b2078e;
      piVar11[0x28] = 0x24748d56;
      piVar11[3] = piVar11[0x29];
      piVar11[2] = piVar11[0x28];
      piVar11[0x28] = (int)piVar11;
      piVar11[0x29] = 0;
      puVar1 = (uint *)piVar11[0x28];
      uVar5 = puVar1[1];
      uVar2 = puVar1[2];
      uVar3 = puVar1[3];
      piVar11[0x1c] = piVar11[0x1c] ^ *puVar1;
      piVar11[0x1d] = piVar11[0x1d] ^ uVar5;
      piVar11[0x1e] = piVar11[0x1e] ^ uVar2;
      piVar11[0x1f] = piVar11[0x1f] ^ uVar3;
      piVar13 = (int *)piVar11[0x2a];
      func_0x41bc0660(piVar11 + 0x1c,piVar11 + 8,piVar11 + 0x20,piVar11 + 0x18);
    }
    func_0x41b6d170(*(undefined4 *)(_DAT_424f4aa8 + piVar11[0x2f]),0x7ff00,piVar11 + 0xc);
    func_0x41b74890(piVar13);
    if ((char)piVar11[0x2c] != '\0') {
      func_0x41b6d170(0x424f2db0,0x7fd00,piVar11 + 0xc);
    }
  }
  iVar12 = func_0x41b70930();
  piVar9 = piVar11;
  in_ST0 = extraout_ST0_01;
  if ((iVar12 != 0) && (*(int **)(iVar12 + 0x60) == param_1)) {
    in_ST0 = (float10)func_0x41b73790();
  }
LAB_413506de:
  *unaff_FS_OFFSET = piVar9[0x38];
  return in_ST0;
}


