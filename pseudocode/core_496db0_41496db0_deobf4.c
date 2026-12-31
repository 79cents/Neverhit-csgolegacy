SEED 41496db0 function=FUN_41496db0 size=15605

/* WARNING: Removing unreachable block (ram,0x41497b12) */
/* WARNING: Removing unreachable block (ram,0x41497b02) */
/* WARNING: Removing unreachable block (ram,0x41496ed4) */
/* WARNING: Removing unreachable block (ram,0x41496ec4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_41496db0(void)

{
  int *piVar1;
  int **ppiVar2;
  char cVar3;
  undefined1 uVar4;
  short sVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  float *pfVar12;
  int *piVar13;
  int *unaff_FS_OFFSET;
  bool bVar14;
  float10 fVar15;
  float fVar17;
  undefined1 auVar16 [16];
  float fVar18;
  float fVar22;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float fVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float fVar29;
  float fVar31;
  undefined1 auVar30 [16];
  undefined8 uVar32;
  int *piStack_170;
  float *pfStack_16c;
  char *pcStack_168;
  int *piStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  float fStack_130;
  float fStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  float fStack_114;
  undefined8 uStack_110;
  float fStack_108;
  undefined4 uStack_104;
  undefined8 uStack_100;
  float fStack_f8;
  float fStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  float *pfStack_c4;
  undefined8 uStack_c0;
  float fStack_b8;
  undefined4 uStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  float fStack_90;
  float fStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  float fStack_78;
  float fStack_74;
  undefined1 auStack_70 [12];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = (undefined1 *)&piStack_170;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x414b49c0;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  if (_DAT_4223fe20 <= *(int *)(_DAT_4223f428 + 0x4d30)) goto LAB_41497180;
  piVar13 = (int *)*_DAT_424afd68;
  piVar1 = aiStack_20 + 7;
  ppiVar2 = &piStack_170;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7a8) {
    func_0x41da7c6a(&DAT_424fd7a8);
    piVar1 = (int *)puStack_28;
    ppiVar2 = (int **)puStack_24;
    if (_DAT_424fd7a8 == -1) {
      piStack_170 = piVar13;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 0;
      _DAT_424b0020 = func_0x41b89800(0xbc62981a,0xdd6c43f,0);
      func_0x41da7ce4(&DAT_424fd7a8);
      piVar1 = (int *)puStack_28;
      ppiVar2 = (int **)puStack_24;
    }
  }
  puStack_24 = (undefined1 *)ppiVar2;
  puStack_28 = (undefined1 *)piVar1;
  aiStack_20[2] = 0xffffffff;
  fStack_f0 = (float)func_0x413130e0();
  if (fStack_f0 == 0.0) goto LAB_41497180;
  piVar13 = (int *)*_DAT_424afd68;
  iVar7 = cpuid_brand_part1_info(0x80000002);
  pfStack_16c = *(float **)(iVar7 + 8);
  cpuid_brand_part2_info(0x80000003);
  fStack_160 = 176.24797;
  if ((DAT_4223f42c != '\0') && (DAT_425009d4 != '\0')) goto LAB_41497180;
  piStack_170 = piVar13;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009e0) {
    func_0x41da7c6a(&DAT_425009e0);
    if (_DAT_425009e0 == -1) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 1;
      _DAT_425009c0 = func_0x41b89800(0x72822e7f,0xaa204824,0);
      func_0x41da7ce4(&DAT_425009e0);
      piVar13 = piStack_170;
    }
  }
  if (*(char *)(_DAT_425009c0 + (int)piVar13) != '\0') goto LAB_41497180;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500944) {
    func_0x41da7c6a(&DAT_42500944);
    if (_DAT_42500944 == -1) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 2;
      _DAT_425009ec = func_0x41b89800(0x72822e7f,0x6d4bee88,0);
      func_0x41da7ce4(&DAT_42500944);
      piVar13 = piStack_170;
    }
  }
  if (*(int *)(_DAT_425009ec + (int)piVar13) != 0) goto LAB_41497180;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500990) {
    func_0x41da7c6a(&DAT_42500990);
    if (_DAT_42500990 == -1) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 3;
      _DAT_425009d0 = func_0x41b89800(0x72822e7f,0x1d454a4,0);
      func_0x41da7ce4(&DAT_42500990);
      piVar13 = piStack_170;
    }
  }
  if (*(char *)(_DAT_425009d0 + (int)piVar13) != '\0') goto LAB_41497180;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408) {
    func_0x41da7c6a(&DAT_424b0408);
    if (_DAT_424b0408 == -1) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 4;
      _DAT_424f6398 = func_0x41b89800(0x801ee124,0x97b54024,0);
      func_0x41da7ce4(&DAT_424b0408);
      piVar13 = piStack_170;
    }
  }
  if ((*(byte *)(_DAT_424f6398 + (int)piVar13) & 0x40) != 0) goto LAB_41497180;
  aiStack_20[2] = 0xffffffff;
  cVar3 = func_0x41b6abd0();
  if (cVar3 != '\0') goto LAB_41497180;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7a8) {
    func_0x41da7c6a(&DAT_424fd7a8);
    if (_DAT_424fd7a8 == -1) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 5;
      _DAT_424b0020 = func_0x41b89800(0xbc62981a,0xdd6c43f,0);
      func_0x41da7ce4(&DAT_424fd7a8);
      piVar13 = piStack_170;
    }
  }
  aiStack_20[2] = 0xffffffff;
  pcVar6 = (char *)func_0x413130e0();
  if (((pcVar6 == (char *)0x0) || (cVar3 = func_0x41b71cf0(), cVar3 != '\0')) ||
     (pfStack_16c = (float *)func_0x41b68fe0(), pfStack_16c == (float *)0x0)) goto LAB_41497180;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03b4) {
    func_0x41da7c6a(&DAT_424b03b4);
    if (_DAT_424b03b4 == -1) {
      pcStack_168 = pcVar6;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 6;
      _DAT_424b0028 = func_0x41b89800(0xa6703ee9,0xe443550a,0);
      func_0x41da7ce4(&DAT_424b03b4);
      pcVar6 = pcStack_168;
      piVar13 = piStack_170;
    }
  }
  if (*(short *)(_DAT_424b0028 + (int)pcVar6) == 0x1f) {
    fStack_e0 = 0.0;
  }
  else {
    fStack_e0 = (float)CONCAT31((int3)((uint)pfStack_16c >> 8),*(int *)((int)pfStack_16c + 200) == 0
                               );
  }
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009b8) {
    func_0x41da7c6a(&DAT_425009b8);
    if (_DAT_425009b8 == -1) {
      pcStack_168 = pcVar6;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 7;
      _DAT_42500928 = func_0x41b89800(0xe977eff7,0x9e7e9373,0);
      func_0x41da7ce4(&DAT_425009b8);
      pcVar6 = pcStack_168;
      piVar13 = piStack_170;
    }
  }
  if ((0 < *(int *)(_DAT_42500928 + (int)pcVar6) | fStack_e0._0_1_) != 1) goto LAB_41497180;
  aiStack_20[2] = 0xffffffff;
  iVar7 = func_0x414f2a50(pcVar6,0);
  fStack_e0 = (float)iVar7 * *(float *)(_DAT_4223ca04 + 0x20);
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009b4) {
    func_0x41da7c6a(&DAT_425009b4);
    if (_DAT_425009b4 == -1) {
      pcStack_168 = pcVar6;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 8;
      _DAT_425009c8 = func_0x41b89800(0xbc62981a,0xefba85ba,0);
      func_0x41da7ce4(&DAT_425009b4);
      pcVar6 = pcStack_168;
      piVar13 = piStack_170;
    }
  }
  if (fStack_e0 < *(float *)(_DAT_425009c8 + (int)piVar13)) goto LAB_41497180;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250098c) {
    func_0x41da7c6a(&DAT_4250098c);
    if (_DAT_4250098c == -1) {
      pcStack_168 = pcVar6;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 9;
      _DAT_42500948 = func_0x41b89800(0xe977eff7,0xdf43c07e,0);
      func_0x41da7ce4(&DAT_4250098c);
      pcVar6 = pcStack_168;
    }
  }
  if (fStack_e0 < *(float *)(_DAT_42500948 + (int)pcVar6)) goto LAB_41497180;
  iVar7 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
  pcStack_168 = pcVar6;
  if (iVar7 < _DAT_424b03b4) {
    func_0x41da7c6a(&DAT_424b03b4);
    iVar7 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    if (_DAT_424b03b4 == -1) {
      if ((iVar7 < _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 10;
      _DAT_424b0028 = func_0x41b89800(0xa6703ee9,0xe443550a,0);
      func_0x41da7ce4(&DAT_424b03b4);
      iVar7 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    }
  }
  if (*(short *)(_DAT_424b0028 + (int)pcStack_168) == 0x40) {
    if ((iVar7 < _DAT_4250092c) && (func_0x41da7c6a(&DAT_4250092c), _DAT_4250092c == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdd94) &&
         (func_0x41da7c6a(&DAT_424fdd94), _DAT_424fdd94 == -1)) {
        _DAT_42500888 = 0;
        uRam4250088c = 0;
        uRam42500890 = 0;
        uRam42500894 = 0;
        _DAT_4250089c = 0;
        _DAT_42500898 = 0;
        func_0x41da7e9b(0x41348a10);
        func_0x41da7ce4(&DAT_424fdd94);
      }
      aiStack_20[2] = 0xd;
      _DAT_42500998 = func_0x41b77ff0(0x4065e83,0x1d1e1e);
      func_0x41da7ce4(&DAT_4250092c);
    }
    if (*(int *)(_DAT_42500998 + (int)pcStack_168) != 0xd0) goto LAB_41497180;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500930) &&
       (func_0x41da7c6a(&DAT_42500930), _DAT_42500930 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 0xe;
      _DAT_42500978 = func_0x41b89800(0xc28f4f37,0x9fe8c765,0);
      func_0x41da7ce4(&DAT_42500930);
    }
    if (fStack_e0 < *(float *)(_DAT_42500978 + (int)pcStack_168) ||
        fStack_e0 == *(float *)(_DAT_42500978 + (int)pcStack_168)) goto LAB_41497180;
  }
  else {
    if ((iVar7 < _DAT_425009d8) && (func_0x41da7c6a(&DAT_425009d8), _DAT_425009d8 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 0xb;
      _DAT_42500940 = func_0x41b89800(0x72822e7f,0x1b21a495,0);
      func_0x41da7ce4(&DAT_425009d8);
    }
    if (0 < *(int *)(_DAT_42500940 + (int)piStack_170)) {
      if (*(char *)((int)pfStack_16c + 0xec) == '\0') goto LAB_41497180;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500a04) &&
         (func_0x41da7c6a(&DAT_42500a04), _DAT_42500a04 == -1)) {
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        aiStack_20[2] = 0xc;
        _DAT_425009a8 = func_0x41b89800(0xc28f4f37,0x97ef4d08,0);
        func_0x41da7ce4(&DAT_42500a04);
      }
      if (*(char *)(_DAT_425009a8 + (int)pcStack_168) != '\0') goto LAB_41497180;
    }
  }
  aiStack_20[2] = 0xffffffff;
  piStack_170 = (int *)func_0x414ad260();
  if (piStack_170 == (int *)0x0) goto LAB_41497180;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03a8) &&
     (func_0x41da7c6a(&DAT_424b03a8), _DAT_424b03a8 == -1)) {
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_20[2] = 0xf;
    _DAT_424f4ae8 = func_0x41b89800(0xbf9a8bcf,0xb8bc46d7,0);
    _DAT_424f4ae8 = _DAT_424f4ae8 + 8;
    func_0x41da7ce4(&DAT_424b03a8);
  }
  if (_DAT_424f4ae8 == 0) {
    auStack_70._8_4_ = 0x4f676e69;
    auStack_70._0_8_ = 0x746867694c685f6d;
    uStack_64 = 0x69676972;
    uStack_60 = 0x6e;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_14c = 0x680fab6c;
    uStack_150 = 0x71051289;
    uStack_144 = 0xde62c9cd;
    uStack_148 = 0x70d25146;
    fStack_b0 = 55.83229;
    fStack_ac = 14.340669;
    uStack_a8 = 0x616d696e;
    uStack_a4 = 0x676e6974;
    uStack_a0 = 0;
    uStack_9c = 0;
    uStack_98 = 0;
    uStack_94 = 0;
    fStack_108 = 4.5216095e+30;
    uStack_104 = 0;
    uStack_110 = 0x6964757453705f6d;
    fStack_15c = 1.26501045e-17;
    fStack_160 = 1.9237088e+22;
    uStack_154 = 0x6fca658f;
    fStack_158 = 7.33286e+23;
    uStack_100 = ZEXT48(&fStack_160);
    fStack_b8 = 2.0617684e-19;
    uStack_b4 = 0xa30;
    uStack_c0 = 0x7325207325207325;
    aiStack_20[2] = 0xffffffff;
    func_0x41bc0660(&uStack_c0,&uStack_110,&fStack_b0,auStack_70);
  }
  if ((*(int **)(_DAT_424f4ae8 + (int)piStack_170) == (int *)0x0) ||
     (pfStack_16c = (float *)**(int **)(_DAT_424f4ae8 + (int)piStack_170),
     pfStack_16c == (float *)0x0)) goto LAB_41497180;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424f46dc) &&
     (func_0x41da7c6a(&DAT_424f46dc), _DAT_424f46dc == -1)) {
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_20[2] = 0x10;
    _DAT_424f4abc = func_0x41b89800(0xbf9a8bcf,0xe24c2fb9,0);
    func_0x41da7ce4(&DAT_424f46dc);
  }
  if (*(int *)((int)pfStack_16c + 0xac) < *(int *)(_DAT_424f4abc + (int)piStack_170))
  goto LAB_41497180;
  fStack_e0 = (float)_DAT_424b004c;
  aiStack_20[2] = 0xffffffff;
  iVar7 = (**(code **)(piStack_170[2] + 0x28))();
  pcStack_168 = (char *)(iVar7 * 0x10940);
  if (*(int *)((int)fStack_e0 + 0x10 + (int)pcStack_168) == 0) goto LAB_41497180;
  pfStack_16c = (float *)*_DAT_424afd68;
  iVar7 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
  if (iVar7 < _DAT_424fd7ac) {
    func_0x41da7c6a(&DAT_424fd7ac);
    iVar7 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    if (_DAT_424fd7ac == -1) {
      if ((iVar7 < _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 0x11;
      _DAT_424f4b24 = func_0x41b89800(0x66a47c54,0xa07b2cb7,0);
      func_0x41da7ce4(&DAT_424fd7ac);
      iVar7 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    }
  }
  pfStack_c4 = (float *)_DAT_424f4b24;
  if ((iVar7 < _DAT_424b03c0) && (func_0x41da7c6a(&DAT_424b03c0), _DAT_424b03c0 == -1)) {
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_20[2] = 0x12;
    _DAT_424b03d0 = func_0x41b89800(0x801ee124,0x42aa3499,0);
    func_0x41da7ce4(&DAT_424b03c0);
  }
  fStack_158 = *(float *)(_DAT_424b03d0 + 8 + (int)pfStack_16c) +
               *(float *)((int)pfStack_c4 + 8 + (int)pfStack_16c);
  fStack_160 = (float)*(undefined8 *)(_DAT_424b03d0 + (int)pfStack_16c) +
               (float)*(undefined8 *)((int)pfStack_c4 + (int)pfStack_16c);
  fStack_15c = (float)((ulonglong)*(undefined8 *)(_DAT_424b03d0 + (int)pfStack_16c) >> 0x20) +
               (float)((ulonglong)*(undefined8 *)((int)pfStack_c4 + (int)pfStack_16c) >> 0x20);
  aiStack_20[2] = 0xffffffff;
  uVar8 = func_0x41b70930();
  pfStack_c4 = &fStack_160;
  func_0x41b6c700(uVar8,pfStack_c4);
  pfStack_16c = (float *)*_DAT_424afd68;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03bc) &&
     (func_0x41da7c6a(&DAT_424b03bc), _DAT_424b03bc == -1)) {
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_20[2] = 0x13;
    _DAT_424b03d4 = func_0x41b89800(0x801ee124,0x4828f445,0);
    func_0x41da7ce4(&DAT_424b03bc);
  }
  aiStack_20[2] = 0xffffffff;
  pfStack_16c = (float *)func_0x4148f180(piStack_170,_DAT_424f4b7c + 1 + _DAT_424b1c74,
                                         *(undefined4 *)(_DAT_424b03d4 + (int)pfStack_16c),
                                         &fStack_160);
  if (pfStack_16c == (float *)0x0) goto LAB_41497180;
  fStack_90 = (float)*_DAT_424afd68;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7ac) &&
     (func_0x41da7c6a(&DAT_424fd7ac), _DAT_424fd7ac == -1)) {
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_20[2] = 0x14;
    _DAT_424f4b24 = func_0x41b89800(0x66a47c54,0xa07b2cb7,0);
    func_0x41da7ce4(&DAT_424fd7ac);
  }
  fStack_130 = *pfStack_16c;
  fStack_12c = pfStack_16c[1];
  uStack_128 = 0;
  uStack_124 = 0;
  pfVar12 = (float *)(_DAT_424f4b24 + (int)fStack_90);
  fStack_90 = *pfVar12;
  fStack_8c = pfVar12[1];
  uStack_88 = 0;
  uStack_84 = 0;
  fStack_ac = 0.0;
  fStack_b0 = 0.0;
  uStack_a8 = 0;
  fStack_15c = pfStack_16c[0x1a];
  fStack_160 = 0.0;
  fStack_158 = 0.0;
  aiStack_20[2] = 0xffffffff;
  func_0x41575380(&fStack_160,&fStack_b0);
  uStack_a8 = 0;
  iVar7 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
  if (iVar7 < _DAT_42500a24) {
    func_0x41da7c6a(&DAT_42500a24);
    iVar7 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    if (_DAT_42500a24 == -1) {
      if ((iVar7 < _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 0x15;
      _DAT_42500a20 = func_0x41b89800(0x72822e7f,0x9c814fef,0);
      func_0x41da7ce4(&DAT_42500a24);
      iVar7 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    }
  }
  fStack_74 = *(float *)(_DAT_4223ca04 + 0x10);
  fStack_78 = (float)CONCAT31(fStack_78._1_3_,0 < *(int *)(_DAT_42500a20 + (int)piStack_170));
  if ((iVar7 < _DAT_4250098c) && (func_0x41da7c6a(&DAT_4250098c), _DAT_4250098c == -1)) {
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_20[2] = 0x16;
    _DAT_42500948 = func_0x41b89800(0xe977eff7,0xdf43c07e,0);
    func_0x41da7ce4(&DAT_4250098c);
  }
  fVar18 = fStack_130 - fStack_90;
  fVar22 = fStack_12c - fStack_8c;
  fStack_90 = *(float *)(((uint)fStack_78 & 0xff) * 4 + 0x42077fe0);
  fStack_78 = *(float *)(_DAT_42500948 + (int)fStack_f0);
  fStack_3c = fStack_ac * fVar22;
  fStack_40 = (fStack_3c + fStack_b0 * fVar18) /
              (SQRT(fVar22 * fVar22 + fVar18 * fVar18) + _DAT_4205a5cc);
  fStack_38 = fStack_3c;
  fStack_34 = fStack_3c;
  if (_DAT_42077fe8 <= fStack_40) {
LAB_41497ab0:
    fStack_f0 = (float)*_DAT_424afd68;
    iVar7 = cpuid_brand_part1_info(0x80000002);
    fStack_130 = *(float *)(iVar7 + 8);
    cpuid_brand_part2_info(0x80000003);
    fStack_160 = 176.24797;
    if ((DAT_4223f42c != '\0') && (DAT_425009d4 != '\0')) goto LAB_41498226;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009e0) &&
       (func_0x41da7c6a(&DAT_425009e0), _DAT_425009e0 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 0x18;
      _DAT_425009c0 = func_0x41b89800(0x72822e7f,0xaa204824,0);
      func_0x41da7ce4(&DAT_425009e0);
    }
    if (*(char *)(_DAT_425009c0 + (int)fStack_f0) != '\0') goto LAB_41498226;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500944) &&
       (func_0x41da7c6a(&DAT_42500944), _DAT_42500944 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 0x19;
      _DAT_425009ec = func_0x41b89800(0x72822e7f,0x6d4bee88,0);
      func_0x41da7ce4(&DAT_42500944);
    }
    if (*(int *)(_DAT_425009ec + (int)fStack_f0) != 0) goto LAB_41498226;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500990) &&
       (func_0x41da7c6a(&DAT_42500990), _DAT_42500990 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 0x1a;
      _DAT_425009d0 = func_0x41b89800(0x72822e7f,0x1d454a4,0);
      func_0x41da7ce4(&DAT_42500990);
    }
    if (*(char *)(_DAT_425009d0 + (int)fStack_f0) != '\0') goto LAB_41498226;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408) &&
       (func_0x41da7c6a(&DAT_424b0408), _DAT_424b0408 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 0x1b;
      _DAT_424f6398 = func_0x41b89800(0x801ee124,0x97b54024,0);
      func_0x41da7ce4(&DAT_424b0408);
    }
    if ((*(byte *)(_DAT_424f6398 + (int)fStack_f0) & 0x40) != 0) goto LAB_41498226;
    aiStack_20[2] = 0xffffffff;
    cVar3 = func_0x41b6abd0();
    if (cVar3 != '\0') goto LAB_41498226;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7a8) &&
       (func_0x41da7c6a(&DAT_424fd7a8), _DAT_424fd7a8 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 0x1c;
      _DAT_424b0020 = func_0x41b89800(0xbc62981a,0xdd6c43f,0);
      func_0x41da7ce4(&DAT_424fd7a8);
    }
    aiStack_20[2] = 0xffffffff;
    fStack_130 = (float)func_0x413130e0();
    if (((fStack_130 == 0.0) || (cVar3 = func_0x41b71cf0(), cVar3 != '\0')) ||
       (fStack_114 = (float)func_0x41b68fe0(), fStack_114 == 0.0)) goto LAB_41498226;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03b4) &&
       (func_0x41da7c6a(&DAT_424b03b4), _DAT_424b03b4 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 0x1d;
      _DAT_424b0028 = func_0x41b89800(0xa6703ee9,0xe443550a,0);
      func_0x41da7ce4(&DAT_424b03b4);
    }
    if (*(short *)(_DAT_424b0028 + (int)fStack_130) == 0x1f) {
      fStack_114 = 0.0;
    }
    else {
      fStack_114 = (float)CONCAT31((int3)((uint)fStack_114 >> 8),
                                   *(int *)((int)fStack_114 + 200) == 0);
    }
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009b8) &&
       (func_0x41da7c6a(&DAT_425009b8), _DAT_425009b8 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 0x1e;
      _DAT_42500928 = func_0x41b89800(0xe977eff7,0x9e7e9373,0);
      func_0x41da7ce4(&DAT_425009b8);
    }
    if ((0 < *(int *)(_DAT_42500928 + (int)fStack_130) | fStack_114._0_1_) != 1) goto LAB_41498226;
    aiStack_20[2] = 0xffffffff;
    iVar7 = func_0x414f2a50(fStack_130,0);
    fStack_114 = (float)iVar7 * *(float *)(_DAT_4223ca04 + 0x20);
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009b4) &&
       (func_0x41da7c6a(&DAT_425009b4), _DAT_425009b4 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 0x1f;
      _DAT_425009c8 = func_0x41b89800(0xbc62981a,0xefba85ba,0);
      func_0x41da7ce4(&DAT_425009b4);
    }
    if (fStack_114 < *(float *)(_DAT_425009c8 + (int)fStack_f0)) goto LAB_41498226;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250095c) &&
       (func_0x41da7c6a(&DAT_4250095c), _DAT_4250095c == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 0x20;
      _DAT_42500938 = func_0x41b89800(0xe977eff7,0x11d33fa2,0);
      func_0x41da7ce4(&DAT_4250095c);
    }
    if (fStack_114 < *(float *)(_DAT_42500938 + (int)fStack_130)) goto LAB_41498226;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03b4) &&
       (func_0x41da7c6a(&DAT_424b03b4), _DAT_424b03b4 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 0x21;
      _DAT_424b0028 = func_0x41b89800(0xa6703ee9,0xe443550a,0);
      func_0x41da7ce4(&DAT_424b03b4);
    }
    if (*(short *)(_DAT_424b0028 + (int)fStack_130) == 0x40) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009d8) &&
         (func_0x41da7c6a(&DAT_425009d8), _DAT_425009d8 == -1)) {
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        aiStack_20[2] = 0x22;
        _DAT_42500940 = func_0x41b89800(0x72822e7f,0x1b21a495,0);
        func_0x41da7ce4(&DAT_425009d8);
      }
      if (0 < *(int *)(_DAT_42500940 + (int)fStack_f0)) goto LAB_41498226;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250092c) &&
         (func_0x41da7c6a(&DAT_4250092c), _DAT_4250092c == -1)) {
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdd94) &&
           (func_0x41da7c6a(&DAT_424fdd94), _DAT_424fdd94 == -1)) {
          _DAT_42500888 = 0;
          uRam4250088c = 0;
          uRam42500890 = 0;
          uRam42500894 = 0;
          _DAT_4250089c = 0;
          _DAT_42500898 = 0;
          func_0x41da7e9b(0x41348a10);
          func_0x41da7ce4(&DAT_424fdd94);
        }
        aiStack_20[2] = 0x23;
        _DAT_42500998 = func_0x41b77ff0(0x4065e83,0x1d1e1e);
        func_0x41da7ce4(&DAT_4250092c);
      }
      piVar13 = (int *)(_DAT_42500998 + (int)fStack_130);
      fStack_130 = (float)CONCAT31((int3)((uint)fStack_130 >> 8),*piVar13 != 0xd0);
      if ((_DAT_42077fe8 <= fStack_40) && (*piVar13 != 0xd0)) goto LAB_4149914d;
    }
    else {
      fStack_130 = (float)CONCAT31((int3)((uint)_DAT_424b0028 >> 8),1);
      if (_DAT_42077fe8 <= fStack_40) {
LAB_4149914d:
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c7c) &&
           (func_0x41da7c6a(&DAT_424b1c7c), _DAT_424b1c7c == -1)) {
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
             (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
          }
          aiStack_20[2] = 0x24;
          _DAT_424f4a88 = func_0x41b89800(0x801ee124,0x7977b670,0);
          func_0x41da7ce4(&DAT_424b1c7c);
        }
        fStack_130 = (float)CONCAT31((int3)((uint)(int)(_DAT_4206cf04 * fStack_90) >> 8),
                                     (int)(_DAT_4206cf04 * fStack_90) <=
                                     *(int *)(_DAT_424f4a88 + (int)piStack_170));
      }
    }
  }
  else {
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c7c) &&
       (func_0x41da7c6a(&DAT_424b1c7c), _DAT_424b1c7c == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 0x17;
      _DAT_424f4a88 = func_0x41b89800(0x801ee124,0x7977b670,0);
      func_0x41da7ce4(&DAT_424b1c7c);
    }
    if (*(int *)(_DAT_424f4a88 + (int)piStack_170) <= (int)(_DAT_42077fec * fStack_90))
    goto LAB_41497ab0;
LAB_41498226:
    fStack_130 = 0.0;
  }
  fStack_f0 = (float)CONCAT31(fStack_f0._1_3_,fStack_78 + _DAT_420709c4 < fStack_74);
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c7c) &&
     (func_0x41da7c6a(&DAT_424b1c7c), _DAT_424b1c7c == -1)) {
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_20[2] = 0x25;
    _DAT_424f4a88 = func_0x41b89800(0x801ee124,0x7977b670,0);
    func_0x41da7ce4(&DAT_424b1c7c);
  }
  bVar10 = SUB41(fStack_130,0) &
           (int)(fStack_90 * *(float *)(((uint)fStack_f0 & 0xff) * 4 + 0x42077ff0)) <=
           *(int *)(_DAT_424f4a88 + (int)piStack_170);
  fStack_130 = (float)CONCAT31((int3)((uint)fStack_130 >> 8),bVar10);
  if (bVar10 == 0) {
    fStack_f0 = _DAT_42077ff8;
  }
  else {
    fStack_f0 = _DAT_420747f0;
  }
  fStack_90 = (float)*_DAT_424afd68;
  iVar7 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
  if (iVar7 < _DAT_424fd7ac) {
    func_0x41da7c6a(&DAT_424fd7ac);
    iVar7 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    if (_DAT_424fd7ac == -1) {
      if ((iVar7 < _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 0x26;
      _DAT_424f4b24 = func_0x41b89800(0x66a47c54,0xa07b2cb7,0);
      func_0x41da7ce4(&DAT_424fd7ac);
      iVar7 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    }
  }
  fStack_74 = (float)_DAT_424f4b24;
  if ((iVar7 < _DAT_424b03c0) && (func_0x41da7c6a(&DAT_424b03c0), _DAT_424b03c0 == -1)) {
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_20[2] = 0x27;
    _DAT_424b03d0 = func_0x41b89800(0x801ee124,0x42aa3499,0);
    func_0x41da7ce4(&DAT_424b03c0);
  }
  fStack_108 = *(float *)(_DAT_424b03d0 + 8 + (int)fStack_90) +
               *(float *)((int)fStack_74 + 8 + (int)fStack_90);
  uStack_110 = CONCAT44((float)((ulonglong)*(undefined8 *)(_DAT_424b03d0 + (int)fStack_90) >> 0x20)
                        + (float)((ulonglong)*(undefined8 *)((int)fStack_74 + (int)fStack_90) >>
                                 0x20),
                        (float)*(undefined8 *)(_DAT_424b03d0 + (int)fStack_90) +
                        (float)*(undefined8 *)((int)fStack_74 + (int)fStack_90));
  aiStack_20[2] = 0xffffffff;
  uVar8 = func_0x41b70930();
  func_0x41b6c700(uVar8,&uStack_110);
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_138 = 0;
  uStack_134 = 0;
  uStack_150 = 0;
  uStack_14c = 0;
  uStack_148 = 0;
  uStack_144 = 0;
  fStack_160 = 0.0;
  fStack_15c = 0.0;
  fStack_158 = 0.0;
  uStack_154 = 0;
  fStack_90 = (float)((int)pcStack_168 + (int)fStack_e0 + 0x14);
  func_0x413f8ab0(piStack_170);
  fStack_e0 = 0.0;
  pcStack_168 = auStack_70;
  do {
    if ((fStack_e0 != 0.0) && (((uint)pfStack_16c[0x2c] & 0x20) == 0)) break;
    func_0x413fa900();
    iVar7 = 0;
    pfVar12 = pfStack_c4;
    do {
      auVar16 = _auStack_70;
      fVar18 = ((float)iVar7 + _DAT_4205afc0 + pfStack_16c[2]) - fStack_108;
      fVar22 = (float)*(undefined8 *)pfStack_16c - (float)uStack_110;
      fVar17 = (float)((ulonglong)*(undefined8 *)pfStack_16c >> 0x20) -
               (float)((ulonglong)uStack_110 >> 0x20);
      fVar23 = _DAT_4205a554 /
               (SQRT(fVar17 * fVar17 + fVar22 * fVar22 + fVar18 * fVar18) + _DAT_4205a5cc);
      auStack_70._4_4_ = fVar23 * fVar17;
      auStack_70._0_4_ = fVar23 * fVar22;
      uStack_64 = auVar16._12_4_;
      auStack_70._8_4_ = fVar23 * fVar18;
      uVar4 = func_0x414797e0(&uStack_110,auStack_70,piStack_170,fStack_f0,0);
      *(undefined1 *)pfVar12 = uVar4;
      iVar7 = iVar7 + 2;
      pfVar12 = (float *)((int)pfVar12 + 1);
    } while (iVar7 != 0x20);
    fStack_e0 = (float)((int)fStack_e0 + 1);
    pfStack_c4 = pfStack_c4 + 4;
  } while (fStack_e0 != 4.2039e-45);
  func_0x413f4d70(piStack_170);
  bVar14 = ((uint)pfStack_16c[0x2c] & 0x20) == 0;
  auVar16 = ZEXT216(CONCAT11(bVar14,bVar14));
  auVar16 = pshuflw(auVar16,auVar16,0);
  uVar8 = auVar16._0_4_;
  auVar19._4_4_ = uVar8;
  auVar19._0_4_ = uVar8;
  auVar19._8_4_ = uVar8;
  auVar19._12_4_ = uVar8;
  auVar16._4_4_ = fStack_15c;
  auVar16._0_4_ = fStack_160;
  auVar16._8_4_ = fStack_158;
  auVar16._12_4_ = uStack_154;
  auVar24[0] = -(SUB41(fStack_160,0) == '\0');
  auVar24[1] = -((char)((uint)fStack_160 >> 8) == '\0');
  auVar24[2] = -((char)((uint)fStack_160 >> 0x10) == '\0');
  auVar24[3] = -((char)((uint)fStack_160 >> 0x18) == '\0');
  auVar24[4] = -(SUB41(fStack_15c,0) == '\0');
  auVar24[5] = -((char)((uint)fStack_15c >> 8) == '\0');
  auVar24[6] = -((char)((uint)fStack_15c >> 0x10) == '\0');
  auVar24[7] = -((char)((uint)fStack_15c >> 0x18) == '\0');
  auVar24[8] = -(SUB41(fStack_158,0) == '\0');
  auVar24[9] = -((char)((uint)fStack_158 >> 8) == '\0');
  auVar24[10] = -((char)((uint)fStack_158 >> 0x10) == '\0');
  auVar24[0xb] = -((char)((uint)fStack_158 >> 0x18) == '\0');
  auVar24[0xc] = -((char)uStack_154 == '\0');
  auVar24[0xd] = -((char)((uint)uStack_154 >> 8) == '\0');
  auVar24[0xe] = -((char)((uint)uStack_154 >> 0x10) == '\0');
  auVar24[0xf] = -((char)((uint)uStack_154 >> 0x18) == '\0');
  auVar26[0] = -((char)uStack_150 == '\0');
  auVar26[1] = -(uStack_150._1_1_ == '\0');
  auVar26[2] = -(uStack_150._2_1_ == '\0');
  auVar26[3] = -(uStack_150._3_1_ == '\0');
  auVar26[4] = -((char)uStack_14c == '\0');
  auVar26[5] = -(uStack_14c._1_1_ == '\0');
  auVar26[6] = -(uStack_14c._2_1_ == '\0');
  auVar26[7] = -(uStack_14c._3_1_ == '\0');
  auVar26[8] = -((char)uStack_148 == '\0');
  auVar26[9] = -(uStack_148._1_1_ == '\0');
  auVar26[10] = -(uStack_148._2_1_ == '\0');
  auVar26[0xb] = -(uStack_148._3_1_ == '\0');
  auVar26[0xc] = -((char)uStack_144 == '\0');
  auVar26[0xd] = -(uStack_144._1_1_ == '\0');
  auVar26[0xe] = -(uStack_144._2_1_ == '\0');
  auVar26[0xf] = -(uStack_144._3_1_ == '\0');
  auVar20 = psllw(auVar19,7);
  auVar27 = psllw(auVar26 | auVar24 | auVar19,7);
  auVar27 = auVar27 & _DAT_42078000;
  auVar28[0] = -(auVar27[0] < '\0');
  auVar28[1] = -(auVar27[1] < '\0');
  auVar28[2] = -(auVar27[2] < '\0');
  auVar28[3] = -(auVar27[3] < '\0');
  auVar28[4] = -(auVar27[4] < '\0');
  auVar28[5] = -(auVar27[5] < '\0');
  auVar28[6] = -(auVar27[6] < '\0');
  auVar28[7] = -(auVar27[7] < '\0');
  auVar28[8] = -(auVar27[8] < '\0');
  auVar28[9] = -(auVar27[9] < SUB161((undefined1  [16])0x0,9));
  auVar28[10] = -(auVar27[10] < SUB161((undefined1  [16])0x0,10));
  auVar28[0xb] = -(auVar27[0xb] < SUB161((undefined1  [16])0x0,0xb));
  auVar28[0xc] = -(auVar27[0xc] < SUB161((undefined1  [16])0x0,0xc));
  auVar28[0xd] = -(auVar27[0xd] < SUB161((undefined1  [16])0x0,0xd));
  auVar28[0xe] = -(auVar27[0xe] < SUB161((undefined1  [16])0x0,0xe));
  auVar28[0xf] = -(auVar27[0xf] < SUB161((undefined1  [16])0x0,0xf));
  auVar27._4_4_ = uStack_13c;
  auVar27._0_4_ = uStack_140;
  auVar27._8_4_ = uStack_138;
  auVar27._12_4_ = uStack_134;
  auVar25[0] = -(auVar20[0] < '\0');
  auVar25[1] = -(auVar20[1] < '\0');
  auVar25[2] = -(auVar20[2] < '\0');
  auVar25[3] = -(auVar20[3] < '\0');
  auVar25[4] = -(auVar20[4] < '\0');
  auVar25[5] = -(auVar20[5] < '\0');
  auVar25[6] = -(auVar20[6] < '\0');
  auVar25[7] = -(auVar20[7] < '\0');
  auVar25[8] = -(auVar20[8] < '\0');
  auVar25[9] = -(auVar20[9] < SUB161((undefined1  [16])0x0,9));
  auVar25[10] = -(auVar20[10] < SUB161((undefined1  [16])0x0,10));
  auVar25[0xb] = -(auVar20[0xb] < SUB161((undefined1  [16])0x0,0xb));
  auVar25[0xc] = -(auVar20[0xc] < SUB161((undefined1  [16])0x0,0xc));
  auVar25[0xd] = -(auVar20[0xd] < SUB161((undefined1  [16])0x0,0xd));
  auVar25[0xe] = -(auVar20[0xe] < SUB161((undefined1  [16])0x0,0xe));
  auVar25[0xf] = -(auVar20[0xf] < SUB161((undefined1  [16])0x0,0xf));
  _auStack_70 = ~auVar25 & ~auVar28 & auVar27 | auVar16 & auVar25;
  auVar20[0] = -(auStack_70[0] == '\0');
  auVar20[1] = -(auStack_70[1] == '\0');
  auVar20[2] = -(auStack_70[2] == '\0');
  auVar20[3] = -(auStack_70[3] == '\0');
  auVar20[4] = -(auStack_70[4] == '\0');
  auVar20[5] = -(auStack_70[5] == '\0');
  auVar20[6] = -(auStack_70[6] == '\0');
  auVar20[7] = -(auStack_70[7] == '\0');
  auVar20[8] = -(auStack_70[8] == '\0');
  auVar20[9] = -(auStack_70[9] == '\0');
  auVar20[10] = -(auStack_70[10] == '\0');
  auVar20[0xb] = -(auStack_70[0xb] == '\0');
  auVar20[0xc] = -(auStack_70[0xc] == '\0');
  auVar20[0xd] = -(auStack_70[0xd] == '\0');
  auVar20[0xe] = -(auStack_70[0xe] == '\0');
  auVar20[0xf] = -(auStack_70[0xf] == '\0');
  if ((ushort)((ushort)(SUB161(auVar20 >> 7,0) & 1) | (ushort)(SUB161(auVar20 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar20 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar20 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar20 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar20 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar20 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar20 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar20 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar20 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar20 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar20 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar20 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar20 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar20 >> 0x77,0) & 1) << 0xe | (ushort)(auVar20[0xf] >> 7) << 0xf)
      == 0xffff) goto LAB_41497180;
  fVar22 = (float)((ulonglong)uStack_110 >> 0x20);
  auVar16 = ZEXT816(0);
  iVar7 = 0;
  fVar18 = _DAT_4205ac78;
  do {
    if (*pcStack_168 != '\0') {
      fVar17 = (float)iVar7 + _DAT_4205afc0 + pfStack_16c[2];
      fVar23 = *pfStack_16c - (float)uStack_110;
      fVar29 = pfStack_16c[1] - fVar22;
      fVar31 = fVar17 - fStack_108;
      fVar23 = SQRT(fVar31 * fVar31 + fVar23 * fVar23 + fVar29 * fVar29);
      auVar30._0_4_ = ~-(uint)(fVar23 < fVar18) & auVar16._0_4_;
      auVar30._4_4_ = 0;
      auVar30._8_4_ = auVar16._8_4_;
      auVar30._12_4_ = auVar16._12_4_;
      auVar16 = auVar30 | ZEXT416((uint)fVar17 & -(uint)(fVar23 < fVar18));
      if (fVar23 <= fVar18) {
        fVar18 = fVar23;
      }
    }
    iVar7 = iVar7 + 2;
    pcStack_168 = pcStack_168 + 1;
  } while (iVar7 != 0x20);
  if (fVar18 == _DAT_4205ac78) goto LAB_41497180;
  fStack_b8 = auVar16._0_4_ - fStack_108;
  fVar18 = (float)*(undefined8 *)pfStack_16c - (float)uStack_110;
  fVar22 = (float)((ulonglong)*(undefined8 *)pfStack_16c >> 0x20) - fVar22;
  fVar17 = _DAT_4205a554 /
           (SQRT(fVar22 * fVar22 + fStack_b8 * fStack_b8 + fVar18 * fVar18) + _DAT_4205a5cc);
  fStack_b8 = fStack_b8 * fVar17;
  uStack_c0 = CONCAT44(fVar17 * fVar22,fVar17 * fVar18);
  uStack_100 = 0;
  fStack_f8 = 0.0;
  aiStack_20[2] = 0xffffffff;
  func_0x41575170(&uStack_c0,&uStack_100);
  func_0x41573730();
  cVar3 = func_0x414134a0();
  iVar7 = _DAT_424b03cc;
  if (cVar3 != '\0') {
    fStack_e0 = fStack_f8 - _DAT_424afd34;
    uStack_dc = 0;
    uStack_d8 = 0;
    uStack_d4 = 0;
    piStack_164 = (int *)(uStack_100._4_4_ - _DAT_424afd30);
    piStack_170 = (int *)((float)uStack_100 - _DAT_424afd2c);
    fStack_f0 = (float)piStack_164;
    sVar5 = func_0x42026d1b();
    if (sVar5 == 2) {
LAB_4149874f:
      fStack_f0 = 0.0;
    }
    else {
      piStack_164 = (int *)fStack_f0;
      sVar5 = func_0x42026d1b();
      if (sVar5 == 1) goto LAB_4149874f;
    }
    fVar15 = (float10)func_0x42031040((double)fStack_f0,_DAT_4206cdc8);
    fStack_44 = (float)fVar15;
    fVar18 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_44) & (uint)fStack_44 |
                    (uint)(_DAT_4206cdd0 + fStack_44) & -(uint)(_DAT_4206cdd4 < fStack_44));
    fStack_f0 = (float)(~-(uint)(fVar18 < _DAT_4206cddc) & (uint)fVar18 |
                       (uint)(_DAT_4206cdd8 + fVar18) & -(uint)(fVar18 < _DAT_4206cddc));
    uStack_ec = 0;
    uStack_e8 = 0;
    uStack_e4 = 0;
    piStack_164 = piStack_170;
    sVar5 = func_0x42026d1b();
    if (sVar5 == 2) {
LAB_4149880c:
      piStack_170 = (int *)0x0;
    }
    else {
      piStack_164 = piStack_170;
      sVar5 = func_0x42026d1b();
      if (sVar5 == 1) goto LAB_4149880c;
    }
    fVar15 = (float10)func_0x42031040((double)(float)piStack_170,_DAT_4206cdc8);
    fStack_48 = (float)fVar15;
    fVar18 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_48) & (uint)fStack_48 |
                    (uint)(_DAT_4206cdd0 + fStack_48) & -(uint)(_DAT_4206cdd4 < fStack_48));
    auVar21._4_4_ =
         ~-(uint)(fVar18 < _DAT_4206cddc) & (uint)fVar18 |
         (uint)(_DAT_4206cdd8 + fVar18) & -(uint)(fVar18 < _DAT_4206cddc);
    auVar21._0_4_ = fStack_e0;
    auVar21._8_4_ = uStack_dc;
    auVar21._12_4_ = 0;
    auVar16 = maxps(auVar21,_DAT_420750e0);
    auVar16 = minps(auVar16,_DAT_420750f0);
    fVar18 = auVar16._0_4_;
    fVar22 = auVar16._4_4_;
    piStack_170 = (int *)SQRT(fVar22 * fVar22 + fStack_f0 * fStack_f0 + fVar18 * fVar18);
    if (_DAT_42075100 < (float)piStack_170) {
      DAT_425009f8 = 1;
      fVar17 = _DAT_4205a554 / (float)piStack_170;
      fStack_f8 = _DAT_42075100 * fVar18 * fVar17 + _DAT_424afd34;
      uStack_100 = CONCAT44(_DAT_424afd30 + fVar17 * fStack_f0 * fRam42075114,
                            _DAT_424afd2c + fVar17 * fVar22 * _DAT_42075110);
      func_0x41573730();
    }
    *(ulonglong *)(iVar7 + 0xc) = uStack_100;
    *(float *)(iVar7 + 0x14) = fStack_f8;
    iVar7 = _DAT_424b03cc;
    *(ulonglong *)(_DAT_424b03cc + 0xc) = uStack_100;
    *(float *)(iVar7 + 0x14) = fStack_f8;
    if (*(char *)(_DAT_424f639c + (0x6dd - (uint)(*(char *)(_DAT_424f639c + 0x6de) == '\0'))) ==
        '\0') {
      piStack_164 = &iRam5325d3e8;
      (**(code **)(iRam5325d3e8 + 0x4c))();
    }
    if (_DAT_42075100 < (float)piStack_170) goto LAB_41497180;
  }
  if (fStack_130._0_1_ == '\0') {
    uVar9 = 1;
  }
  else {
    uVar9 = 0x800;
  }
  *(uint *)(_DAT_424b03cc + 0x30) = *(uint *)(_DAT_424b03cc + 0x30) | uVar9;
  iVar11 = _DAT_424b03cc;
  *(uint *)(_DAT_424b03cc + 0x30) = *(uint *)(_DAT_424b03cc + 0x30) & 0xffffffdf;
  *(ulonglong *)(iVar11 + 0xc) = uStack_100;
  *(float *)(iVar11 + 0x14) = fStack_f8;
  iVar7 = _DAT_4223ca04;
  *(int *)(iVar11 + 8) =
       (int)((*(float *)(_DAT_424b004c + 0x435940) + pfStack_16c[0x25]) /
             *(float *)(_DAT_4223ca04 + 0x20) + _DAT_4205a518);
  iVar11 = iVar11 + 8;
  uVar32 = CONCAT44(0x3e4ccccd,*(undefined4 *)(iVar7 + 0x10));
  func_0x413f6b40();
  if (*(char *)(_DAT_424f639c + (0x6dd - (uint)(*(char *)(_DAT_424f639c + 0x6de) == '\0'))) == '\0')
  {
    piStack_164 = &iRam5325d3e8;
    (**(code **)(iRam5325d3e8 + 0x4c))(&uStack_100,iVar11,uVar32);
  }
  iVar7 = _DAT_424fdd5c;
  if (((uint)pfStack_16c[0x2c] & 8) == 0) {
    if (DAT_425007f0 != '\0' && DAT_424b1c9c == '\0') {
      **(undefined1 **)(_DAT_424fdd5c + 0x2c) = 0;
      *(undefined1 *)(iVar7 + 0x30) = 1;
    }
  }
  else if (DAT_425007f0 != '\0' && DAT_424b1c9c == '\0') {
    **(undefined1 **)(_DAT_424fdd5c + 0x2c) = 1;
  }
LAB_41497180:
  *unaff_FS_OFFSET = aiStack_20[0];
  return;
}


