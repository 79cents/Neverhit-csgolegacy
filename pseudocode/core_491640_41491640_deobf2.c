SEED 41491640 function=FUN_41491640 size=7384

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_41491640(undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  char *pcVar6;
  int iVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  uint *unaff_FS_OFFSET;
  float10 fVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined4 auStack_244 [9];
  float fStack_220;
  float fStack_21c;
  undefined4 uStack_218;
  float fStack_1e4;
  float fStack_1e0;
  float afStack_1dc [3];
  int iStack_1d0;
  uint uStack_1cc;
  float fStack_1c4;
  float fStack_1ac;
  float fStack_1a4;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  float fStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  uint uStack_d4;
  undefined1 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  float fStack_a0;
  float fStack_9c;
  int iStack_98;
  float fStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  uint uStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined1 *puStack_20;
  uint auStack_1c [3];
  
  puStack_20 = (undefined1 *)auStack_244;
  auStack_1c[2] = 0xffffffff;
  auStack_1c[1] = 0x414ad240;
  auStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (uint)auStack_1c;
  _DAT_425052b0 = -1;
  _DAT_4250527c = -1;
  pcVar6 = (char *)func_0x41b70940();
  if (*pcVar6 != '\t') {
    fVar12 = *_DAT_424afd68;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408)
    goto LAB_4149296c;
LAB_41491716:
    if ((*(byte *)(_DAT_424f6398 + (int)fVar12) & 1) == 0) {
      auStack_1c[2] = 0xffffffff;
      cVar4 = func_0x4148e8e0();
      if (cVar4 == '\0') goto LAB_4149282e;
    }
    fVar12 = _DAT_425051e0;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdd68) {
      func_0x41da7c6a(&DAT_424fdd68);
      if (_DAT_424fdd68 == -1) {
        fStack_24 = fVar12;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        auStack_1c[2] = 1;
        _DAT_42500358 = func_0x41b89800(0xc28f4f37,0xc0f65740,0);
        func_0x41da7ce4(&DAT_424fdd68);
        fVar12 = fStack_24;
      }
    }
    fVar10 = _DAT_425051e0;
    uVar2 = *(uint *)(*(int *)(_DAT_424f639c + 0x111c) + 0x2cc);
    if (uVar2 < 0x10) {
      fVar12 = *(float *)(_DAT_42500358 + (int)fVar12);
      iVar7 = uVar2 * 0x4b8;
      if (*(char *)((0x130d - (uint)(*(char *)(_DAT_424f639c + 0x130e + iVar7) == '\0')) +
                   _DAT_424f639c + iVar7) == '\0') {
LAB_41491803:
        pfVar8 = (float *)(_DAT_42505204 + (uint)(fVar12 != 0.0) * 4 + 0x134);
        uStack_8c = 1;
      }
      else {
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03b4) {
          func_0x41da7c6a(&DAT_424b03b4);
          if (_DAT_424b03b4 == -1) {
            fStack_28 = fVar10;
            fStack_24 = fVar12;
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b(0x412e8b30);
              func_0x41da7ce4(&DAT_424b1c50);
            }
            auStack_1c[2] = 2;
            _DAT_424b0028 = func_0x41b89800(0xa6703ee9,0xe443550a,0);
            func_0x41da7ce4(&DAT_424b03b4);
            fVar12 = fStack_24;
            fVar10 = fStack_28;
          }
        }
        uVar2 = (int)*(short *)(_DAT_424b0028 + (int)fVar10) - 0xb;
        if (((0x1d < uVar2) || ((0x38000001U >> (uVar2 & 0x1f) & 1) == 0)) &&
           (1 < (int)*(short *)(_DAT_424b0028 + (int)fVar10) - 8U)) goto LAB_41491803;
        pfVar8 = (float *)(_DAT_42505204 + 0x138);
        uStack_8c = 0;
      }
      uVar2 = *(uint *)(*(int *)(_DAT_424f639c + 0x111c) + 0x2cc);
      if (uVar2 < 0x10) goto code_r0x4149183b;
    }
    auStack_1c[2] = 0xffffffff;
    func_0x412af300();
LAB_4149296c:
    func_0x41da7c6a(&DAT_424b0408);
    if (_DAT_424b0408 == -1) {
      fStack_24 = fVar12;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      auStack_1c[2] = 0;
      _DAT_424f6398 = func_0x41b89800(0x801ee124,0x97b54024,0);
      func_0x41da7ce4(&DAT_424b0408);
      fVar12 = fStack_24;
    }
    goto LAB_41491716;
  }
LAB_4149282e:
  *unaff_FS_OFFSET = auStack_1c[0];
  return auStack_1c[0];
code_r0x4149183b:
  iVar7 = uVar2 * 0x4b8;
  fStack_90 = 0.0;
  if (0.0 <= *pfVar8 * _DAT_4207567c) {
    fStack_90 = *pfVar8 * _DAT_4207567c;
  }
  fStack_38 = fStack_90;
  if ((*(char *)((_DAT_424f639c + iVar7 + 0x13fd) -
                (uint)(*(char *)(_DAT_424f639c + 0x13fe + iVar7) == '\0')) != '\0') &&
     (((*(char *)(_DAT_424f639c + (0xa9d - (uint)(*(char *)(_DAT_424f639c + 0xa9e) == '\0'))) !=
        '\0' && ((*(byte *)(*(int *)(_DAT_424f639c + 0xa58) + 0x28c +
                           (uint)*(byte *)(*(int *)(_DAT_424f639c + 0xa58) + 0x294) * 4) & 2) != 0))
      || ((*(uint *)(_DAT_424f639c + iVar7 + 0x14ec +
                    (uint)*(byte *)(_DAT_424f639c + 0x14f4 + iVar7) * 4) & 4) != 0)))) {
    fStack_38 = _DAT_4205a554;
  }
  if (*(char *)(_DAT_42500648 + 0x2cc) == '\0') {
    fVar12 = *_DAT_424afd68;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424f6640) {
      func_0x41da7c6a(&DAT_424f6640);
      if (_DAT_424f6640 == -1) {
        fStack_24 = fVar12;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        auStack_1c[2] = 3;
        _DAT_424b0010 = func_0x41b89800(0x801ee124,0xd2aa0d86,0);
        func_0x41da7ce4(&DAT_424f6640);
        fVar12 = fStack_24;
      }
    }
    fVar10 = (float)*(undefined8 *)(_DAT_424b0010 + (int)fVar12);
    fVar12 = (float)((ulonglong)*(undefined8 *)(_DAT_424b0010 + (int)fVar12) >> 0x20);
    if (fStack_38 < SQRT(fVar12 * fVar12 + fVar10 * fVar10)) {
      fVar12 = *_DAT_424afd68;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408) {
        func_0x41da7c6a(&DAT_424b0408);
        if (_DAT_424b0408 == -1) {
          fStack_24 = fVar12;
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
             (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
          }
          auStack_1c[2] = 4;
          _DAT_424f6398 = func_0x41b89800(0x801ee124,0x97b54024,0);
          func_0x41da7ce4(&DAT_424b0408);
          fVar12 = fStack_24;
        }
      }
      fVar12 = *(float *)(_DAT_424f6398 + (int)fVar12);
      fVar10 = *_DAT_424afd68;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424f6640) {
        func_0x41da7c6a(&DAT_424f6640);
        if (_DAT_424f6640 == -1) {
          fStack_28 = fVar10;
          fStack_24 = fVar12;
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
             (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
          }
          auStack_1c[2] = 5;
          _DAT_424b0010 = func_0x41b89800(0x801ee124,0xd2aa0d86,0);
          func_0x41da7ce4(&DAT_424f6640);
          fVar12 = fStack_24;
          fVar10 = fStack_28;
        }
      }
      fVar10 = (float)((int)fVar10 + _DAT_424b0010);
      fVar9 = *_DAT_424afd68;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7ac) {
        func_0x41da7c6a(&DAT_424fd7ac);
        if (_DAT_424fd7ac == -1) {
          fStack_34 = fVar9;
          fStack_28 = fVar10;
          fStack_24 = fVar12;
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
             (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
          }
          auStack_1c[2] = 6;
          _DAT_424f4b24 = func_0x41b89800(0x66a47c54,0xa07b2cb7,0);
          func_0x41da7ce4(&DAT_424fd7ac);
          fVar9 = fStack_34;
          fVar12 = fStack_24;
          fVar10 = fStack_28;
        }
      }
      auStack_1c[2] = 0xffffffff;
      func_0x41468ba0(*_DAT_424afd68,(int)fVar9 + _DAT_424f4b24,fVar10,fVar12,param_2);
      uStack_104 = 0x4205f92c;
      uStack_100 = 0;
      uStack_fc = 0;
      uStack_f8 = 0;
      fStack_f4 = 0.0;
      uStack_f0 = 0;
      uStack_ec = 0;
      uStack_e8 = 0;
      uStack_e4 = 0;
      uStack_dc = 0;
      uStack_d8 = 0;
      uStack_d0 = 0;
      uStack_cc = 0;
      uStack_c8 = 0;
      uStack_c4 = 0;
      uStack_c0 = 0;
      uStack_bc = 0;
      uStack_b8 = 0;
      uStack_b4 = 0;
      uStack_b0 = 0;
      uStack_ac = 0;
      uStack_a4 = 0;
      uStack_a8 = 0;
      uStack_d4 = *(uint *)(_DAT_424b03cc + 0x30);
      fStack_e0 = 0.0;
      if ((*(char *)(_DAT_424f639c + (0x28add - (uint)(*(char *)(_DAT_424f639c + 0x28ade) == '\0')))
           != '\0') && ((_DAT_424f4b10 & 2) != 0)) {
        uStack_d4 = uStack_d4 | 2;
      }
      fStack_4c = *_DAT_424afd68;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424f6640) &&
         (func_0x41da7c6a(), _DAT_424f6640 == -1)) {
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b();
          func_0x41da7ce4();
        }
        auStack_1c[2] = 7;
        uVar15 = 0xd2aa0d86;
        uVar14 = 0x801ee124;
        _DAT_424b0010 = func_0x41b89800();
        func_0x41da7ce4(&DAT_424f6640,uVar14,uVar15);
      }
      uStack_134 = *(undefined4 *)(_DAT_424b0010 + (int)fStack_4c);
      uStack_130 = ((undefined4 *)(_DAT_424b0010 + (int)fStack_4c))[1];
      uStack_12c = 0;
      uStack_128 = 0;
      iStack_60 = _DAT_424b0010;
      uStack_80 = *(undefined4 *)(_DAT_424b0010 + 8 + (int)fStack_4c);
      fStack_48 = *_DAT_424afd68;
      iVar7 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
      if (iVar7 < _DAT_425008e0) {
        func_0x41da7c6a();
        iVar7 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
        if (_DAT_425008e0 == -1) {
          if ((iVar7 < _DAT_424fdd94) && (func_0x41da7c6a(), _DAT_424fdd94 == -1)) {
            _DAT_42500888 = 0;
            uRam4250088c = 0;
            uRam42500890 = 0;
            uRam42500894 = 0;
            _DAT_4250089c = 0;
            _DAT_42500898 = 0;
            func_0x41da7e9b();
            func_0x41da7ce4();
          }
          auStack_1c[2] = 9;
          _DAT_424fddc0 = func_0x41b77ff0(0xfce431ff,0x937675d4);
          func_0x41da7ce4();
          iVar7 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
        }
      }
      uStack_124 = *(undefined4 *)(_DAT_424fddc0 + (int)fStack_48);
      uStack_120 = ((undefined4 *)(_DAT_424fddc0 + (int)fStack_48))[1];
      uStack_11c = 0;
      uStack_118 = 0;
      iStack_5c = _DAT_424fddc0;
      uStack_7c = *(undefined4 *)(_DAT_424fddc0 + 8 + (int)fStack_48);
      fStack_40 = _DAT_425051e0;
      if (iVar7 < _DAT_42501024) {
        func_0x41da7c6a();
        iVar7 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
        if (_DAT_42501024 == -1) {
          if ((iVar7 < _DAT_424b1c50) && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b();
            func_0x41da7ce4();
          }
          auStack_1c[2] = 0xb;
          uVar15 = 0x2e5ff0df;
          uVar14 = 0xc28f4f37;
          _DAT_42501060 = func_0x41b89800();
          func_0x41da7ce4(&DAT_42501024,uVar14,uVar15);
          iVar7 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
        }
      }
      iStack_78 = _DAT_42501060;
      uStack_74 = *(undefined4 *)(_DAT_42501060 + (int)fStack_40);
      fStack_3c = _DAT_425051e0;
      if (iVar7 < _DAT_424b1ca0) {
        func_0x41da7c6a();
        iVar7 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
        if (_DAT_424b1ca0 == -1) {
          if ((iVar7 < _DAT_424b1c50) && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b();
            func_0x41da7ce4();
          }
          auStack_1c[2] = 0xd;
          uVar15 = 0xc26ce4d9;
          uVar14 = 0xc28f4f37;
          _DAT_424b03e4 = func_0x41b89800();
          func_0x41da7ce4(&DAT_424b1ca0,uVar14,uVar15);
          iVar7 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
        }
      }
      fVar12 = _DAT_425051e0;
      iStack_70 = _DAT_424b03e4;
      uStack_6c = *(undefined4 *)(_DAT_424b03e4 + (int)fStack_3c);
      fStack_2c = _DAT_425051e0;
      if (iVar7 < _DAT_424fdd68) {
        func_0x41da7c6a();
        if (_DAT_424fdd68 == -1) {
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
             (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b();
            func_0x41da7ce4();
          }
          auStack_1c[2] = 0xf;
          uVar15 = 0xc0f65740;
          uVar14 = 0xc28f4f37;
          _DAT_42500358 = func_0x41b89800();
          func_0x41da7ce4(&DAT_424fdd68,uVar14,uVar15);
          fVar12 = fStack_2c;
        }
      }
      fStack_34 = (float)_DAT_42500358;
      fStack_54 = *(float *)(_DAT_42500358 + (int)fVar12);
      fStack_44 = *_DAT_424afd68;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500364) &&
         (func_0x41da7c6a(), _DAT_42500364 == -1)) {
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdd94) &&
           (func_0x41da7c6a(), _DAT_424fdd94 == -1)) {
          _DAT_42500888 = 0;
          uRam4250088c = 0;
          uRam42500890 = 0;
          uRam42500894 = 0;
          _DAT_4250089c = 0;
          _DAT_42500898 = 0;
          func_0x41da7e9b();
          func_0x41da7ce4();
        }
        auStack_1c[2] = 0x11;
        _DAT_42500654 = func_0x41b77ff0(0xfce431ff,0x704d1cac);
        func_0x41da7ce4();
      }
      iStack_68 = _DAT_424b040c;
      uStack_114 = *(undefined4 *)(_DAT_424b040c + 0xe4);
      uStack_110 = *(undefined4 *)(_DAT_424b040c + 0xe8);
      uStack_10c = *(undefined4 *)(_DAT_424b040c + 0xec);
      uStack_108 = *(undefined4 *)(_DAT_424b040c + 0xf0);
      iStack_58 = _DAT_42500654;
      uStack_64 = *(undefined4 *)(_DAT_42500654 + (int)fStack_44);
      iStack_98 = _DAT_4223dc24 / (int)((uint)((uStack_1cc & 1) == 0) * 2 + 2);
      fVar12 = *_DAT_424afd68;
      fStack_50 = fVar12;
      fVar10 = fStack_220;
      fVar9 = fStack_21c;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250585c) {
        fStack_28 = fStack_21c;
        fStack_24 = fStack_220;
        func_0x41da7c6a();
        fVar10 = fStack_24;
        fVar9 = fStack_28;
        if (_DAT_4250585c == -1) {
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
             (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b();
            func_0x41da7ce4();
          }
          auStack_1c[2] = 0x17;
          uVar15 = 0x6441aa9;
          uVar14 = 0x72822e7f;
          _DAT_42505800 = func_0x41b89800();
          func_0x41da7ce4(&DAT_4250585c,uVar14,uVar15);
          fVar10 = fStack_24;
          fVar9 = fStack_28;
        }
      }
      uStack_84 = (uint)*(byte *)(_DAT_42505800 + (int)fStack_50);
      uStack_88 = 1;
      fStack_24 = 0.0;
      fStack_50 = fStack_54;
      fVar12 = fVar9 * fVar9 + fVar10 * fVar10;
LAB_41491ec1:
      do {
        uVar2 = uStack_1cc;
        if (iStack_98 <= (int)fStack_24) break;
        fStack_28 = fVar12;
        if ((uStack_1cc & 1) != 0) {
          fVar10 = fStack_1e4;
          if (fStack_1e4 <= fVar12) {
            fVar10 = fVar12;
          }
          fStack_28 = fVar12 - fVar10 * fStack_1e0 * *(float *)(_DAT_4223ca04 + 0x20) * fStack_1a4;
          if (fStack_28 <= 0.0) {
            fStack_28 = 0.0;
          }
        }
        if (fStack_28 <= 0.0) {
          fStack_e0 = 0.0;
        }
        else {
          uVar3 = uStack_1cc & 1;
          fVar11 = (float10)func_0x4202f7d0((double)(float)((uint)fStack_21c ^ _DAT_4205a560),
                                            (double)(float)((uint)fStack_220 ^ _DAT_4205a560));
          fStack_a0 = (float)fVar11;
          fStack_f4 = fStack_a0 * _DAT_4206cee0;
          fStack_e0 = 450.0;
          fVar12 = fStack_1a4 * *(float *)(_DAT_4223ca04 + 0x20) * afStack_1dc[uVar3 == 0];
          if (_DAT_4205a554 <= fStack_1c4 * fVar12 - fStack_28) {
            if ((uVar2 & 1) == 0) {
              if (fVar12 != _DAT_4205a5c4) {
                fStack_e0 = fStack_28 / fVar12;
                if (fStack_28 / fVar12 <= _DAT_42075684) {
                  fStack_e0 = _DAT_42075684;
                }
                if (_DAT_42075678 <= fStack_e0) {
                  fStack_e0 = _DAT_42075678;
                }
              }
            }
            else {
              fStack_e0 = 0.99;
            }
          }
        }
        cVar4 = '\0';
        fStack_28 = (float)iStack_1d0 * *(float *)(_DAT_4223ca04 + 0x20);
        auStack_1c[2] = 0x12;
        func_0x4146b2e0();
        fVar10 = fStack_2c;
        fVar12 = _DAT_425051e0;
        if ((uStack_84 & 1) != 0) {
          if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdd70) {
            func_0x41da7c6a(&DAT_424fdd70);
            if (_DAT_424fdd70 == -1) {
              fStack_30 = fVar12;
              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
                 && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
                _DAT_424f4b04 = 0;
                _DAT_424f4b08 = 0;
                _DAT_424f4b0c = 0;
                func_0x41da7e9b(0x412e8b30);
                func_0x41da7ce4(&DAT_424b1c50);
              }
              auStack_1c[2] = 0x16;
              _DAT_425007dc = func_0x41b89800(0x17a05561,0x8c03480e,0);
              func_0x41da7ce4(&DAT_424fdd70);
              fVar10 = fStack_2c;
              fVar12 = fStack_30;
            }
          }
          fVar9 = _DAT_425051e0;
          if (0 < *(int *)(_DAT_425007dc + (int)fVar12)) {
            if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250098c) {
              func_0x41da7c6a(&DAT_4250098c);
              if (_DAT_4250098c == -1) {
                fStack_30 = fVar9;
                if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                     _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
                  _DAT_424f4b04 = 0;
                  _DAT_424f4b08 = 0;
                  _DAT_424f4b0c = 0;
                  func_0x41da7e9b(0x412e8b30);
                  func_0x41da7ce4(&DAT_424b1c50);
                }
                auStack_1c[2] = 0x15;
                _DAT_42500948 = func_0x41b89800(0xe977eff7,0xdf43c07e,0);
                func_0x41da7ce4(&DAT_4250098c);
                fVar10 = fStack_2c;
                fVar9 = fStack_30;
              }
            }
            cVar4 = '\0';
            if (*(float *)(_DAT_42500948 + (int)fVar9) <= fStack_28) {
              *(undefined4 *)((int)fVar10 + (int)fStack_34) = 1;
              uStack_84 = 0;
            }
          }
        }
        fVar9 = _DAT_425051e0;
        fVar12 = *(float *)((int)fVar10 + (int)fStack_34);
        if (fVar12 == 0.0 && (char)uStack_8c == '\0') {
          if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250098c) {
            func_0x41da7c6a(&DAT_4250098c);
            if (_DAT_4250098c == -1) {
              fStack_30 = fVar9;
              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
                 && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
                _DAT_424f4b04 = 0;
                _DAT_424f4b08 = 0;
                _DAT_424f4b0c = 0;
                func_0x41da7e9b(0x412e8b30);
                func_0x41da7ce4(&DAT_424b1c50);
              }
              auStack_1c[2] = 0x14;
              _DAT_42500948 = func_0x41b89800(0xe977eff7,0xdf43c07e,0);
              func_0x41da7ce4(&DAT_4250098c);
              fVar10 = fStack_2c;
              fVar9 = fStack_30;
            }
          }
          fVar12 = *_DAT_424afd68;
          fVar13 = *(float *)(_DAT_42500948 + (int)fVar9);
          if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009b4) {
            fStack_30 = *(float *)(_DAT_42500948 + (int)fVar9);
            func_0x41da7c6a(&DAT_425009b4);
            fVar13 = fStack_30;
            if (_DAT_425009b4 == -1) {
              fStack_94 = fVar12;
              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
                 && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
                _DAT_424f4b04 = 0;
                _DAT_424f4b08 = 0;
                _DAT_424f4b0c = 0;
                func_0x41da7e9b(0x412e8b30);
                func_0x41da7ce4(&DAT_424b1c50);
              }
              auStack_1c[2] = 0x13;
              _DAT_425009c8 = func_0x41b89800(0xbc62981a,0xefba85ba,0);
              func_0x41da7ce4(&DAT_425009b4);
              fVar10 = fStack_2c;
              fVar12 = fStack_94;
              fVar13 = fStack_30;
            }
          }
          if (fVar13 <= *(float *)(_DAT_425009c8 + (int)fVar12)) {
            fVar13 = *(float *)(_DAT_425009c8 + (int)fVar12);
          }
          cVar4 = '\0';
          if (fStack_28 < fVar13) {
            fVar12 = *(float *)((int)fVar10 + (int)fStack_34);
            goto LAB_41492199;
          }
          *(undefined4 *)((int)fVar10 + (int)fStack_34) = 1;
          fVar12 = 1.4013e-45;
          if (fStack_50 != 1.4013e-45) goto LAB_414921a2;
        }
        else {
LAB_41492199:
          if (fStack_50 != fVar12) {
LAB_414921a2:
            auStack_1c[2] = 0x12;
            if (*(int *)*_DAT_424afd68 == 0) {
              return (uint)(CONCAT11(cVar4,cVar4 * '\x06') & 0xff0f);
            }
            fStack_28 = fVar12;
            fVar11 = (float10)(**(code **)(*(int *)*_DAT_424afd68 + 0x450))();
            fStack_1c4 = (float)fVar11;
            fStack_50 = fStack_28;
            fStack_9c = fStack_1c4;
          }
        }
        *(float *)((int)fStack_4c + iStack_60) = fStack_220;
        *(float *)((int)fStack_4c + 4 + iStack_60) = fStack_21c;
        *(undefined4 *)((int)fStack_4c + 8 + iStack_60) = uStack_218;
        *(float *)((int)fStack_48 + iStack_5c) = fStack_220;
        *(float *)((int)fStack_48 + 4 + iStack_5c) = fStack_21c;
        *(undefined4 *)((int)fStack_48 + 8 + iStack_5c) = uStack_218;
        pbVar1 = (byte *)((int)fStack_44 + 1 + iStack_58);
        *pbVar1 = *pbVar1 & 0xef;
        auStack_1c[2] = 0x12;
        func_0x413a0e90();
        fStack_24 = (float)((int)fStack_24 + 1);
        fVar12 = SQRT(fStack_21c * fStack_21c + fStack_220 * fStack_220);
        if ((fVar12 <= fStack_90) && ((uStack_88 & 1) != 0)) {
          _DAT_42505280 = *(undefined4 *)(_DAT_424b040c + 0xe8);
          _DAT_42505284 = uStack_1cc;
          _DAT_425052a8 = uStack_218;
          uRam4250528c = auStack_244[1];
          fRam42505290 = auStack_244[2];
          _DAT_42505288 = auStack_244[0];
          uRam42505294 = auStack_244[0];
          _DAT_4250529c = fRam42505290 + fStack_1ac;
          uStack_88 = 0;
          _DAT_4250527c = (int)fStack_24;
          _DAT_42505298 = uRam4250528c;
          _DAT_425052a0 = CONCAT44(fStack_21c,fStack_220);
        }
        if ((uStack_1cc & 1) != 0) {
          if (fVar12 <= fStack_38) break;
          goto LAB_41491ec1;
        }
        fStack_28 = fVar12;
        bVar5 = func_0x4148e8e0();
        fVar12 = fStack_28;
      } while ((bVar5 & fStack_38 < fStack_28) != 0);
      auStack_1c[2] = 0x12;
      bVar5 = func_0x4148e8e0();
      if (((bVar5 | (byte)uStack_1cc) & 1) != 0) {
        _DAT_425052b4 = *(undefined4 *)(_DAT_424b040c + 0xe8);
        _DAT_425052b0 = (int)fStack_24;
        _DAT_425052b8 = uStack_1cc;
        uRam425052c0 = auStack_244[1];
        fRam425052c4 = auStack_244[2];
        _DAT_425052d4 = CONCAT44(fStack_21c,fStack_220);
        _DAT_425052dc = uStack_218;
        _DAT_425052bc = auStack_244[0];
        uRam425052c8 = auStack_244[0];
        _DAT_425052d0 = fRam425052c4 + fStack_1ac;
        _DAT_425052cc = uRam425052c0;
      }
      *(undefined4 *)(iStack_68 + 0xe4) = uStack_114;
      *(undefined4 *)(iStack_68 + 0xe8) = uStack_110;
      *(undefined4 *)(iStack_68 + 0xec) = uStack_10c;
      *(undefined4 *)(iStack_68 + 0xf0) = uStack_108;
      *(undefined4 *)((int)fStack_44 + iStack_58) = uStack_64;
      *(float *)((int)fStack_2c + (int)fStack_34) = fStack_54;
      *(undefined4 *)((int)fStack_3c + iStack_70) = uStack_6c;
      *(undefined4 *)((int)fStack_40 + iStack_78) = uStack_74;
      *(ulonglong *)((int)fStack_48 + iStack_5c) = CONCAT44(uStack_120,uStack_124);
      *(undefined4 *)((int)fStack_48 + 8 + iStack_5c) = uStack_7c;
      *(ulonglong *)((int)fStack_4c + iStack_60) = CONCAT44(uStack_130,uStack_134);
      *(undefined4 *)((int)fStack_4c + 8 + iStack_60) = uStack_80;
      goto LAB_4149282e;
    }
  }
  _DAT_42505280 = *(undefined4 *)(_DAT_424b040c + 0xe8);
  _DAT_425052b0 = 0;
  _DAT_4250527c = 0;
  _DAT_425052b4 = _DAT_42505280;
  goto LAB_4149282e;
}


