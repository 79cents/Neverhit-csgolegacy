SEED 413fa900 function=FUN_413fa900 size=11300

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_413fa900(int param_1,int param_2,undefined4 param_3,char param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int *piVar17;
  longlong *plVar18;
  undefined4 uVar19;
  float *in_ECX;
  int iVar20;
  float *pfVar21;
  uint uVar22;
  float fVar23;
  float *pfVar24;
  int iVar25;
  undefined8 *puVar26;
  int *unaff_FS_OFFSET;
  float10 fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  longlong lStack_150;
  float fStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 *puStack_118;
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
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  uint uStack_a4;
  float *pfStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  int iStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  int iStack_70;
  float fStack_6c;
  float *pfStack_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = (undefined1 *)&lStack_150;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x413f9560;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  fVar23 = in_ECX[0x25];
  pfStack_a0 = in_ECX;
  piVar17 = aiStack_20 + 7;
  plVar18 = &lStack_150;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425006bc) {
    fStack_c0 = in_ECX[0x25];
    func_0x41da7c6a(&DAT_425006bc);
    fVar23 = fStack_c0;
    piVar17 = (int *)puStack_28;
    plVar18 = (longlong *)puStack_24;
    if (_DAT_425006bc == -1) {
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        func_0x41da7c6a(&DAT_424b1c50);
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
      }
      aiStack_20[2] = 0;
      _DAT_425008c0 = func_0x41b89800(0x66a47c54,0xdffbc77,0);
      func_0x41da7ce4(&DAT_425006bc);
      in_ECX = pfStack_a0;
      fVar23 = fStack_c0;
      piVar17 = (int *)puStack_28;
      plVar18 = (longlong *)puStack_24;
    }
  }
  puStack_24 = (undefined1 *)plVar18;
  puStack_28 = (undefined1 *)piVar17;
  *(float *)(_DAT_425008c0 + param_1) = fVar23;
  fVar23 = in_ECX[0x20];
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408) {
    fStack_c0 = in_ECX[0x20];
    func_0x41da7c6a(&DAT_424b0408);
    fVar23 = fStack_c0;
    if (_DAT_424b0408 == -1) {
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        func_0x41da7c6a(&DAT_424b1c50);
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
      }
      aiStack_20[2] = 1;
      _DAT_424f6398 = func_0x41b89800(0x801ee124,0x97b54024,0);
      func_0x41da7ce4(&DAT_424b0408);
      fVar23 = fStack_c0;
      in_ECX = pfStack_a0;
    }
  }
  *(float *)(_DAT_424f6398 + param_1) = fVar23;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7ac) {
    func_0x41da7c6a(&DAT_424fd7ac);
    if (_DAT_424fd7ac == -1) {
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        func_0x41da7c6a(&DAT_424b1c50);
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
      }
      aiStack_20[2] = 2;
      _DAT_424f4b24 = func_0x41b89800(0x66a47c54,0xa07b2cb7,0);
      func_0x41da7ce4(&DAT_424fd7ac);
      in_ECX = pfStack_a0;
    }
  }
  iVar20 = _DAT_424f4b24;
  *(float *)(_DAT_424f4b24 + param_1) = *in_ECX;
  *(float *)(iVar20 + 4 + param_1) = in_ECX[1];
  *(float *)(iVar20 + 8 + param_1) = in_ECX[2];
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424f6640) {
    func_0x41da7c6a(&DAT_424f6640);
    if (_DAT_424f6640 == -1) {
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        func_0x41da7c6a(&DAT_424b1c50);
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
      }
      aiStack_20[2] = 3;
      _DAT_424b0010 = func_0x41b89800(0x801ee124,0xd2aa0d86,0);
      func_0x41da7ce4(&DAT_424f6640);
      in_ECX = pfStack_a0;
    }
  }
  iVar20 = _DAT_424b0010;
  *(float *)(_DAT_424b0010 + param_1) = in_ECX[6];
  *(float *)(iVar20 + 4 + param_1) = in_ECX[7];
  *(float *)(iVar20 + 8 + param_1) = in_ECX[8];
  if (((uint)in_ECX[0x2c] & 0x20) == 0) {
LAB_413faa4f:
    fVar23 = in_ECX[0x1c];
  }
  else {
    if (param_2 == 3) {
      if (SUB41(in_ECX[0x2c],0) < '\0') {
        fVar23 = in_ECX[0x1f];
        goto LAB_413faa7c;
      }
    }
    else if (param_2 != 2) {
      if (param_2 == 1) {
        fVar23 = in_ECX[0x1d];
        goto LAB_413faa7c;
      }
      goto LAB_413faa4f;
    }
    fVar23 = in_ECX[0x1e];
  }
LAB_413faa7c:
  lStack_150 = (ulonglong)(uint)fVar23 << 0x20;
  aiStack_20[2] = 0xffffffff;
  fStack_148 = 0.0;
  func_0x41b73790(&lStack_150);
  func_0x41b739d0(in_ECX);
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdda0) {
    func_0x41da7c6a(&DAT_424fdda0);
    if (_DAT_424fdda0 == -1) {
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        func_0x41da7c6a(&DAT_424b1c50);
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
      }
      aiStack_20[2] = 4;
      _DAT_425006e8 = func_0x41b89800(0x66a47c54,0x9e175fdd,0);
      func_0x41da7ce4(&DAT_424fdda0);
      in_ECX = pfStack_a0;
    }
  }
  if (_DAT_425006e8 == 0) {
    uStack_100 = 0x6f435f6d;
    uStack_fc = 0x73696c6c;
    uStack_f8 = 0x6e6f69;
    uStack_f4 = 0;
    uStack_e0 = 0x425f5444;
    uStack_dc = 0x45657361;
    uStack_d8 = 0x7469746e;
    uStack_d4 = 0x79;
    uStack_110 = 0x6f435f6d;
    uStack_10c = 0x73696c6c;
    uStack_108 = 0x6e6f69;
    uStack_104 = 0;
    lStack_150 = 0x7380ec7b552fd411;
    uStack_144 = 0xbe4df872;
    fStack_148 = 5.3028782e-17;
    uStack_114 = 0;
    uStack_130 = 0x25207325;
    uStack_12c = 0x73252073;
    uStack_128 = 0x20736920;
    uStack_124 = 0xa30;
    aiStack_20[2] = 0xffffffff;
    puStack_118 = (undefined1 *)&lStack_150;
    func_0x41bc0660(&uStack_130,&uStack_110,&uStack_e0,&uStack_100);
  }
  fVar23 = *(float *)(_DAT_425006e8 + 4 + param_1);
  fStack_c0 = (float)(_DAT_425006e8 + param_1);
  if (fVar23 != 0.0) {
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250070c) {
      func_0x41da7c6a(&DAT_4250070c);
      if (_DAT_4250070c == -1) {
        fStack_80 = fVar23;
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          func_0x41da7c6a(&DAT_424b1c50);
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
          }
        }
        aiStack_20[2] = 5;
        _DAT_425008d0 = func_0x41b89800(0x72822e7f,0x877b7f0d,0);
        _DAT_425008d0 = _DAT_425008d0 + -0x50;
        func_0x41da7ce4(&DAT_4250070c);
        in_ECX = pfStack_a0;
        fVar23 = fStack_80;
      }
    }
    if (_DAT_425008d0 == 0) {
      uStack_e0 = 0x49625f6d;
      uStack_dc = 0x6f635373;
      uStack_d8 = 0x646570;
      uStack_d4 = 0;
      uStack_110 = 0x435f5444;
      uStack_10c = 0x616c5053;
      uStack_108 = 0x726579;
      uStack_104 = 0;
      uStack_13c = 0x54d79895;
      uStack_140 = 0xa391026b;
      uStack_134 = 0xf19adca4;
      uStack_138 = 0xf060f3d8;
      uStack_100 = 0x6c665f6d;
      uStack_fc = 0x6c6c6f43;
      uStack_f8 = 0x6f697369;
      uStack_f4 = 0x6168436e;
      uStack_f0 = 0x5465676e;
      uStack_ec = 0x656d69;
      uStack_e8 = 0;
      uStack_e4 = 0;
      lStack_150 = 0x7380ec7b552fd411;
      uStack_144 = 0xbe4df872;
      fStack_148 = 5.3028782e-17;
      uStack_114 = 0;
      uStack_130 = 0x25207325;
      uStack_12c = 0x73252073;
      uStack_128 = 0x20736920;
      uStack_124 = 0xa30;
      aiStack_20[2] = 0xffffffff;
      puStack_118 = (undefined1 *)&lStack_150;
      func_0x41bc0660(&uStack_130,&uStack_100,&uStack_110,&uStack_e0);
    }
    fStack_80 = *(float *)(_DAT_425008d0 + (int)fVar23);
    fVar23 = *(float *)((int)fStack_c0 + 4);
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425006fc) {
      func_0x41da7c6a(&DAT_425006fc);
      if (_DAT_425006fc == -1) {
        fStack_60 = fVar23;
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          func_0x41da7c6a(&DAT_424b1c50);
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
          }
        }
        aiStack_20[2] = 6;
        _DAT_42500658 = func_0x41b89800(0x72822e7f,0x877b7f0d,0);
        _DAT_42500658 = _DAT_42500658 + -0x54;
        func_0x41da7ce4(&DAT_425006fc);
        in_ECX = pfStack_a0;
        fVar23 = fStack_60;
      }
    }
    if (_DAT_42500658 == 0) {
      uStack_e0 = 0x49625f6d;
      uStack_dc = 0x6f635373;
      uStack_d8 = 0x646570;
      uStack_d4 = 0;
      uStack_110 = 0x435f5444;
      uStack_10c = 0x616c5053;
      uStack_108 = 0x726579;
      uStack_104 = 0;
      uStack_13c = 0x54d79895;
      uStack_140 = 0xa391026b;
      uStack_134 = 0xf19adca4;
      uStack_138 = 0xf060f3d8;
      uStack_100 = 0x6c665f6d;
      uStack_fc = 0x6c6c6f43;
      uStack_f8 = 0x6f697369;
      uStack_f4 = 0x6168436e;
      uStack_f0 = 0x4f65676e;
      uStack_ec = 0x69676972;
      uStack_e8 = 0x6e;
      uStack_e4 = 0;
      lStack_150 = 0x7380ec7b552fd411;
      uStack_144 = 0xbe4df872;
      fStack_148 = 5.3028782e-17;
      uStack_114 = 0;
      uStack_130 = 0x25207325;
      uStack_12c = 0x73252073;
      uStack_128 = 0x20736920;
      uStack_124 = 0xa30;
      aiStack_20[2] = 0xffffffff;
      puStack_118 = (undefined1 *)&lStack_150;
      func_0x41bc0660(&uStack_130,&uStack_100,&uStack_110,&uStack_e0);
    }
    fStack_60 = *(float *)(_DAT_42500658 + (int)fVar23);
  }
  fVar23 = fStack_c0;
  lStack_150 = CONCAT44(lStack_150._4_4_,0x283bcc90);
  aiStack_20[2] = 0xffffffff;
  (*(code *)0x283bcc90)(in_ECX + 9,in_ECX + 0xc);
  uVar22 = *(int *)((int)fVar23 + 4);
  if (uVar22 != 0) {
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250070c) {
      func_0x41da7c6a(&DAT_4250070c);
      if (_DAT_4250070c == -1) {
        uStack_a4 = uVar22;
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          func_0x41da7c6a(&DAT_424b1c50);
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
          }
        }
        aiStack_20[2] = 7;
        _DAT_425008d0 = func_0x41b89800(0x72822e7f,0x877b7f0d,0);
        _DAT_425008d0 = _DAT_425008d0 + -0x50;
        func_0x41da7ce4(&DAT_4250070c);
        uVar22 = uStack_a4;
      }
    }
    if (_DAT_425008d0 == 0) {
      uStack_e0 = 0x49625f6d;
      uStack_dc = 0x6f635373;
      uStack_d8 = 0x646570;
      uStack_d4 = 0;
      uStack_110 = 0x435f5444;
      uStack_10c = 0x616c5053;
      uStack_108 = 0x726579;
      uStack_104 = 0;
      uStack_13c = 0x54d79895;
      uStack_140 = 0xa391026b;
      uStack_134 = 0xf19adca4;
      uStack_138 = 0xf060f3d8;
      uStack_100 = 0x6c665f6d;
      uStack_fc = 0x6c6c6f43;
      uStack_f8 = 0x6f697369;
      uStack_f4 = 0x6168436e;
      uStack_f0 = 0x5465676e;
      uStack_ec = 0x656d69;
      uStack_e8 = 0;
      uStack_e4 = 0;
      lStack_150 = 0x7380ec7b552fd411;
      uStack_144 = 0xbe4df872;
      fStack_148 = 5.3028782e-17;
      uStack_114 = 0;
      uStack_130 = 0x25207325;
      uStack_12c = 0x73252073;
      uStack_128 = 0x20736920;
      uStack_124 = 0xa30;
      aiStack_20[2] = 0xffffffff;
      puStack_118 = (undefined1 *)&lStack_150;
      func_0x41bc0660(&uStack_130,&uStack_100,&uStack_110,&uStack_e0);
    }
    *(float *)(_DAT_425008d0 + uVar22) = fStack_80;
    fVar23 = *(float *)((int)fStack_c0 + 4);
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425006fc) {
      func_0x41da7c6a(&DAT_425006fc);
      if (_DAT_425006fc == -1) {
        fStack_c0 = fVar23;
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          func_0x41da7c6a(&DAT_424b1c50);
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
          }
        }
        aiStack_20[2] = 8;
        _DAT_42500658 = func_0x41b89800(0x72822e7f,0x877b7f0d,0);
        _DAT_42500658 = _DAT_42500658 + -0x54;
        func_0x41da7ce4(&DAT_425006fc);
        fVar23 = fStack_c0;
      }
    }
    if (_DAT_42500658 == 0) {
      uStack_e0 = 0x49625f6d;
      uStack_dc = 0x6f635373;
      uStack_d8 = 0x646570;
      uStack_d4 = 0;
      uStack_110 = 0x435f5444;
      uStack_10c = 0x616c5053;
      uStack_108 = 0x726579;
      uStack_104 = 0;
      uStack_13c = 0x54d79895;
      uStack_140 = 0xa391026b;
      uStack_134 = 0xf19adca4;
      uStack_138 = 0xf060f3d8;
      uStack_100 = 0x6c665f6d;
      uStack_fc = 0x6c6c6f43;
      uStack_f8 = 0x6f697369;
      uStack_f4 = 0x6168436e;
      uStack_f0 = 0x4f65676e;
      uStack_ec = 0x69676972;
      uStack_e8 = 0x6e;
      uStack_e4 = 0;
      lStack_150 = 0x7380ec7b552fd411;
      uStack_144 = 0xbe4df872;
      fStack_148 = 5.3028782e-17;
      uStack_114 = 0;
      uStack_130 = 0x25207325;
      uStack_12c = 0x73252073;
      uStack_128 = 0x20736920;
      uStack_124 = 0xa30;
      aiStack_20[2] = 0xffffffff;
      puStack_118 = (undefined1 *)&lStack_150;
      func_0x41bc0660(&uStack_130,&uStack_100,&uStack_110,&uStack_e0);
    }
    *(float *)(_DAT_42500658 + (int)fVar23) = fStack_60;
  }
  if (param_4 != '\0') {
    fVar23 = (float)*_DAT_42241c50;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42501ca0) {
      func_0x41da7c6a(&DAT_42501ca0);
      if (_DAT_42501ca0 == -1) {
        fStack_c0 = fVar23;
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          func_0x41da7c6a(&DAT_424b1c50);
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
          }
        }
        aiStack_20[2] = 9;
        _DAT_42501cac = func_0x41b89800(0xbf9a8bcf,0xea6ce0d2,0);
        _DAT_42501cac = _DAT_42501cac + 4;
        func_0x41da7ce4(&DAT_42501ca0);
        fVar23 = fStack_c0;
      }
    }
    if (_DAT_42501cac == 0) {
      uStack_110 = 0x466e5f6d;
      uStack_10c = 0x6563726f;
      uStack_108 = 0x656e6f42;
      uStack_104 = 0;
      uStack_100 = 0x425f5444;
      uStack_fc = 0x41657361;
      uStack_f8 = 0x616d696e;
      uStack_f4 = 0x676e6974;
      uStack_f0 = 0;
      uStack_ec = 0;
      uStack_e8 = 0;
      uStack_e4 = 0;
      uStack_13c = 0x54d79895;
      uStack_140 = 0xa391026b;
      uStack_134 = 0xf19adca4;
      uStack_138 = 0xf060f3d8;
      uStack_e0 = 0x4d695f6d;
      uStack_dc = 0x5274736f;
      uStack_d8 = 0x6e656365;
      uStack_d4 = 0x646f4d74;
      uStack_d0 = 0x6f426c65;
      uStack_cc = 0x6f43656e;
      uStack_c8 = 0x65746e75;
      uStack_c4 = 0x72;
      lStack_150 = 0x7380ec7b552fd411;
      uStack_144 = 0xbe4df872;
      fStack_148 = 5.3028782e-17;
      uStack_114 = 0;
      uStack_130 = 0x25207325;
      uStack_12c = 0x73252073;
      uStack_128 = 0x20736920;
      uStack_124 = 0xa30;
      aiStack_20[2] = 0xffffffff;
      puStack_118 = (undefined1 *)&lStack_150;
      func_0x41bc0660(&uStack_130,&uStack_e0,&uStack_100,&uStack_110);
    }
    *(float *)(_DAT_42501cac + param_1) = fVar23;
    fVar23 = (float)0x7ff00;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c8c) {
      func_0x41da7c6a(&DAT_424b1c8c);
      if (_DAT_424b1c8c == -1) {
        fStack_c0 = 7.34325e-40;
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          func_0x41da7c6a(&DAT_424b1c50);
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
          }
        }
        aiStack_20[2] = 10;
        _DAT_424f4aa8 = func_0x41b89800(0xbf9a8bcf,0xea6ce0d2,0);
        _DAT_424f4aa8 = _DAT_424f4aa8 + 0x1c;
        func_0x41da7ce4(&DAT_424b1c8c);
        fVar23 = fStack_c0;
      }
    }
    fVar23 = (float)((uint)fVar23 | 0x80000);
    if (_DAT_424f4aa8 == 0) {
      uStack_e0 = 0x466e5f6d;
      uStack_dc = 0x6563726f;
      uStack_d8 = 0x656e6f42;
      uStack_d4 = 0;
      uStack_13c = 0x54d79895;
      uStack_140 = 0xa391026b;
      uStack_134 = 0xf19adca4;
      uStack_138 = 0xf060f3d8;
      uStack_100 = 0x425f5444;
      uStack_fc = 0x41657361;
      uStack_f8 = 0x616d696e;
      uStack_f4 = 0x676e6974;
      uStack_f0 = 0;
      uStack_ec = 0;
      uStack_e8 = 0;
      uStack_e4 = 0;
      uStack_110 = 0x6f425f6d;
      uStack_10c = 0x6341656e;
      uStack_108 = 0x73736563;
      uStack_104 = 0x726f;
      lStack_150 = 0x7380ec7b552fd411;
      uStack_144 = 0xbe4df872;
      fStack_148 = 5.3028782e-17;
      uStack_114 = 0;
      uStack_130 = 0x25207325;
      uStack_12c = 0x73252073;
      uStack_128 = 0x20736920;
      uStack_124 = 0xa30;
      aiStack_20[2] = 0xffffffff;
      puStack_118 = (undefined1 *)&lStack_150;
      func_0x41bc0660(&uStack_130,&uStack_110,&uStack_100,&uStack_e0);
    }
    *(float *)(_DAT_424f4aa8 + 8 + param_1) = fVar23;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c8c) {
      func_0x41da7c6a(&DAT_424b1c8c);
      if (_DAT_424b1c8c == -1) {
        fStack_c0 = fVar23;
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          func_0x41da7c6a(&DAT_424b1c50);
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
          }
        }
        aiStack_20[2] = 0xb;
        _DAT_424f4aa8 = func_0x41b89800(0xbf9a8bcf,0xea6ce0d2,0);
        _DAT_424f4aa8 = _DAT_424f4aa8 + 0x1c;
        func_0x41da7ce4(&DAT_424b1c8c);
        fVar23 = fStack_c0;
      }
    }
    aiStack_20[2] = 0xffffffff;
    if (_DAT_424f4aa8 == 0) {
      uStack_e0 = 0x466e5f6d;
      uStack_dc = 0x6563726f;
      uStack_d8 = 0x656e6f42;
      uStack_d4 = 0;
      uStack_13c = 0x54d79895;
      uStack_140 = 0xa391026b;
      uStack_134 = 0xf19adca4;
      uStack_138 = 0xf060f3d8;
      uStack_100 = 0x425f5444;
      uStack_fc = 0x41657361;
      uStack_f8 = 0x616d696e;
      uStack_f4 = 0x676e6974;
      uStack_f0 = 0;
      uStack_ec = 0;
      uStack_e8 = 0;
      uStack_e4 = 0;
      uStack_110 = 0x6f425f6d;
      uStack_10c = 0x6341656e;
      uStack_108 = 0x73736563;
      uStack_104 = 0x726f;
      lStack_150 = 0x7380ec7b552fd411;
      uStack_144 = 0xbe4df872;
      fStack_148 = 5.3028782e-17;
      uStack_114 = 0;
      uStack_130 = 0x25207325;
      uStack_12c = 0x73252073;
      uStack_128 = 0x20736920;
      uStack_124 = 0xa30;
      puStack_118 = (undefined1 *)&lStack_150;
      func_0x41bc0660(&uStack_130,&uStack_110,&uStack_100,&uStack_e0);
    }
    *(float *)(_DAT_424f4aa8 + 4 + param_1) = fVar23;
    iVar20 = *(int *)(param_1 + 0x2914);
    uVar19 = func_0x413f89c0(param_2,param_3);
    iStack_84 = iVar20;
    func_0x4200c9a0(iVar20,uVar19,*(int *)(param_1 + 0x2920) * 0x30);
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03a8) {
      func_0x41da7c6a(&DAT_424b03a8);
      if (_DAT_424b03a8 == -1) {
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          func_0x41da7c6a(&DAT_424b1c50);
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
          }
        }
        aiStack_20[2] = 0xc;
        _DAT_424f4ae8 = func_0x41b89800(0xbf9a8bcf,0xb8bc46d7,0);
        _DAT_424f4ae8 = _DAT_424f4ae8 + 8;
        func_0x41da7ce4(&DAT_424b03a8);
      }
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
      uStack_13c = 0x54d79895;
      uStack_140 = 0xa391026b;
      uStack_134 = 0xf19adca4;
      uStack_138 = 0xf060f3d8;
      uStack_e0 = 0x425f5444;
      uStack_dc = 0x41657361;
      uStack_d8 = 0x616d696e;
      uStack_d4 = 0x676e6974;
      uStack_d0 = 0;
      uStack_cc = 0;
      uStack_c8 = 0;
      uStack_c4 = 0;
      uStack_110 = 0x53705f6d;
      uStack_10c = 0x69647574;
      uStack_108 = 0x7264486f;
      uStack_104 = 0;
      lStack_150 = 0x7380ec7b552fd411;
      uStack_144 = 0xbe4df872;
      fStack_148 = 5.3028782e-17;
      uStack_114 = 0;
      uStack_130 = 0x25207325;
      uStack_12c = 0x73252073;
      uStack_128 = 0x20736920;
      uStack_124 = 0xa30;
      aiStack_20[2] = 0xffffffff;
      puStack_118 = (undefined1 *)&lStack_150;
      func_0x41bc0660(&uStack_130,&uStack_110,&uStack_e0,&uStack_100);
    }
    if ((*(int **)(_DAT_424f4ae8 + param_1) != (int *)0x0) &&
       (fVar23 = (float)**(int **)(_DAT_424f4ae8 + param_1), fVar23 != 0.0)) {
      aiStack_20[2] = 0xffffffff;
      fStack_c0 = (float)(**(code **)(*(int *)(param_1 + 8) + 0x28))();
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424f46dc) {
        func_0x41da7c6a(&DAT_424f46dc);
        if (_DAT_424f46dc == -1) {
          fStack_80 = fVar23;
          if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
            func_0x41da7c6a(&DAT_424b1c50);
            if (_DAT_424b1c50 == -1) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b(0x412e8b30);
              func_0x41da7ce4(&DAT_424b1c50);
            }
          }
          aiStack_20[2] = 0xd;
          _DAT_424f4abc = func_0x41b89800(0xbf9a8bcf,0xe24c2fb9,0);
          func_0x41da7ce4(&DAT_424f46dc);
          fVar23 = fStack_80;
        }
      }
      if ((*(int *)(_DAT_424f4abc + param_1) <= *(int *)((int)fVar23 + 0xac)) &&
         (0 < *(int *)((int)fVar23 + *(int *)((int)fVar23 + 0xb0) + 4 +
                      *(int *)(_DAT_424f4abc + param_1) * 0xc))) {
        iStack_70 = (int)fStack_c0 * 9;
        iVar20 = (int)fStack_c0 * 0x48;
        aiStack_20[2] = 0xffffffff;
        fVar27 = (float10)func_0x413f77e0();
        fStack_64 = (float)fVar27;
        pfVar24 = *(float **)(iVar20 + 0x424b34f0);
        pfVar21 = *(float **)(iVar20 + 0x424b34f4);
        if (pfVar24 != pfVar21) {
          fStack_60 = _DAT_4205a554 / fStack_64;
          uStack_a4 = -(uint)(_DAT_4206cf18 < fStack_64 || fStack_64 < _DAT_4205af48);
          fStack_40 = *pfStack_a0;
          fStack_3c = pfStack_a0[1];
          uStack_38 = 0;
          uStack_34 = 0;
          fStack_6c = pfStack_a0[2];
          uStack_5c = 0;
          uStack_58 = 0;
          uStack_54 = 0;
          iVar20 = iStack_84;
          pfStack_68 = pfVar21;
          fStack_50 = fStack_60;
          fStack_4c = fStack_60;
          fStack_48 = fStack_60;
          fStack_44 = fStack_60;
          do {
            iVar25 = *(int *)pfVar24[0xc] * 0x30;
            pfVar1 = (float *)(iVar20 + iVar25);
            fVar23 = *pfVar1;
            fVar32 = pfVar1[1];
            fVar33 = pfVar1[2];
            pfVar2 = (float *)(iVar20 + 0x10 + iVar25);
            fVar4 = *pfVar2;
            fVar5 = pfVar2[1];
            fVar6 = pfVar2[2];
            fVar7 = *pfVar24;
            fVar8 = pfVar24[1];
            fVar9 = pfVar24[2];
            fVar35 = pfVar24[3];
            fVar10 = pfVar24[4];
            fVar11 = pfVar24[5];
            fVar12 = pfVar24[6];
            fVar13 = pfVar24[7];
            fStack_c0 = pfVar24[8];
            fStack_bc = pfVar24[9];
            fStack_b8 = pfVar24[10];
            fStack_b4 = pfVar24[0xb];
            pfStack_a0 = (float *)(fVar33 * fStack_c0 + fVar32 * fVar10);
            fStack_9c = fVar33 * fStack_bc + fVar32 * fVar11;
            fStack_98 = fVar33 * fStack_b8 + fVar32 * fVar12;
            fStack_94 = fVar33 * fStack_b4 + fVar32 * fVar13;
            pfVar3 = (float *)(iVar20 + 0x20 + iVar25);
            fVar14 = *pfVar3;
            fVar15 = pfVar3[1];
            fVar16 = pfVar3[2];
            fStack_80 = (float)(_DAT_4209fbe0 & (uint)fVar14);
            fStack_7c = (float)(uRam4209fbe4 & (uint)fVar15);
            fStack_78 = (float)(uRam4209fbe8 & (uint)fVar16);
            fStack_74 = (float)(uRam4209fbec & (uint)pfVar3[3]);
            fVar32 = (float)((uint)fVar32 & uRam4209fbe4);
            fVar33 = (float)((uint)fVar33 & uRam4209fbe8);
            fVar34 = (float)((uint)pfVar1[3] & uRam4209fbec) + fVar23 * fVar35 + fStack_94;
            fVar28 = (float)((uint)fVar4 & _DAT_4209fbe0);
            fVar29 = (float)((uint)fVar5 & uRam4209fbe4);
            fVar30 = (float)((uint)fVar6 & uRam4209fbe8);
            fVar31 = (float)((uint)pfVar2[3] & uRam4209fbec) + fVar4 * fVar35 +
                     fVar6 * fStack_b4 + fVar5 * fVar13;
            fVar35 = fVar16 * fStack_b4 + fStack_74 + fVar15 * fVar13 + fVar14 * fVar35;
            pfVar1 = (float *)(iVar20 + iVar25);
            *pfVar1 = (float)((uint)fVar23 & _DAT_4209fbe0) + fVar23 * fVar7 + (float)pfStack_a0;
            pfVar1[1] = fVar32 + fVar23 * fVar8 + fStack_9c;
            pfVar1[2] = fVar33 + fVar23 * fVar9 + fStack_98;
            pfVar1[3] = fVar34;
            pfVar1 = (float *)(iVar20 + 0x10 + iVar25);
            *pfVar1 = fVar28 + fVar4 * fVar7 + fVar6 * fStack_c0 + fVar5 * fVar10;
            pfVar1[1] = fVar29 + fVar4 * fVar8 + fVar6 * fStack_bc + fVar5 * fVar11;
            pfVar1[2] = fVar30 + fVar4 * fVar9 + fVar6 * fStack_b8 + fVar5 * fVar12;
            pfVar1[3] = fVar31;
            pfVar1 = (float *)(iVar20 + 0x20 + iVar25);
            *pfVar1 = fVar16 * fStack_c0 + fStack_80 + fVar15 * fVar10 + fVar14 * fVar7;
            pfVar1[1] = fVar16 * fStack_bc + fStack_7c + fVar15 * fVar11 + fVar14 * fVar8;
            pfVar1[2] = fVar16 * fStack_b8 + fStack_78 + fVar15 * fVar12 + fVar14 * fVar9;
            pfVar1[3] = fVar35;
            if ((uStack_a4 & 1) != 0) {
              puVar26 = (undefined8 *)(iVar25 + iVar20);
              lStack_150 = CONCAT44((fVar31 - fStack_3c) * fStack_4c + fStack_3c,
                                    (fVar34 - fStack_40) * fStack_50 + fStack_40);
              fStack_148 = (fVar35 - fStack_6c) * fStack_60 + fStack_6c;
              aiStack_20[2] = 0xffffffff;
              func_0x41575440(puVar26,&lStack_150,3);
              *puVar26 = CONCAT44((float)((ulonglong)*puVar26 >> 0x20) * fStack_4c,
                                  (float)*puVar26 * fStack_50);
              *(float *)(puVar26 + 1) = *(float *)(puVar26 + 1) * fStack_60;
              puVar26[2] = CONCAT44((float)((ulonglong)puVar26[2] >> 0x20) * fStack_4c,
                                    (float)puVar26[2] * fStack_50);
              *(float *)(puVar26 + 3) = *(float *)(puVar26 + 3) * fStack_60;
              puVar26[4] = CONCAT44((float)((ulonglong)puVar26[4] >> 0x20) * fStack_4c,
                                    (float)puVar26[4] * fStack_50);
              *(float *)(puVar26 + 5) = *(float *)(puVar26 + 5) * fStack_60;
              iVar20 = iStack_84;
              pfVar21 = pfStack_68;
            }
            pfVar24 = pfVar24 + 0x10;
          } while (pfVar24 != pfVar21);
        }
        *(undefined1 *)(iStack_70 * 8 + 0x424b34fc) = 1;
      }
    }
  }
  *unaff_FS_OFFSET = aiStack_20[0];
  return;
}


