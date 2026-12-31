SEED 41367250 function=FUN_41367250 size=18043

/* WARNING: Removing unreachable block (ram,0x41367879) */
/* WARNING: Removing unreachable block (ram,0x41367869) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_41367250(void)

{
  int iVar1;
  int iVar2;
  undefined1 auVar3 [14];
  unkuint10 Var4;
  undefined1 auVar5 [14];
  undefined1 auVar6 [12];
  undefined1 auVar7 [14];
  undefined1 auVar8 [12];
  undefined1 auVar9 [14];
  undefined1 auVar10 [12];
  undefined1 auVar11 [14];
  undefined1 auVar12 [12];
  undefined1 auVar13 [16];
  undefined1 auVar14 [13];
  undefined1 auVar15 [11];
  undefined1 auVar16 [13];
  undefined1 auVar17 [11];
  undefined1 auVar18 [13];
  undefined1 auVar19 [11];
  undefined1 auVar20 [13];
  undefined1 auVar21 [11];
  undefined1 auVar22 [13];
  undefined1 auVar23 [11];
  undefined1 auVar24 [14];
  undefined1 auVar25 [14];
  undefined1 auVar26 [14];
  undefined1 auVar27 [14];
  undefined1 auVar28 [14];
  uint6 uVar29;
  uint6 uVar30;
  uint6 uVar31;
  uint6 uVar32;
  uint6 uVar33;
  char cVar34;
  char cVar35;
  short sVar36;
  char *pcVar37;
  float fVar38;
  int iVar39;
  int *piVar40;
  undefined4 *in_ECX;
  undefined4 *puVar41;
  uint uVar42;
  undefined4 *puVar43;
  int iVar44;
  int *unaff_FS_OFFSET;
  float10 fVar45;
  float fVar46;
  ushort uVar52;
  undefined1 in_XMM2 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  ushort uVar53;
  undefined1 auVar49 [16];
  ushort uVar54;
  undefined1 auVar51 [12];
  undefined1 auVar50 [16];
  ushort uVar57;
  ushort uVar58;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined8 uVar59;
  undefined4 *puStack_1a0;
  float fStack_19c;
  int **ppiStack_198;
  undefined4 uStack_194;
  undefined1 auStack_190 [16];
  float fStack_180;
  uint uStack_17c;
  uint uStack_178;
  uint uStack_174;
  int *piStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [16];
  int iStack_134;
  int *piStack_130;
  uint uStack_12c;
  uint uStack_128;
  uint uStack_124;
  float fStack_120;
  uint uStack_11c;
  uint uStack_118;
  uint uStack_114;
  int *piStack_110;
  uint uStack_10c;
  uint uStack_108;
  uint uStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int *piStack_e0;
  uint uStack_dc;
  uint uStack_d8;
  uint uStack_d4;
  float fStack_c4;
  float fStack_c0;
  uint uStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  int *piStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float fStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = (undefined1 *)&puStack_1a0;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x41360570;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  if (((((_DAT_424b03cc == 0) || (DAT_425009f8 != '\0')) ||
       (*(char *)(_DAT_424f639c + (0x16165 - (uint)(*(char *)(_DAT_424f639c + 0x16166) == '\0'))) ==
        '\0')) ||
      (((*(int *)(_DAT_424f639c + 0x16254 + (uint)*(byte *)(_DAT_424f639c + 0x1625c) * 4) == 0 &&
        (*(int *)(_DAT_424f639c + 0x1635c + (uint)*(byte *)(_DAT_424f639c + 0x16364) * 4) == 0)) &&
       ((*(char *)(_DAT_424f639c + (0x170a5 - (uint)(*(char *)(_DAT_424f639c + 0x170a6) == '\0')))
         == '\0' &&
        (*(char *)(_DAT_424f639c + (0x16a85 - (uint)(*(char *)(_DAT_424f639c + 0x16a86) == '\0')))
         == '\0')))))) || (cVar34 = func_0x41365cf0(), cVar34 != '\0')) goto LAB_413690a1;
  if (*(int *)(_DAT_4223f428 + 0x4d30) == 0) {
    in_ECX[8] = _DAT_424b00e0;
    in_ECX[9] = _DAT_424b00cc;
  }
  pcVar37 = (char *)func_0x41b70940();
  cVar34 = *pcVar37;
  if (cVar34 == '\b') goto LAB_413690a1;
  auStack_190._0_4_ = *_DAT_424afd68;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408) {
    func_0x41da7c6a();
    if (_DAT_424b0408 == -1) {
      iStack_134 = CONCAT31(iStack_134._1_3_,cVar34);
      puStack_1a0 = in_ECX;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      aiStack_20[2] = 0;
      _DAT_424f6398 = func_0x41b89800(0x801ee124,0x97b54024,0);
      func_0x41da7ce4(&DAT_424b0408);
      in_ECX = puStack_1a0;
      cVar34 = (char)iStack_134;
    }
  }
  if ((*(byte *)(_DAT_424f6398 + auStack_190._0_4_) & 0x40) != 0) goto LAB_413690a1;
  aiStack_20[2] = 0xffffffff;
  cVar35 = func_0x41b6abd0();
  iStack_134 = CONCAT31(iStack_134._1_3_,cVar34);
  if (cVar35 != '\0') {
    auStack_150._0_4_ = _DAT_424f4b7c;
    auStack_190._0_4_ = _DAT_424b1c74;
    piStack_110 = (int *)_DAT_4223dc24;
    fVar38 = (float)func_0x41b73a30();
    puStack_1a0 = in_ECX;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500964) {
      func_0x41da7c6a();
      if (_DAT_42500964 == -1) {
        fStack_180 = fVar38;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b();
          func_0x41da7ce4();
        }
        aiStack_20[2] = 1;
        _DAT_425009a0 = func_0x41b89800(0x89b4ae59,0x4974659c,0);
        func_0x41da7ce4(&DAT_42500964);
        fVar38 = fStack_180;
      }
    }
    in_ECX = puStack_1a0;
    if (((~(uint)*(float *)(_DAT_425009a0 + (int)fVar38) & 0x7f800000) != 0) &&
       ((int)piStack_110 / 2 + auStack_190._0_4_ + auStack_150._0_4_ <
        (int)(*(float *)(_DAT_425009a0 + (int)fVar38) / *(float *)(_DAT_4223ca04 + 0x20) +
             _DAT_4205a518))) goto LAB_413690a1;
  }
  aiStack_20[2] = 0xffffffff;
  piStack_110 = (int *)func_0x41b70930();
  if (piStack_110 == (int *)0x0) goto LAB_413690a1;
  auStack_190._0_4_ = *_DAT_424afd68;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7a8) {
    func_0x41da7c6a();
    if (_DAT_424fd7a8 == -1) {
      puStack_1a0 = in_ECX;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      aiStack_20[2] = 2;
      _DAT_424b0020 = func_0x41b89800(0xbc62981a,0xdd6c43f,0);
      func_0x41da7ce4(&DAT_424fd7a8);
      in_ECX = puStack_1a0;
    }
  }
  aiStack_20[2] = 0xffffffff;
  auStack_190._0_4_ = func_0x413130e0();
  if (auStack_190._0_4_ == 0) goto LAB_41367b2d;
  iVar39 = func_0x41b68fe0();
  if (iVar39 == 0) goto LAB_413690a1;
  if (*(int *)(iVar39 + 200) == 9) {
    iStack_100 = CONCAT31(iStack_100._1_3_,1);
    piStack_170 = &iStack_100;
    cVar34 = func_0x41366d60();
    iVar39 = _DAT_424fdd5c;
    if (cVar34 != '\0') {
      if ((((*(int *)(_DAT_4223f428 + 0x4d30) < _DAT_4223fe20) && ((char)iStack_100 != '\0')) &&
          (DAT_424b1c9c == '\0')) && (DAT_425007f0 != '\0')) {
        **(undefined1 **)(_DAT_424fdd5c + 0x2c) = 0;
        *(undefined1 *)(iVar39 + 0x30) = 1;
      }
      goto LAB_413690a1;
    }
    goto LAB_41367b2d;
  }
  auStack_150._0_4_ = *_DAT_424afd68;
  fStack_120 = *(float *)(_DAT_424b03cc + 0x30);
  puStack_1a0 = in_ECX;
  cVar34 = func_0x41b6ddc0();
  iVar39 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
  if (cVar34 == '\0') {
    fVar38 = 2.86986e-42;
    if (iVar39 < _DAT_424b03b4) {
      fStack_180 = 2.86986e-42;
      func_0x41da7c6a();
      iVar39 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
      if (_DAT_424b03b4 == -1) {
        if ((iVar39 < _DAT_424b1c50) && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b();
          func_0x41da7ce4();
        }
        aiStack_20[2] = 3;
        _DAT_424b0028 = func_0x41b89800(0xa6703ee9,0xe443550a,0);
        func_0x41da7ce4(&DAT_424b03b4);
        iVar39 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
      }
      fVar38 = fStack_180;
    }
    piStack_130 = (int *)0xffffffff;
    if (*(short *)(_DAT_424b0028 + auStack_190._0_4_) != 0x40) {
      piStack_130 = (int *)~(uint)fVar38;
    }
  }
  else {
    piStack_130 = (int *)0xffffffff;
  }
  if ((iVar39 < _DAT_424fd7a8) && (func_0x41da7c6a(), _DAT_424fd7a8 == -1)) {
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b();
      func_0x41da7ce4();
    }
    aiStack_20[2] = 4;
    _DAT_424b0020 = func_0x41b89800(0xbc62981a,0xdd6c43f,0);
    func_0x41da7ce4(&DAT_424fd7a8);
  }
  aiStack_20[2] = 0xffffffff;
  fStack_180 = (float)func_0x413130e0();
  if (fStack_180 != 0.0) {
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009b8) &&
       (func_0x41da7c6a(), _DAT_425009b8 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      aiStack_20[2] = 5;
      _DAT_42500928 = func_0x41b89800(0xe977eff7,0x9e7e9373,0);
      func_0x41da7ce4(&DAT_425009b8);
    }
    if (*(int *)(_DAT_42500928 + (int)fStack_180) < 1) goto LAB_413677fa;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500a04) &&
       (func_0x41da7c6a(), _DAT_42500a04 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      aiStack_20[2] = 6;
      _DAT_425009a8 = func_0x41b89800(0xc28f4f37,0x97ef4d08,0);
      func_0x41da7ce4(&DAT_42500a04);
    }
    if (*(char *)(_DAT_425009a8 + (int)fStack_180) == '\0') goto LAB_413677fa;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500920) &&
       (func_0x41da7c6a(), _DAT_42500920 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      aiStack_20[2] = 7;
      _DAT_42500970 = func_0x41b89800(0x17a05561,0x5b0604d5,0);
      func_0x41da7ce4(&DAT_42500920);
    }
    if (*(int *)(_DAT_42500970 + (int)fStack_180) < 1) goto LAB_413677fa;
    iVar39 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    fVar38 = *(float *)(_DAT_4223ca04 + 0x20);
    if (iVar39 < _DAT_424b03bc) {
      fStack_19c = *(float *)(_DAT_4223ca04 + 0x20);
      func_0x41da7c6a();
      iVar39 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
      if (_DAT_424b03bc == -1) {
        if ((iVar39 < _DAT_424b1c50) && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b();
          func_0x41da7ce4();
        }
        aiStack_20[2] = 8;
        _DAT_424b03d4 = func_0x41b89800(0x801ee124,0x4828f445,0);
        func_0x41da7ce4(&DAT_424b03bc);
        iVar39 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
      }
      fVar38 = fStack_19c;
    }
    fVar46 = (float)*(int *)(_DAT_424b03d4 + auStack_150._0_4_);
    if (iVar39 < _DAT_425009a4) {
      fStack_19c = fVar38;
      fStack_c0 = (float)*(int *)(_DAT_424b03d4 + auStack_150._0_4_);
      func_0x41da7c6a();
      fVar38 = fStack_19c;
      fVar46 = fStack_c0;
      if (_DAT_425009a4 == -1) {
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
        aiStack_20[2] = 9;
        _DAT_42500958 = func_0x41b77ff0(0xb395226d,0x58fae904);
        func_0x41da7ce4(&DAT_425009a4);
        fVar38 = fStack_19c;
        fVar46 = fStack_c0;
      }
    }
    if (fVar38 * fVar46 < *(float *)(_DAT_42500958 + (int)fStack_180)) goto LAB_413677fa;
    goto LAB_41369b73;
  }
LAB_413677fa:
  fVar38 = fStack_180;
  in_ECX = puStack_1a0;
  uVar42 = (uint)piStack_130 & (uint)fStack_120;
  if ((uVar42 & 1) == 0) {
    fStack_180 = 1.4013e-45;
    fStack_120 = (float)CONCAT31((int3)((uint)fVar38 >> 8),(uVar42 & 0x800) != 0);
    if ((uVar42 & 0x801) == 0) goto LAB_41367b2d;
  }
  else {
    fStack_120 = 0.0;
  }
  iVar39 = cpuid_brand_part1_info(0x80000002);
  fStack_180 = *(float *)(iVar39 + 8);
  cpuid_brand_part2_info(0x80000003);
  piStack_170 = (int *)0x43303f7b;
  if ((DAT_4223f42c == '\0') || (DAT_425009d4 == '\0')) {
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009e0) {
      func_0x41da7c6a();
      if (_DAT_425009e0 == -1) {
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b();
          func_0x41da7ce4();
        }
        aiStack_20[2] = 10;
        _DAT_425009c0 = func_0x41b89800(0x72822e7f,0xaa204824,0);
        func_0x41da7ce4(&DAT_425009e0);
        in_ECX = puStack_1a0;
      }
    }
    if (*(char *)(_DAT_425009c0 + auStack_150._0_4_) == '\0') {
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500944) {
        func_0x41da7c6a();
        if (_DAT_42500944 == -1) {
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
             (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b();
            func_0x41da7ce4();
          }
          aiStack_20[2] = 0xb;
          _DAT_425009ec = func_0x41b89800(0x72822e7f,0x6d4bee88,0);
          func_0x41da7ce4(&DAT_42500944);
          in_ECX = puStack_1a0;
        }
      }
      if (*(int *)(_DAT_425009ec + auStack_150._0_4_) == 0) {
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500990) {
          func_0x41da7c6a();
          if (_DAT_42500990 == -1) {
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b();
              func_0x41da7ce4();
            }
            aiStack_20[2] = 0xc;
            _DAT_425009d0 = func_0x41b89800(0x72822e7f,0x1d454a4,0);
            func_0x41da7ce4(&DAT_42500990);
            in_ECX = puStack_1a0;
          }
        }
        if (*(char *)(_DAT_425009d0 + auStack_150._0_4_) == '\0') {
          if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408) {
            func_0x41da7c6a();
            if (_DAT_424b0408 == -1) {
              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
                 && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                _DAT_424f4b04 = 0;
                _DAT_424f4b08 = 0;
                _DAT_424f4b0c = 0;
                func_0x41da7e9b();
                func_0x41da7ce4();
              }
              aiStack_20[2] = 0xd;
              _DAT_424f6398 = func_0x41b89800(0x801ee124,0x97b54024,0);
              func_0x41da7ce4(&DAT_424b0408);
              in_ECX = puStack_1a0;
            }
          }
          if ((*(byte *)(_DAT_424f6398 + auStack_150._0_4_) & 0x40) == 0) {
            aiStack_20[2] = 0xffffffff;
            cVar34 = func_0x41b6abd0();
            if (cVar34 == '\0') {
              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7a8)
                 && (func_0x41da7c6a(), _DAT_424fd7a8 == -1)) {
                if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                     _DAT_424b1c50) && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                  _DAT_424f4b04 = 0;
                  _DAT_424f4b08 = 0;
                  _DAT_424f4b0c = 0;
                  func_0x41da7e9b();
                  func_0x41da7ce4();
                }
                aiStack_20[2] = 0xe;
                _DAT_424b0020 = func_0x41b89800(0xbc62981a,0xdd6c43f,0);
                func_0x41da7ce4(&DAT_424fd7a8);
              }
              aiStack_20[2] = 0xffffffff;
              fStack_180 = (float)func_0x413130e0();
              in_ECX = puStack_1a0;
              if (fStack_180 != 0.0) {
                cVar34 = func_0x41b71cf0();
                if (cVar34 == '\0') {
                  piStack_130 = (int *)func_0x41b68fe0();
                  if (piStack_130 != (int *)0x0) {
                    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                         _DAT_424b03b4) && (func_0x41da7c6a(), _DAT_424b03b4 == -1)) {
                      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                           _DAT_424b1c50) && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                        _DAT_424f4b04 = 0;
                        _DAT_424f4b08 = 0;
                        _DAT_424f4b0c = 0;
                        func_0x41da7e9b();
                        func_0x41da7ce4();
                      }
                      aiStack_20[2] = 0xf;
                      _DAT_424b0028 = func_0x41b89800(0xa6703ee9,0xe443550a,0);
                      func_0x41da7ce4(&DAT_424b03b4);
                    }
                    if (*(short *)(_DAT_424b0028 + (int)fStack_180) == 0x1f) {
                      fStack_19c = 0.0;
                    }
                    else {
                      fStack_19c = (float)CONCAT31((int3)((uint)piStack_130 >> 8),
                                                   piStack_130[0x32] == 0);
                    }
                    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                         _DAT_425009b8) && (func_0x41da7c6a(), _DAT_425009b8 == -1)) {
                      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                           _DAT_424b1c50) && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                        _DAT_424f4b04 = 0;
                        _DAT_424f4b08 = 0;
                        _DAT_424f4b0c = 0;
                        func_0x41da7e9b();
                        func_0x41da7ce4();
                      }
                      aiStack_20[2] = 0x10;
                      _DAT_42500928 = func_0x41b89800(0xe977eff7,0x9e7e9373,0);
                      func_0x41da7ce4(&DAT_425009b8);
                    }
                    in_ECX = puStack_1a0;
                    if ((0 < *(int *)(_DAT_42500928 + (int)fStack_180) | fStack_19c._0_1_) == 1) {
                      aiStack_20[2] = 0xffffffff;
                      iVar39 = func_0x414f2a50(fStack_180,0);
                      fStack_19c = (float)iVar39 * *(float *)(_DAT_4223ca04 + 0x20);
                      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                           _DAT_425009b4) && (func_0x41da7c6a(), _DAT_425009b4 == -1)) {
                        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                             _DAT_424b1c50) && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                          _DAT_424f4b04 = 0;
                          _DAT_424f4b08 = 0;
                          _DAT_424f4b0c = 0;
                          func_0x41da7e9b();
                          func_0x41da7ce4();
                        }
                        aiStack_20[2] = 0x11;
                        _DAT_425009c8 = func_0x41b89800(0xbc62981a,0xefba85ba,0);
                        func_0x41da7ce4(&DAT_425009b4);
                      }
                      in_ECX = puStack_1a0;
                      if (*(float *)(_DAT_425009c8 + auStack_150._0_4_) <= fStack_19c) {
                        iVar39 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
                        if (fStack_120._0_1_ == '\0') {
                          if ((iVar39 < _DAT_4250098c) && (func_0x41da7c6a(), _DAT_4250098c == -1))
                          {
                            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                                 _DAT_424b1c50) && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                              _DAT_424f4b04 = 0;
                              _DAT_424f4b08 = 0;
                              _DAT_424f4b0c = 0;
                              func_0x41da7e9b();
                              func_0x41da7ce4();
                            }
                            aiStack_20[2] = 0x16;
                            _DAT_42500948 = func_0x41b89800(0xe977eff7,0xdf43c07e,0);
                            func_0x41da7ce4(&DAT_4250098c);
                          }
                          in_ECX = puStack_1a0;
                          if (*(float *)(_DAT_42500948 + (int)fStack_180) <= fStack_19c) {
                            iVar39 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8
                                             );
                            if (iVar39 < _DAT_424b03b4) {
                              func_0x41da7c6a();
                              iVar39 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) +
                                               8);
                              if (_DAT_424b03b4 == -1) {
                                if ((iVar39 < _DAT_424b1c50) &&
                                   (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                                  _DAT_424f4b04 = 0;
                                  _DAT_424f4b08 = 0;
                                  _DAT_424f4b0c = 0;
                                  func_0x41da7e9b();
                                  func_0x41da7ce4();
                                }
                                aiStack_20[2] = 0x17;
                                _DAT_424b0028 = func_0x41b89800(0xa6703ee9,0xe443550a,0);
                                func_0x41da7ce4(&DAT_424b03b4);
                                iVar39 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4)
                                                 + 8);
                              }
                            }
                            if (*(short *)(_DAT_424b0028 + (int)fStack_180) == 0x40) {
                              if ((iVar39 < _DAT_4250092c) &&
                                 (func_0x41da7c6a(), _DAT_4250092c == -1)) {
                                if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8
                                             ) < _DAT_424fdd94) &&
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
                                aiStack_20[2] = 0x1a;
                                _DAT_42500998 = func_0x41b77ff0(0x4065e83,0x1d1e1e);
                                func_0x41da7ce4(&DAT_4250092c);
                              }
                              in_ECX = puStack_1a0;
                              if (*(int *)(_DAT_42500998 + (int)fStack_180) == 0xd0) {
                                if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8
                                             ) < _DAT_42500930) &&
                                   (func_0x41da7c6a(), _DAT_42500930 == -1)) {
                                  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) +
                                               8) < _DAT_424b1c50) &&
                                     (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                                    _DAT_424f4b04 = 0;
                                    _DAT_424f4b08 = 0;
                                    _DAT_424f4b0c = 0;
                                    func_0x41da7e9b();
                                    func_0x41da7ce4();
                                  }
                                  aiStack_20[2] = 0x1b;
                                  _DAT_42500978 = func_0x41b89800(0xc28f4f37,0x9fe8c765,0);
                                  func_0x41da7ce4(&DAT_42500930);
                                }
                                in_ECX = puStack_1a0;
                                if (*(float *)(_DAT_42500978 + (int)fStack_180) <= fStack_19c &&
                                    fStack_19c != *(float *)(_DAT_42500978 + (int)fStack_180))
                                goto LAB_41369b73;
                              }
                            }
                            else {
                              if ((iVar39 < _DAT_425009d8) &&
                                 (func_0x41da7c6a(), _DAT_425009d8 == -1)) {
                                if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8
                                             ) < _DAT_424b1c50) &&
                                   (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                                  _DAT_424f4b04 = 0;
                                  _DAT_424f4b08 = 0;
                                  _DAT_424f4b0c = 0;
                                  func_0x41da7e9b();
                                  func_0x41da7ce4();
                                }
                                aiStack_20[2] = 0x18;
                                _DAT_42500940 = func_0x41b89800(0x72822e7f,0x1b21a495,0);
                                func_0x41da7ce4(&DAT_425009d8);
                              }
                              if (*(int *)(_DAT_42500940 + auStack_150._0_4_) < 1)
                              goto LAB_41369b73;
                              in_ECX = puStack_1a0;
                              if ((char)piStack_130[0x3b] != '\0') {
                                if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8
                                             ) < _DAT_42500a04) &&
                                   (func_0x41da7c6a(), _DAT_42500a04 == -1)) {
                                  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) +
                                               8) < _DAT_424b1c50) &&
                                     (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                                    _DAT_424f4b04 = 0;
                                    _DAT_424f4b08 = 0;
                                    _DAT_424f4b0c = 0;
                                    func_0x41da7e9b();
                                    func_0x41da7ce4();
                                  }
                                  aiStack_20[2] = 0x19;
                                  _DAT_425009a8 = func_0x41b89800(0xc28f4f37,0x97ef4d08,0);
                                  func_0x41da7ce4(&DAT_42500a04);
                                }
                                in_ECX = puStack_1a0;
                                if (*(char *)(_DAT_425009a8 + (int)fStack_180) == '\0')
                                goto LAB_41369b73;
                              }
                            }
                          }
                        }
                        else {
                          if ((iVar39 < _DAT_4250095c) && (func_0x41da7c6a(), _DAT_4250095c == -1))
                          {
                            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                                 _DAT_424b1c50) && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                              _DAT_424f4b04 = 0;
                              _DAT_424f4b08 = 0;
                              _DAT_424f4b0c = 0;
                              func_0x41da7e9b();
                              func_0x41da7ce4();
                            }
                            aiStack_20[2] = 0x12;
                            _DAT_42500938 = func_0x41b89800(0xe977eff7,0x11d33fa2,0);
                            func_0x41da7ce4(&DAT_4250095c);
                          }
                          in_ECX = puStack_1a0;
                          if (*(float *)(_DAT_42500938 + (int)fStack_180) <= fStack_19c) {
                            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                                 _DAT_424b03b4) && (func_0x41da7c6a(), _DAT_424b03b4 == -1)) {
                              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8)
                                   < _DAT_424b1c50) && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                                _DAT_424f4b04 = 0;
                                _DAT_424f4b08 = 0;
                                _DAT_424f4b0c = 0;
                                func_0x41da7e9b();
                                func_0x41da7ce4();
                              }
                              aiStack_20[2] = 0x13;
                              _DAT_424b0028 = func_0x41b89800(0xa6703ee9,0xe443550a,0);
                              func_0x41da7ce4(&DAT_424b03b4);
                            }
                            if (*(short *)(_DAT_424b0028 + (int)fStack_180) != 0x40) {
LAB_41369b73:
                              if (*(char *)(_DAT_424f639c +
                                           (0x5ed - (uint)(*(char *)(_DAT_424f639c + 0x5ee) == '\0')
                                           )) == '\0') goto LAB_413690a1;
                              aiStack_20[2] = 0xffffffff;
                              cVar34 = func_0x41b71c70();
                              if (cVar34 != '\0') goto LAB_413690a1;
                              piStack_170 = *(int **)(_DAT_424b03cc + 0x10);
                              auStack_190._0_4_ = piStack_170;
                              sVar36 = func_0x42026d1b();
                              if (sVar36 == 2) {
LAB_41369be7:
                                auVar13._12_4_ = 0;
                                auVar13._0_12_ = auStack_190._4_12_;
                                auStack_190 = auVar13 << 0x20;
                              }
                              else {
                                piStack_170 = (int *)auStack_190._0_4_;
                                sVar36 = func_0x42026d1b();
                                if (sVar36 == 1) goto LAB_41369be7;
                              }
                              fVar45 = (float10)func_0x42031040((double)(float)auStack_190._0_4_,
                                                                _DAT_4206cdc8);
                              iVar39 = _DAT_424b03cc;
                              fVar38 = (float)fVar45;
                              fVar38 = (float)(~-(uint)(_DAT_4206cdd4 < fVar38) & (uint)fVar38 |
                                              (uint)(_DAT_4206cdd0 + fVar38) &
                                              -(uint)(_DAT_4206cdd4 < fVar38));
                              *(uint *)(_DAT_424b03cc + 0x10) =
                                   ~-(uint)(fVar38 < _DAT_4206cddc) & (uint)fVar38 |
                                   (uint)(_DAT_4206cdd8 + fVar38) & -(uint)(fVar38 < _DAT_4206cddc);
                              *(float *)(iVar39 + 0xc) = *(float *)(iVar39 + 0xc) + _DAT_4206dae4;
                              goto LAB_413690a1;
                            }
                            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                                 _DAT_425009d8) && (func_0x41da7c6a(), _DAT_425009d8 == -1)) {
                              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8)
                                   < _DAT_424b1c50) && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                                _DAT_424f4b04 = 0;
                                _DAT_424f4b08 = 0;
                                _DAT_424f4b0c = 0;
                                func_0x41da7e9b();
                                func_0x41da7ce4();
                              }
                              aiStack_20[2] = 0x14;
                              _DAT_42500940 = func_0x41b89800(0x72822e7f,0x1b21a495,0);
                              func_0x41da7ce4(&DAT_425009d8);
                            }
                            in_ECX = puStack_1a0;
                            if (*(int *)(_DAT_42500940 + auStack_150._0_4_) < 1) {
                              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8)
                                   < _DAT_4250092c) && (func_0x41da7c6a(), _DAT_4250092c == -1)) {
                                if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8
                                             ) < _DAT_424fdd94) &&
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
                                aiStack_20[2] = 0x15;
                                _DAT_42500998 = func_0x41b77ff0(0x4065e83,0x1d1e1e);
                                func_0x41da7ce4(&DAT_4250092c);
                              }
                              in_ECX = puStack_1a0;
                              if (*(int *)(_DAT_42500998 + (int)fStack_180) != 0xd0)
                              goto LAB_41369b73;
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
        }
      }
    }
  }
LAB_41367b2d:
  if (((char)iStack_134 == '\t') && ((*(uint *)(_DAT_424b03cc + 0x30) & 0x618) != 0)) {
    if ((*(int *)(_DAT_424f639c + 0x16254 + (uint)*(byte *)(_DAT_424f639c + 0x1625c) * 4) == 0) ||
       ((*(char *)(_DAT_424fdd5c + 0x30) != '\0' || (_DAT_4223fe20 < 4)))) goto LAB_413690a1;
    iStack_134 = _DAT_424b03cc;
    if (*(int *)(_DAT_4223f428 + 0x4d30) < _DAT_4223fe20) {
      if ((DAT_424b1c9c == '\0') && (DAT_425007f0 != '\0')) {
        **(undefined1 **)(_DAT_424fdd5c + 0x2c) = 0;
      }
      goto LAB_413690a1;
    }
    *(uint *)(_DAT_424b03cc + 0x30) = *(uint *)(_DAT_424b03cc + 0x30) & 0xfffff9e7;
  }
  auStack_150._0_4_ = 0x618;
  iStack_134 = CONCAT31(iStack_134._1_3_,DAT_425009cc);
  aiStack_20[2] = 0xffffffff;
  puStack_1a0 = in_ECX;
  DAT_425009cc = func_0x41365ef0();
  puVar43 = puStack_1a0;
  if ((*(uint *)(_DAT_424b03cc + 0x30) & 0x20) != 0) {
    if (auStack_190._0_4_ != 0) {
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03b4) {
        func_0x41da7c6a();
        if (_DAT_424b03b4 == -1) {
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
             (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b();
            func_0x41da7ce4();
          }
          aiStack_20[2] = 0x1c;
          _DAT_424b0028 = func_0x41b89800(0xa6703ee9,0xe443550a,0);
          func_0x41da7ce4(&DAT_424b03b4);
          puVar43 = puStack_1a0;
        }
      }
      if (*(short *)(_DAT_424b0028 + auStack_190._0_4_) == 0x31) {
        iVar39 = *_DAT_424afd68;
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500988) {
          func_0x41da7c6a();
          if (_DAT_42500988 == -1) {
            auStack_190._0_4_ = iVar39;
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b();
              func_0x41da7ce4();
            }
            aiStack_20[2] = 0x1d;
            _DAT_42500980 = func_0x41b89800(0x72822e7f,0xf3978446,0);
            func_0x41da7ce4(&DAT_42500988);
            iVar39 = auStack_190._0_4_;
            puVar43 = puStack_1a0;
          }
        }
        if (*(char *)(_DAT_42500980 + iVar39) != '\0') goto LAB_41367d44;
      }
    }
    iVar39 = *_DAT_424afd68;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdd98) {
      func_0x41da7c6a();
      if (_DAT_424fdd98 == -1) {
        auStack_190._0_4_ = iVar39;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b();
          func_0x41da7ce4();
        }
        aiStack_20[2] = 0x1e;
        _DAT_424fddbc = func_0x41b89800(0x66a47c54,0x44294a51,0);
        func_0x41da7ce4(&DAT_424fdd98);
        iVar39 = auStack_190._0_4_;
        puVar43 = puStack_1a0;
      }
    }
    if (*(int *)(_DAT_424fddbc + iVar39) != 3) goto LAB_413690a1;
    iVar39 = *_DAT_424afd68;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009f4) {
      func_0x41da7c6a();
      if (_DAT_425009f4 == -1) {
        auStack_190._0_4_ = iVar39;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b();
          func_0x41da7ce4();
        }
        aiStack_20[2] = 0x1f;
        _DAT_42500984 = func_0x41b89800(0x72822e7f,0x309b75bc,0);
        func_0x41da7ce4(&DAT_425009f4);
        iVar39 = auStack_190._0_4_;
        puVar43 = puStack_1a0;
      }
    }
    if (*(char *)(_DAT_42500984 + iVar39) != '\0') goto LAB_413690a1;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500994) {
      func_0x41da7c6a();
      if (_DAT_42500994 == -1) {
        aiStack_20[2] = 0x20;
        uStack_16c = 0x4d7e7212;
        piStack_170 = (int *)0x3706269f;
        uStack_164 = 0xe45072db;
        uStack_168 = 0x268f85c8;
        uStack_15c = 0x2ed51e2c;
        uStack_160 = 0x73bb8c09;
        uStack_154 = 0x179d570d;
        uStack_158 = 0x32d057ba;
        ppiStack_198 = &piStack_170;
        uStack_194 = 0;
        iStack_100 = 0x635f706d;
        uStack_fc = 0x61635f34;
        uStack_f8 = 0x746f6e6e;
        uStack_f4 = 0x5f65625f;
        uStack_f0 = 0x75666564;
        uStack_ec = 0x646573;
        uStack_e8 = 0;
        uStack_e4 = 0;
        _DAT_42500934 = (int *)(**(code **)(iRam598bd310 + 0x40))();
        func_0x41da7ce4(&DAT_42500994);
        puVar43 = puStack_1a0;
      }
    }
    aiStack_20[2] = 0xffffffff;
    iVar39 = (**(code **)(*_DAT_42500934 + 0x34))();
    if ((iVar39 != 0) || (cVar34 = func_0x41b705a0(), cVar34 == '\0')) goto LAB_413690a1;
  }
LAB_41367d44:
  puVar41 = puStack_1a0;
  puVar43[0xab] = _DAT_424f4b18;
  if (*(int *)(_DAT_4223f428 + 0x4d30) == 0) {
    puVar43[4] = puVar43[4] + 1;
  }
  if ((DAT_425009cc == '\0') && ((_DAT_424f4b10 & auStack_150._0_4_) != 0)) {
    *puVar43 = 0xffffffff;
    puVar43[1] = 0x7f7fffff;
  }
  if (((*(uint *)(_DAT_424b03cc + 0x30) & 0x20) == 0) ||
     (*(int *)(_DAT_424f639c + 0x16254 + (uint)*(byte *)(_DAT_424f639c + 0x1625c) * 4) < 1)) {
LAB_41367efe:
    if (puVar41[0x18] == _DAT_424f4b18) {
      fVar38 = (float)puVar41[0x19];
      goto LAB_41367f12;
    }
    iVar39 = *(int *)(_DAT_424f639c + 0x16254 + (uint)*(byte *)(_DAT_424f639c + 0x1625c) * 4);
    fVar38 = _DAT_4206cdec;
    if (iVar39 == 1) goto LAB_41367f12;
    if (iVar39 == 3) {
      aiStack_20[2] = 0xffffffff;
      cVar34 = func_0x41b71c70();
      if (cVar34 == '\0') {
        iVar39 = *_DAT_424afd68;
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425006b8) {
          func_0x41da7c6a();
          if (_DAT_425006b8 == -1) {
            auStack_190._0_4_ = iVar39;
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b();
              func_0x41da7ce4();
            }
            aiStack_20[2] = 0x25;
            _DAT_425006e4 = func_0x41b89800(0x72822e7f,0x815fa4b3,0);
            func_0x41da7ce4(&DAT_425006b8);
            puVar41 = puStack_1a0;
            iVar39 = auStack_190._0_4_;
          }
        }
        fVar38 = _DAT_4206dae8;
LAB_413688d7:
        fVar38 = fVar38 - *(float *)(_DAT_425006e4 + iVar39);
      }
      else {
        fVar38 = _DAT_4206cdf0;
      }
      goto LAB_41367f12;
    }
    if (iVar39 == 2) {
      aiStack_20[2] = 0xffffffff;
      cVar34 = func_0x41b71c70();
      fVar38 = _DAT_4206cdec;
      if (cVar34 == '\0') {
        iVar39 = *_DAT_424afd68;
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425006b8) {
          func_0x41da7c6a();
          if (_DAT_425006b8 == -1) {
            auStack_190._0_4_ = iVar39;
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b();
              func_0x41da7ce4();
            }
            aiStack_20[2] = 0x24;
            _DAT_425006e4 = func_0x41b89800(0x72822e7f,0x815fa4b3,0);
            func_0x41da7ce4(&DAT_425006b8);
            puVar41 = puStack_1a0;
            iVar39 = auStack_190._0_4_;
          }
        }
        fVar38 = _DAT_4206daec;
        goto LAB_413688d7;
      }
      goto LAB_41367f12;
    }
  }
  else {
    iVar39 = *_DAT_424afd68;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdd98) {
      func_0x41da7c6a();
      if (_DAT_424fdd98 == -1) {
        auStack_190._0_4_ = iVar39;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b();
          func_0x41da7ce4();
        }
        aiStack_20[2] = 0x21;
        _DAT_424fddbc = func_0x41b89800(0x66a47c54,0x44294a51,0);
        func_0x41da7ce4(&DAT_424fdd98);
        puVar41 = puStack_1a0;
        iVar39 = auStack_190._0_4_;
      }
    }
    if (*(int *)(_DAT_424fddbc + iVar39) != 3) goto LAB_41367efe;
    iVar39 = *_DAT_424afd68;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009f4) {
      func_0x41da7c6a();
      if (_DAT_425009f4 == -1) {
        auStack_190._0_4_ = iVar39;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b();
          func_0x41da7ce4();
        }
        aiStack_20[2] = 0x22;
        _DAT_42500984 = func_0x41b89800(0x72822e7f,0x309b75bc,0);
        func_0x41da7ce4(&DAT_425009f4);
        puVar41 = puStack_1a0;
        iVar39 = auStack_190._0_4_;
      }
    }
    if (*(char *)(_DAT_42500984 + iVar39) != '\0') goto LAB_41367efe;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500994) {
      func_0x41da7c6a();
      if (_DAT_42500994 == -1) {
        aiStack_20[2] = 0x23;
        uStack_16c = 0x4d7e7212;
        piStack_170 = (int *)0x3706269f;
        uStack_164 = 0xe45072db;
        uStack_168 = 0x268f85c8;
        uStack_15c = 0x2ed51e2c;
        uStack_160 = 0x73bb8c09;
        uStack_154 = 0x179d570d;
        uStack_158 = 0x32d057ba;
        ppiStack_198 = &piStack_170;
        uStack_194 = 0;
        iStack_100 = 0x635f706d;
        uStack_fc = 0x61635f34;
        uStack_f8 = 0x746f6e6e;
        uStack_f4 = 0x5f65625f;
        uStack_f0 = 0x75666564;
        uStack_ec = 0x646573;
        uStack_e8 = 0;
        uStack_e4 = 0;
        _DAT_42500934 = (int *)(**(code **)(iRam598bd310 + 0x40))();
        func_0x41da7ce4(&DAT_42500994);
        puVar41 = puStack_1a0;
      }
    }
    aiStack_20[2] = 0xffffffff;
    iVar39 = (**(code **)(*_DAT_42500934 + 0x34))();
    if ((iVar39 != 0) || (cVar34 = func_0x41b705a0(), cVar34 == '\0')) goto LAB_41367efe;
    fVar38 = _DAT_4206cdec;
LAB_41367f12:
    *(float *)(_DAT_424b03cc + 0xc) = fVar38;
  }
  if (((char)iStack_134 == '\0') || (DAT_425009cc == '\0')) {
    iVar39 = _DAT_424f639c;
  }
  else {
    aiStack_20[2] = 0xffffffff;
    cVar34 = func_0x41360de0();
    if (cVar34 == '\0') {
      *(undefined4 *)(_DAT_424b03cc + 0x10) = puVar41[2];
      goto LAB_413690a1;
    }
    *(undefined1 *)(puVar41 + 0x24) = 1;
    iVar39 = _DAT_424b03cc;
    puVar41[0x25] = *(undefined4 *)(_DAT_424b03cc + 0xc);
    puVar41[0x26] = *(undefined4 *)(iVar39 + 0x10);
    puVar41[0x27] = *(undefined4 *)(iVar39 + 0x14);
    puVar41[0x26] = puVar41[2];
    iVar39 = _DAT_424f639c;
    if (*(int *)(_DAT_424f639c + 0x16254 + (uint)*(byte *)(_DAT_424f639c + 0x1625c) * 4) != 0) {
      puVar41[0x25] = 0x42b20000;
    }
  }
  if ((*(char *)(iVar39 + (0x170a5 - (uint)(*(char *)(iVar39 + 0x170a6) == '\0'))) == '\0') &&
     ((*(char *)(iVar39 + (0x16a85 - (uint)(*(char *)(iVar39 + 0x16a86) == '\0'))) == '\0' ||
      (*(int *)(iVar39 + 0x16f9c + (uint)*(byte *)(iVar39 + 0x16fa4) * 4) == 0)))) {
    *puVar41 = 0xffffffff;
    puVar41[1] = 0x7f7fffff;
  }
  else {
    aiStack_20[2] = 0xffffffff;
    func_0x413646f0();
    iVar39 = _DAT_424f639c;
  }
  iVar44 = *(int *)(iVar39 + 0x1635c + (uint)*(byte *)(iVar39 + 0x16364) * 4);
  if (((iVar44 == 0) ||
      (*(char *)(iVar39 + (0x16685 - (uint)(*(char *)(iVar39 + 0x16686) == '\0'))) == '\0')) ||
     (DAT_424b1c9d == '\0')) {
LAB_413686d7:
    auVar51 = in_XMM2._4_12_;
    if ((*(char *)(_DAT_424f639c + (0x170a5 - (uint)(*(char *)(_DAT_424f639c + 0x170a6) == '\0')))
         == '\0') || (_DAT_4205ac78 == (float)puVar41[1])) {
      if (iVar44 == 2) {
        *(float *)(_DAT_424b03cc + 0x10) =
             (float)*(int *)(_DAT_424f639c + 0x1656c + (uint)*(byte *)(_DAT_424f639c + 0x16574) * 4)
        ;
      }
      else {
        if (*(int *)(_DAT_424f639c + 0x16464 + (uint)*(byte *)(_DAT_424f639c + 0x1646c) * 4) == 1) {
          aiStack_20[2] = 0xffffffff;
          func_0x413605b0(_DAT_424b03cc + 0x10,1);
          auVar51 = in_XMM2._4_12_;
        }
        iVar39 = _DAT_424b03cc;
        if (iVar44 == 1) {
          fVar38 = *(float *)(_DAT_424b03cc + 0x10) + _DAT_4206cdd4;
          *(float *)(_DAT_424b03cc + 0x10) = fVar38;
          *(float *)(iVar39 + 0x10) =
               (float)*(int *)(_DAT_424f639c + 0x1656c +
                              (uint)*(byte *)(_DAT_424f639c + 0x16574) * 4) + fVar38;
        }
      }
LAB_413687cc:
      if (iVar44 != 0) goto LAB_413687d4;
    }
    else {
      cVar34 = *(char *)(_DAT_424f639c +
                        (0x17195 - (uint)(*(char *)(_DAT_424f639c + 0x17196) == '\0')));
      *(undefined4 *)(_DAT_424b03cc + 0x10) = puVar41[1];
      if (cVar34 == '\0') goto LAB_413687cc;
    }
    goto LAB_41368eb2;
  }
  auStack_190._0_4_ = iVar44;
  Var4 = CONCAT91((unkuint9)0,(char)((uint)uRam7ffe0298 >> 0x18));
  auVar15[10] = 0;
  auVar15._0_10_ = Var4;
  auVar47[4] = (char)((uint)uRam7ffe0298 >> 0x10);
  auVar47._0_4_ = uRam7ffe0298;
  auVar47._5_11_ = auVar15 << 8;
  auVar14[0xc] = 0;
  auVar14._0_12_ = auVar47._4_12_;
  auVar3._1_13_ = auVar14 << 8;
  auVar3[0] = (char)((uint)uRam7ffe0298 >> 8);
  uVar52 = (ushort)Var4;
  auVar24._10_2_ = 0;
  auVar24._0_10_ = auVar3._0_10_ << 0x10;
  auVar24._12_2_ = uVar52;
  uVar29 = CONCAT42(auVar24._10_4_,auVar47._4_2_);
  auVar51._2_10_ = (unkuint10)uVar29 << 0x10;
  auVar51._0_2_ = auVar3._0_2_;
  Var4 = CONCAT91((unkuint9)0,(char)((uint)uRam7ffe029c >> 0x18));
  auVar17[10] = 0;
  auVar17._0_10_ = Var4;
  auVar55[4] = (char)((uint)uRam7ffe029c >> 0x10);
  auVar55._0_4_ = uRam7ffe029c;
  auVar55._5_11_ = auVar17 << 8;
  auVar16[0xc] = 0;
  auVar16._0_12_ = auVar55._4_12_;
  auVar5._1_13_ = auVar16 << 8;
  auVar5[0] = (char)((uint)uRam7ffe029c >> 8);
  uVar57 = (ushort)Var4;
  auVar25._10_2_ = 0;
  auVar25._0_10_ = auVar5._0_10_ << 0x10;
  auVar25._12_2_ = uVar57;
  uVar30 = CONCAT42(auVar25._10_4_,auVar55._4_2_);
  auVar6._2_10_ = (unkuint10)uVar30 << 0x10;
  auVar6._0_2_ = auVar5._0_2_;
  Var4 = CONCAT91((unkuint9)0,(char)((uint)uRam7ffe02a0 >> 0x18));
  auVar19[10] = 0;
  auVar19._0_10_ = Var4;
  auVar48[4] = (char)((uint)uRam7ffe02a0 >> 0x10);
  auVar48._0_4_ = uRam7ffe02a0;
  auVar48._5_11_ = auVar19 << 8;
  auVar18[0xc] = 0;
  auVar18._0_12_ = auVar48._4_12_;
  auVar7._1_13_ = auVar18 << 8;
  auVar7[0] = (char)((uint)uRam7ffe02a0 >> 8);
  uVar53 = (ushort)Var4;
  auVar26._10_2_ = 0;
  auVar26._0_10_ = auVar7._0_10_ << 0x10;
  auVar26._12_2_ = uVar53;
  uVar31 = CONCAT42(auVar26._10_4_,auVar48._4_2_);
  auVar8._2_10_ = (unkuint10)uVar31 << 0x10;
  auVar8._0_2_ = auVar7._0_2_;
  Var4 = CONCAT91((unkuint9)0,(char)((uint)uRam7ffe02a4 >> 0x18));
  auVar21[10] = 0;
  auVar21._0_10_ = Var4;
  auVar56[4] = (char)((uint)uRam7ffe02a4 >> 0x10);
  auVar56._0_4_ = uRam7ffe02a4;
  auVar56._5_11_ = auVar21 << 8;
  auVar20[0xc] = 0;
  auVar20._0_12_ = auVar56._4_12_;
  auVar9._1_13_ = auVar20 << 8;
  auVar9[0] = (char)((uint)uRam7ffe02a4 >> 8);
  uVar58 = (ushort)Var4;
  auVar27._10_2_ = 0;
  auVar27._0_10_ = auVar9._0_10_ << 0x10;
  auVar27._12_2_ = uVar58;
  uVar32 = CONCAT42(auVar27._10_4_,auVar56._4_2_);
  auVar10._2_10_ = (unkuint10)uVar32 << 0x10;
  auVar10._0_2_ = auVar9._0_2_;
  Var4 = CONCAT91((unkuint9)0,(char)((uint)uRam7ffe02a8 >> 0x18));
  auVar23[10] = 0;
  auVar23._0_10_ = Var4;
  auVar49[4] = (char)((uint)uRam7ffe02a8 >> 0x10);
  auVar49._0_4_ = uRam7ffe02a8;
  auVar49._5_11_ = auVar23 << 8;
  auVar22[0xc] = 0;
  auVar22._0_12_ = auVar49._4_12_;
  auVar11._1_13_ = auVar22 << 8;
  auVar11[0] = (char)((uint)uRam7ffe02a8 >> 8);
  uVar54 = (ushort)Var4;
  auVar28._10_2_ = 0;
  auVar28._0_10_ = auVar11._0_10_ << 0x10;
  auVar28._12_2_ = uVar54;
  uVar33 = CONCAT42(auVar28._10_4_,auVar49._4_2_);
  auVar12._2_10_ = (unkuint10)uVar33 << 0x10;
  auVar12._0_2_ = auVar11._0_2_;
  in_XMM2._4_4_ = (int)uVar33 + (int)uVar32 + (int)uVar31 + (int)uVar30 + (int)uVar29;
  in_XMM2._0_4_ = auVar12._0_4_ + auVar10._0_4_ + auVar8._0_4_ + auVar6._0_4_ + auVar51._0_4_;
  in_XMM2._8_4_ = (uint)uVar54 + (uint)uVar58 + (uint)uVar53 + (uint)uVar57 + (uint)uVar52;
  in_XMM2._12_4_ = 0;
  in_XMM2 = in_XMM2 << 0x20;
  aiStack_20[2] = 0xffffffff;
  piStack_170 = &iRam2cf551dc;
  piVar40 = (int *)(**(code **)(iRam2cf551dc + 0xc))();
  puVar41 = puStack_1a0;
  iVar44 = auStack_190._0_4_;
  if (piVar40 == (int *)0x0) goto LAB_413686d7;
  auStack_150._0_4_ = piVar40;
  cVar34 = (**(code **)(*piVar40 + 0x278))();
  if (cVar34 == '\0') goto LAB_413686d7;
  piVar40 = (int *)(auStack_150._0_4_ + 8);
  (**(code **)(*(int *)(auStack_150._0_4_ + 8) + 0x28))();
  cVar34 = (**(code **)(*piVar40 + 0x24))();
  iVar44 = auStack_190._0_4_;
  if (cVar34 != '\0') goto LAB_413686d7;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7a8) {
    func_0x41da7c6a();
    if (_DAT_424fd7a8 == -1) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      aiStack_20[2] = 0x26;
      _DAT_424b0020 = func_0x41b89800(0xbc62981a,0xdd6c43f,0);
      func_0x41da7ce4(&DAT_424fd7a8);
      puVar41 = puStack_1a0;
      iVar44 = auStack_190._0_4_;
    }
  }
  aiStack_20[2] = 0xffffffff;
  iVar39 = func_0x413130e0();
  if ((iVar39 == 0) || (cVar34 = func_0x41b6ddc0(), cVar34 == '\0')) goto LAB_413686d7;
  auStack_190._0_4_ = *_DAT_424afd68;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7ac) &&
     (func_0x41da7c6a(), _DAT_424fd7ac == -1)) {
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b();
      func_0x41da7ce4();
    }
    aiStack_20[2] = 0x27;
    _DAT_424f4b24 = func_0x41b89800(0x66a47c54,0xa07b2cb7,0);
    func_0x41da7ce4(&DAT_424fd7ac);
  }
  fVar45 = (float10)func_0x4202f7d0((double)(_DAT_424b4718 -
                                            *(float *)(_DAT_424f4b24 + 4 + auStack_190._0_4_)),
                                    (double)(_DAT_424b4714 -
                                            *(float *)(_DAT_424f4b24 + auStack_190._0_4_)));
  auVar51 = in_XMM2._4_12_;
  fStack_58 = (float)fVar45;
  *(float *)(_DAT_424b03cc + 0x10) = fStack_58 * _DAT_4206cee0;
LAB_413687d4:
  puVar43 = puStack_1a0;
  iVar44 = _DAT_424f639c;
  iVar39 = _DAT_424f4b18;
  if (puStack_1a0[0x16] == _DAT_424f4b18) {
    fVar38 = *(float *)(_DAT_424b03cc + 0x10) + (float)puStack_1a0[0x17];
    goto code_r0x413687f0;
  }
  iVar1 = *(int *)(_DAT_424f639c + 0x1696c + (uint)*(byte *)(_DAT_424f639c + 0x16974) * 4);
  if ((iVar1 == 0) ||
     (iVar2 = *(int *)(_DAT_424f639c + 0x16864 + (uint)*(byte *)(_DAT_424f639c + 0x1686c) * 4),
     5 < iVar2 - 1U)) goto LAB_41368eb2;
  auVar50._0_4_ = (float)iVar1;
  auVar50._4_12_ = auVar51;
  switch(iVar2) {
  case 1:
    auVar50._0_4_ =
         auVar50._0_4_ * *(float *)((uint)((*(byte *)(puStack_1a0 + 4) & 1) == 0) * 4 + 0x4206daf8);
code_r0x413689fa:
    *(float *)(_DAT_424b03cc + 0x10) = auVar50._0_4_ + *(float *)(_DAT_424b03cc + 0x10);
    break;
  case 2:
    if ((*(byte *)(puStack_1a0 + 4) & 1) == 0) goto code_r0x413689fa;
    break;
  case 3:
    if (iRam4223fe24 == *(int *)(_DAT_4223f428 + 0x4d2c)) {
      fVar38 = fRam4250096c;
      auStack_190 = auVar50;
    }
    else {
      aiStack_20[2] = 0xffffffff;
      iRam4223fe24 = *(int *)(_DAT_4223f428 + 0x4d2c);
      auStack_190 = auVar50;
      func_0x412ea1b0();
      iVar39 = func_0x413602b0(0,100);
      if (iVar39 < 5) {
        fRam4250096c = 0.0;
        fVar38 = 0.0;
      }
      else {
        auStack_150._0_4_ = auStack_190._0_4_ & _DAT_4205a540;
        auStack_150._4_4_ = auStack_190._4_4_ & uRam4205a544;
        auStack_150._8_4_ = auStack_190._8_4_ & uRam4205a548;
        auStack_150._12_4_ = auStack_190._12_4_ & uRam4205a54c;
        auStack_190._0_4_ = auStack_190._0_4_ | _DAT_4205a560;
        auStack_190._4_4_ = auStack_190._4_4_ | uRam4205a564;
        auStack_190._8_4_ = auStack_190._8_4_ | uRam4205a568;
        auStack_190._12_4_ = auStack_190._12_4_ | uRam4205a56c;
        fVar45 = (float10)func_0x412a53c0(auStack_190._0_4_,auStack_150._0_4_);
        fStack_180 = (float)fVar45;
        uStack_17c = 0;
        uStack_178 = 0;
        uStack_174 = 0;
        fStack_60 = fStack_180;
        fVar45 = (float10)func_0x41573c40(fRam4250096c,fStack_180);
        fStack_64 = (float)fVar45;
        fStack_120 = (float)((uint)fStack_64 & _DAT_4205a540);
        fStack_180 = (float)(-(uint)(_DAT_4205ac7c < fStack_120) & (uint)fStack_180);
        uStack_17c = 0;
        uStack_178 = 0;
        uStack_174 = 0;
        if (fStack_120 <= _DAT_4205ac7c) {
          fStack_120 = _DAT_4205ac7c;
        }
        uStack_11c = 0;
        uStack_118 = 0;
        uStack_114 = 0;
        fVar45 = (float10)func_0x412a53c0(auStack_190._0_4_,auStack_150._0_4_);
        piStack_130 = (int *)(float)fVar45;
        uStack_12c = 0;
        uStack_128 = 0;
        uStack_124 = 0;
        fStack_68 = (float)piStack_130;
        fVar45 = (float10)func_0x41573c40(fRam4250096c,piStack_130);
        fStack_6c = (float)fVar45;
        fVar38 = (float)((uint)fStack_6c & _DAT_4205a540);
        fStack_180 = (float)(~-(uint)(fStack_120 < fVar38) & (uint)fStack_180 |
                            (uint)piStack_130 & -(uint)(fStack_120 < fVar38));
        uStack_17c = ~uStack_11c & uStack_17c | uStack_12c & uStack_11c;
        uStack_178 = ~uStack_118 & uStack_178 | uStack_128 & uStack_118;
        uStack_174 = ~uStack_114 & uStack_174 | uStack_124 & uStack_114;
        if (fVar38 <= fStack_120) {
          fVar38 = fStack_120;
        }
        uStack_11c = 0;
        uStack_118 = 0;
        uStack_114 = 0;
        fStack_120 = fVar38;
        fVar45 = (float10)func_0x412a53c0(auStack_190._0_4_,auStack_150._0_4_);
        piStack_130 = (int *)(float)fVar45;
        uStack_12c = 0;
        uStack_128 = 0;
        uStack_124 = 0;
        fStack_70 = (float)piStack_130;
        fVar45 = (float10)func_0x41573c40(fRam4250096c,piStack_130);
        fStack_74 = (float)fVar45;
        fVar38 = (float)((uint)fStack_74 & _DAT_4205a540);
        fStack_180 = (float)(-(uint)(fStack_120 < fVar38) & (uint)piStack_130 |
                            ~-(uint)(fStack_120 < fVar38) & (uint)fStack_180);
        uStack_17c = uStack_11c & uStack_12c | ~uStack_11c & uStack_17c;
        uStack_178 = uStack_118 & uStack_128 | ~uStack_118 & uStack_178;
        uStack_174 = uStack_114 & uStack_124 | ~uStack_114 & uStack_174;
        if (fVar38 <= fStack_120) {
          fVar38 = fStack_120;
        }
        uStack_11c = 0;
        uStack_118 = 0;
        uStack_114 = 0;
        fStack_120 = fVar38;
        fVar45 = (float10)func_0x412a53c0(auStack_190._0_4_,auStack_150._0_4_);
        piStack_130 = (int *)(float)fVar45;
        uStack_12c = 0;
        uStack_128 = 0;
        uStack_124 = 0;
        fStack_78 = (float)piStack_130;
        fVar45 = (float10)func_0x41573c40(fRam4250096c,piStack_130);
        fStack_7c = (float)fVar45;
        fVar38 = (float)((uint)fStack_7c & _DAT_4205a540);
        fStack_180 = (float)(-(uint)(fStack_120 < fVar38) & (uint)piStack_130 |
                            ~-(uint)(fStack_120 < fVar38) & (uint)fStack_180);
        uStack_17c = uStack_11c & uStack_12c | ~uStack_11c & uStack_17c;
        uStack_178 = uStack_118 & uStack_128 | ~uStack_118 & uStack_178;
        uStack_174 = uStack_114 & uStack_124 | ~uStack_114 & uStack_174;
        if (fVar38 <= fStack_120) {
          fVar38 = fStack_120;
        }
        uStack_11c = 0;
        uStack_118 = 0;
        uStack_114 = 0;
        fStack_120 = fVar38;
        fVar45 = (float10)func_0x412a53c0(auStack_190._0_4_,auStack_150._0_4_);
        piStack_130 = (int *)(float)fVar45;
        uStack_12c = 0;
        uStack_128 = 0;
        uStack_124 = 0;
        piStack_80 = piStack_130;
        fVar45 = (float10)func_0x41573c40(fRam4250096c,piStack_130);
        fStack_84 = (float)fVar45;
        fVar38 = (float)((uint)fStack_84 & _DAT_4205a540);
        fStack_180 = (float)(-(uint)(fStack_120 < fVar38) & (uint)piStack_130 |
                            ~-(uint)(fStack_120 < fVar38) & (uint)fStack_180);
        uStack_17c = uStack_11c & uStack_12c | ~uStack_11c & uStack_17c;
        uStack_178 = uStack_118 & uStack_128 | ~uStack_118 & uStack_178;
        uStack_174 = uStack_114 & uStack_124 | ~uStack_114 & uStack_174;
        if (fVar38 <= fStack_120) {
          fVar38 = fStack_120;
        }
        uStack_11c = 0;
        uStack_118 = 0;
        uStack_114 = 0;
        fStack_120 = fVar38;
        fVar45 = (float10)func_0x412a53c0(auStack_190._0_4_,auStack_150._0_4_);
        fStack_88 = (float)fVar45;
        auStack_190 = ZEXT416((uint)fStack_88);
        fVar45 = (float10)func_0x41573c40(fRam4250096c,fStack_88);
        fStack_8c = (float)fVar45;
        uVar42 = -(uint)(fStack_120 < (float)((uint)fStack_8c & _DAT_4205a540));
        fVar38 = (float)(uVar42 & auStack_190._0_4_ | ~uVar42 & (uint)fStack_180);
        fRam4250096c = fVar38;
      }
    }
    goto code_r0x41368e82;
  case 4:
    fVar45 = (float10)func_0x42031040((double)(*(float *)(_DAT_4223ca04 + 0x20) * _DAT_4206cdd4 *
                                              (float)(int)puStack_1a0[4]),(double)iVar1);
    fStack_5c = (float)fVar45;
    if (puStack_1a0[0x10] == iVar39) {
      pcVar37 = (char *)(puStack_1a0 + 0x11);
    }
    else {
      pcVar37 = (char *)((0x16b75 - (uint)(*(char *)(iVar44 + 0x16b76) == '\0')) + iVar44);
    }
    fVar38 = fStack_5c;
    if (*pcVar37 != '\0') {
      fVar38 = (float)((uint)fStack_5c ^ _DAT_4205a560);
    }
code_r0x41368e82:
    fVar38 = fVar38 + *(float *)(_DAT_424b03cc + 0x10);
code_r0x413687f0:
    *(float *)(_DAT_424b03cc + 0x10) = fVar38;
    break;
  case 5:
    aiStack_20[2] = 0xffffffff;
    auStack_190 = auVar50;
    func_0x412ea1b0();
    uVar42 = func_0x413602b0(0,5);
    iVar39 = *(int *)(((int)puVar43[4] % 3) * 4 + 0x4223fdd8 +
                     (uVar42 + (uVar42 / 3 & 0xfffffffe) * -3) * 0xc);
    if (iVar39 == 2) {
code_r0x41368e6b:
      fVar38 = (float)auStack_190._0_4_ * _DAT_4205a530;
      goto code_r0x41368ea3;
    }
    if (iVar39 == 0) goto code_r0x41368a9c;
    break;
  case 6:
    aiStack_20[2] = 0xffffffff;
    auStack_190 = auVar50;
    func_0x412ea1b0();
    uVar42 = func_0x413602b0(0,0x77);
    iVar39 = puVar43[4];
    switch(*(undefined4 *)
            ((iVar39 + ((uint)((ulonglong)((longlong)iVar39 * 0x66666667) >> 0x21) -
                       (iVar39 >> 0x1f)) * -5) * 4 + 0x4223f478 + (uVar42 % 0x78) * 0x14)) {
    case 0:
code_r0x41368a9c:
      fVar38 = (float)auStack_190._0_4_ * _DAT_4205a518;
      break;
    case 1:
      fVar38 = (float)auStack_190._0_4_ * _DAT_4206cdf4;
      break;
    default:
      goto LAB_41368eb2;
    case 3:
      fVar38 = (float)auStack_190._0_4_ * fRam4206daf0;
      break;
    case 4:
      goto code_r0x41368e6b;
    }
code_r0x41368ea3:
    *(float *)(_DAT_424b03cc + 0x10) = fVar38 + *(float *)(_DAT_424b03cc + 0x10);
  }
LAB_41368eb2:
  auStack_190._0_4_ = *(undefined4 *)(_DAT_424b03cc + 0x10);
  aiStack_20[2] = 0xffffffff;
  cVar34 = func_0x414134a0();
  if ((((cVar34 != '\0') ||
       (((DAT_425009cc != '\0' &&
         (((*(char *)(_DAT_424f639c + (0x17375 - (uint)(*(char *)(_DAT_424f639c + 0x17376) == '\0'))
                     ) == '\0' || (cVar34 = func_0x41b8ad90(), cVar34 != '\0')) ||
          ((0 < _DAT_42500660 && (DAT_424b1c9c == '\0')))))) ||
        ((_DAT_4223fe20 <= *(int *)(_DAT_4223f428 + 0x4d30) ||
         (*(char *)(_DAT_424fdd5c + 0x30) != '\0')))))) ||
      ((DAT_4223f42c != '\0' && (DAT_425009d4 != '\0')))) ||
     (*(char *)(_DAT_424f639c + (0x16a85 - (uint)(*(char *)(_DAT_424f639c + 0x16a86) == '\0'))) ==
      '\0')) goto LAB_41368ede;
  func_0x41361e20();
  if (((*(int *)(_DAT_4223f428 + 0x4d30) == 0) && (DAT_424b1c9c == '\0')) && (DAT_425007f0 != '\0'))
  {
    **(undefined1 **)(_DAT_424fdd5c + 0x2c) = 0;
  }
  fStack_19c = *(float *)(_DAT_424b03cc + 0x10);
  piStack_110 = (int *)puStack_1a0[6];
  if (puStack_1a0[0x12] == _DAT_424f4b18) {
    fVar38 = (float)puStack_1a0[0x13];
    if ((float)piStack_110 <= (float)(_DAT_4205a560 ^ (uint)fVar38)) {
      piStack_110 = (int *)(_DAT_4205a560 ^ (uint)fVar38);
    }
  }
  else {
    fVar38 = (float)((uint)(float)*(int *)(_DAT_424f639c + 0x16c64 +
                                          (uint)*(byte *)(_DAT_424f639c + 0x16c6c) * 4) ^
                    _DAT_4205a560);
    if ((float)piStack_110 <= fVar38) {
      piStack_110 = (int *)fVar38;
    }
    fVar38 = (float)*(int *)(_DAT_424f639c + 0x16d7c + (uint)*(byte *)(_DAT_424f639c + 0x16d84) * 4)
    ;
  }
  uStack_104 = 0;
  uStack_108 = 0;
  uStack_10c = 0;
  if ((float)puStack_1a0[5] <= fVar38) {
    fVar38 = (float)puStack_1a0[5];
  }
  auStack_150 = ZEXT416((uint)fVar38);
  fVar45 = (float10)func_0x41360e20();
  fStack_90 = (float)fVar45;
  piVar40 = piStack_110;
  if ((float)piStack_110 <= fStack_90) {
    piVar40 = (int *)fStack_90;
  }
  fStack_c0 = (float)(~-(uint)((float)auStack_150._0_4_ < fStack_90) & (uint)piVar40 |
                     auStack_150._0_4_ & -(uint)((float)auStack_150._0_4_ < fStack_90));
  uStack_bc = ~auStack_150._4_4_ & uStack_10c | auStack_150._4_4_;
  uStack_b8 = ~auStack_150._8_4_ & uStack_108 | auStack_150._8_4_;
  uStack_b4 = ~auStack_150._12_4_ & uStack_104 | auStack_150._12_4_;
  fStack_120 = (float)(_DAT_4205a540 & (uint)fStack_c0);
  uStack_11c = uRam4205a544 & uStack_bc;
  uStack_118 = uRam4205a548 & uStack_b8;
  uStack_114 = uRam4205a54c & uStack_b4;
  iVar39 = func_0x41b70930();
  piStack_110 = (int *)(_DAT_4206ce54 * *(float *)(_DAT_4223ca04 + 0x20));
  uStack_10c = 0;
  uStack_108 = 0;
  uStack_104 = 0;
  fVar38 = *(float *)(_DAT_4223ca04 + 0x20) * _DAT_4206cf80;
  fVar46 = (float)*(int *)(_DAT_4223f428 + 0x4d30);
  fStack_50 = (float)(puStack_1a0[6] & _DAT_4205a540);
  fStack_c4 = (float)puStack_1a0[5];
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  fStack_180 = fStack_50;
  if (0.0 <= fStack_c0) {
    fStack_180 = fStack_c4;
  }
  if (fVar38 <= fVar46) {
    fVar38 = fVar46;
  }
  auStack_150 = ZEXT416((uint)fVar38);
  piStack_e0 = (int *)-(uint)((float)piStack_110 < fVar46);
  uStack_dc = 0;
  uStack_d8 = 0;
  uStack_d4 = 0;
  fStack_40 = (float)(_DAT_4205a560 ^ (uint)fStack_120);
  uStack_3c = uRam4205a564 ^ uStack_11c;
  uStack_38 = uRam4205a568 ^ uStack_118;
  uStack_34 = uRam4205a56c ^ uStack_114;
  uStack_12c = ~uStack_bc & uStack_3c | uStack_bc & uStack_11c;
  uStack_128 = ~uStack_b8 & uStack_38 | uStack_b8 & uStack_118;
  uStack_124 = ~uStack_b4 & uStack_34 | uStack_b4 & uStack_114;
  piStack_170 = (int *)((float)(~-(uint)(fStack_c0 < 0.0) & (uint)fStack_40 |
                               -(uint)(fStack_c0 < 0.0) & (uint)fStack_120) + fStack_19c);
  piStack_130 = piStack_170;
  sVar36 = func_0x42026d1b(&piStack_170);
  if (sVar36 == 2) {
LAB_413693cf:
    piStack_130 = (int *)0x0;
    uStack_12c = 0;
    uStack_128 = 0;
    uStack_124 = 0;
  }
  else {
    piStack_170 = piStack_130;
    sVar36 = func_0x42026d1b(&piStack_170);
    if (sVar36 == 1) goto LAB_413693cf;
  }
  auStack_150._4_4_ = ~uStack_dc & auStack_150._4_4_;
  auStack_150._0_4_ = ~(uint)piStack_e0 & auStack_150._0_4_;
  auStack_150._8_4_ = ~uStack_d8 & auStack_150._8_4_;
  auStack_150._12_4_ = ~uStack_d4 & auStack_150._12_4_;
  piStack_110 = (int *)((uint)piStack_110 & (uint)piStack_e0);
  uStack_10c = uStack_10c & uStack_dc;
  uStack_108 = uStack_108 & uStack_d8;
  uStack_104 = uStack_104 & uStack_d4;
  fVar45 = (float10)func_0x42031040((double)(float)piStack_130,(int)_DAT_4206cdc8,
                                    (int)((ulonglong)_DAT_4206cdc8 >> 0x20));
  fStack_94 = (float)fVar45;
  fVar38 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_94) & (uint)fStack_94 |
                  (uint)(_DAT_4206cdd0 + fStack_94) & -(uint)(_DAT_4206cdd4 < fStack_94));
  piStack_130 = (int *)(~-(uint)(fVar38 < _DAT_4206cddc) & (uint)fVar38 |
                       (uint)(_DAT_4206cdd8 + fVar38) & -(uint)(fVar38 < _DAT_4206cddc));
  uStack_12c = 0;
  uStack_128 = 0;
  uStack_124 = 0;
  piStack_170 = *(int **)(iVar39 + 0x80);
  piStack_e0 = piStack_170;
  sVar36 = func_0x42026d1b(&piStack_170);
  if (sVar36 == 2) {
LAB_413694b4:
    piStack_e0 = (int *)0x0;
  }
  else {
    piStack_170 = piStack_e0;
    sVar36 = func_0x42026d1b(&piStack_170);
    if (sVar36 == 1) goto LAB_413694b4;
  }
  auStack_150._4_4_ = auStack_150._4_4_ | uStack_10c;
  auStack_150._0_4_ = auStack_150._0_4_ | (uint)piStack_110;
  auStack_150._8_4_ = auStack_150._8_4_ | uStack_108;
  auStack_150._12_4_ = auStack_150._12_4_ | uStack_104;
  fVar45 = (float10)func_0x42031040((double)(float)piStack_e0,(int)_DAT_4206cdc8,
                                    (int)((ulonglong)_DAT_4206cdc8 >> 0x20));
  fStack_98 = (float)fVar45;
  fVar38 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_98) & (uint)fStack_98 |
                  (uint)(_DAT_4206cdd0 + fStack_98) & -(uint)(_DAT_4206cdd4 < fStack_98));
  piStack_e0 = (int *)(~-(uint)(fVar38 < _DAT_4206cddc) & (uint)fVar38 |
                      (uint)(_DAT_4206cdd8 + fVar38) & -(uint)(fVar38 < _DAT_4206cddc));
  uStack_dc = 0;
  uStack_d8 = 0;
  uStack_d4 = 0;
  piStack_170 = (int *)((float)piStack_e0 - (float)piStack_130);
  uStack_10c = 0;
  uStack_108 = 0;
  uStack_104 = 0;
  piStack_110 = piStack_170;
  sVar36 = func_0x42026d1b(&piStack_170);
  if (sVar36 == 2) {
LAB_4136958b:
    piStack_110 = (int *)0x0;
    uStack_10c = 0;
    uStack_108 = 0;
    uStack_104 = 0;
  }
  else {
    piStack_170 = piStack_110;
    sVar36 = func_0x42026d1b(&piStack_170);
    if (sVar36 == 1) goto LAB_4136958b;
  }
  fVar45 = (float10)func_0x42031040((double)(float)piStack_110,(int)_DAT_4206cdc8,
                                    (int)((ulonglong)_DAT_4206cdc8 >> 0x20));
  fStack_9c = (float)fVar45;
  fVar38 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_9c) & (uint)fStack_9c |
                  (uint)(_DAT_4206cdd0 + fStack_9c) & -(uint)(_DAT_4206cdd4 < fStack_9c));
  fVar38 = (float)(~-(uint)(fVar38 < _DAT_4206cddc) & (uint)fVar38 |
                  (uint)(_DAT_4206cdd8 + fVar38) & -(uint)(fVar38 < _DAT_4206cddc));
  fVar46 = (float)(_DAT_4205a540 & (uint)fVar38);
  if ((fStack_180 <= fStack_120) || ((float)auStack_150._0_4_ <= fVar46)) {
    if (fVar46 <= _DAT_4206cdd4 - ((float)auStack_150._0_4_ + fStack_180)) {
      if (fVar38 <= 0.0) {
        piStack_130 = (int *)((float)piStack_130 + fStack_180);
      }
      else {
        piStack_130 = (int *)((float)piStack_130 - fStack_180);
      }
    }
    if (fStack_120 < fStack_180) {
LAB_41369687:
      if ((DAT_424b1c9c == '\0') && (DAT_425007f0 != '\0')) {
        **(undefined1 **)(_DAT_424fdd5c + 0x2c) = 0;
      }
      if (DAT_425007f0 != '\0') goto LAB_413696b5;
    }
    else {
      piStack_170 = (int *)((float)piStack_e0 - fStack_19c);
      piStack_e0 = piStack_170;
      sVar36 = func_0x42026d1b();
      if (sVar36 == 2) {
LAB_413697c5:
        piStack_e0 = (int *)0x0;
        uStack_dc = 0;
        uStack_d8 = 0;
        uStack_d4 = 0;
      }
      else {
        piStack_170 = piStack_e0;
        sVar36 = func_0x42026d1b();
        if (sVar36 == 1) goto LAB_413697c5;
      }
      fVar45 = (float10)func_0x42031040((double)(float)piStack_e0,_DAT_4206cdc8);
      fStack_a0 = (float)fVar45;
      fVar38 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_a0) & (uint)fStack_a0 |
                      (uint)(_DAT_4206cdd0 + fStack_a0) & -(uint)(_DAT_4206cdd4 < fStack_a0));
      fVar38 = (float)(~-(uint)(fVar38 < _DAT_4206cddc) & (uint)fVar38 |
                      (uint)(_DAT_4206cdd8 + fVar38) & -(uint)(fVar38 < _DAT_4206cddc));
      if (0.0 <= fStack_c0) {
        if ((fStack_40 < fVar38) || (fVar38 <= _DAT_4206db00)) {
          if ((fVar38 < 0.0) && (_DAT_4206db00 < fVar38)) {
            piStack_130 = (int *)(fStack_19c + _DAT_4206db00 + fStack_c4);
            goto LAB_4136993f;
          }
          goto LAB_41369687;
        }
      }
      else if ((fVar38 < fStack_120) || (_DAT_4206db04 <= fVar38)) {
        if ((0.0 < fVar38) && (fVar38 < _DAT_4206db04)) {
          piStack_130 = (int *)((fStack_19c + _DAT_4206db04) - fStack_50);
LAB_4136993f:
          uStack_12c = 0;
          uStack_128 = 0;
          uStack_124 = 0;
        }
        goto LAB_41369687;
      }
      if ((DAT_425007f0 != '\0') && (**(char **)(_DAT_424fdd5c + 0x2c) == '\0')) {
        if (0.0 <= fStack_c0) {
          if ((fVar38 < 0.0) && (_DAT_4206db00 < fVar38)) {
            piStack_130 = (int *)(fStack_19c - (_DAT_4206db04 - fStack_180));
            uStack_12c = 0;
            uStack_128 = 0;
            uStack_124 = 0;
          }
        }
        else if ((0.0 < fVar38) && (fVar38 < _DAT_4206db04)) {
          piStack_130 = (int *)((_DAT_4206db04 - fStack_180) + fStack_19c);
          uStack_12c = 0;
          uStack_128 = 0;
          uStack_124 = 0;
        }
        goto LAB_413696c6;
      }
    }
  }
  else {
    if (DAT_425007f0 == '\0') goto LAB_41368ede;
LAB_413696b5:
    if (**(char **)(_DAT_424fdd5c + 0x2c) == '\0') {
LAB_413696c6:
      piStack_170 = piStack_130;
      sVar36 = func_0x42026d1b();
      if (sVar36 == 2) {
LAB_413696f6:
        piStack_130 = (int *)0x0;
        uStack_12c = 0;
        uStack_128 = 0;
        uStack_124 = 0;
      }
      else {
        piStack_170 = piStack_130;
        sVar36 = func_0x42026d1b();
        if (sVar36 == 1) goto LAB_413696f6;
      }
      fVar45 = (float10)func_0x42031040((double)(float)piStack_130,_DAT_4206cdc8);
      fStack_a4 = (float)fVar45;
      fVar38 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_a4) & (uint)fStack_a4 |
                      (uint)(_DAT_4206cdd0 + fStack_a4) & -(uint)(_DAT_4206cdd4 < fStack_a4));
      *(uint *)(_DAT_424b03cc + 0x10) =
           ~-(uint)(fVar38 < _DAT_4206cddc) & (uint)fVar38 |
           (uint)(_DAT_4206cdd8 + fVar38) & -(uint)(fVar38 < _DAT_4206cddc);
    }
  }
LAB_41368ede:
  piStack_170 = (int *)auStack_190._0_4_;
  sVar36 = func_0x42026d1b();
  if (sVar36 == 2) {
LAB_41368f18:
    fVar38 = 0.0;
  }
  else {
    piStack_170 = (int *)auStack_190._0_4_;
    sVar36 = func_0x42026d1b();
    fVar38 = (float)auStack_190._0_4_;
    if (sVar36 == 1) goto LAB_41368f18;
  }
  uVar59 = _DAT_4206cdc8;
  fVar45 = (float10)func_0x42031040((double)fVar38,_DAT_4206cdc8);
  fStack_ac = (float)fVar45;
  fVar38 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_ac) & (uint)fStack_ac |
                  (uint)(_DAT_4206cdd0 + fStack_ac) & -(uint)(_DAT_4206cdd4 < fStack_ac));
  fVar45 = (float10)func_0x41360e20((int)uVar59,
                                    ~-(uint)(fVar38 < _DAT_4206cddc) & (uint)fVar38 |
                                    (uint)(_DAT_4206cdd8 + fVar38) & -(uint)(fVar38 < _DAT_4206cddc)
                                   );
  fStack_a8 = (float)fVar45;
  *(bool *)((int)puStack_1a0 + 0x2b5) = fStack_a8 < 0.0;
  piStack_170 = *(int **)(_DAT_424b03cc + 0x10);
  if (_DAT_424afd18 != (float)piStack_170) {
    auStack_190 = ZEXT416(piStack_170);
    sVar36 = func_0x42026d1b(&piStack_170);
    if (sVar36 == 2) {
LAB_4136900a:
      fVar38 = 0.0;
    }
    else {
      piStack_170 = (int *)auStack_190._0_4_;
      sVar36 = func_0x42026d1b(&piStack_170);
      fVar38 = (float)auStack_190._0_4_;
      if (sVar36 == 1) goto LAB_4136900a;
    }
    fVar45 = (float10)func_0x42031040((double)fVar38,(int)_DAT_4206cdc8,
                                      (int)((ulonglong)_DAT_4206cdc8 >> 0x20));
    fVar38 = (float)fVar45;
    fVar38 = (float)(~-(uint)(_DAT_4206cdd4 < fVar38) & (uint)fVar38 |
                    (uint)(_DAT_4206cdd0 + fVar38) & -(uint)(_DAT_4206cdd4 < fVar38));
    piStack_170 = (int *)(~-(uint)(fVar38 < _DAT_4206cddc) & (uint)fVar38 |
                         (uint)(_DAT_4206cdd8 + fVar38) & -(uint)(fVar38 < _DAT_4206cddc));
    *(int **)(_DAT_424b03cc + 0x10) = piStack_170;
  }
  if (((char)iStack_134 == '\0') && (DAT_425009cc != '\0')) {
    puStack_1a0[2] = piStack_170;
  }
LAB_413690a1:
  *unaff_FS_OFFSET = aiStack_20[0];
  return;
}


