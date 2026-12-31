SEED 41362a50 function=FUN_41362a50 size=6460

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_41362a50(void)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  float fVar6;
  uint uVar7;
  int *unaff_FS_OFFSET;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auStack_e0 [12];
  float fStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int iStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  float fStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = auStack_e0;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x41365cb0;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  _DAT_4250097c = _DAT_424f4b7c + 1;
  DAT_425009e9 = '\0';
  if (DAT_425009e8 != '\0') goto LAB_41362ab8;
  if (*(char *)(_DAT_424f639c + (0x17b45 - (uint)(*(char *)(_DAT_424f639c + 0x17b46) == '\0'))) ==
      '\0') {
    uVar7 = *(uint *)(_DAT_424b03cc + 0x30);
  }
  else {
    uVar7 = *(uint *)(_DAT_424b03cc + 0x30) | 0x400000;
    *(uint *)(_DAT_424b03cc + 0x30) = uVar7;
  }
  iStack_a4 = in_ECX;
  piVar1 = aiStack_20 + 7;
  puVar2 = auStack_e0;
  if ((uVar7 & 2) != 0) {
    fVar6 = (float)*_DAT_424afd68;
    piVar1 = aiStack_20 + 7;
    puVar2 = auStack_e0;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500a00) &&
       (func_0x41da7c6a(&DAT_42500a00), piVar1 = (int *)puStack_28, puVar2 = puStack_24,
       _DAT_42500a00 == -1)) {
      fStack_d4 = fVar6;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 0;
      _DAT_42500960 = func_0x41b89800(0x801ee124,0xe9c65a3b,0);
      _DAT_42500960 = _DAT_42500960 + 0x4c;
      func_0x41da7ce4(&DAT_42500a00);
      fVar6 = fStack_d4;
      piVar1 = (int *)puStack_28;
      puVar2 = puStack_24;
    }
    puStack_24 = puVar2;
    puStack_28 = (undefined1 *)piVar1;
    if (_DAT_42500960 == 0) {
      puStack_88 = &uStack_d0;
      uStack_50 = 0x6c665f6d;
      uStack_4c = 0x6b637544;
      uStack_48 = 0x65657053;
      uStack_44 = 100;
      puStack_a0 = (undefined4 *)0x425f5444;
      uStack_9c = 0x50657361;
      uStack_98 = 0x6579616c;
      uStack_94 = 0x72;
      uStack_70 = 0x4f6e5f6d;
      uStack_6c = 0x7542646c;
      uStack_68 = 0x6e6f7474;
      uStack_64 = 0x73;
      uStack_cc = 0x4d7e7212;
      uStack_d0 = 0x3706269f;
      uStack_c4 = 0xe45072db;
      uStack_c8 = 0x268f85c8;
      uStack_84 = 0;
      uStack_80 = 0x25207325;
      uStack_7c = 0x73252073;
      uStack_78 = 0x20736920;
      uStack_74 = 0xa30;
      aiStack_20[2] = 0xffffffff;
      func_0x41bc0660(&uStack_80,&uStack_70,&puStack_a0,&uStack_50);
    }
    piVar1 = (int *)puStack_28;
    puVar2 = puStack_24;
    if ((*(uint *)(_DAT_42500960 + (int)fVar6) & 2) == 0) goto LAB_41362ab8;
  }
  puStack_24 = puVar2;
  puStack_28 = (undefined1 *)piVar1;
  aiStack_20[2] = 0xffffffff;
  DAT_425009e9 = func_0x413609a0();
  if (DAT_425009e9 == '\0') goto LAB_41362ab8;
  if ((_DAT_424f4b10 & 4) != 0) {
    fVar6 = (float)*_DAT_424afd68;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500a00) &&
       (func_0x41da7c6a(&DAT_42500a00), _DAT_42500a00 == -1)) {
      fStack_d4 = fVar6;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 1;
      _DAT_42500960 = func_0x41b89800(0x801ee124,0xe9c65a3b,0);
      _DAT_42500960 = _DAT_42500960 + 0x4c;
      func_0x41da7ce4(&DAT_42500a00);
      fVar6 = fStack_d4;
    }
    if (_DAT_42500960 == 0) {
      puStack_88 = &uStack_d0;
      uStack_50 = 0x6c665f6d;
      uStack_4c = 0x6b637544;
      uStack_48 = 0x65657053;
      uStack_44 = 100;
      puStack_a0 = (undefined4 *)0x425f5444;
      uStack_9c = 0x50657361;
      uStack_98 = 0x6579616c;
      uStack_94 = 0x72;
      uStack_70 = 0x4f6e5f6d;
      uStack_6c = 0x7542646c;
      uStack_68 = 0x6e6f7474;
      uStack_64 = 0x73;
      uStack_cc = 0x4d7e7212;
      uStack_d0 = 0x3706269f;
      uStack_c4 = 0xe45072db;
      uStack_c8 = 0x268f85c8;
      uStack_84 = 0;
      uStack_80 = 0x25207325;
      uStack_7c = 0x73252073;
      uStack_78 = 0x20736920;
      uStack_74 = 0xa30;
      aiStack_20[2] = 0xffffffff;
      func_0x41bc0660(&uStack_80,&uStack_70,&puStack_a0,&uStack_50);
    }
    if ((*(uint *)(_DAT_42500960 + (int)fVar6) & 4) == 0) {
      *(undefined1 *)(iStack_a4 + 0x29) = 1;
    }
    else if (*(char *)(iStack_a4 + 0x29) == '\0') goto LAB_41362ab8;
    if (*(int *)(_DAT_4223f428 + 0x4d30) < 0xe) {
      fVar6 = (float)*_DAT_424afd68;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424f4ab4) &&
         (func_0x41da7c6a(&DAT_424f4ab4), _DAT_424f4ab4 == -1)) {
        fStack_d4 = fVar6;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        aiStack_20[2] = 2;
        _DAT_424f63d8 = func_0x41b89800(0x801ee124,0xf8643e5e,0);
        func_0x41da7ce4(&DAT_424f4ab4);
        fVar6 = fStack_d4;
      }
      if (*(float *)(_DAT_424f63d8 + (int)fVar6) <= _DAT_4205a554 &&
          _DAT_4205a554 != *(float *)(_DAT_424f63d8 + (int)fVar6)) {
        if ((DAT_424b1c9c == '\0') && (DAT_425007f0 != '\0')) {
          **(undefined1 **)(_DAT_424fdd5c + 0x2c) = 0;
        }
        goto LAB_41362ab8;
      }
    }
    *(undefined1 *)(iStack_a4 + 0x29) = 0;
    goto LAB_41362ab8;
  }
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500918) &&
     (func_0x41da7c6a(&DAT_42500918), _DAT_42500918 == -1)) {
    uStack_cc = 0x4d7e7212;
    uStack_d0 = 0x3706269f;
    uStack_c4 = 0xe45072db;
    uStack_c8 = 0x268f85c8;
    uStack_bc = 0x2ed51e2c;
    uStack_c0 = 0x73bb8c09;
    uStack_b4 = 0x179d570d;
    uStack_b8 = 0x32d057ba;
    puStack_a0 = &uStack_d0;
    uStack_9c = 0;
    uStack_50 = 0x745f7673;
    uStack_4c = 0x62656d69;
    uStack_48 = 0x65777465;
    uStack_44 = 0x75646e65;
    uStack_40 = 0x736b63;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    aiStack_20[2] = 5;
    _DAT_4250091c = (int *)(**(code **)(iRam598bd310 + 0x40))(&uStack_50);
    func_0x41da7ce4(&DAT_42500918);
  }
  fVar6 = (float)*_DAT_424afd68;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009e4) &&
     (func_0x41da7c6a(&DAT_425009e4), _DAT_425009e4 == -1)) {
    fStack_d4 = fVar6;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_20[2] = 3;
    _DAT_42500950 = func_0x41b89800(0x801ee124,0x27a940cd,0);
    func_0x41da7ce4(&DAT_425009e4);
    fVar6 = fStack_d4;
  }
  fStack_d4 = *(float *)(_DAT_42500950 + (int)fVar6);
  aiStack_20[2] = 0xffffffff;
  fVar8 = (float10)(**(code **)(*_DAT_4250091c + 0x30))();
  fStack_2c = (float)fVar8;
  iVar4 = *_DAT_424afd68;
  fVar6 = fStack_d4 + fStack_2c;
  fVar13 = *(float *)(_DAT_4223ca04 + 0x20);
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03bc) &&
     (fStack_d4 = fStack_d4 + fStack_2c, fStack_54 = *(float *)(_DAT_4223ca04 + 0x20),
     func_0x41da7c6a(&DAT_424b03bc), fVar6 = fStack_d4, fVar13 = fStack_54, _DAT_424b03bc == -1)) {
    iStack_30 = iVar4;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_20[2] = 4;
    _DAT_424b03d4 = func_0x41b89800(0x801ee124,0x4828f445,0);
    func_0x41da7ce4(&DAT_424b03bc);
    iVar4 = iStack_30;
    fVar6 = fStack_d4;
    fVar13 = fStack_54;
  }
  if (fVar13 * (float)*(int *)(_DAT_424b03d4 + iVar4) < fVar6) {
    *(uint *)(_DAT_424b03cc + 0x30) = *(uint *)(_DAT_424b03cc + 0x30) | 4;
    *(undefined1 *)(iStack_a4 + 0x29) = 0;
    goto LAB_41362ab8;
  }
  *(undefined1 *)(iStack_a4 + 0x29) = 0;
  fVar6 = (float)*_DAT_424afd68;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250035c) &&
     (func_0x41da7c6a(&DAT_4250035c), _DAT_4250035c == -1)) {
    fStack_d4 = fVar6;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_20[2] = 6;
    _DAT_42500644 = func_0x41b89800(0x801ee124,0xe9c65a3b,0);
    func_0x41da7ce4(&DAT_4250035c);
    fVar6 = fStack_d4;
  }
  if (*(float *)(_DAT_42500644 + (int)fVar6) <= _DAT_4206d034 &&
      _DAT_4206d034 != *(float *)(_DAT_42500644 + (int)fVar6)) goto LAB_41362ab8;
  *(uint *)(_DAT_424b03cc + 0x30) = *(uint *)(_DAT_424b03cc + 0x30) | 4;
  fStack_d4 = *(float *)(_DAT_4223ca04 + 0x20);
  fVar6 = (float)*_DAT_424afd68;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424f4ab4) &&
     (func_0x41da7c6a(&DAT_424f4ab4), _DAT_424f4ab4 == -1)) {
    fStack_54 = fVar6;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_20[2] = 7;
    _DAT_424f63d8 = func_0x41b89800(0x801ee124,0xf8643e5e,0);
    func_0x41da7ce4(&DAT_424f4ab4);
    fVar6 = fStack_54;
  }
  iVar5 = _DAT_4223f428;
  fVar13 = _DAT_4205a554;
  fVar10 = _DAT_4206d034 * fStack_d4;
  fVar9 = _DAT_4206da48 * fStack_d4;
  iVar4 = *(int *)(_DAT_424f639c + 0x1784c + (uint)*(byte *)(_DAT_424f639c + 0x17854) * 4);
  iVar3 = _DAT_4223fe20;
  if (iVar4 < _DAT_4223fe20) {
    iVar3 = iVar4;
  }
  fVar6 = *(float *)(_DAT_424f63d8 + (int)fVar6);
  _DAT_4250097c = (_DAT_424f4b7c + iVar3) - *(int *)(_DAT_4223f428 + 0x4d30);
  if (iVar3 < 10) {
    iVar4 = *(int *)(iStack_a4 + 0x30);
    if (iVar4 - 4U < 0xfffffffd) {
      fVar11 = _DAT_4205a554 - fVar10;
      if (_DAT_4205aa00 < (float)((uint)((fVar9 - fVar11) + fVar6) & _DAT_4205a540)) {
        if ((float)((uint)(fVar6 - fVar11) & _DAT_4205a540) <= _DAT_4205aa00) {
          iVar4 = (iVar3 - (iVar3 + 1 >> 0x1f)) + 1 >> 1;
          iVar5 = (iVar3 + 1) - iVar4;
          *(undefined4 *)(iStack_a4 + 0x3c) = 0;
          *(int *)(iStack_a4 + 0x34) = iVar4;
          *(int *)(iStack_a4 + 0x38) = iVar5;
          fVar11 = (float)iVar5 * fVar9;
          fVar12 = (float)iVar4;
          fVar13 = fVar13 - (fVar12 + fVar13) * fVar10;
          fVar14 = fVar13 + fVar11;
          fVar14 = (fVar13 * _DAT_4206da50 + _DAT_4206da60) * fVar13 * fVar13 -
                   (fVar14 * fRam4206da54 + fRam4206da64) * fVar14 * fVar14;
          if (0.0 < fVar14) {
            *(float *)(iStack_a4 + 0x2b8) = fVar13;
            fVar15 = (_DAT_4205a584 - fVar12) * fVar10 + _DAT_4205a554;
            fVar13 = fVar15 + fVar11;
            fVar13 = (fVar15 * _DAT_4206da50 + _DAT_4206da60) * fVar15 * fVar15 -
                     (fVar13 * fRam4206da54 + fRam4206da64) * fVar13 * fVar13;
            if (fVar14 < fVar13) {
              *(undefined4 *)(iStack_a4 + 0x3c) = 1;
              *(float *)(iStack_a4 + 0x2b8) = fVar15;
              fVar15 = (_DAT_4205a534 - fVar12) * fVar10 + _DAT_4205a554;
              fVar14 = fVar15 + fVar11;
              fVar14 = (fVar15 * _DAT_4206da50 + _DAT_4206da60) * fVar15 * fVar15 -
                       (fVar14 * fRam4206da54 + fRam4206da64) * fVar14 * fVar14;
              if (fVar13 < fVar14) {
                *(undefined4 *)(iStack_a4 + 0x3c) = 2;
                *(float *)(iStack_a4 + 0x2b8) = fVar15;
                fVar15 = (_DAT_4206da70 - fVar12) * fVar10 + _DAT_4205a554;
                fVar13 = fVar15 + fVar11;
                fVar13 = (fVar15 * _DAT_4206da50 + _DAT_4206da60) * fVar15 * fVar15 -
                         (fVar13 * fRam4206da54 + fRam4206da64) * fVar13 * fVar13;
                if (fVar14 < fVar13) {
                  *(undefined4 *)(iStack_a4 + 0x3c) = 3;
                  *(float *)(iStack_a4 + 0x2b8) = fVar15;
                  fVar15 = (_DAT_4206ce14 - fVar12) * fVar10 + _DAT_4205a554;
                  fVar14 = fVar15 + fVar11;
                  fVar14 = (fVar15 * _DAT_4206da50 + _DAT_4206da60) * fVar15 * fVar15 -
                           (fVar14 * fRam4206da54 + fRam4206da64) * fVar14 * fVar14;
                  if (fVar13 < fVar14) {
                    *(undefined4 *)(iStack_a4 + 0x3c) = 4;
                    *(float *)(iStack_a4 + 0x2b8) = fVar15;
                    fVar15 = (_DAT_4206da74 - fVar12) * fVar10 + _DAT_4205a554;
                    fVar13 = fVar15 + fVar11;
                    fVar13 = (fVar15 * _DAT_4206da50 + _DAT_4206da60) * fVar15 * fVar15 -
                             (fVar13 * fRam4206da54 + fRam4206da64) * fVar13 * fVar13;
                    if (fVar14 < fVar13) {
                      *(undefined4 *)(iStack_a4 + 0x3c) = 5;
                      *(float *)(iStack_a4 + 0x2b8) = fVar15;
                      fVar15 = (_DAT_4206da78 - fVar12) * fVar10 + _DAT_4205a554;
                      fVar14 = fVar15 + fVar11;
                      fVar14 = (fVar15 * _DAT_4206da50 + _DAT_4206da60) * fVar15 * fVar15 -
                               (fVar14 * fRam4206da54 + fRam4206da64) * fVar14 * fVar14;
                      if (fVar13 < fVar14) {
                        *(undefined4 *)(iStack_a4 + 0x3c) = 6;
                        *(float *)(iStack_a4 + 0x2b8) = fVar15;
                        fVar15 = (_DAT_4206da7c - fVar12) * fVar10 + _DAT_4205a554;
                        fVar13 = fVar15 + fVar11;
                        fVar13 = (fVar15 * _DAT_4206da50 + _DAT_4206da60) * fVar15 * fVar15 -
                                 (fVar13 * fRam4206da54 + fRam4206da64) * fVar13 * fVar13;
                        if (fVar14 < fVar13) {
                          *(undefined4 *)(iStack_a4 + 0x3c) = 7;
                          *(float *)(iStack_a4 + 0x2b8) = fVar15;
                          fVar15 = (_DAT_4206d000 - fVar12) * fVar10 + _DAT_4205a554;
                          fVar14 = fVar15 + fVar11;
                          fVar14 = (fVar15 * _DAT_4206da50 + _DAT_4206da60) * fVar15 * fVar15 -
                                   (fVar14 * fRam4206da54 + fRam4206da64) * fVar14 * fVar14;
                          if (fVar13 < fVar14) {
                            fVar12 = _DAT_4206da80 - fVar12;
                            *(undefined4 *)(iStack_a4 + 0x3c) = 8;
                            fVar13 = fVar12 * fVar10 + _DAT_4205a554;
                            *(float *)(iStack_a4 + 0x2b8) = fVar15;
                            fVar11 = fVar11 + fVar13;
                            if (fVar14 < (fVar13 * _DAT_4206da50 + _DAT_4206da60) * fVar13 * fVar13
                                         - (fVar11 * fRam4206da54 + fRam4206da64) * fVar11 * fVar11)
                            {
                              *(undefined4 *)(iStack_a4 + 0x3c) = 9;
                              *(float *)(iStack_a4 + 0x2b8) = fVar13;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          iVar4 = _DAT_424fdd5c;
          if ((DAT_424b1c9c == '\0') && (DAT_425007f0 != '\0')) {
            **(undefined1 **)(_DAT_424fdd5c + 0x2c) = 0;
            *(undefined1 *)(iVar4 + 0x30) = 1;
          }
          if ((DAT_424b1c9c == '\0') && (DAT_425007f0 != '\0')) {
            **(undefined1 **)(_DAT_424fdd5c + 0x2c) = 1;
          }
          *(undefined4 *)(iStack_a4 + 0x30) = 1;
LAB_41363b9a:
          if (*(int *)(iStack_a4 + 0x3c) == 0) {
            *(undefined4 *)(iStack_a4 + 0x30) = 2;
            goto LAB_41363bd8;
          }
          *(int *)(iStack_a4 + 0x3c) = *(int *)(iStack_a4 + 0x3c) + -1;
          *(uint *)(_DAT_424b03cc + 0x30) = *(uint *)(_DAT_424b03cc + 0x30) & 0xfffffffb;
LAB_41363c51:
          if ((DAT_424b1c9c == '\0') && (DAT_425007f0 != '\0')) {
            **(undefined1 **)(_DAT_424fdd5c + 0x2c) = 1;
          }
        }
        else if (fVar11 < fVar6) {
          if (((*(int *)(_DAT_4223f428 + 0x4d30) < iVar3) && (DAT_424b1c9c == '\0')) &&
             (DAT_425007f0 != '\0')) {
            **(undefined1 **)(_DAT_424fdd5c + 0x2c) = 0;
          }
          *(uint *)(_DAT_424b03cc + 0x30) = *(uint *)(_DAT_424b03cc + 0x30) & 0xfffffffb;
        }
      }
    }
    else if (iVar4 == 2) {
LAB_41363bd8:
      iVar4 = *(int *)(iStack_a4 + 0x34);
      if (iVar4 < 1) {
        if (iVar4 == 0) goto LAB_4136360f;
      }
      else {
        *(int *)(iStack_a4 + 0x34) = iVar4 + -1;
        iVar4 = iVar3 - *(int *)(_DAT_4223f428 + 0x4d30);
        if (iVar4 == 0 || iVar3 < *(int *)(_DAT_4223f428 + 0x4d30)) goto LAB_41363c51;
        _DAT_4250097c = iVar4 + _DAT_424f4b7c;
        *(uint *)(_DAT_424b03cc + 0x30) = *(uint *)(_DAT_424b03cc + 0x30) & 0xfffffffb;
        if ((DAT_424b1c9c == '\0') && (DAT_425007f0 != '\0')) {
          **(undefined1 **)(_DAT_424fdd5c + 0x2c) = 0;
        }
      }
    }
    else {
      if (iVar4 == 1) goto LAB_41363b9a;
LAB_4136360f:
      *(undefined4 *)(iStack_a4 + 0x30) = 3;
      if (*(int *)(iStack_a4 + 0x38) == 0) {
        *(undefined4 *)(iStack_a4 + 0x30) = 0;
      }
      else {
        *(int *)(iStack_a4 + 0x38) = *(int *)(iStack_a4 + 0x38) + -1;
        iVar4 = *(int *)(_DAT_4223f428 + 0x4d30);
        if (((iVar4 < iVar3) && (DAT_424b1c9c == '\0')) && (DAT_425007f0 != '\0')) {
          **(undefined1 **)(_DAT_424fdd5c + 0x2c) = 0;
          iVar4 = *(int *)(_DAT_4223f428 + 0x4d30);
        }
        _DAT_4250097c = (iVar3 - iVar4) + _DAT_424f4b7c;
      }
    }
  }
  else {
    fVar10 = ((float)iVar3 * fVar10 * fVar9) / (fStack_d4 * _DAT_4206da4c);
    fVar13 = 0.0;
    if (0.0 <= fVar10) {
      fVar13 = fVar10;
    }
    if (_DAT_4205a554 <= fVar13) {
      fVar13 = _DAT_4205a554;
    }
    if (fVar13 <= fVar6) {
      *(undefined1 *)(iStack_a4 + 0x28) = 1;
LAB_41363678:
      iVar4 = *(int *)(iVar5 + 0x4d30);
      if (iVar3 != iVar4 && *(int *)(iVar5 + 0x4d30) <= iVar3) {
        if (((int)(fVar13 / fVar9 + _DAT_4205a518) <= iVar3 - iVar4) || (fVar13 < fVar6)) {
          *(uint *)(_DAT_424b03cc + 0x30) = *(uint *)(_DAT_424b03cc + 0x30) & 0xfffffffb;
        }
        if ((DAT_424b1c9c == '\0') && (DAT_425007f0 != '\0')) {
          **(undefined1 **)(_DAT_424fdd5c + 0x2c) = 0;
        }
      }
    }
    else if (*(char *)(iStack_a4 + 0x28) != '\0') goto LAB_41363678;
    *(undefined4 *)(iStack_a4 + 0x2b8) = 0;
  }
  if (((*(uint *)(_DAT_424b03cc + 0x30) & 4) != 0) && (_DAT_4206da84 < fVar6 + fVar9)) {
    *(uint *)(_DAT_424b03cc + 0x30) = *(uint *)(_DAT_424b03cc + 0x30) & 0xfffffffb;
  }
LAB_41362ab8:
  *unaff_FS_OFFSET = aiStack_20[0];
  return;
}


