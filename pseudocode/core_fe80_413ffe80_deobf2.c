SEED 413ffe80 function=FUN_413ffe80 size=3123

/* WARNING: Instruction at (ram,0x41400206) overlaps instruction at (ram,0x41400205)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_413ffe80(float param_1,char param_2)

{
  code *pcVar1;
  byte bVar2;
  undefined1 auVar3 [13];
  undefined1 auVar4 [13];
  undefined1 auVar5 [13];
  undefined1 auVar6 [13];
  undefined1 auVar7 [13];
  undefined1 auVar8 [13];
  undefined1 auVar9 [13];
  undefined1 auVar10 [13];
  undefined1 auVar11 [13];
  undefined1 auVar12 [13];
  undefined1 auVar13 [13];
  undefined1 auVar14 [13];
  undefined1 auVar15 [13];
  undefined1 auVar16 [13];
  undefined1 auVar17 [13];
  undefined1 auVar18 [13];
  undefined1 auVar19 [13];
  undefined1 auVar20 [13];
  undefined1 auVar21 [13];
  undefined1 auVar22 [13];
  undefined1 auVar23 [13];
  undefined1 auVar24 [13];
  undefined1 auVar25 [13];
  undefined1 auVar26 [13];
  undefined1 auVar27 [13];
  undefined1 auVar28 [13];
  undefined1 auVar29 [13];
  undefined1 auVar30 [13];
  undefined1 auVar31 [13];
  undefined1 auVar32 [13];
  undefined1 auVar33 [13];
  undefined1 auVar34 [13];
  uint7 uVar35;
  undefined1 auVar36 [13];
  undefined1 auVar37 [13];
  undefined1 auVar38 [13];
  undefined1 auVar39 [13];
  undefined1 auVar40 [13];
  undefined1 auVar41 [13];
  undefined1 auVar42 [13];
  undefined1 auVar43 [13];
  undefined1 auVar44 [13];
  undefined1 auVar45 [13];
  undefined1 auVar46 [13];
  undefined1 auVar47 [13];
  undefined1 auVar48 [13];
  undefined1 auVar49 [13];
  undefined1 auVar50 [13];
  undefined1 auVar51 [13];
  uint5 uVar52;
  uint5 uVar53;
  uint5 uVar54;
  uint5 uVar55;
  uint5 uVar56;
  uint5 uVar57;
  uint5 uVar58;
  uint5 uVar59;
  uint5 uVar60;
  uint5 uVar61;
  uint5 uVar62;
  uint5 uVar63;
  uint5 uVar64;
  uint5 uVar65;
  uint5 uVar66;
  uint5 uVar67;
  int *piVar68;
  char cVar69;
  undefined4 uVar70;
  int *piVar71;
  int iVar72;
  undefined8 *in_ECX;
  int iVar73;
  undefined8 *puVar74;
  undefined8 *puVar75;
  int iVar76;
  undefined2 in_CS;
  int *unaff_FS_OFFSET;
  int iVar77;
  uint uVar78;
  float fVar79;
  int iVar80;
  int iVar81;
  int iVar82;
  int iVar83;
  int iVar84;
  int iVar85;
  int iVar86;
  int iVar87;
  int iVar88;
  int iVar89;
  int iVar90;
  int iVar91;
  undefined2 uVar92;
  undefined1 auStack_110 [12];
  undefined8 *puStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int iStack_dc;
  undefined1 *puStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  float fStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [12];
  float fStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  float fStack_60;
  undefined8 uStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = auStack_110;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x413f80e0;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  iStack_dc = _DAT_424b004c;
  puStack_d8 = *(undefined1 **)((int)in_ECX + 0x3c);
  uVar35 = (uint7)(ushort)uRam7ffe0274 & 0xffffffffff00ff;
  auVar3._7_5_ = 0;
  auVar3._0_7_ = uVar35;
  auVar3[0xc] = (char)((uint)uRam7ffe0274 >> 0x18);
  uVar52 = CONCAT32(auVar3._10_3_,(ushort)(byte)((uint)uRam7ffe0274 >> 0x10));
  auVar36._5_8_ = 0;
  auVar36._0_5_ = uVar52;
  iVar80 = (int)uVar35;
  auVar4[4] = (char)((uint)uRam7ffe0274 >> 8);
  auVar4._0_4_ = iVar80;
  auVar4[5] = 0;
  auVar4._6_7_ = SUB137(auVar36 << 0x40,6);
  uVar35 = (uint7)(ushort)uRam7ffe0278 & 0xffffffffff00ff;
  auVar5._7_5_ = 0;
  auVar5._0_7_ = uVar35;
  auVar5[0xc] = (char)((uint)uRam7ffe0278 >> 0x18);
  uVar53 = CONCAT32(auVar5._10_3_,(ushort)(byte)((uint)uRam7ffe0278 >> 0x10));
  auVar37._5_8_ = 0;
  auVar37._0_5_ = uVar53;
  iVar85 = (int)uVar35;
  auVar6[4] = (char)((uint)uRam7ffe0278 >> 8);
  auVar6._0_4_ = iVar85;
  auVar6[5] = 0;
  auVar6._6_7_ = SUB137(auVar37 << 0x40,6);
  uVar35 = (uint7)(ushort)uRam7ffe027c & 0xffffffffff00ff;
  auVar7._7_5_ = 0;
  auVar7._0_7_ = uVar35;
  auVar7[0xc] = (char)((uint)uRam7ffe027c >> 0x18);
  uVar54 = CONCAT32(auVar7._10_3_,(ushort)(byte)((uint)uRam7ffe027c >> 0x10));
  auVar38._5_8_ = 0;
  auVar38._0_5_ = uVar54;
  iVar91 = (int)uVar35;
  auVar8[4] = (char)((uint)uRam7ffe027c >> 8);
  auVar8._0_4_ = iVar91;
  auVar8[5] = 0;
  auVar8._6_7_ = SUB137(auVar38 << 0x40,6);
  uVar35 = (uint7)(ushort)uRam7ffe0280 & 0xffffffffff00ff;
  auVar9._7_5_ = 0;
  auVar9._0_7_ = uVar35;
  auVar9[0xc] = (char)((uint)uRam7ffe0280 >> 0x18);
  uVar55 = CONCAT32(auVar9._10_3_,(ushort)(byte)((uint)uRam7ffe0280 >> 0x10));
  auVar39._5_8_ = 0;
  auVar39._0_5_ = uVar55;
  iVar81 = (int)uVar35;
  auVar10[4] = (char)((uint)uRam7ffe0280 >> 8);
  auVar10._0_4_ = iVar81;
  auVar10[5] = 0;
  auVar10._6_7_ = SUB137(auVar39 << 0x40,6);
  uVar35 = (uint7)(ushort)uRam7ffe0284 & 0xffffffffff00ff;
  auVar11._7_5_ = 0;
  auVar11._0_7_ = uVar35;
  auVar11[0xc] = (char)((uint)uRam7ffe0284 >> 0x18);
  uVar56 = CONCAT32(auVar11._10_3_,(ushort)(byte)((uint)uRam7ffe0284 >> 0x10));
  auVar40._5_8_ = 0;
  auVar40._0_5_ = uVar56;
  iVar72 = (int)uVar35;
  auVar12[4] = (char)((uint)uRam7ffe0284 >> 8);
  auVar12._0_4_ = iVar72;
  auVar12[5] = 0;
  auVar12._6_7_ = SUB137(auVar40 << 0x40,6);
  uVar35 = (uint7)(ushort)uRam7ffe0288 & 0xffffffffff00ff;
  auVar13._7_5_ = 0;
  auVar13._0_7_ = uVar35;
  auVar13[0xc] = (char)((uint)uRam7ffe0288 >> 0x18);
  uVar57 = CONCAT32(auVar13._10_3_,(ushort)(byte)((uint)uRam7ffe0288 >> 0x10));
  auVar41._5_8_ = 0;
  auVar41._0_5_ = uVar57;
  iVar86 = (int)uVar35;
  auVar14[4] = (char)((uint)uRam7ffe0288 >> 8);
  auVar14._0_4_ = iVar86;
  auVar14[5] = 0;
  auVar14._6_7_ = SUB137(auVar41 << 0x40,6);
  uVar35 = (uint7)(ushort)uRam7ffe028c & 0xffffffffff00ff;
  auVar15._7_5_ = 0;
  auVar15._0_7_ = uVar35;
  auVar15[0xc] = (char)((uint)uRam7ffe028c >> 0x18);
  uVar58 = CONCAT32(auVar15._10_3_,(ushort)(byte)((uint)uRam7ffe028c >> 0x10));
  auVar42._5_8_ = 0;
  auVar42._0_5_ = uVar58;
  iVar73 = (int)uVar35;
  auVar16[4] = (char)((uint)uRam7ffe028c >> 8);
  auVar16._0_4_ = iVar73;
  auVar16[5] = 0;
  auVar16._6_7_ = SUB137(auVar42 << 0x40,6);
  uVar35 = (uint7)(ushort)uRam7ffe0290 & 0xffffffffff00ff;
  auVar17._7_5_ = 0;
  auVar17._0_7_ = uVar35;
  auVar17[0xc] = (char)((uint)uRam7ffe0290 >> 0x18);
  uVar59 = CONCAT32(auVar17._10_3_,(ushort)(byte)((uint)uRam7ffe0290 >> 0x10));
  auVar43._5_8_ = 0;
  auVar43._0_5_ = uVar59;
  iVar87 = (int)uVar35;
  auVar18[4] = (char)((uint)uRam7ffe0290 >> 8);
  auVar18._0_4_ = iVar87;
  auVar18[5] = 0;
  auVar18._6_7_ = SUB137(auVar43 << 0x40,6);
  uVar35 = (uint7)(ushort)uRam7ffe0294 & 0xffffffffff00ff;
  auVar19._7_5_ = 0;
  auVar19._0_7_ = uVar35;
  auVar19[0xc] = (char)((uint)uRam7ffe0294 >> 0x18);
  uVar60 = CONCAT32(auVar19._10_3_,(ushort)(byte)((uint)uRam7ffe0294 >> 0x10));
  auVar44._5_8_ = 0;
  auVar44._0_5_ = uVar60;
  iVar76 = (int)uVar35;
  auVar20[4] = (char)((uint)uRam7ffe0294 >> 8);
  auVar20._0_4_ = iVar76;
  auVar20[5] = 0;
  auVar20._6_7_ = SUB137(auVar44 << 0x40,6);
  uVar35 = (uint7)(ushort)uRam7ffe0298 & 0xffffffffff00ff;
  auVar21._7_5_ = 0;
  auVar21._0_7_ = uVar35;
  auVar21[0xc] = (char)((uint)uRam7ffe0298 >> 0x18);
  uVar61 = CONCAT32(auVar21._10_3_,(ushort)(byte)((uint)uRam7ffe0298 >> 0x10));
  auVar45._5_8_ = 0;
  auVar45._0_5_ = uVar61;
  iVar82 = (int)uVar35;
  auVar22[4] = (char)((uint)uRam7ffe0298 >> 8);
  auVar22._0_4_ = iVar82;
  auVar22[5] = 0;
  auVar22._6_7_ = SUB137(auVar45 << 0x40,6);
  uVar35 = (uint7)(ushort)uRam7ffe029c & 0xffffffffff00ff;
  auVar23._7_5_ = 0;
  auVar23._0_7_ = uVar35;
  auVar23[0xc] = (char)((uint)uRam7ffe029c >> 0x18);
  uVar62 = CONCAT32(auVar23._10_3_,(ushort)(byte)((uint)uRam7ffe029c >> 0x10));
  auVar46._5_8_ = 0;
  auVar46._0_5_ = uVar62;
  iVar88 = (int)uVar35;
  auVar24[4] = (char)((uint)uRam7ffe029c >> 8);
  auVar24._0_4_ = iVar88;
  auVar24[5] = 0;
  auVar24._6_7_ = SUB137(auVar46 << 0x40,6);
  uVar35 = (uint7)(ushort)uRam7ffe02a0 & 0xffffffffff00ff;
  auVar25._7_5_ = 0;
  auVar25._0_7_ = uVar35;
  auVar25[0xc] = (char)((uint)uRam7ffe02a0 >> 0x18);
  uVar63 = CONCAT32(auVar25._10_3_,(ushort)(byte)((uint)uRam7ffe02a0 >> 0x10));
  auVar47._5_8_ = 0;
  auVar47._0_5_ = uVar63;
  iVar83 = (int)uVar35;
  auVar26[4] = (char)((uint)uRam7ffe02a0 >> 8);
  auVar26._0_4_ = iVar83;
  auVar26[5] = 0;
  auVar26._6_7_ = SUB137(auVar47 << 0x40,6);
  uVar35 = (uint7)(ushort)uRam7ffe02a4 & 0xffffffffff00ff;
  auVar27._7_5_ = 0;
  auVar27._0_7_ = uVar35;
  auVar27[0xc] = (char)((uint)uRam7ffe02a4 >> 0x18);
  uVar64 = CONCAT32(auVar27._10_3_,(ushort)(byte)((uint)uRam7ffe02a4 >> 0x10));
  auVar48._5_8_ = 0;
  auVar48._0_5_ = uVar64;
  iVar89 = (int)uVar35;
  auVar28[4] = (char)((uint)uRam7ffe02a4 >> 8);
  auVar28._0_4_ = iVar89;
  auVar28[5] = 0;
  auVar28._6_7_ = SUB137(auVar48 << 0x40,6);
  uVar35 = (uint7)(ushort)uRam7ffe02a8 & 0xffffffffff00ff;
  auVar29._7_5_ = 0;
  auVar29._0_7_ = uVar35;
  auVar29[0xc] = (char)((uint)uRam7ffe02a8 >> 0x18);
  uVar65 = CONCAT32(auVar29._10_3_,(ushort)(byte)((uint)uRam7ffe02a8 >> 0x10));
  auVar49._5_8_ = 0;
  auVar49._0_5_ = uVar65;
  iVar84 = (int)uVar35;
  auVar30[4] = (char)((uint)uRam7ffe02a8 >> 8);
  auVar30._0_4_ = iVar84;
  auVar30[5] = 0;
  auVar30._6_7_ = SUB137(auVar49 << 0x40,6);
  uVar35 = (uint7)(ushort)uRam7ffe02ac & 0xffffffffff00ff;
  auVar31._7_5_ = 0;
  auVar31._0_7_ = uVar35;
  auVar31[0xc] = (char)((uint)uRam7ffe02ac >> 0x18);
  uVar66 = CONCAT32(auVar31._10_3_,(ushort)(byte)((uint)uRam7ffe02ac >> 0x10));
  auVar50._5_8_ = 0;
  auVar50._0_5_ = uVar66;
  iVar90 = (int)uVar35;
  auVar32[4] = (char)((uint)uRam7ffe02ac >> 8);
  auVar32._0_4_ = iVar90;
  auVar32[5] = 0;
  auVar32._6_7_ = SUB137(auVar50 << 0x40,6);
  uVar35 = (uint7)(ushort)uRam7ffe02b0 & 0xffffffffff00ff;
  auVar33._7_5_ = 0;
  auVar33._0_7_ = uVar35;
  auVar33[0xc] = (char)((uint)uRam7ffe02b0 >> 0x18);
  uVar67 = CONCAT32(auVar33._10_3_,(ushort)(byte)((uint)uRam7ffe02b0 >> 0x10));
  auVar51._5_8_ = 0;
  auVar51._0_5_ = uVar67;
  iVar77 = (int)uVar35;
  auVar34[4] = (char)((uint)uRam7ffe02b0 >> 8);
  auVar34._0_4_ = iVar77;
  auVar34[5] = 0;
  auVar34._6_7_ = SUB137(auVar51 << 0x40,6);
  uVar78 = (uint)(uint3)(auVar33._10_3_ >> 0x10) +
           (uint)(uint3)(auVar31._10_3_ >> 0x10) +
           (uint)(uint3)(auVar29._10_3_ >> 0x10) +
           (uint)(uint3)(auVar27._10_3_ >> 0x10) +
           (uint)(uint3)(auVar25._10_3_ >> 0x10) +
           (uint)(uint3)(auVar23._10_3_ >> 0x10) + (uint)(uint3)(auVar21._10_3_ >> 0x10) +
           (uint)(uint3)(auVar19._10_3_ >> 0x10) +
           (uint)(uint3)(auVar17._10_3_ >> 0x10) +
           (uint)(uint3)(auVar15._10_3_ >> 0x10) +
           (uint)(uint3)(auVar13._10_3_ >> 0x10) + (uint)(uint3)(auVar11._10_3_ >> 0x10) +
           (uint)(uint3)(auVar9._10_3_ >> 0x10) +
           (uint)(uint3)(auVar7._10_3_ >> 0x10) +
           (uint)(uint3)(auVar5._10_3_ >> 0x10) + (uint)(uint3)(auVar3._10_3_ >> 0x10) +
           auVar34._4_4_ +
           auVar32._4_4_ +
           auVar30._4_4_ + auVar28._4_4_ + auVar26._4_4_ + auVar24._4_4_ + auVar22._4_4_ +
           auVar20._4_4_ + auVar18._4_4_ + auVar16._4_4_ + auVar14._4_4_ + auVar12._4_4_ +
           auVar10._4_4_ + auVar8._4_4_ + auVar6._4_4_ + auVar4._4_4_ +
           (int)uVar67 +
           (int)uVar66 + (int)uVar65 + (int)uVar64 + (int)uVar63 + (int)uVar62 + (int)uVar61 +
           (int)uVar60 + (int)uVar59 + (int)uVar58 + (int)uVar57 + (int)uVar56 +
           (int)uVar55 + (int)uVar54 + (int)uVar53 + (int)uVar52 +
           iVar77 + iVar90 + iVar84 + iVar89 + iVar83 + iVar88 + iVar82 +
                    iVar76 + iVar87 + iVar73 + iVar86 + iVar72 +
                    iVar81 + iVar91 + iVar85 + iVar80 +
                    iRam7ffe0270 + iRam7ffe026c + iRam7ffe0030 + iRam7ffe02e8 + iRam7ffe02bc +
                    iRam7ffe023c;
  auStack_80._0_4_ = 0x3ac22ec7;
  if (uVar78 != 0x3ac22ec7) {
    bVar2 = (byte)uVar78 & 0x1f;
    puStack_28 = (undefined1 *)(aiStack_20 + 7);
    puStack_24 = auStack_110;
                    /* WARNING: Could not recover jumptable at 0x41400103. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar70 = (*(code *)CONCAT22((short)((uint)auStack_110 >> 0x10),
                                (ushort)auStack_110 >>
                                (((byte)(uVar78 << bVar2) | (byte)(uVar78 >> 0x20 - bVar2)) & 0x1f))
             )();
    return uVar70;
  }
  auStack_80._0_4_ = &iRam2cf551dc;
  puStack_104 = in_ECX;
  piVar71 = (int *)(**(code **)(iRam2cf551dc + 0xc))(puStack_d8);
  puVar74 = puStack_104;
  if ((piVar71 != (int *)0x0) && (cVar69 = (**(code **)(*piVar71 + 0x278))(), cVar69 != '\0')) {
    while( true ) {
      uVar92 = 0x4140;
      uVar78 = (**(code **)(piVar71[2] + 0x28))();
      if ((0 < (int)uVar78) && ((int)uVar78 <= *(int *)(_DAT_4223ca04 + 0x18))) break;
      if (uVar78 < 0x6aeb00e9) {
        func_0x83025f0e(CONCAT22(uVar92,in_CS));
        pcVar1 = (code *)swi(3);
        uVar70 = (*pcVar1)();
        return uVar70;
      }
    }
    iVar72 = func_0x41343b20(*(undefined4 *)((int)puVar74 + 0x3c));
    if (iVar72 != 0) {
      iVar73 = *(int *)(iStack_dc + 0x10930 + (int)puStack_d8 * 0x10940);
      iVar76 = _DAT_424b1c74 + _DAT_424f4b7c;
      if (_DAT_424b1c74 + _DAT_424f4b7c <= iVar73) {
        iVar76 = iVar73;
      }
      if (*(int *)((int)puVar74 + 0xb4) == iVar76) {
        iVar73 = *(int *)(iVar72 + 0x4c);
        if (*(int *)(puVar74 + 0x17) == iVar73) goto LAB_4140035e;
      }
      else {
        iVar73 = *(int *)(iVar72 + 0x4c);
      }
      iStack_dc = iVar72;
      piStack_d4 = piVar71;
      iVar72 = func_0x413341e0(iVar76 - iVar73,*(undefined4 *)((int)puVar74 + 0x3c));
      if ((-1 < iVar72) &&
         (puStack_d8 = (undefined1 *)func_0x4135f0e0(iVar72), puStack_d8 != (undefined1 *)0x0)) {
        *(undefined4 *)(puVar74 + 0x17) = *(undefined4 *)(iStack_dc + 0x4c);
        *(int *)((int)puVar74 + 0xb4) = iVar76;
        fStack_70 = 0.0;
        _auStack_80 = ZEXT416(*(uint *)(puStack_d8 + 0x24)) << 0x40;
        uStack_5c = CONCAT44((int)*(undefined8 *)(puStack_d8 + 0x28),
                             (int)((ulonglong)*(undefined8 *)(puStack_d8 + 0x28) >> 0x20));
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500674) {
          func_0x41da7c6a(&DAT_42500674);
          if (_DAT_42500674 == -1) {
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b(0x412e8b30);
              func_0x41da7ce4(&DAT_424b1c50);
            }
            aiStack_20[2] = 0;
            _DAT_42500650 = func_0x41b89800(0x72822e7f,0xaf16f14c,0);
            func_0x41da7ce4(&DAT_42500674);
            puVar74 = puStack_104;
          }
        }
        piVar71 = piStack_d4;
        uStack_54 = *(undefined4 *)(_DAT_42500650 + 8 + (int)piStack_d4);
        auStack_80[0] = *puStack_d8;
        if (param_2 == '\0') {
          fStack_b4 = *(float *)(_DAT_4223ca04 + 0x20);
          aiStack_20[2] = 0xffffffff;
          iVar72 = func_0x414f2d80();
          param_1 = (float)iVar72 * fStack_b4;
        }
        auStack_80._4_4_ = param_1;
        uStack_68 = *(undefined4 *)((int)puVar74 + 4);
        uStack_64 = *(undefined4 *)(puVar74 + 1);
        fVar79 = *(float *)(puVar74 + 7);
        uStack_6c = (undefined4)*puVar74;
        fStack_60 = fVar79;
        if (_DAT_42501ca4 == (int *)0x0) {
          fStack_70 = param_1;
          if (_DAT_42241c4c == 0) goto LAB_4140041e;
LAB_41400402:
          if (fVar79 == *(float *)(puStack_d8 + 0x20)) {
            fStack_70 = *(float *)(puStack_d8 + 0x30);
            fStack_74 = *(float *)(puStack_d8 + 0x34);
          }
          else {
            fStack_74 = *(float *)(puStack_d8 + 0x20) + *(float *)(puStack_d8 + 0xc);
          }
        }
        else {
          aiStack_20[2] = 0xffffffff;
          fStack_b4 = param_1;
          iVar72 = (**(code **)(*_DAT_42501ca4 + 0x34))();
          if (!(iVar72 == 0 && _DAT_42241c4c == 0)) {
            fVar79 = *(float *)(puVar74 + 7);
            fStack_70 = fStack_b4;
            goto LAB_41400402;
          }
LAB_4140041e:
          if ((*(int *)(iStack_dc + 0xb0) == 0) ||
             (*(float *)(*(int *)(*(int *)(iStack_dc + 0xa4) +
                                 (*(int *)(iStack_dc + 0xa8) - 1U & *(uint *)(iStack_dc + 0xac)) * 4
                                 ) + 0x90) == *(float *)(puStack_d8 + 0x20))) {
            fStack_70 = *(float *)(puStack_d8 + 0x30);
            fStack_74 = *(float *)(puStack_d8 + 0x34);
          }
          else {
            fStack_70 = *(float *)(puStack_d8 + 0x1c);
            fStack_74 = *(float *)(puStack_d8 + 0x20) + *(float *)(puStack_d8 + 0xc);
          }
        }
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03a8) {
          func_0x41da7c6a(&DAT_424b03a8);
          if (_DAT_424b03a8 == -1) {
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b(0x412e8b30);
              func_0x41da7ce4(&DAT_424b1c50);
            }
            aiStack_20[2] = 1;
            _DAT_424f4ae8 = func_0x41b89800(0xbf9a8bcf,0xb8bc46d7,0);
            _DAT_424f4ae8 = _DAT_424f4ae8 + 8;
            func_0x41da7ce4(&DAT_424b03a8);
            piVar71 = piStack_d4;
          }
        }
        piVar68 = piStack_d4;
        if (_DAT_424f4ae8 == 0) {
          puStack_c0 = &uStack_100;
          uStack_50 = 0x4c685f6d;
          uStack_4c = 0x74686769;
          uStack_48 = 0x4f676e69;
          uStack_44 = 0x69676972;
          uStack_40 = 0x6e;
          uStack_3c = 0;
          uStack_38 = 0;
          uStack_34 = 0;
          uStack_ec = 0x54d79895;
          uStack_f0 = 0xa391026b;
          uStack_e4 = 0xf19adca4;
          uStack_e8 = 0xf060f3d8;
          uStack_a0 = 0x425f5444;
          uStack_9c = 0x41657361;
          uStack_98 = 0x616d696e;
          uStack_94 = 0x676e6974;
          uStack_90 = 0;
          uStack_8c = 0;
          uStack_88 = 0;
          uStack_84 = 0;
          uStack_d0 = 0x53705f6d;
          uStack_cc = 0x69647574;
          uStack_c8 = 0x7264486f;
          uStack_c4 = 0;
          uStack_fc = 0x7380ec7b;
          uStack_100 = 0x552fd411;
          uStack_f4 = 0xbe4df872;
          uStack_f8 = 0x24748d56;
          uStack_bc = 0;
          uStack_b0 = 0x25207325;
          uStack_ac = 0x73252073;
          uStack_a8 = 0x20736920;
          uStack_a4 = 0xa30;
          aiStack_20[2] = 0xffffffff;
          func_0x41bc0660(&uStack_b0,&uStack_d0,&uStack_a0,&uStack_50);
          piVar71 = piVar68;
        }
        iStack_dc = 0x1800;
        if ((*(int **)(_DAT_424f4ae8 + (int)piVar71) != (int *)0x0) &&
           (iVar72 = **(int **)(_DAT_424f4ae8 + (int)piVar71), iVar72 != 0)) {
          iVar72 = *(int *)(iVar72 + 0x9c);
          iStack_dc = 0x80;
          if (iVar72 < 0x80) {
            iStack_dc = iVar72;
          }
          iStack_dc = iStack_dc * 0x30;
          aiStack_20[2] = 0xffffffff;
        }
        puVar74 = puStack_104 + 0xf18;
        func_0x4200c9a0(puVar74,puStack_104 + 0x18,iStack_dc);
        puVar75 = puStack_104;
        aiStack_20[2] = 0xffffffff;
        func_0x41b6d170(puVar74,0x7ff00,auStack_80);
        uVar78 = *(uint *)(puVar75 + 0x16);
        if ((uVar78 & 0x20) != 0) {
          puVar74 = puStack_104 + 0x1218;
          func_0x4200c9a0(puVar74,puStack_104 + 0x318,iStack_dc);
          func_0x41b6d170(puVar74,0x7ff00,auStack_80);
          puVar74 = puStack_104 + 0x1518;
          func_0x4200c9a0(puVar74,puStack_104 + 0x618,iStack_dc);
          puVar75 = puStack_104;
          func_0x41b6d170(puVar74,0x7ff00,auStack_80);
          uVar78 = *(uint *)(puVar75 + 0x16);
          if ((char)uVar78 < '\0') {
            puVar74 = puStack_104 + 0x1818;
            func_0x4200c9a0(puVar74,puStack_104 + 0x918,iStack_dc);
            func_0x41b6d170(puVar74,0x7ff00,auStack_80);
            uVar78 = *(uint *)(puStack_104 + 0x16);
            puVar75 = puStack_104;
          }
        }
        if ((uVar78 & 0x40) != 0) {
          func_0x4200c9a0(puVar75 + 0x1b18,puVar75 + 0xc18,iStack_dc);
          func_0x41b6d170(puVar75 + 0x1b18,0x7ff00,auStack_80);
        }
        uVar70 = 1;
        goto LAB_41400360;
      }
    }
  }
LAB_4140035e:
  uVar70 = 0;
LAB_41400360:
  *unaff_FS_OFFSET = aiStack_20[0];
  return uVar70;
}


