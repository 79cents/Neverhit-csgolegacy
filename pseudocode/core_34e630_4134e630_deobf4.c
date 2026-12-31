SEED 4134e630 function=FUN_4134e630 size=9635

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_4134e630(int *param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int *unaff_FS_OFFSET;
  float10 fVar11;
  undefined4 uStack_100;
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
  float fStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = (undefined1 *)&uStack_100;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x41335410;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  if ((int *)*_DAT_424afd68 != param_1) {
    puStack_28 = (undefined1 *)(aiStack_20 + 7);
    puStack_24 = (undefined1 *)&uStack_100;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03a8) &&
       (puStack_28 = (undefined1 *)(aiStack_20 + 7), puStack_24 = (undefined1 *)&uStack_100,
       func_0x41da7c6a(), _DAT_424b03a8 == -1)) {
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
      func_0x41da7ce4(&DAT_424b03a8);
    }
    if (_DAT_424f4ae8 == 0) {
      uStack_100 = 0x4c685f6d;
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
      func_0x41bc0660(&uStack_e0,&uStack_a0,&uStack_80,&uStack_100);
    }
    piStack_58 = *(int **)(_DAT_424f4ae8 + (int)param_1);
    if ((piStack_58 != (int *)0x0) && (*piStack_58 != 0)) {
      aiStack_20[2] = 0xffffffff;
      uVar3 = (**(code **)(param_1[2] + 0x28))();
      if ((uVar3 < 0x41) &&
         ((((piStack_50 = *(int **)(uVar3 * 4 + 0x424f45b0), piStack_50 != (int *)0x0 &&
            (*(char *)((int)piStack_50 + 0x3e) == '\0')) && (*piStack_50 != 0)) &&
          (piStack_50[0x2c] != 0)))) {
        iStack_54 = _DAT_424b004c;
        iVar4 = (**(code **)(param_1[2] + 0x28))();
        cVar2 = func_0x41b6ff10();
        iVar5 = 0;
        iVar10 = 0;
        if (cVar2 != '\0') {
          iVar5 = 0;
          iVar10 = 0;
          if (*(int *)(iStack_54 + iVar4 * 0x10940 + 0x10) != 0) {
            iStack_54 = func_0x413f8870(param_1,uVar3);
            func_0x41b68870(&uStack_d0);
            iVar5 = func_0x413f3a40(param_1,uVar3,&uStack_d0);
            iVar10 = iStack_54;
          }
        }
        piVar9 = piStack_50;
        cVar2 = *(char *)(_DAT_424f639c + (0x5ed - (uint)(*(char *)(_DAT_424f639c + 0x5ee) == '\0'))
                         );
        if (*(char *)((int)piStack_50 + 0xf5d) == '\0') {
          iVar10 = 0;
        }
        if (cVar2 == '\0') {
          iVar10 = 0;
        }
        iStack_44 = 0;
        if ((char)piStack_50[0x3d7] != '\0') {
          if (cVar2 == '\0') {
            iVar5 = 0;
          }
          iStack_44 = 2;
          if (*(char *)((int)piStack_50 + 0xf5e) != '\0') {
            iStack_44 = iVar5;
          }
          if (iVar5 != 3) {
            iStack_44 = iVar5;
          }
        }
        iStack_54 = iVar10;
        pfVar6 = (float *)(**(code **)(*param_1 + 0x28))();
        if ((((float)piVar9[0x3d2] != *pfVar6) || ((float)piVar9[0x3d3] != pfVar6[1])) ||
           (((float)piVar9[0x3d4] != pfVar6[2] ||
            ((piVar9[0x3d5] != iStack_44 || (piVar9[0x3d6] != iStack_54)))))) {
          if (iStack_54 == 1) {
            piVar9 = piVar9 + 0x1d5c;
          }
          else if (iStack_44 == 3) {
            piVar9 = piVar9 + 0x175c;
          }
          else if (iStack_44 == 2) {
            piVar9 = piVar9 + 0x115c;
          }
          else if (iStack_44 == 1) {
            piVar9 = piVar9 + 0xb5c;
          }
          else {
            piVar9 = piVar9 + 0x55c;
          }
          iStack_40 = *(int *)(*piStack_58 + 0x9c);
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c8c) &&
             (piStack_48 = piVar9, func_0x41da7c6a(), piVar9 = piStack_48, _DAT_424b1c8c == -1)) {
            pfStack_4c = pfVar6;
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
            piVar9 = piStack_48;
            pfVar6 = pfStack_4c;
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
            uStack_100 = 0x425f5444;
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
            piStack_48 = piVar9;
            func_0x41bc0660(&uStack_e0,&uStack_a0,&uStack_100,&uStack_80);
            piVar9 = piStack_48;
          }
          func_0x4200c9a0(*(undefined4 *)(_DAT_424f4aa8 + (int)param_1),piVar9,iStack_40 * 0x30);
          piStack_50[0x3d5] = iStack_44;
          piStack_50[0x3d6] = iStack_54;
          piStack_50[0x3d2] = (int)*pfVar6;
          piStack_50[0x3d3] = (int)pfVar6[1];
          piStack_50[0x3d4] = (int)pfVar6[2];
          iVar10 = *(int *)(piStack_50[0x29] + (piStack_50[0x2a] - 1U & piStack_50[0x2b]) * 4);
          uStack_88 = *(undefined4 *)(iVar10 + 0x18);
          uStack_90 = *(ulonglong *)(iVar10 + 0x10);
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c8c) &&
             (func_0x41da7c6a(), _DAT_424b1c8c == -1)) {
            pfStack_4c = pfVar6;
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
            pfVar6 = pfStack_4c;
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
            uStack_100 = 0x425f5444;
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
            func_0x41bc0660(&uStack_e0,&uStack_a0,&uStack_100,&uStack_80);
          }
          func_0x41575580(piStack_58,*(undefined4 *)(_DAT_424f4aa8 + (int)param_1),&uStack_90,pfVar6
                         );
        }
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425006bc) &&
           (func_0x41da7c6a(), _DAT_425006bc == -1)) {
          pfStack_4c = pfVar6;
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
          pfVar6 = pfStack_4c;
        }
        fStack_38 = *(float *)(_DAT_4223ca04 + 0x20) * *(float *)(_DAT_4223ca04 + 0x24) +
                    (*(float *)(_DAT_425008c0 + (int)param_1) - *(float *)(_DAT_4223ca04 + 0x20));
        uStack_34 = CONCAT31(uStack_34._1_3_,1);
        aiStack_20[2] = 0xffffffff;
        func_0x41b65ac0(param_1,CONCAT44(uStack_34,fStack_38));
        iVar10 = *(int *)(*(int *)(*(int *)piStack_50[0x28] + 4) +
                         (*(int *)(*(int *)piStack_50[0x28] + 8) - 1U & piStack_50[0x2b]) * 4);
        uStack_ac = *(undefined8 *)(iVar10 + 0x28);
        uStack_a4 = *(undefined4 *)(iVar10 + 0x30);
        fStack_bc = *pfVar6;
        fStack_b8 = pfVar6[1];
        fStack_b4 = pfVar6[2];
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
          uStack_100 = 0x552fd411;
          uStack_f4 = 0xbe4df872;
          uStack_f8 = 0x24748d56;
          uStack_5c = 0;
          uStack_88 = 0x20736920;
          uStack_84 = 0xa30;
          uStack_90 = 0x7325207325207325;
          puStack_60 = &uStack_100;
          func_0x41bc0660(&uStack_90,&uStack_e0,&uStack_80,&uStack_a0);
        }
        func_0x41b6d170(*(undefined4 *)(_DAT_424f4aa8 + (int)param_1),0x7ff00,&uStack_d0);
        func_0x41b74890(piStack_58);
        func_0x41b6c600(1);
      }
    }
    goto LAB_413506de;
  }
  cVar2 = func_0x41b6ff10();
  if (cVar2 == '\0') goto LAB_413506de;
  uStack_d0 = 0x2d3927b0;
  if (cRam2d392859 != '\0') {
    piVar9 = (int *)*_DAT_424afd68;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03a8) &&
       (func_0x41da7c6a(), _DAT_424b03a8 == -1)) {
      piStack_58 = piVar9;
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
      func_0x41da7ce4(&DAT_424b03a8);
      piVar9 = piStack_58;
    }
    if (_DAT_424f4ae8 == 0) {
      uStack_100 = 0x4c685f6d;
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
      func_0x41bc0660(&uStack_e0,&uStack_a0,&uStack_80,&uStack_100);
    }
    piVar9 = *(int **)(_DAT_424f4ae8 + (int)piVar9);
    if ((piVar9 == (int *)0x0) || (*piVar9 == 0)) goto LAB_413506de;
    aiStack_20[2] = 0xffffffff;
    fVar11 = (float10)func_0x41b75890();
    fStack_3c = (float)fVar11;
    fStack_30 = (fStack_3c - *(float *)(_DAT_4223ca04 + 0x20)) + _DAT_425007ec;
    uStack_2c = CONCAT31(uStack_2c._1_3_,1);
    func_0x41b65ac0(*_DAT_424afd68,CONCAT44(uStack_2c,fStack_30));
    uStack_d0 = CONCAT31(uStack_d0._1_3_,DAT_4223f2f4);
    uStack_ac = _DAT_424b03d8;
    uStack_a4 = _DAT_424b03e0;
    puVar7 = (undefined4 *)(**(code **)(*(int *)*_DAT_424afd68 + 0x28))();
    fStack_bc = (float)*puVar7;
    fStack_b8 = (float)puVar7[1];
    fStack_b4 = (float)puVar7[2];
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
        aiStack_20[2] = 1;
        _DAT_424f4aa8 = func_0x41b89800(0xbf9a8bcf,0xea6ce0d2,0);
        _DAT_424f4aa8 = _DAT_424f4aa8 + 0x1c;
        func_0x41da7ce4(&DAT_424b1c8c);
        piVar9 = piStack_58;
      }
    }
    else {
      iVar10 = *(int *)(*(int *)(_DAT_424f639c + 0x26ba8) + 8);
      if (*(char *)(iVar10 + (0xeb5 - (uint)(*(char *)(iVar10 + 0xeb6) == '\0'))) == '\0') {
        piStack_50 = (int *)0x0;
      }
      else {
        uStack_100 = 0x103c0;
        piStack_50 = (int *)CONCAT31(0x103,_DAT_425008e4 == *(float *)(*_DAT_424afd68 + 0x103c0));
      }
      piStack_58 = piVar9;
      if (_DAT_424f4b7c != _DAT_424fdda8) {
        uVar8 = (**(code **)(*(int *)*_DAT_424afd68 + 0x28))();
        func_0x41575580(piStack_58,0x424b0440,0x424b34b0,uVar8);
        if ((char)piStack_50 != '\0') {
          func_0x41575580(piStack_58,0x424f2db0,0x424f63c8,uVar8);
        }
      }
      iStack_54 = *_DAT_424afd68;
      piVar9 = piStack_58;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c8c)
      goto LAB_41350874;
    }
    piVar1 = piStack_58;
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
      uStack_100 = 0x552fd411;
      uStack_f4 = 0xbe4df872;
      uStack_f8 = 0x24748d56;
      uStack_5c = 0;
      uStack_88 = 0x20736920;
      uStack_84 = 0xa30;
      uStack_90 = 0x7325207325207325;
      aiStack_20[2] = 0xffffffff;
      puStack_60 = &uStack_100;
      func_0x41bc0660(&uStack_90,&uStack_e0,&uStack_80,&uStack_a0);
      piVar9 = piVar1;
    }
    func_0x4200c9a0(*(undefined4 *)(_DAT_424f4aa8 + iStack_54),0x424b0440,
                    *(int *)(*piVar9 + 0x9c) * 0x30);
    iStack_54 = *_DAT_424afd68;
    iStack_44 = iStack_54;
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
      aiStack_20[2] = 2;
      _DAT_424f4aa8 = func_0x41b89800(0xbf9a8bcf,0xea6ce0d2,0);
      _DAT_424f4aa8 = _DAT_424f4aa8 + 0x1c;
      func_0x41da7ce4(&DAT_424b1c8c);
      piVar9 = piStack_58;
    }
    piVar1 = piStack_58;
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
      uStack_100 = 0x552fd411;
      uStack_f4 = 0xbe4df872;
      uStack_f8 = 0x24748d56;
      uStack_5c = 0;
      uStack_88 = 0x20736920;
      uStack_84 = 0xa30;
      uStack_90 = 0x7325207325207325;
      puStack_60 = &uStack_100;
      func_0x41bc0660(&uStack_90,&uStack_e0,&uStack_80,&uStack_a0);
      piVar9 = piVar1;
    }
    func_0x41b6d170(*(undefined4 *)(_DAT_424f4aa8 + iStack_44),0x7ff00,&uStack_d0);
    func_0x41b74890(piVar9);
    if ((char)piStack_50 != '\0') {
      func_0x41b6d170(0x424f2db0,0x7fd00,&uStack_d0);
    }
  }
  iVar10 = func_0x41b70930();
  if ((iVar10 != 0) && (*(int **)(iVar10 + 0x60) == param_1)) {
    func_0x41b73790();
  }
LAB_413506de:
  *unaff_FS_OFFSET = aiStack_20[0];
  return;
}


