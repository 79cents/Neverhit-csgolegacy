SEED 41496db0 function=FUN_41496db0 size=15782

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x41497b12) */
/* WARNING: Removing unreachable block (ram,0x41497b02) */
/* WARNING: Removing unreachable block (ram,0x41496ed4) */
/* WARNING: Removing unreachable block (ram,0x41496ec4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_41496db0(void)

{
  uint *puVar1;
  int *piVar2;
  int **ppiVar3;
  char cVar4;
  undefined1 uVar5;
  short sVar6;
  float *pfVar7;
  int iVar8;
  byte bVar9;
  uint uVar10;
  int *piVar11;
  code *UNRECOVERED_JUMPTABLE;
  int *unaff_FS_OFFSET;
  bool bVar12;
  float10 fVar13;
  undefined4 uVar14;
  float fVar16;
  undefined1 auVar15 [16];
  float fVar17;
  float fVar21;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float fVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar28;
  float fVar30;
  undefined1 auVar29 [16];
  int *piStack_188;
  int *piStack_184;
  float *pfStack_180;
  float *pfStack_17c;
  float *pfStack_178;
  float *pfStack_174;
  int *piStack_170;
  float *pfStack_16c;
  float *pfStack_168;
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
  float *pfStack_130;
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
  piVar11 = (int *)*_DAT_424afd68;
  piVar2 = aiStack_20 + 7;
  ppiVar3 = &piStack_170;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7a8) {
    pfStack_174 = (float *)&DAT_424fd7a8;
    pfStack_178 = (float *)0x41497d38;
    func_0x41da7c6a();
    piVar2 = (int *)puStack_28;
    ppiVar3 = (int **)puStack_24;
    if (_DAT_424fd7a8 == -1) {
      piStack_170 = piVar11;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        pfStack_174 = (float *)&DAT_424b1c50;
        pfStack_178 = (float *)0x41499b29;
        func_0x41da7c6a();
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          pfStack_174 = (float *)0x412e8b30;
          pfStack_178 = (float *)0x41499b61;
          func_0x41da7e9b();
          pfStack_174 = (float *)&DAT_424b1c50;
          pfStack_178 = (float *)0x41499b6e;
          func_0x41da7ce4();
        }
      }
      aiStack_20[2] = 0;
      pfStack_174 = (float *)0x0;
      pfStack_178 = (float *)0xdd6c43f;
      pfStack_17c = (float *)0xbc62981a;
      pfStack_180 = (float *)0x41497d8b;
      _DAT_424b0020 = func_0x41b89800();
      pfStack_180 = (float *)&DAT_424fd7a8;
      piStack_184 = (int *)0x41497dc2;
      func_0x41da7ce4();
      piVar2 = (int *)puStack_28;
      ppiVar3 = (int **)puStack_24;
    }
  }
  puStack_24 = (undefined1 *)ppiVar3;
  puStack_28 = (undefined1 *)piVar2;
  aiStack_20[2] = 0xffffffff;
  pfStack_174 = (float *)0x41496e79;
  fStack_f0 = (float)func_0x413130e0();
  if (fStack_f0 == 0.0) goto LAB_41497180;
  piVar11 = (int *)*_DAT_424afd68;
  puVar1 = (uint *)cpuid_brand_part1_info(0x80000002);
  pfStack_16c = (float *)puVar1[2];
  iVar8 = cpuid_brand_part2_info(0x80000003);
  uVar10 = *(uint *)(iVar8 + 8) ^ (uint)pfStack_16c ^ puVar1[3] ^ *puVar1;
  fStack_160 = 176.24797;
  piStack_170 = piVar11;
  if (uVar10 != 0x43303f7b) {
    bVar9 = (byte)*(undefined4 *)(iVar8 + 0xc) & 0xf;
                    /* WARNING: Could not recover jumptable at 0x41496f2d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(CONCAT22((short)(uVar10 >> 0x10),
                        (ushort)uVar10 << bVar9 | (ushort)uVar10 >> 0x10 - bVar9) | 0x2dfd))();
    return;
  }
  if ((DAT_4223f42c != '\0') && (DAT_425009d4 != '\0')) goto LAB_41497180;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009e0) {
    pfStack_174 = (float *)&DAT_425009e0;
    pfStack_178 = (float *)0x41497dd6;
    func_0x41da7c6a();
    if (_DAT_425009e0 == -1) {
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        pfStack_174 = (float *)&DAT_424b1c50;
        pfStack_178 = (float *)0x41499c18;
        func_0x41da7c6a();
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          pfStack_174 = (float *)0x412e8b30;
          pfStack_178 = (float *)0x41499c50;
          func_0x41da7e9b();
          pfStack_174 = (float *)&DAT_424b1c50;
          pfStack_178 = (float *)0x41499c5d;
          func_0x41da7ce4();
        }
      }
      aiStack_20[2] = 1;
      pfStack_174 = (float *)0x0;
      pfStack_178 = (float *)0xaa204824;
      pfStack_17c = (float *)0x72822e7f;
      pfStack_180 = (float *)0x41497e27;
      _DAT_425009c0 = func_0x41b89800();
      pfStack_180 = (float *)&DAT_425009e0;
      piStack_184 = (int *)0x41497e56;
      func_0x41da7ce4();
      piVar11 = piStack_170;
    }
  }
  if (*(char *)(_DAT_425009c0 + (int)piVar11) != '\0') goto LAB_41497180;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500944) {
    pfStack_174 = (float *)&DAT_42500944;
    pfStack_178 = (float *)0x41497e6a;
    func_0x41da7c6a();
    if (_DAT_42500944 == -1) {
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        pfStack_174 = (float *)&DAT_424b1c50;
        pfStack_178 = (float *)0x41499cff;
        func_0x41da7c6a();
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          pfStack_174 = (float *)0x412e8b30;
          pfStack_178 = (float *)0x41499d37;
          func_0x41da7e9b();
          pfStack_174 = (float *)&DAT_424b1c50;
          pfStack_178 = (float *)0x41499d44;
          func_0x41da7ce4();
        }
      }
      aiStack_20[2] = 2;
      pfStack_174 = (float *)0x0;
      pfStack_178 = (float *)0x6d4bee88;
      pfStack_17c = (float *)0x72822e7f;
      pfStack_180 = (float *)0x41497ebb;
      _DAT_425009ec = func_0x41b89800();
      pfStack_180 = (float *)&DAT_42500944;
      piStack_184 = (int *)0x41497efb;
      func_0x41da7ce4();
      piVar11 = piStack_170;
    }
  }
  if (*(int *)(_DAT_425009ec + (int)piVar11) != 0) goto LAB_41497180;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500990) {
    pfStack_174 = (float *)&DAT_42500990;
    pfStack_178 = (float *)0x41497f0f;
    func_0x41da7c6a();
    if (_DAT_42500990 == -1) {
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        pfStack_174 = (float *)&DAT_424b1c50;
        pfStack_178 = (float *)0x41499e07;
        func_0x41da7c6a();
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          pfStack_174 = (float *)0x412e8b30;
          pfStack_178 = (float *)0x41499e3f;
          func_0x41da7e9b();
          pfStack_174 = (float *)&DAT_424b1c50;
          pfStack_178 = (float *)0x41499e4c;
          func_0x41da7ce4();
        }
      }
      aiStack_20[2] = 3;
      pfStack_174 = (float *)0x0;
      pfStack_178 = (float *)0x1d454a4;
      pfStack_17c = (float *)0x72822e7f;
      pfStack_180 = (float *)0x41497f60;
      _DAT_425009d0 = func_0x41b89800();
      pfStack_180 = (float *)&DAT_42500990;
      piStack_184 = (int *)0x41497f91;
      func_0x41da7ce4();
      piVar11 = piStack_170;
    }
  }
  if (*(char *)(_DAT_425009d0 + (int)piVar11) != '\0') goto LAB_41497180;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408) {
    pfStack_174 = (float *)&DAT_424b0408;
    pfStack_178 = (float *)0x41497fa5;
    func_0x41da7c6a();
    if (_DAT_424b0408 == -1) {
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        pfStack_174 = (float *)&DAT_424b1c50;
        pfStack_178 = (float *)0x41499f14;
        func_0x41da7c6a();
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          pfStack_174 = (float *)0x412e8b30;
          pfStack_178 = (float *)0x41499f4c;
          func_0x41da7e9b();
          pfStack_174 = (float *)&DAT_424b1c50;
          pfStack_178 = (float *)0x41499f59;
          func_0x41da7ce4();
        }
      }
      aiStack_20[2] = 4;
      pfStack_174 = (float *)0x0;
      pfStack_178 = (float *)0x97b54024;
      pfStack_17c = (float *)0x801ee124;
      pfStack_180 = (float *)0x41497ff6;
      _DAT_424f6398 = func_0x41b89800();
      pfStack_180 = (float *)&DAT_424b0408;
      piStack_184 = (int *)0x41498030;
      func_0x41da7ce4();
      piVar11 = piStack_170;
    }
  }
  if ((*(byte *)(_DAT_424f6398 + (int)piVar11) & 0x40) != 0) goto LAB_41497180;
  aiStack_20[2] = 0xffffffff;
  pfStack_174 = (float *)0x41497016;
  cVar4 = func_0x41b6abd0();
  if (cVar4 != '\0') goto LAB_41497180;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7a8) {
    pfStack_174 = (float *)&DAT_424fd7a8;
    pfStack_178 = (float *)0x41498044;
    func_0x41da7c6a();
    if (_DAT_424fd7a8 == -1) {
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        pfStack_174 = (float *)&DAT_424b1c50;
        pfStack_178 = (float *)0x4149a0b2;
        func_0x41da7c6a();
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          pfStack_174 = (float *)0x412e8b30;
          pfStack_178 = (float *)0x4149a0ea;
          func_0x41da7e9b();
          pfStack_174 = (float *)&DAT_424b1c50;
          pfStack_178 = (float *)0x4149a0f7;
          func_0x41da7ce4();
        }
      }
      aiStack_20[2] = 5;
      pfStack_174 = (float *)0x0;
      pfStack_178 = (float *)0xdd6c43f;
      pfStack_17c = (float *)0xbc62981a;
      pfStack_180 = (float *)0x41498095;
      _DAT_424b0020 = func_0x41b89800();
      pfStack_180 = (float *)&DAT_424fd7a8;
      piStack_184 = (int *)0x414980cd;
      func_0x41da7ce4();
      piVar11 = piStack_170;
    }
  }
  aiStack_20[2] = 0xffffffff;
  pfStack_174 = (float *)0x41497056;
  pfVar7 = (float *)func_0x413130e0();
  if (pfVar7 == (float *)0x0) goto LAB_41497180;
  pfStack_174 = (float *)0x41497067;
  cVar4 = func_0x41b71cf0();
  if (cVar4 != '\0') goto LAB_41497180;
  pfStack_174 = (float *)0x41497076;
  pfStack_16c = (float *)func_0x41b68fe0();
  if (pfStack_16c == (float *)0x0) goto LAB_41497180;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03b4) {
    pfStack_174 = (float *)&DAT_424b03b4;
    pfStack_178 = (float *)0x41498c22;
    func_0x41da7c6a();
    if (_DAT_424b03b4 == -1) {
      pfStack_168 = pfVar7;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        pfStack_174 = (float *)&DAT_424b1c50;
        pfStack_178 = (float *)0x4149a23f;
        func_0x41da7c6a();
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          pfStack_174 = (float *)0x412e8b30;
          pfStack_178 = (float *)0x4149a277;
          func_0x41da7e9b();
          pfStack_174 = (float *)&DAT_424b1c50;
          pfStack_178 = (float *)0x4149a284;
          func_0x41da7ce4();
        }
      }
      aiStack_20[2] = 6;
      pfStack_174 = (float *)0x0;
      pfStack_178 = (float *)0xe443550a;
      pfStack_17c = (float *)0xa6703ee9;
      pfStack_180 = (float *)0x41498c76;
      _DAT_424b0028 = func_0x41b89800();
      pfStack_180 = (float *)&DAT_424b03b4;
      piStack_184 = (int *)0x41498cb8;
      func_0x41da7ce4();
      pfVar7 = pfStack_168;
      piVar11 = piStack_170;
    }
  }
  if (*(short *)(_DAT_424b0028 + (int)pfVar7) == 0x1f) {
    fStack_e0 = 0.0;
  }
  else {
    fStack_e0 = (float)CONCAT31((int3)((uint)pfStack_16c >> 8),*(int *)((int)pfStack_16c + 200) == 0
                               );
  }
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009b8) {
    pfStack_174 = (float *)&DAT_425009b8;
    pfStack_178 = (float *)0x41498ccf;
    func_0x41da7c6a();
    if (_DAT_425009b8 == -1) {
      pfStack_168 = pfVar7;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        pfStack_174 = (float *)&DAT_424b1c50;
        pfStack_178 = (float *)0x4149a296;
        func_0x41da7c6a();
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          pfStack_174 = (float *)0x412e8b30;
          pfStack_178 = (float *)0x4149a2ce;
          func_0x41da7e9b();
          pfStack_174 = (float *)&DAT_424b1c50;
          pfStack_178 = (float *)0x4149a2db;
          func_0x41da7ce4();
        }
      }
      aiStack_20[2] = 7;
      pfStack_174 = (float *)0x0;
      pfStack_178 = (float *)0x9e7e9373;
      pfStack_17c = (float *)0xe977eff7;
      pfStack_180 = (float *)0x41498d23;
      _DAT_42500928 = func_0x41b89800();
      pfStack_180 = (float *)&DAT_425009b8;
      piStack_184 = (int *)0x41498d62;
      func_0x41da7ce4();
      pfVar7 = pfStack_168;
      piVar11 = piStack_170;
    }
  }
  if ((0 < *(int *)(_DAT_42500928 + (int)pfVar7) | fStack_e0._0_1_) != 1) goto LAB_41497180;
  aiStack_20[2] = 0xffffffff;
  pfStack_174 = (float *)0x0;
  pfStack_17c = (float *)0x41497116;
  pfStack_178 = pfVar7;
  iVar8 = func_0x414f2a50();
  fStack_e0 = (float)iVar8 * *(float *)(_DAT_4223ca04 + 0x20);
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009b4) {
    pfStack_174 = (float *)&DAT_425009b4;
    pfStack_178 = (float *)0x41498d81;
    func_0x41da7c6a();
    if (_DAT_425009b4 == -1) {
      pfStack_168 = pfVar7;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        pfStack_174 = (float *)&DAT_424b1c50;
        pfStack_178 = (float *)0x4149a39b;
        func_0x41da7c6a();
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          pfStack_174 = (float *)0x412e8b30;
          pfStack_178 = (float *)0x4149a3d3;
          func_0x41da7e9b();
          pfStack_174 = (float *)&DAT_424b1c50;
          pfStack_178 = (float *)0x4149a3e0;
          func_0x41da7ce4();
        }
      }
      aiStack_20[2] = 8;
      pfStack_174 = (float *)0x0;
      pfStack_178 = (float *)0xefba85ba;
      pfStack_17c = (float *)0xbc62981a;
      pfStack_180 = (float *)0x41498ddd;
      _DAT_425009c8 = func_0x41b89800();
      pfStack_180 = (float *)&DAT_425009b4;
      piStack_184 = (int *)0x41498e29;
      func_0x41da7ce4();
      pfVar7 = pfStack_168;
      piVar11 = piStack_170;
    }
  }
  if (fStack_e0 < *(float *)(_DAT_425009c8 + (int)piVar11)) goto LAB_41497180;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250098c) {
    pfStack_174 = (float *)&DAT_4250098c;
    pfStack_178 = (float *)0x41498e50;
    func_0x41da7c6a();
    if (_DAT_4250098c == -1) {
      pfStack_168 = pfVar7;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        pfStack_174 = (float *)&DAT_424b1c50;
        pfStack_178 = (float *)0x4149a539;
        func_0x41da7c6a();
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          pfStack_174 = (float *)0x412e8b30;
          pfStack_178 = (float *)0x4149a571;
          func_0x41da7e9b();
          pfStack_174 = (float *)&DAT_424b1c50;
          pfStack_178 = (float *)0x4149a57e;
          func_0x41da7ce4();
        }
      }
      aiStack_20[2] = 9;
      pfStack_174 = (float *)0x0;
      pfStack_178 = (float *)0xdf43c07e;
      pfStack_17c = (float *)0xe977eff7;
      pfStack_180 = (float *)0x41498eac;
      _DAT_42500948 = func_0x41b89800();
      pfStack_180 = (float *)&DAT_4250098c;
      piStack_184 = (int *)0x41498ee0;
      func_0x41da7ce4();
      pfVar7 = pfStack_168;
    }
  }
  if (fStack_e0 < *(float *)(_DAT_42500948 + (int)pfVar7)) goto LAB_41497180;
  iVar8 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
  pfStack_168 = pfVar7;
  if (iVar8 < _DAT_424b03b4) {
    pfStack_174 = (float *)&DAT_424b03b4;
    pfStack_178 = (float *)0x41498f1b;
    func_0x41da7c6a();
    iVar8 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    if (_DAT_424b03b4 == -1) {
      if (iVar8 < _DAT_424b1c50) {
        pfStack_174 = (float *)&DAT_424b1c50;
        pfStack_178 = (float *)0x4149a642;
        func_0x41da7c6a();
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          pfStack_174 = (float *)0x412e8b30;
          pfStack_178 = (float *)0x4149a67a;
          func_0x41da7e9b();
          pfStack_174 = (float *)&DAT_424b1c50;
          pfStack_178 = (float *)0x4149a687;
          func_0x41da7ce4();
        }
      }
      aiStack_20[2] = 10;
      pfStack_174 = (float *)0x0;
      pfStack_178 = (float *)0xe443550a;
      pfStack_17c = (float *)0xa6703ee9;
      pfStack_180 = (float *)0x41498f6c;
      _DAT_424b0028 = func_0x41b89800();
      pfStack_180 = (float *)&DAT_424b03b4;
      piStack_184 = (int *)0x41498fb3;
      func_0x41da7ce4();
      iVar8 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    }
  }
  if (*(short *)(_DAT_424b0028 + (int)pfStack_168) == 0x40) {
    if (iVar8 < _DAT_4250092c) {
      pfStack_174 = (float *)&DAT_4250092c;
      pfStack_178 = (float *)0x41498fda;
      func_0x41da7c6a();
      if (_DAT_4250092c == -1) {
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdd94) {
          pfStack_174 = (float *)&DAT_424fdd94;
          pfStack_178 = (float *)0x4149a6a3;
          func_0x41da7c6a();
          if (_DAT_424fdd94 == -1) {
            _DAT_42500888 = 0;
            uRam4250088c = 0;
            uRam42500890 = 0;
            uRam42500894 = 0;
            _DAT_4250089c = 0;
            _DAT_42500898 = 0;
            pfStack_174 = (float *)0x41348a10;
            pfStack_178 = (float *)0x4149a6db;
            func_0x41da7e9b();
            pfStack_174 = (float *)&DAT_424fdd94;
            pfStack_178 = (float *)0x4149a6e8;
            func_0x41da7ce4();
          }
        }
        aiStack_20[2] = 0xd;
        pfStack_174 = (float *)0x1d1e1e;
        pfStack_178 = (float *)0x4065e83;
        pfStack_17c = (float *)0x41499029;
        _DAT_42500998 = func_0x41b77ff0();
        pfStack_17c = (float *)&DAT_4250092c;
        pfStack_180 = (float *)0x41499056;
        func_0x41da7ce4();
      }
    }
    if (*(int *)(_DAT_42500998 + (int)pfStack_168) != 0xd0) goto LAB_41497180;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500930) {
      pfStack_174 = (float *)&DAT_42500930;
      pfStack_178 = (float *)0x414991a2;
      func_0x41da7c6a();
      if (_DAT_42500930 == -1) {
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          pfStack_174 = (float *)&DAT_424b1c50;
          pfStack_178 = (float *)0x4149a765;
          func_0x41da7c6a();
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            pfStack_174 = (float *)0x412e8b30;
            pfStack_178 = (float *)0x4149a79d;
            func_0x41da7e9b();
            pfStack_174 = (float *)&DAT_424b1c50;
            pfStack_178 = (float *)0x4149a7aa;
            func_0x41da7ce4();
          }
        }
        aiStack_20[2] = 0xe;
        pfStack_174 = (float *)0x0;
        pfStack_178 = (float *)0x9fe8c765;
        pfStack_17c = (float *)0xc28f4f37;
        pfStack_180 = (float *)0x414991f3;
        _DAT_42500978 = func_0x41b89800();
        pfStack_180 = (float *)&DAT_42500930;
        piStack_184 = (int *)0x41499227;
        func_0x41da7ce4();
      }
    }
    if (fStack_e0 < *(float *)(_DAT_42500978 + (int)pfStack_168) ||
        fStack_e0 == *(float *)(_DAT_42500978 + (int)pfStack_168)) goto LAB_41497180;
  }
  else {
    if (iVar8 < _DAT_425009d8) {
      pfStack_174 = (float *)&DAT_425009d8;
      pfStack_178 = (float *)0x41499068;
      func_0x41da7c6a();
      if (_DAT_425009d8 == -1) {
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          pfStack_174 = (float *)&DAT_424b1c50;
          pfStack_178 = (float *)0x4149a704;
          func_0x41da7c6a();
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            pfStack_174 = (float *)0x412e8b30;
            pfStack_178 = (float *)0x4149a73c;
            func_0x41da7e9b();
            pfStack_174 = (float *)&DAT_424b1c50;
            pfStack_178 = (float *)0x4149a749;
            func_0x41da7ce4();
          }
        }
        aiStack_20[2] = 0xb;
        pfStack_174 = (float *)0x0;
        pfStack_178 = (float *)0x1b21a495;
        pfStack_17c = (float *)0x72822e7f;
        pfStack_180 = (float *)0x414990b9;
        _DAT_42500940 = func_0x41b89800();
        pfStack_180 = (float *)&DAT_425009d8;
        piStack_184 = (int *)0x414990ef;
        func_0x41da7ce4();
      }
    }
    if (0 < *(int *)(_DAT_42500940 + (int)piStack_170)) {
      if (*(char *)((int)pfStack_16c + 0xec) == '\0') goto LAB_41497180;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500a04) {
        pfStack_174 = (float *)&DAT_42500a04;
        pfStack_178 = (float *)0x414992e3;
        func_0x41da7c6a();
        if (_DAT_42500a04 == -1) {
          if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
            pfStack_174 = (float *)&DAT_424b1c50;
            pfStack_178 = (float *)0x4149a81d;
            func_0x41da7c6a();
            if (_DAT_424b1c50 == -1) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              pfStack_174 = (float *)0x412e8b30;
              pfStack_178 = (float *)0x4149a855;
              func_0x41da7e9b();
              pfStack_174 = (float *)&DAT_424b1c50;
              pfStack_178 = (float *)0x4149a862;
              func_0x41da7ce4();
            }
          }
          aiStack_20[2] = 0xc;
          pfStack_174 = (float *)0x0;
          pfStack_178 = (float *)0x97ef4d08;
          pfStack_17c = (float *)0xc28f4f37;
          pfStack_180 = (float *)0x41499334;
          _DAT_425009a8 = func_0x41b89800();
          pfStack_180 = (float *)&DAT_42500a04;
          piStack_184 = (int *)0x4149937e;
          func_0x41da7ce4();
        }
      }
      if (*(char *)(_DAT_425009a8 + (int)pfStack_168) != '\0') goto LAB_41497180;
    }
  }
  aiStack_20[2] = 0xffffffff;
  pfStack_174 = (float *)0x41497294;
  piStack_170 = (int *)func_0x414ad260();
  if (piStack_170 == (int *)0x0) goto LAB_41497180;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03a8) {
    pfStack_174 = (float *)&DAT_424b03a8;
    pfStack_178 = (float *)0x41499239;
    func_0x41da7c6a();
    if (_DAT_424b03a8 == -1) {
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        pfStack_174 = (float *)&DAT_424b1c50;
        pfStack_178 = (float *)0x4149a7c6;
        func_0x41da7c6a();
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          pfStack_174 = (float *)0x412e8b30;
          pfStack_178 = (float *)0x4149a7fe;
          func_0x41da7e9b();
          pfStack_174 = (float *)&DAT_424b1c50;
          pfStack_178 = (float *)0x4149a80b;
          func_0x41da7ce4();
        }
      }
      aiStack_20[2] = 0xf;
      pfStack_174 = (float *)0x0;
      pfStack_178 = (float *)0xb8bc46d7;
      pfStack_17c = (float *)0xbf9a8bcf;
      pfStack_180 = (float *)0x4149928a;
      _DAT_424f4ae8 = func_0x41b89800();
      _DAT_424f4ae8 = _DAT_424f4ae8 + 8;
      pfStack_180 = (float *)&DAT_424b03a8;
      piStack_184 = (int *)0x414992d1;
      func_0x41da7ce4();
    }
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
    pfStack_174 = (float *)auStack_70;
    pfStack_178 = &fStack_b0;
    pfStack_17c = (float *)&uStack_110;
    pfStack_180 = (float *)&uStack_c0;
    piStack_184 = (int *)0x4149768f;
    func_0x41bc0660();
  }
  if ((*(int **)((int)piStack_170 + _DAT_424f4ae8) == (int *)0x0) ||
     (pfStack_16c = (float *)**(int **)((int)piStack_170 + _DAT_424f4ae8),
     pfStack_16c == (float *)0x0)) goto LAB_41497180;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424f46dc) {
    pfStack_174 = (float *)&DAT_424f46dc;
    pfStack_178 = (float *)0x41499390;
    func_0x41da7c6a();
    if (_DAT_424f46dc == -1) {
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        pfStack_174 = (float *)&DAT_424b1c50;
        pfStack_178 = (float *)0x4149a87e;
        func_0x41da7c6a();
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          pfStack_174 = (float *)0x412e8b30;
          pfStack_178 = (float *)0x4149a8b6;
          func_0x41da7e9b();
          pfStack_174 = (float *)&DAT_424b1c50;
          pfStack_178 = (float *)0x4149a8c3;
          func_0x41da7ce4();
        }
      }
      aiStack_20[2] = 0x10;
      pfStack_174 = (float *)0x0;
      pfStack_178 = (float *)0xe24c2fb9;
      pfStack_17c = (float *)0xbf9a8bcf;
      pfStack_180 = (float *)0x414993e1;
      _DAT_424f4abc = func_0x41b89800();
      pfStack_180 = (float *)&DAT_424f46dc;
      piStack_184 = (int *)0x41499419;
      func_0x41da7ce4();
    }
  }
  if (*(int *)((int)pfStack_16c + 0xac) < *(int *)((int)piStack_170 + _DAT_424f4abc))
  goto LAB_41497180;
  fStack_e0 = (float)_DAT_424b004c;
  aiStack_20[2] = 0xffffffff;
  pfStack_174 = (float *)0x4149770f;
  iVar8 = (**(code **)(piStack_170[2] + 0x28))();
  pfStack_168 = (float *)(iVar8 * 0x10940);
  if (*(int *)((int)fStack_e0 + 0x10 + (int)pfStack_168) == 0) goto LAB_41497180;
  pfStack_16c = (float *)*_DAT_424afd68;
  iVar8 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
  if (iVar8 < _DAT_424fd7ac) {
    pfStack_174 = (float *)&DAT_424fd7ac;
    pfStack_178 = (float *)0x4149942b;
    func_0x41da7c6a();
    iVar8 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    if (_DAT_424fd7ac == -1) {
      if (iVar8 < _DAT_424b1c50) {
        pfStack_174 = (float *)&DAT_424b1c50;
        pfStack_178 = (float *)0x4149a8df;
        func_0x41da7c6a();
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          pfStack_174 = (float *)0x412e8b30;
          pfStack_178 = (float *)0x4149a917;
          func_0x41da7e9b();
          pfStack_174 = (float *)&DAT_424b1c50;
          pfStack_178 = (float *)0x4149a924;
          func_0x41da7ce4();
        }
      }
      aiStack_20[2] = 0x11;
      pfStack_174 = (float *)0x0;
      pfStack_178 = (float *)0xa07b2cb7;
      pfStack_17c = (float *)0x66a47c54;
      pfStack_180 = (float *)0x4149947c;
      _DAT_424f4b24 = func_0x41b89800();
      pfStack_180 = (float *)&DAT_424fd7ac;
      piStack_184 = (int *)0x414994ba;
      func_0x41da7ce4();
      iVar8 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    }
  }
  pfStack_c4 = (float *)_DAT_424f4b24;
  if (iVar8 < _DAT_424b03c0) {
    pfStack_174 = (float *)&DAT_424b03c0;
    pfStack_178 = (float *)0x414994e1;
    func_0x41da7c6a();
    if (_DAT_424b03c0 == -1) {
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        pfStack_174 = (float *)&DAT_424b1c50;
        pfStack_178 = (float *)0x4149a936;
        func_0x41da7c6a();
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          pfStack_174 = (float *)0x412e8b30;
          pfStack_178 = (float *)0x4149a96e;
          func_0x41da7e9b();
          pfStack_174 = (float *)&DAT_424b1c50;
          pfStack_178 = (float *)0x4149a97b;
          func_0x41da7ce4();
        }
      }
      aiStack_20[2] = 0x12;
      pfStack_174 = (float *)0x0;
      pfStack_178 = (float *)0x42aa3499;
      pfStack_17c = (float *)0x801ee124;
      pfStack_180 = (float *)0x41499532;
      _DAT_424b03d0 = func_0x41b89800();
      pfStack_180 = (float *)&DAT_424b03c0;
      piStack_184 = (int *)0x4149957e;
      func_0x41da7ce4();
    }
  }
  fStack_158 = *(float *)(_DAT_424b03d0 + 8 + (int)pfStack_16c) +
               *(float *)((int)pfStack_c4 + 8 + (int)pfStack_16c);
  fStack_160 = (float)*(undefined8 *)(_DAT_424b03d0 + (int)pfStack_16c) +
               (float)*(undefined8 *)((int)pfStack_c4 + (int)pfStack_16c);
  fStack_15c = (float)((ulonglong)*(undefined8 *)(_DAT_424b03d0 + (int)pfStack_16c) >> 0x20) +
               (float)((ulonglong)*(undefined8 *)((int)pfStack_c4 + (int)pfStack_16c) >> 0x20);
  aiStack_20[2] = 0xffffffff;
  pfStack_174 = (float *)0x414977fd;
  pfStack_178 = (float *)func_0x41b70930();
  pfStack_174 = &fStack_160;
  pfStack_17c = (float *)0x4149780f;
  pfStack_c4 = pfStack_174;
  func_0x41b6c700();
  pfStack_16c = (float *)*_DAT_424afd68;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03bc) {
    pfStack_17c = (float *)&DAT_424b03bc;
    pfStack_180 = (float *)0x41499590;
    func_0x41da7c6a();
    if (_DAT_424b03bc == -1) {
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        pfStack_17c = (float *)&DAT_424b1c50;
        pfStack_180 = (float *)0x4149a997;
        func_0x41da7c6a();
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          pfStack_17c = (float *)0x412e8b30;
          pfStack_180 = (float *)0x4149a9cf;
          func_0x41da7e9b();
          pfStack_17c = (float *)&DAT_424b1c50;
          pfStack_180 = (float *)0x4149a9dc;
          func_0x41da7ce4();
        }
      }
      aiStack_20[2] = 0x13;
      pfStack_17c = (float *)0x0;
      pfStack_180 = (float *)0x4828f445;
      piStack_184 = (int *)0x801ee124;
      piStack_188 = (int *)0x414995e1;
      _DAT_424b03d4 = func_0x41b89800();
      piStack_188 = (int *)&DAT_424b03bc;
      func_0x41da7ce4();
    }
  }
  pfStack_180 = *(float **)(_DAT_424b03d4 + (int)pfStack_16c);
  piStack_184 = (int *)(_DAT_424f4b7c + 1 + _DAT_424b1c74);
  aiStack_20[2] = 0xffffffff;
  pfStack_17c = &fStack_160;
  piStack_188 = piStack_170;
  pfStack_16c = (float *)func_0x4148f180();
  if (pfStack_16c == (float *)0x0) goto LAB_41497180;
  fStack_90 = (float)*_DAT_424afd68;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7ac) {
    pfStack_17c = (float *)&DAT_424fd7ac;
    pfStack_180 = (float *)0x41499621;
    func_0x41da7c6a();
    if (_DAT_424fd7ac == -1) {
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        pfStack_17c = (float *)&DAT_424b1c50;
        pfStack_180 = (float *)0x4149a9ee;
        func_0x41da7c6a();
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          pfStack_17c = (float *)0x412e8b30;
          pfStack_180 = (float *)0x4149aa26;
          func_0x41da7e9b();
          pfStack_17c = (float *)&DAT_424b1c50;
          pfStack_180 = (float *)0x4149aa33;
          func_0x41da7ce4();
        }
      }
      aiStack_20[2] = 0x14;
      pfStack_17c = (float *)0x0;
      pfStack_180 = (float *)0xa07b2cb7;
      piStack_184 = (int *)0x66a47c54;
      piStack_188 = (int *)0x41499672;
      _DAT_424f4b24 = func_0x41b89800();
      piStack_188 = (int *)&DAT_424fd7ac;
      func_0x41da7ce4();
    }
  }
  pfStack_130 = (float *)*pfStack_16c;
  fStack_12c = pfStack_16c[1];
  uStack_128 = 0;
  uStack_124 = 0;
  pfVar7 = (float *)(_DAT_424f4b24 + (int)fStack_90);
  fStack_90 = *pfVar7;
  fStack_8c = pfVar7[1];
  uStack_88 = 0;
  uStack_84 = 0;
  fStack_ac = 0.0;
  fStack_b0 = 0.0;
  uStack_a8 = 0;
  fStack_15c = pfStack_16c[0x1a];
  fStack_160 = 0.0;
  fStack_158 = 0.0;
  aiStack_20[2] = 0xffffffff;
  pfStack_17c = &fStack_b0;
  pfStack_180 = &fStack_160;
  piStack_184 = (int *)0x41497981;
  func_0x41575380();
  uStack_a8 = 0;
  iVar8 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
  if (iVar8 < _DAT_42500a24) {
    pfStack_17c = (float *)&DAT_42500a24;
    pfStack_180 = (float *)0x414996b4;
    func_0x41da7c6a();
    iVar8 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    if (_DAT_42500a24 == -1) {
      if (iVar8 < _DAT_424b1c50) {
        pfStack_17c = (float *)&DAT_424b1c50;
        pfStack_180 = (float *)0x4149aa45;
        func_0x41da7c6a();
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          pfStack_17c = (float *)0x412e8b30;
          pfStack_180 = (float *)0x4149aa7d;
          func_0x41da7e9b();
          pfStack_17c = (float *)&DAT_424b1c50;
          pfStack_180 = (float *)0x4149aa8a;
          func_0x41da7ce4();
        }
      }
      aiStack_20[2] = 0x15;
      pfStack_17c = (float *)0x0;
      pfStack_180 = (float *)0x9c814fef;
      piStack_184 = (int *)0x72822e7f;
      piStack_188 = (int *)0x41499705;
      _DAT_42500a20 = func_0x41b89800();
      piStack_188 = (int *)&DAT_42500a24;
      func_0x41da7ce4();
      iVar8 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    }
  }
  fStack_74 = *(float *)(_DAT_4223ca04 + 0x10);
  fStack_78 = (float)CONCAT31(fStack_78._1_3_,0 < *(int *)((int)piStack_170 + _DAT_42500a20));
  if (iVar8 < _DAT_4250098c) {
    pfStack_17c = (float *)&DAT_4250098c;
    pfStack_180 = (float *)0x41499759;
    func_0x41da7c6a();
    if (_DAT_4250098c == -1) {
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        pfStack_17c = (float *)&DAT_424b1c50;
        pfStack_180 = (float *)0x4149aa9c;
        func_0x41da7c6a();
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          pfStack_17c = (float *)0x412e8b30;
          pfStack_180 = (float *)0x4149aad4;
          func_0x41da7e9b();
          pfStack_17c = (float *)&DAT_424b1c50;
          pfStack_180 = (float *)0x4149aae1;
          func_0x41da7ce4();
        }
      }
      aiStack_20[2] = 0x16;
      pfStack_17c = (float *)0x0;
      pfStack_180 = (float *)0xdf43c07e;
      piStack_184 = (int *)0xe977eff7;
      piStack_188 = (int *)0x414997aa;
      _DAT_42500948 = func_0x41b89800();
      piStack_188 = (int *)&DAT_4250098c;
      func_0x41da7ce4();
    }
  }
  fVar17 = (float)pfStack_130 - fStack_90;
  fVar21 = fStack_12c - fStack_8c;
  fStack_90 = *(float *)(((uint)fStack_78 & 0xff) * 4 + 0x42077fe0);
  fStack_78 = *(float *)(_DAT_42500948 + (int)fStack_f0);
  fStack_3c = fStack_ac * fVar21;
  fStack_40 = (fStack_3c + fStack_b0 * fVar17) /
              (SQRT(fVar21 * fVar21 + fVar17 * fVar17) + _DAT_4205a5cc);
  fStack_38 = fStack_3c;
  fStack_34 = fStack_3c;
  if (_DAT_42077fe8 <= fStack_40) {
LAB_41497ab0:
    fStack_f0 = (float)*_DAT_424afd68;
    puVar1 = (uint *)cpuid_brand_part1_info(0x80000002);
    pfStack_130 = (float *)puVar1[2];
    iVar8 = cpuid_brand_part2_info(0x80000003);
    fStack_160 = 176.24797;
    if ((*(uint *)(iVar8 + 8) ^ (uint)pfStack_130 ^ puVar1[3] ^ *puVar1) != 0x43303f7b) {
      aiStack_20[2] = 0xffffffff;
                    /* WARNING: Could not recover jumptable at 0x41497b7b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(CONCAT22((short)((uint)*(undefined4 *)(iVar8 + 0xc) >> 0x10),
                          (ushort)(byte)((uint)*(undefined4 *)(iVar8 + 4) >> 8)) ^ 0x5e9c))();
      return;
    }
    if ((DAT_4223f42c != '\0') && (DAT_425009d4 != '\0')) goto LAB_41498226;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009e0) {
      pfStack_17c = (float *)&DAT_425009e0;
      pfStack_180 = (float *)0x41499a99;
      func_0x41da7c6a();
      if (_DAT_425009e0 == -1) {
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          pfStack_17c = (float *)&DAT_424b1c50;
          pfStack_180 = (float *)0x4149ac81;
          func_0x41da7c6a();
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            pfStack_17c = (float *)0x412e8b30;
            pfStack_180 = (float *)0x4149acb9;
            func_0x41da7e9b();
            pfStack_17c = (float *)&DAT_424b1c50;
            pfStack_180 = (float *)0x4149acc6;
            func_0x41da7ce4();
          }
        }
        aiStack_20[2] = 0x18;
        pfStack_17c = (float *)0x0;
        pfStack_180 = (float *)0xaa204824;
        piStack_184 = (int *)0x72822e7f;
        piStack_188 = (int *)0x41499aea;
        _DAT_425009c0 = func_0x41b89800();
        piStack_188 = (int *)&DAT_425009e0;
        func_0x41da7ce4();
      }
    }
    if (*(char *)(_DAT_425009c0 + (int)fStack_f0) != '\0') goto LAB_41498226;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500944) {
      pfStack_17c = (float *)&DAT_42500944;
      pfStack_180 = (float *)0x41499b80;
      func_0x41da7c6a();
      if (_DAT_42500944 == -1) {
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          pfStack_17c = (float *)&DAT_424b1c50;
          pfStack_180 = (float *)0x4149ace2;
          func_0x41da7c6a();
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            pfStack_17c = (float *)0x412e8b30;
            pfStack_180 = (float *)0x4149ad1a;
            func_0x41da7e9b();
            pfStack_17c = (float *)&DAT_424b1c50;
            pfStack_180 = (float *)0x4149ad27;
            func_0x41da7ce4();
          }
        }
        aiStack_20[2] = 0x19;
        pfStack_17c = (float *)0x0;
        pfStack_180 = (float *)0x6d4bee88;
        piStack_184 = (int *)0x72822e7f;
        piStack_188 = (int *)0x41499bd1;
        _DAT_425009ec = func_0x41b89800();
        piStack_188 = (int *)&DAT_42500944;
        func_0x41da7ce4();
      }
    }
    if (*(int *)(_DAT_425009ec + (int)fStack_f0) != 0) goto LAB_41498226;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500990) {
      pfStack_17c = (float *)&DAT_42500990;
      pfStack_180 = (float *)0x41499c6f;
      func_0x41da7c6a();
      if (_DAT_42500990 == -1) {
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          pfStack_17c = (float *)&DAT_424b1c50;
          pfStack_180 = (float *)0x4149ad43;
          func_0x41da7c6a();
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            pfStack_17c = (float *)0x412e8b30;
            pfStack_180 = (float *)0x4149ad7b;
            func_0x41da7e9b();
            pfStack_17c = (float *)&DAT_424b1c50;
            pfStack_180 = (float *)0x4149ad88;
            func_0x41da7ce4();
          }
        }
        aiStack_20[2] = 0x1a;
        pfStack_17c = (float *)0x0;
        pfStack_180 = (float *)0x1d454a4;
        piStack_184 = (int *)0x72822e7f;
        piStack_188 = (int *)0x41499cc0;
        _DAT_425009d0 = func_0x41b89800();
        piStack_188 = (int *)&DAT_42500990;
        func_0x41da7ce4();
      }
    }
    if (*(char *)(_DAT_425009d0 + (int)fStack_f0) != '\0') goto LAB_41498226;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408) {
      pfStack_17c = (float *)&DAT_424b0408;
      pfStack_180 = (float *)0x41499d60;
      func_0x41da7c6a();
      if (_DAT_424b0408 == -1) {
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          pfStack_17c = (float *)&DAT_424b1c50;
          pfStack_180 = (float *)0x4149ada4;
          func_0x41da7c6a();
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            pfStack_17c = (float *)0x412e8b30;
            pfStack_180 = (float *)0x4149addc;
            func_0x41da7e9b();
            pfStack_17c = (float *)&DAT_424b1c50;
            pfStack_180 = (float *)0x4149ade9;
            func_0x41da7ce4();
          }
        }
        aiStack_20[2] = 0x1b;
        pfStack_17c = (float *)0x0;
        pfStack_180 = (float *)0x97b54024;
        piStack_184 = (int *)0x801ee124;
        piStack_188 = (int *)0x41499db1;
        _DAT_424f6398 = func_0x41b89800();
        piStack_188 = (int *)&DAT_424b0408;
        func_0x41da7ce4();
      }
    }
    if ((*(byte *)(_DAT_424f6398 + (int)fStack_f0) & 0x40) != 0) goto LAB_41498226;
    aiStack_20[2] = 0xffffffff;
    pfStack_17c = (float *)0x41497c7a;
    cVar4 = func_0x41b6abd0();
    if (cVar4 != '\0') goto LAB_41498226;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7a8) {
      pfStack_17c = (float *)&DAT_424fd7a8;
      pfStack_180 = (float *)0x41499e68;
      func_0x41da7c6a();
      if (_DAT_424fd7a8 == -1) {
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          pfStack_17c = (float *)&DAT_424b1c50;
          pfStack_180 = (float *)0x4149ae05;
          func_0x41da7c6a();
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            pfStack_17c = (float *)0x412e8b30;
            pfStack_180 = (float *)0x4149ae3d;
            func_0x41da7e9b();
            pfStack_17c = (float *)&DAT_424b1c50;
            pfStack_180 = (float *)0x4149ae4a;
            func_0x41da7ce4();
          }
        }
        aiStack_20[2] = 0x1c;
        pfStack_17c = (float *)0x0;
        pfStack_180 = (float *)0xdd6c43f;
        piStack_184 = (int *)0xbc62981a;
        piStack_188 = (int *)0x41499eb9;
        _DAT_424b0020 = func_0x41b89800();
        piStack_188 = (int *)&DAT_424fd7a8;
        func_0x41da7ce4();
      }
    }
    aiStack_20[2] = 0xffffffff;
    pfStack_17c = (float *)0x41497cbe;
    pfStack_130 = (float *)func_0x413130e0();
    if (pfStack_130 == (float *)0x0) goto LAB_41498226;
    pfStack_17c = (float *)0x41497cd3;
    cVar4 = func_0x41b71cf0();
    if (cVar4 != '\0') goto LAB_41498226;
    pfStack_17c = (float *)0x41497ce3;
    fStack_114 = (float)func_0x41b68fe0();
    if (fStack_114 == 0.0) goto LAB_41498226;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03b4) {
      pfStack_17c = (float *)&DAT_424b03b4;
      pfStack_180 = (float *)0x41499f75;
      func_0x41da7c6a();
      if (_DAT_424b03b4 == -1) {
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          pfStack_17c = (float *)&DAT_424b1c50;
          pfStack_180 = (float *)0x4149ae5c;
          func_0x41da7c6a();
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            pfStack_17c = (float *)0x412e8b30;
            pfStack_180 = (float *)0x4149ae94;
            func_0x41da7e9b();
            pfStack_17c = (float *)&DAT_424b1c50;
            pfStack_180 = (float *)0x4149aea1;
            func_0x41da7ce4();
          }
        }
        aiStack_20[2] = 0x1d;
        pfStack_17c = (float *)0x0;
        pfStack_180 = (float *)0xe443550a;
        piStack_184 = (int *)0xa6703ee9;
        piStack_188 = (int *)0x41499fc6;
        _DAT_424b0028 = func_0x41b89800();
        piStack_188 = (int *)&DAT_424b03b4;
        func_0x41da7ce4();
      }
    }
    if (*(short *)(_DAT_424b0028 + (int)pfStack_130) == 0x1f) {
      fStack_114 = 0.0;
    }
    else {
      fStack_114 = (float)CONCAT31((int3)((uint)fStack_114 >> 8),
                                   *(int *)((int)fStack_114 + 200) == 0);
    }
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009b8) {
      pfStack_17c = (float *)&DAT_425009b8;
      pfStack_180 = (float *)0x4149a00a;
      func_0x41da7c6a();
      if (_DAT_425009b8 == -1) {
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          pfStack_17c = (float *)&DAT_424b1c50;
          pfStack_180 = (float *)0x4149aeb3;
          func_0x41da7c6a();
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            pfStack_17c = (float *)0x412e8b30;
            pfStack_180 = (float *)0x4149aeeb;
            func_0x41da7e9b();
            pfStack_17c = (float *)&DAT_424b1c50;
            pfStack_180 = (float *)0x4149aef8;
            func_0x41da7ce4();
          }
        }
        aiStack_20[2] = 0x1e;
        pfStack_17c = (float *)0x0;
        pfStack_180 = (float *)0x9e7e9373;
        piStack_184 = (int *)0xe977eff7;
        piStack_188 = (int *)0x4149a05b;
        _DAT_42500928 = func_0x41b89800();
        piStack_188 = (int *)&DAT_425009b8;
        func_0x41da7ce4();
      }
    }
    if ((0 < *(int *)(_DAT_42500928 + (int)pfStack_130) | fStack_114._0_1_) != 1) goto LAB_41498226;
    aiStack_20[2] = 0xffffffff;
    pfStack_17c = (float *)0x0;
    pfStack_180 = pfStack_130;
    piStack_184 = (int *)0x41498136;
    iVar8 = func_0x414f2a50();
    fStack_114 = (float)iVar8 * *(float *)(_DAT_4223ca04 + 0x20);
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009b4) {
      pfStack_17c = (float *)&DAT_425009b4;
      pfStack_180 = (float *)0x4149a109;
      func_0x41da7c6a();
      if (_DAT_425009b4 == -1) {
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          pfStack_17c = (float *)&DAT_424b1c50;
          pfStack_180 = (float *)0x4149af14;
          func_0x41da7c6a();
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            pfStack_17c = (float *)0x412e8b30;
            pfStack_180 = (float *)0x4149af4c;
            func_0x41da7e9b();
            pfStack_17c = (float *)&DAT_424b1c50;
            pfStack_180 = (float *)0x4149af59;
            func_0x41da7ce4();
          }
        }
        aiStack_20[2] = 0x1f;
        pfStack_17c = (float *)0x0;
        pfStack_180 = (float *)0xefba85ba;
        piStack_184 = (int *)0xbc62981a;
        piStack_188 = (int *)0x4149a15a;
        _DAT_425009c8 = func_0x41b89800();
        piStack_188 = (int *)&DAT_425009b4;
        func_0x41da7ce4();
      }
    }
    if (fStack_114 < *(float *)(_DAT_425009c8 + (int)fStack_f0)) goto LAB_41498226;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250095c) {
      pfStack_17c = (float *)&DAT_4250095c;
      pfStack_180 = (float *)0x4149a1a4;
      func_0x41da7c6a();
      if (_DAT_4250095c == -1) {
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          pfStack_17c = (float *)&DAT_424b1c50;
          pfStack_180 = (float *)0x4149af6b;
          func_0x41da7c6a();
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            pfStack_17c = (float *)0x412e8b30;
            pfStack_180 = (float *)0x4149afa3;
            func_0x41da7e9b();
            pfStack_17c = (float *)&DAT_424b1c50;
            pfStack_180 = (float *)0x4149afb0;
            func_0x41da7ce4();
          }
        }
        aiStack_20[2] = 0x20;
        pfStack_17c = (float *)0x0;
        pfStack_180 = (float *)0x11d33fa2;
        piStack_184 = (int *)0xe977eff7;
        piStack_188 = (int *)0x4149a1f5;
        _DAT_42500938 = func_0x41b89800();
        piStack_188 = (int *)&DAT_4250095c;
        func_0x41da7ce4();
      }
    }
    if (fStack_114 < *(float *)(_DAT_42500938 + (int)pfStack_130)) goto LAB_41498226;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03b4) {
      pfStack_17c = (float *)&DAT_424b03b4;
      pfStack_180 = (float *)0x4149a2f7;
      func_0x41da7c6a();
      if (_DAT_424b03b4 == -1) {
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          pfStack_17c = (float *)&DAT_424b1c50;
          pfStack_180 = (float *)0x4149afcc;
          func_0x41da7c6a();
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            pfStack_17c = (float *)0x412e8b30;
            pfStack_180 = (float *)0x4149b004;
            func_0x41da7e9b();
            pfStack_17c = (float *)&DAT_424b1c50;
            pfStack_180 = (float *)0x4149b011;
            func_0x41da7ce4();
          }
        }
        aiStack_20[2] = 0x21;
        pfStack_17c = (float *)0x0;
        pfStack_180 = (float *)0xe443550a;
        piStack_184 = (int *)0xa6703ee9;
        piStack_188 = (int *)0x4149a348;
        _DAT_424b0028 = func_0x41b89800();
        piStack_188 = (int *)&DAT_424b03b4;
        func_0x41da7ce4();
      }
    }
    if (*(short *)(_DAT_424b0028 + (int)pfStack_130) == 0x40) {
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009d8) {
        pfStack_17c = (float *)&DAT_425009d8;
        pfStack_180 = (float *)0x4149a3f2;
        func_0x41da7c6a();
        if (_DAT_425009d8 == -1) {
          if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
            pfStack_17c = (float *)&DAT_424b1c50;
            pfStack_180 = (float *)0x4149b02d;
            func_0x41da7c6a();
            if (_DAT_424b1c50 == -1) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              pfStack_17c = (float *)0x412e8b30;
              pfStack_180 = (float *)0x4149b065;
              func_0x41da7e9b();
              pfStack_17c = (float *)&DAT_424b1c50;
              pfStack_180 = (float *)0x4149b072;
              func_0x41da7ce4();
            }
          }
          aiStack_20[2] = 0x22;
          pfStack_17c = (float *)0x0;
          pfStack_180 = (float *)0x1b21a495;
          piStack_184 = (int *)0x72822e7f;
          piStack_188 = (int *)0x4149a443;
          _DAT_42500940 = func_0x41b89800();
          piStack_188 = (int *)&DAT_425009d8;
          func_0x41da7ce4();
        }
      }
      if (0 < *(int *)(_DAT_42500940 + (int)fStack_f0)) goto LAB_41498226;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250092c) {
        pfStack_17c = (float *)&DAT_4250092c;
        pfStack_180 = (float *)0x4149a59a;
        func_0x41da7c6a();
        if (_DAT_4250092c == -1) {
          if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdd94) {
            pfStack_17c = (float *)&DAT_424fdd94;
            pfStack_180 = (float *)0x4149b0ef;
            func_0x41da7c6a();
            if (_DAT_424fdd94 == -1) {
              _DAT_42500888 = 0;
              uRam4250088c = 0;
              uRam42500890 = 0;
              uRam42500894 = 0;
              _DAT_4250089c = 0;
              _DAT_42500898 = 0;
              pfStack_17c = (float *)0x41348a10;
              pfStack_180 = (float *)0x4149b127;
              func_0x41da7e9b();
              pfStack_17c = (float *)&DAT_424fdd94;
              pfStack_180 = (float *)0x4149b134;
              func_0x41da7ce4();
            }
          }
          aiStack_20[2] = 0x23;
          pfStack_17c = (float *)0x1d1e1e;
          pfStack_180 = (float *)0x4065e83;
          piStack_184 = (int *)0x4149a5e9;
          _DAT_42500998 = func_0x41b77ff0();
          piStack_184 = (int *)&DAT_4250092c;
          piStack_188 = (int *)0x4149a630;
          func_0x41da7ce4();
        }
      }
      piVar11 = (int *)(_DAT_42500998 + (int)pfStack_130);
      pfStack_130 = (float *)CONCAT31((int3)((uint)pfStack_130 >> 8),*piVar11 != 0xd0);
      if ((_DAT_42077fe8 <= fStack_40) && (*piVar11 != 0xd0)) goto LAB_4149914d;
    }
    else {
      pfStack_130 = (float *)CONCAT31((int3)((uint)_DAT_424b0028 >> 8),1);
      if (_DAT_42077fe8 <= fStack_40) {
LAB_4149914d:
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c7c) {
          pfStack_17c = (float *)&DAT_424b1c7c;
          pfStack_180 = (float *)0x4149a48e;
          func_0x41da7c6a();
          if (_DAT_424b1c7c == -1) {
            if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
              pfStack_17c = (float *)&DAT_424b1c50;
              pfStack_180 = (float *)0x4149b08e;
              func_0x41da7c6a();
              if (_DAT_424b1c50 == -1) {
                _DAT_424f4b04 = 0;
                _DAT_424f4b08 = 0;
                _DAT_424f4b0c = 0;
                pfStack_17c = (float *)0x412e8b30;
                pfStack_180 = (float *)0x4149b0c6;
                func_0x41da7e9b();
                pfStack_17c = (float *)&DAT_424b1c50;
                pfStack_180 = (float *)0x4149b0d3;
                func_0x41da7ce4();
              }
            }
            aiStack_20[2] = 0x24;
            pfStack_17c = (float *)0x0;
            pfStack_180 = (float *)0x7977b670;
            piStack_184 = (int *)0x801ee124;
            piStack_188 = (int *)0x4149a4df;
            _DAT_424f4a88 = func_0x41b89800();
            piStack_188 = (int *)&DAT_424b1c7c;
            func_0x41da7ce4();
          }
        }
        pfStack_130 = (float *)CONCAT31((int3)((uint)(int)(_DAT_4206cf04 * fStack_90) >> 8),
                                        (int)(_DAT_4206cf04 * fStack_90) <=
                                        *(int *)((int)piStack_170 + _DAT_424f4a88));
      }
    }
  }
  else {
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c7c) {
      pfStack_17c = (float *)&DAT_424b1c7c;
      pfStack_180 = (float *)0x41499a03;
      func_0x41da7c6a();
      if (_DAT_424b1c7c == -1) {
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          pfStack_17c = (float *)&DAT_424b1c50;
          pfStack_180 = (float *)0x4149ac20;
          func_0x41da7c6a();
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            pfStack_17c = (float *)0x412e8b30;
            pfStack_180 = (float *)0x4149ac58;
            func_0x41da7e9b();
            pfStack_17c = (float *)&DAT_424b1c50;
            pfStack_180 = (float *)0x4149ac65;
            func_0x41da7ce4();
          }
        }
        aiStack_20[2] = 0x17;
        pfStack_17c = (float *)0x0;
        pfStack_180 = (float *)0x7977b670;
        piStack_184 = (int *)0x801ee124;
        piStack_188 = (int *)0x41499a54;
        _DAT_424f4a88 = func_0x41b89800();
        piStack_188 = (int *)&DAT_424b1c7c;
        func_0x41da7ce4();
      }
    }
    if (*(int *)((int)piStack_170 + _DAT_424f4a88) <= (int)(_DAT_42077fec * fStack_90))
    goto LAB_41497ab0;
LAB_41498226:
    pfStack_130 = (float *)0x0;
  }
  fStack_f0 = (float)CONCAT31(fStack_f0._1_3_,fStack_78 + _DAT_420709c4 < fStack_74);
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c7c) {
    pfStack_17c = (float *)&DAT_424b1c7c;
    pfStack_180 = (float *)0x414997ff;
    func_0x41da7c6a();
    if (_DAT_424b1c7c == -1) {
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        pfStack_17c = (float *)&DAT_424b1c50;
        pfStack_180 = (float *)0x4149aafd;
        func_0x41da7c6a();
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          pfStack_17c = (float *)0x412e8b30;
          pfStack_180 = (float *)0x4149ab35;
          func_0x41da7e9b();
          pfStack_17c = (float *)&DAT_424b1c50;
          pfStack_180 = (float *)0x4149ab42;
          func_0x41da7ce4();
        }
      }
      aiStack_20[2] = 0x25;
      pfStack_17c = (float *)0x0;
      pfStack_180 = (float *)0x7977b670;
      piStack_184 = (int *)0x801ee124;
      piStack_188 = (int *)0x41499850;
      _DAT_424f4a88 = func_0x41b89800();
      piStack_188 = (int *)&DAT_424b1c7c;
      func_0x41da7ce4();
    }
  }
  bVar9 = (byte)pfStack_130 &
          (int)(fStack_90 * *(float *)(((uint)fStack_f0 & 0xff) * 4 + 0x42077ff0)) <=
          *(int *)((int)piStack_170 + _DAT_424f4a88);
  pfStack_130 = (float *)CONCAT31((int3)((uint)pfStack_130 >> 8),bVar9);
  if (bVar9 == 0) {
    fStack_f0 = _DAT_42077ff8;
  }
  else {
    fStack_f0 = _DAT_420747f0;
  }
  fStack_90 = (float)*_DAT_424afd68;
  iVar8 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
  if (iVar8 < _DAT_424fd7ac) {
    pfStack_17c = (float *)&DAT_424fd7ac;
    pfStack_180 = (float *)0x414998a7;
    func_0x41da7c6a();
    iVar8 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    if (_DAT_424fd7ac == -1) {
      if (iVar8 < _DAT_424b1c50) {
        pfStack_17c = (float *)&DAT_424b1c50;
        pfStack_180 = (float *)0x4149ab5e;
        func_0x41da7c6a();
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          pfStack_17c = (float *)0x412e8b30;
          pfStack_180 = (float *)0x4149ab96;
          func_0x41da7e9b();
          pfStack_17c = (float *)&DAT_424b1c50;
          pfStack_180 = (float *)0x4149aba3;
          func_0x41da7ce4();
        }
      }
      aiStack_20[2] = 0x26;
      pfStack_17c = (float *)0x0;
      pfStack_180 = (float *)0xa07b2cb7;
      piStack_184 = (int *)0x66a47c54;
      piStack_188 = (int *)0x414998f8;
      _DAT_424f4b24 = func_0x41b89800();
      piStack_188 = (int *)&DAT_424fd7ac;
      func_0x41da7ce4();
      iVar8 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    }
  }
  fStack_74 = (float)_DAT_424f4b24;
  if (iVar8 < _DAT_424b03c0) {
    pfStack_17c = (float *)&DAT_424b03c0;
    pfStack_180 = (float *)0x41499962;
    func_0x41da7c6a();
    if (_DAT_424b03c0 == -1) {
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        pfStack_17c = (float *)&DAT_424b1c50;
        pfStack_180 = (float *)0x4149abbf;
        func_0x41da7c6a();
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          pfStack_17c = (float *)0x412e8b30;
          pfStack_180 = (float *)0x4149abf7;
          func_0x41da7e9b();
          pfStack_17c = (float *)&DAT_424b1c50;
          pfStack_180 = (float *)0x4149ac04;
          func_0x41da7ce4();
        }
      }
      aiStack_20[2] = 0x27;
      pfStack_17c = (float *)0x0;
      pfStack_180 = (float *)0x42aa3499;
      piStack_184 = (int *)0x801ee124;
      piStack_188 = (int *)0x414999b3;
      _DAT_424b03d0 = func_0x41b89800();
      piStack_188 = (int *)&DAT_424b03c0;
      func_0x41da7ce4();
    }
  }
  fStack_108 = *(float *)(_DAT_424b03d0 + 8 + (int)fStack_90) +
               *(float *)((int)fStack_74 + 8 + (int)fStack_90);
  uStack_110 = CONCAT44((float)((ulonglong)*(undefined8 *)(_DAT_424b03d0 + (int)fStack_90) >> 0x20)
                        + (float)((ulonglong)*(undefined8 *)((int)fStack_74 + (int)fStack_90) >>
                                 0x20),
                        (float)*(undefined8 *)(_DAT_424b03d0 + (int)fStack_90) +
                        (float)*(undefined8 *)((int)fStack_74 + (int)fStack_90));
  aiStack_20[2] = 0xffffffff;
  pfStack_17c = (float *)0x4149839c;
  pfStack_180 = (float *)func_0x41b70930();
  pfStack_17c = (float *)&uStack_110;
  piStack_184 = (int *)0x414983a8;
  func_0x41b6c700();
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
  fStack_90 = (float)((int)pfStack_168 + (int)fStack_e0 + 0x14);
  piStack_184 = piStack_170;
  piStack_188 = (int *)0x414983d2;
  func_0x413f8ab0();
  fStack_e0 = 0.0;
  pfStack_168 = (float *)auStack_70;
  do {
    if ((fStack_e0 != 0.0) && (((uint)pfStack_16c[0x2c] & 0x20) == 0)) break;
    piStack_188 = (int *)0x0;
    func_0x413fa900();
    iVar8 = 0;
    pfVar7 = pfStack_c4;
    do {
      auVar15 = _auStack_70;
      fVar17 = ((float)iVar8 + _DAT_4205afc0 + pfStack_16c[2]) - fStack_108;
      fVar21 = (float)*(undefined8 *)pfStack_16c - (float)uStack_110;
      fVar16 = (float)((ulonglong)*(undefined8 *)pfStack_16c >> 0x20) -
               (float)((ulonglong)uStack_110 >> 0x20);
      fVar22 = _DAT_4205a554 /
               (SQRT(fVar16 * fVar16 + fVar21 * fVar21 + fVar17 * fVar17) + _DAT_4205a5cc);
      auStack_70._4_4_ = fVar22 * fVar16;
      auStack_70._0_4_ = fVar22 * fVar21;
      uStack_64 = auVar15._12_4_;
      auStack_70._8_4_ = fVar22 * fVar17;
      piStack_188 = (int *)0x0;
      uVar5 = func_0x414797e0();
      *(undefined1 *)pfVar7 = uVar5;
      iVar8 = iVar8 + 2;
      pfVar7 = (float *)((int)pfVar7 + 1);
    } while (iVar8 != 0x20);
    fStack_e0 = (float)((int)fStack_e0 + 1);
    pfStack_c4 = pfStack_c4 + 4;
  } while (fStack_e0 != 4.2039e-45);
  piStack_188 = piStack_170;
  func_0x413f4d70();
  bVar12 = ((uint)pfStack_16c[0x2c] & 0x20) == 0;
  auVar15 = ZEXT216(CONCAT11(bVar12,bVar12));
  auVar15 = pshuflw(auVar15,auVar15,0);
  uVar14 = auVar15._0_4_;
  auVar18._4_4_ = uVar14;
  auVar18._0_4_ = uVar14;
  auVar18._8_4_ = uVar14;
  auVar18._12_4_ = uVar14;
  auVar15._4_4_ = fStack_15c;
  auVar15._0_4_ = fStack_160;
  auVar15._8_4_ = fStack_158;
  auVar15._12_4_ = uStack_154;
  auVar23[0] = -(SUB41(fStack_160,0) == '\0');
  auVar23[1] = -((char)((uint)fStack_160 >> 8) == '\0');
  auVar23[2] = -((char)((uint)fStack_160 >> 0x10) == '\0');
  auVar23[3] = -((char)((uint)fStack_160 >> 0x18) == '\0');
  auVar23[4] = -(SUB41(fStack_15c,0) == '\0');
  auVar23[5] = -((char)((uint)fStack_15c >> 8) == '\0');
  auVar23[6] = -((char)((uint)fStack_15c >> 0x10) == '\0');
  auVar23[7] = -((char)((uint)fStack_15c >> 0x18) == '\0');
  auVar23[8] = -(SUB41(fStack_158,0) == '\0');
  auVar23[9] = -((char)((uint)fStack_158 >> 8) == '\0');
  auVar23[10] = -((char)((uint)fStack_158 >> 0x10) == '\0');
  auVar23[0xb] = -((char)((uint)fStack_158 >> 0x18) == '\0');
  auVar23[0xc] = -((char)uStack_154 == '\0');
  auVar23[0xd] = -((char)((uint)uStack_154 >> 8) == '\0');
  auVar23[0xe] = -((char)((uint)uStack_154 >> 0x10) == '\0');
  auVar23[0xf] = -((char)((uint)uStack_154 >> 0x18) == '\0');
  auVar25[0] = -((char)uStack_150 == '\0');
  auVar25[1] = -(uStack_150._1_1_ == '\0');
  auVar25[2] = -(uStack_150._2_1_ == '\0');
  auVar25[3] = -(uStack_150._3_1_ == '\0');
  auVar25[4] = -((char)uStack_14c == '\0');
  auVar25[5] = -(uStack_14c._1_1_ == '\0');
  auVar25[6] = -(uStack_14c._2_1_ == '\0');
  auVar25[7] = -(uStack_14c._3_1_ == '\0');
  auVar25[8] = -((char)uStack_148 == '\0');
  auVar25[9] = -(uStack_148._1_1_ == '\0');
  auVar25[10] = -(uStack_148._2_1_ == '\0');
  auVar25[0xb] = -(uStack_148._3_1_ == '\0');
  auVar25[0xc] = -((char)uStack_144 == '\0');
  auVar25[0xd] = -(uStack_144._1_1_ == '\0');
  auVar25[0xe] = -(uStack_144._2_1_ == '\0');
  auVar25[0xf] = -(uStack_144._3_1_ == '\0');
  auVar19 = psllw(auVar18,7);
  auVar26 = psllw(auVar25 | auVar23 | auVar18,7);
  auVar26 = auVar26 & _DAT_42078000;
  auVar27[0] = -(auVar26[0] < '\0');
  auVar27[1] = -(auVar26[1] < '\0');
  auVar27[2] = -(auVar26[2] < '\0');
  auVar27[3] = -(auVar26[3] < '\0');
  auVar27[4] = -(auVar26[4] < '\0');
  auVar27[5] = -(auVar26[5] < '\0');
  auVar27[6] = -(auVar26[6] < '\0');
  auVar27[7] = -(auVar26[7] < '\0');
  auVar27[8] = -(auVar26[8] < '\0');
  auVar27[9] = -(auVar26[9] < SUB161((undefined1  [16])0x0,9));
  auVar27[10] = -(auVar26[10] < SUB161((undefined1  [16])0x0,10));
  auVar27[0xb] = -(auVar26[0xb] < SUB161((undefined1  [16])0x0,0xb));
  auVar27[0xc] = -(auVar26[0xc] < SUB161((undefined1  [16])0x0,0xc));
  auVar27[0xd] = -(auVar26[0xd] < SUB161((undefined1  [16])0x0,0xd));
  auVar27[0xe] = -(auVar26[0xe] < SUB161((undefined1  [16])0x0,0xe));
  auVar27[0xf] = -(auVar26[0xf] < SUB161((undefined1  [16])0x0,0xf));
  auVar26._4_4_ = uStack_13c;
  auVar26._0_4_ = uStack_140;
  auVar26._8_4_ = uStack_138;
  auVar26._12_4_ = uStack_134;
  auVar24[0] = -(auVar19[0] < '\0');
  auVar24[1] = -(auVar19[1] < '\0');
  auVar24[2] = -(auVar19[2] < '\0');
  auVar24[3] = -(auVar19[3] < '\0');
  auVar24[4] = -(auVar19[4] < '\0');
  auVar24[5] = -(auVar19[5] < '\0');
  auVar24[6] = -(auVar19[6] < '\0');
  auVar24[7] = -(auVar19[7] < '\0');
  auVar24[8] = -(auVar19[8] < '\0');
  auVar24[9] = -(auVar19[9] < SUB161((undefined1  [16])0x0,9));
  auVar24[10] = -(auVar19[10] < SUB161((undefined1  [16])0x0,10));
  auVar24[0xb] = -(auVar19[0xb] < SUB161((undefined1  [16])0x0,0xb));
  auVar24[0xc] = -(auVar19[0xc] < SUB161((undefined1  [16])0x0,0xc));
  auVar24[0xd] = -(auVar19[0xd] < SUB161((undefined1  [16])0x0,0xd));
  auVar24[0xe] = -(auVar19[0xe] < SUB161((undefined1  [16])0x0,0xe));
  auVar24[0xf] = -(auVar19[0xf] < SUB161((undefined1  [16])0x0,0xf));
  _auStack_70 = ~auVar24 & ~auVar27 & auVar26 | auVar15 & auVar24;
  auVar19[0] = -(auStack_70[0] == '\0');
  auVar19[1] = -(auStack_70[1] == '\0');
  auVar19[2] = -(auStack_70[2] == '\0');
  auVar19[3] = -(auStack_70[3] == '\0');
  auVar19[4] = -(auStack_70[4] == '\0');
  auVar19[5] = -(auStack_70[5] == '\0');
  auVar19[6] = -(auStack_70[6] == '\0');
  auVar19[7] = -(auStack_70[7] == '\0');
  auVar19[8] = -(auStack_70[8] == '\0');
  auVar19[9] = -(auStack_70[9] == '\0');
  auVar19[10] = -(auStack_70[10] == '\0');
  auVar19[0xb] = -(auStack_70[0xb] == '\0');
  auVar19[0xc] = -(auStack_70[0xc] == '\0');
  auVar19[0xd] = -(auStack_70[0xd] == '\0');
  auVar19[0xe] = -(auStack_70[0xe] == '\0');
  auVar19[0xf] = -(auStack_70[0xf] == '\0');
  if ((ushort)((ushort)(SUB161(auVar19 >> 7,0) & 1) | (ushort)(SUB161(auVar19 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar19 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar19 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar19 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar19 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar19 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar19 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar19 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar19 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar19 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar19 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar19 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar19 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar19 >> 0x77,0) & 1) << 0xe | (ushort)(auVar19[0xf] >> 7) << 0xf)
      == 0xffff) goto LAB_41497180;
  fVar21 = (float)((ulonglong)uStack_110 >> 0x20);
  auVar15 = ZEXT816(0);
  iVar8 = 0;
  fVar17 = _DAT_4205ac78;
  do {
    if (*(char *)pfStack_168 != '\0') {
      fVar16 = (float)iVar8 + _DAT_4205afc0 + pfStack_16c[2];
      fVar22 = *pfStack_16c - (float)uStack_110;
      fVar28 = pfStack_16c[1] - fVar21;
      fVar30 = fVar16 - fStack_108;
      fVar22 = SQRT(fVar30 * fVar30 + fVar22 * fVar22 + fVar28 * fVar28);
      auVar29._0_4_ = ~-(uint)(fVar22 < fVar17) & auVar15._0_4_;
      auVar29._4_4_ = 0;
      auVar29._8_4_ = auVar15._8_4_;
      auVar29._12_4_ = auVar15._12_4_;
      auVar15 = auVar29 | ZEXT416((uint)fVar16 & -(uint)(fVar22 < fVar17));
      if (fVar22 <= fVar17) {
        fVar17 = fVar22;
      }
    }
    iVar8 = iVar8 + 2;
    pfStack_168 = (float *)((int)pfStack_168 + 1);
  } while (iVar8 != 0x20);
  if (fVar17 == _DAT_4205ac78) goto LAB_41497180;
  fStack_b8 = auVar15._0_4_ - fStack_108;
  fVar17 = (float)*(undefined8 *)pfStack_16c - (float)uStack_110;
  fVar21 = (float)((ulonglong)*(undefined8 *)pfStack_16c >> 0x20) - fVar21;
  fVar16 = _DAT_4205a554 /
           (SQRT(fVar21 * fVar21 + fStack_b8 * fStack_b8 + fVar17 * fVar17) + _DAT_4205a5cc);
  fStack_b8 = fStack_b8 * fVar16;
  uStack_c0 = CONCAT44(fVar16 * fVar21,fVar16 * fVar17);
  uStack_100 = 0;
  fStack_f8 = 0.0;
  aiStack_20[2] = 0xffffffff;
  func_0x41575170();
  func_0x41573730();
  cVar4 = func_0x414134a0();
  iVar8 = _DAT_424b03cc;
  if (cVar4 != '\0') {
    fStack_e0 = fStack_f8 - _DAT_424afd34;
    uStack_dc = 0;
    uStack_d8 = 0;
    uStack_d4 = 0;
    piStack_164 = (int *)(uStack_100._4_4_ - _DAT_424afd30);
    piStack_170 = (int *)((float)uStack_100 - _DAT_424afd2c);
    fStack_f0 = (float)piStack_164;
    sVar6 = func_0x42026d1b();
    if (sVar6 == 2) {
LAB_4149874f:
      fStack_f0 = 0.0;
    }
    else {
      piStack_164 = (int *)fStack_f0;
      sVar6 = func_0x42026d1b();
      if (sVar6 == 1) goto LAB_4149874f;
    }
    fVar13 = (float10)func_0x42031040();
    fStack_44 = (float)fVar13;
    fVar17 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_44) & (uint)fStack_44 |
                    (uint)(_DAT_4206cdd0 + fStack_44) & -(uint)(_DAT_4206cdd4 < fStack_44));
    fStack_f0 = (float)(~-(uint)(fVar17 < _DAT_4206cddc) & (uint)fVar17 |
                       (uint)(_DAT_4206cdd8 + fVar17) & -(uint)(fVar17 < _DAT_4206cddc));
    uStack_ec = 0;
    uStack_e8 = 0;
    uStack_e4 = 0;
    piStack_164 = piStack_170;
    sVar6 = func_0x42026d1b();
    if (sVar6 == 2) {
LAB_4149880c:
      piStack_170 = (int *)0x0;
    }
    else {
      piStack_164 = piStack_170;
      sVar6 = func_0x42026d1b();
      if (sVar6 == 1) goto LAB_4149880c;
    }
    fVar13 = (float10)func_0x42031040();
    fStack_48 = (float)fVar13;
    fVar17 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_48) & (uint)fStack_48 |
                    (uint)(_DAT_4206cdd0 + fStack_48) & -(uint)(_DAT_4206cdd4 < fStack_48));
    auVar20._4_4_ =
         ~-(uint)(fVar17 < _DAT_4206cddc) & (uint)fVar17 |
         (uint)(_DAT_4206cdd8 + fVar17) & -(uint)(fVar17 < _DAT_4206cddc);
    auVar20._0_4_ = fStack_e0;
    auVar20._8_4_ = uStack_dc;
    auVar20._12_4_ = 0;
    auVar15 = maxps(auVar20,_DAT_420750e0);
    auVar15 = minps(auVar15,_DAT_420750f0);
    fVar17 = auVar15._0_4_;
    fVar21 = auVar15._4_4_;
    piStack_170 = (int *)SQRT(fVar21 * fVar21 + fStack_f0 * fStack_f0 + fVar17 * fVar17);
    if (_DAT_42075100 < (float)piStack_170) {
      DAT_425009f8 = 1;
      fVar16 = _DAT_4205a554 / (float)piStack_170;
      fStack_f8 = _DAT_42075100 * fVar17 * fVar16 + _DAT_424afd34;
      uStack_100 = CONCAT44(_DAT_424afd30 + fVar16 * fStack_f0 * fRam42075114,
                            _DAT_424afd2c + fVar16 * fVar21 * _DAT_42075110);
      func_0x41573730();
    }
    *(ulonglong *)(iVar8 + 0xc) = uStack_100;
    *(float *)(iVar8 + 0x14) = fStack_f8;
    iVar8 = _DAT_424b03cc;
    *(ulonglong *)(_DAT_424b03cc + 0xc) = uStack_100;
    *(float *)(iVar8 + 0x14) = fStack_f8;
    if (*(char *)(_DAT_424f639c + (0x6dd - (uint)(*(char *)(_DAT_424f639c + 0x6de) == '\0'))) ==
        '\0') {
      iVar8 = unaff_FS_OFFSET[0xc];
      iVar8 = *(int *)(iVar8 + 0xa8) + *(int *)(iVar8 + 0xa4) + *(int *)(iVar8 + 0xb8) +
              *(int *)(iVar8 + 0xbc) + *(int *)(iVar8 + 100);
      piStack_164 = (int *)0x20;
      if (iVar8 != 0x20) {
                    /* WARNING: Could not recover jumptable at 0x414989e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(0x80U >> ((byte)iVar8 & 0x1f) &
                  CONCAT22((short)((uint)(aiStack_20 + 7) >> 0x10),
                           (short)(aiStack_20 + 7) + (short)&piStack_188)))();
        return;
      }
      piStack_164 = &iRam5325d3e8;
      (**(code **)(iRam5325d3e8 + 0x4c))();
    }
    if (_DAT_42075100 < (float)piStack_170) goto LAB_41497180;
  }
  if ((char)pfStack_130 == '\0') {
    uVar10 = 1;
  }
  else {
    uVar10 = 0x800;
  }
  *(uint *)(_DAT_424b03cc + 0x30) = *(uint *)(_DAT_424b03cc + 0x30) | uVar10;
  iVar8 = _DAT_424b03cc;
  *(uint *)(_DAT_424b03cc + 0x30) = *(uint *)(_DAT_424b03cc + 0x30) & 0xffffffdf;
  *(ulonglong *)(iVar8 + 0xc) = uStack_100;
  *(float *)(iVar8 + 0x14) = fStack_f8;
  UNRECOVERED_JUMPTABLE =
       (code *)(int)((*(float *)(_DAT_424b004c + 0x435940) + pfStack_16c[0x25]) /
                     *(float *)(_DAT_4223ca04 + 0x20) + _DAT_4205a518);
  *(code **)(iVar8 + 8) = UNRECOVERED_JUMPTABLE;
  func_0x413f6b40();
  if (*(char *)(_DAT_424f639c + (0x6dd - (uint)(*(char *)(_DAT_424f639c + 0x6de) == '\0'))) == '\0')
  {
    iVar8 = unaff_FS_OFFSET[0xc];
    piStack_164 = (int *)0x20;
    if (*(int *)(iVar8 + 0xa8) + *(int *)(iVar8 + 0xa4) + *(int *)(iVar8 + 0xb8) +
        *(int *)(iVar8 + 0xbc) + *(int *)(iVar8 + 100) != 0x20) {
                    /* WARNING: Could not recover jumptable at 0x41498b8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    piStack_164 = &iRam5325d3e8;
    (**(code **)(iRam5325d3e8 + 0x4c))();
  }
  iVar8 = _DAT_424fdd5c;
  if (((uint)pfStack_16c[0x2c] & 8) == 0) {
    if (DAT_425007f0 != '\0' && DAT_424b1c9c == '\0') {
      **(undefined1 **)(_DAT_424fdd5c + 0x2c) = 0;
      *(undefined1 *)(iVar8 + 0x30) = 1;
    }
  }
  else if (DAT_425007f0 != '\0' && DAT_424b1c9c == '\0') {
    **(undefined1 **)(_DAT_424fdd5c + 0x2c) = 1;
  }
LAB_41497180:
  *unaff_FS_OFFSET = aiStack_20[0];
  return;
}


