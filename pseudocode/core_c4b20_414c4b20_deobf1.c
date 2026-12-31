SEED 414c4b20 function=FUN_414c4b20 size=2839

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_414c4b20(void)

{
  undefined8 uVar1;
  undefined1 auVar2 [13];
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
  undefined1 auVar35 [13];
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
  ulonglong uVar50;
  ulonglong uVar51;
  ulonglong uVar52;
  ulonglong uVar53;
  ulonglong uVar54;
  ulonglong uVar55;
  ulonglong uVar56;
  ulonglong uVar57;
  ulonglong uVar58;
  ulonglong uVar59;
  ulonglong uVar60;
  ulonglong uVar61;
  ulonglong uVar62;
  ulonglong uVar63;
  ulonglong uVar64;
  ulonglong uVar65;
  undefined1 auVar66 [13];
  undefined1 auVar67 [13];
  undefined1 auVar68 [13];
  undefined1 auVar69 [13];
  undefined1 auVar70 [13];
  undefined1 auVar71 [13];
  undefined1 auVar72 [13];
  undefined1 auVar73 [13];
  undefined1 auVar74 [13];
  undefined1 auVar75 [13];
  undefined1 auVar76 [13];
  undefined1 auVar77 [13];
  undefined1 auVar78 [13];
  undefined1 auVar79 [13];
  undefined1 auVar80 [13];
  undefined1 auVar81 [13];
  char cVar82;
  int iVar83;
  undefined4 *in_ECX;
  uint *puVar84;
  int iVar85;
  int iVar86;
  int *piVar87;
  int iVar88;
  uint uVar89;
  int *unaff_FS_OFFSET;
  undefined1 uVar91;
  float fVar90;
  float fVar92;
  float fVar93;
  int iStack_1a8;
  undefined4 *puStack_1a4;
  int *piStack_1a0;
  uint uStack_19c;
  int iStack_198;
  undefined4 uStack_194;
  int iStack_190;
  undefined4 *puStack_18c;
  uint *puStack_188;
  uint *puStack_184;
  undefined4 auStack_180 [36];
  int iStack_f0;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = (undefined1 *)&iStack_1a8;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x414c4530;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  iVar86 = 1;
  puStack_1a4 = in_ECX;
  do {
    func_0x4200cf20(auStack_180,0,0x158);
    uStack_194 = 0x5325d3e8;
    cVar82 = (**(code **)(iRam5325d3e8 + 0x20))(iVar86,auStack_180);
    if ((cVar82 != '\0') && (in_ECX[0x12] != iStack_f0)) {
      *(undefined1 *)((int)in_ECX + 0x4e) = 0;
      in_ECX[0x11] = 0;
      in_ECX[0x16] = 0;
      in_ECX[0x17] = 0;
      in_ECX[0x15] = 0;
      in_ECX[0x12] = 0xffffffff;
      *(undefined2 *)(in_ECX + 0x13) = 0;
      in_ECX[0x1e] = 0;
      func_0x4130b9a0();
      in_ECX[0x1f] = 0xffffffff;
      in_ECX[0x12] = iStack_f0;
    }
    iVar86 = iVar86 + 1;
    in_ECX = in_ECX + 0x11;
  } while (iVar86 != 0x41);
  puVar84 = (uint *)puStack_1a4[0x452];
  puStack_188 = (uint *)puStack_1a4[0x453];
  if (puVar84 != puStack_188) {
    do {
      uVar89 = *puVar84;
      uVar91 = (undefined1)((uint)uRam7ffe0274 >> 8);
      uVar50 = (ulonglong)CONCAT12(uVar91,(short)uRam7ffe0274) & 0xffffffffffff00ff;
      auVar2._8_4_ = 0;
      auVar2._0_8_ = uVar50;
      auVar2[0xc] = (char)((uint)uRam7ffe0274 >> 0x18);
      auVar3[8] = (char)((uint)uRam7ffe0274 >> 0x10);
      auVar3._0_8_ = uVar50;
      auVar3[9] = 0;
      auVar3._10_3_ = auVar2._10_3_;
      auVar66._5_8_ = 0;
      auVar66._0_5_ = auVar3._8_5_;
      auVar4[4] = uVar91;
      auVar4._0_4_ = (uint)uVar50;
      auVar4[5] = 0;
      auVar4._6_7_ = SUB137(auVar66 << 0x40,6);
      uVar91 = (undefined1)((uint)uRam7ffe0278 >> 8);
      uVar51 = (ulonglong)CONCAT12(uVar91,(short)uRam7ffe0278) & 0xffffffffffff00ff;
      auVar5._8_4_ = 0;
      auVar5._0_8_ = uVar51;
      auVar5[0xc] = (char)((uint)uRam7ffe0278 >> 0x18);
      auVar6[8] = (char)((uint)uRam7ffe0278 >> 0x10);
      auVar6._0_8_ = uVar51;
      auVar6[9] = 0;
      auVar6._10_3_ = auVar5._10_3_;
      auVar67._5_8_ = 0;
      auVar67._0_5_ = auVar6._8_5_;
      auVar7[4] = uVar91;
      auVar7._0_4_ = (uint)uVar51;
      auVar7[5] = 0;
      auVar7._6_7_ = SUB137(auVar67 << 0x40,6);
      uVar91 = (undefined1)((uint)uRam7ffe027c >> 8);
      uVar52 = (ulonglong)CONCAT12(uVar91,(short)uRam7ffe027c) & 0xffffffffffff00ff;
      auVar8._8_4_ = 0;
      auVar8._0_8_ = uVar52;
      auVar8[0xc] = (char)((uint)uRam7ffe027c >> 0x18);
      auVar9[8] = (char)((uint)uRam7ffe027c >> 0x10);
      auVar9._0_8_ = uVar52;
      auVar9[9] = 0;
      auVar9._10_3_ = auVar8._10_3_;
      auVar68._5_8_ = 0;
      auVar68._0_5_ = auVar9._8_5_;
      auVar10[4] = uVar91;
      auVar10._0_4_ = (uint)uVar52;
      auVar10[5] = 0;
      auVar10._6_7_ = SUB137(auVar68 << 0x40,6);
      uVar91 = (undefined1)((uint)uRam7ffe0280 >> 8);
      uVar53 = (ulonglong)CONCAT12(uVar91,(short)uRam7ffe0280) & 0xffffffffffff00ff;
      auVar11._8_4_ = 0;
      auVar11._0_8_ = uVar53;
      auVar11[0xc] = (char)((uint)uRam7ffe0280 >> 0x18);
      auVar12[8] = (char)((uint)uRam7ffe0280 >> 0x10);
      auVar12._0_8_ = uVar53;
      auVar12[9] = 0;
      auVar12._10_3_ = auVar11._10_3_;
      auVar69._5_8_ = 0;
      auVar69._0_5_ = auVar12._8_5_;
      auVar13[4] = uVar91;
      auVar13._0_4_ = (uint)uVar53;
      auVar13[5] = 0;
      auVar13._6_7_ = SUB137(auVar69 << 0x40,6);
      uVar91 = (undefined1)((uint)uRam7ffe0284 >> 8);
      uVar54 = (ulonglong)CONCAT12(uVar91,(short)uRam7ffe0284) & 0xffffffffffff00ff;
      auVar14._8_4_ = 0;
      auVar14._0_8_ = uVar54;
      auVar14[0xc] = (char)((uint)uRam7ffe0284 >> 0x18);
      auVar15[8] = (char)((uint)uRam7ffe0284 >> 0x10);
      auVar15._0_8_ = uVar54;
      auVar15[9] = 0;
      auVar15._10_3_ = auVar14._10_3_;
      auVar70._5_8_ = 0;
      auVar70._0_5_ = auVar15._8_5_;
      auVar16[4] = uVar91;
      auVar16._0_4_ = (uint)uVar54;
      auVar16[5] = 0;
      auVar16._6_7_ = SUB137(auVar70 << 0x40,6);
      uVar91 = (undefined1)((uint)uRam7ffe0288 >> 8);
      uVar55 = (ulonglong)CONCAT12(uVar91,(short)uRam7ffe0288) & 0xffffffffffff00ff;
      auVar17._8_4_ = 0;
      auVar17._0_8_ = uVar55;
      auVar17[0xc] = (char)((uint)uRam7ffe0288 >> 0x18);
      auVar18[8] = (char)((uint)uRam7ffe0288 >> 0x10);
      auVar18._0_8_ = uVar55;
      auVar18[9] = 0;
      auVar18._10_3_ = auVar17._10_3_;
      auVar71._5_8_ = 0;
      auVar71._0_5_ = auVar18._8_5_;
      auVar19[4] = uVar91;
      auVar19._0_4_ = (uint)uVar55;
      auVar19[5] = 0;
      auVar19._6_7_ = SUB137(auVar71 << 0x40,6);
      uVar91 = (undefined1)((uint)uRam7ffe028c >> 8);
      uVar56 = (ulonglong)CONCAT12(uVar91,(short)uRam7ffe028c) & 0xffffffffffff00ff;
      auVar20._8_4_ = 0;
      auVar20._0_8_ = uVar56;
      auVar20[0xc] = (char)((uint)uRam7ffe028c >> 0x18);
      auVar21[8] = (char)((uint)uRam7ffe028c >> 0x10);
      auVar21._0_8_ = uVar56;
      auVar21[9] = 0;
      auVar21._10_3_ = auVar20._10_3_;
      auVar72._5_8_ = 0;
      auVar72._0_5_ = auVar21._8_5_;
      auVar22[4] = uVar91;
      auVar22._0_4_ = (uint)uVar56;
      auVar22[5] = 0;
      auVar22._6_7_ = SUB137(auVar72 << 0x40,6);
      uVar91 = (undefined1)((uint)uRam7ffe0290 >> 8);
      uVar57 = (ulonglong)CONCAT12(uVar91,(short)uRam7ffe0290) & 0xffffffffffff00ff;
      auVar23._8_4_ = 0;
      auVar23._0_8_ = uVar57;
      auVar23[0xc] = (char)((uint)uRam7ffe0290 >> 0x18);
      auVar24[8] = (char)((uint)uRam7ffe0290 >> 0x10);
      auVar24._0_8_ = uVar57;
      auVar24[9] = 0;
      auVar24._10_3_ = auVar23._10_3_;
      auVar73._5_8_ = 0;
      auVar73._0_5_ = auVar24._8_5_;
      auVar25[4] = uVar91;
      auVar25._0_4_ = (uint)uVar57;
      auVar25[5] = 0;
      auVar25._6_7_ = SUB137(auVar73 << 0x40,6);
      uVar91 = (undefined1)((uint)uRam7ffe0294 >> 8);
      uVar58 = (ulonglong)CONCAT12(uVar91,(short)uRam7ffe0294) & 0xffffffffffff00ff;
      auVar26._8_4_ = 0;
      auVar26._0_8_ = uVar58;
      auVar26[0xc] = (char)((uint)uRam7ffe0294 >> 0x18);
      auVar27[8] = (char)((uint)uRam7ffe0294 >> 0x10);
      auVar27._0_8_ = uVar58;
      auVar27[9] = 0;
      auVar27._10_3_ = auVar26._10_3_;
      auVar74._5_8_ = 0;
      auVar74._0_5_ = auVar27._8_5_;
      auVar28[4] = uVar91;
      auVar28._0_4_ = (uint)uVar58;
      auVar28[5] = 0;
      auVar28._6_7_ = SUB137(auVar74 << 0x40,6);
      uVar91 = (undefined1)((uint)uRam7ffe0298 >> 8);
      uVar59 = (ulonglong)CONCAT12(uVar91,(short)uRam7ffe0298) & 0xffffffffffff00ff;
      auVar29._8_4_ = 0;
      auVar29._0_8_ = uVar59;
      auVar29[0xc] = (char)((uint)uRam7ffe0298 >> 0x18);
      auVar30[8] = (char)((uint)uRam7ffe0298 >> 0x10);
      auVar30._0_8_ = uVar59;
      auVar30[9] = 0;
      auVar30._10_3_ = auVar29._10_3_;
      auVar75._5_8_ = 0;
      auVar75._0_5_ = auVar30._8_5_;
      auVar31[4] = uVar91;
      auVar31._0_4_ = (uint)uVar59;
      auVar31[5] = 0;
      auVar31._6_7_ = SUB137(auVar75 << 0x40,6);
      uVar91 = (undefined1)((uint)uRam7ffe029c >> 8);
      uVar60 = (ulonglong)CONCAT12(uVar91,(short)uRam7ffe029c) & 0xffffffffffff00ff;
      auVar32._8_4_ = 0;
      auVar32._0_8_ = uVar60;
      auVar32[0xc] = (char)((uint)uRam7ffe029c >> 0x18);
      auVar33[8] = (char)((uint)uRam7ffe029c >> 0x10);
      auVar33._0_8_ = uVar60;
      auVar33[9] = 0;
      auVar33._10_3_ = auVar32._10_3_;
      auVar76._5_8_ = 0;
      auVar76._0_5_ = auVar33._8_5_;
      auVar34[4] = uVar91;
      auVar34._0_4_ = (uint)uVar60;
      auVar34[5] = 0;
      auVar34._6_7_ = SUB137(auVar76 << 0x40,6);
      uVar91 = (undefined1)((uint)uRam7ffe02a0 >> 8);
      uVar61 = (ulonglong)CONCAT12(uVar91,(short)uRam7ffe02a0) & 0xffffffffffff00ff;
      auVar35._8_4_ = 0;
      auVar35._0_8_ = uVar61;
      auVar35[0xc] = (char)((uint)uRam7ffe02a0 >> 0x18);
      auVar36[8] = (char)((uint)uRam7ffe02a0 >> 0x10);
      auVar36._0_8_ = uVar61;
      auVar36[9] = 0;
      auVar36._10_3_ = auVar35._10_3_;
      auVar77._5_8_ = 0;
      auVar77._0_5_ = auVar36._8_5_;
      auVar37[4] = uVar91;
      auVar37._0_4_ = (uint)uVar61;
      auVar37[5] = 0;
      auVar37._6_7_ = SUB137(auVar77 << 0x40,6);
      uVar91 = (undefined1)((uint)uRam7ffe02a4 >> 8);
      uVar62 = (ulonglong)CONCAT12(uVar91,(short)uRam7ffe02a4) & 0xffffffffffff00ff;
      auVar38._8_4_ = 0;
      auVar38._0_8_ = uVar62;
      auVar38[0xc] = (char)((uint)uRam7ffe02a4 >> 0x18);
      auVar39[8] = (char)((uint)uRam7ffe02a4 >> 0x10);
      auVar39._0_8_ = uVar62;
      auVar39[9] = 0;
      auVar39._10_3_ = auVar38._10_3_;
      auVar78._5_8_ = 0;
      auVar78._0_5_ = auVar39._8_5_;
      auVar40[4] = uVar91;
      auVar40._0_4_ = (uint)uVar62;
      auVar40[5] = 0;
      auVar40._6_7_ = SUB137(auVar78 << 0x40,6);
      uVar91 = (undefined1)((uint)uRam7ffe02a8 >> 8);
      uVar63 = (ulonglong)CONCAT12(uVar91,(short)uRam7ffe02a8) & 0xffffffffffff00ff;
      auVar41._8_4_ = 0;
      auVar41._0_8_ = uVar63;
      auVar41[0xc] = (char)((uint)uRam7ffe02a8 >> 0x18);
      auVar42[8] = (char)((uint)uRam7ffe02a8 >> 0x10);
      auVar42._0_8_ = uVar63;
      auVar42[9] = 0;
      auVar42._10_3_ = auVar41._10_3_;
      auVar79._5_8_ = 0;
      auVar79._0_5_ = auVar42._8_5_;
      auVar43[4] = uVar91;
      auVar43._0_4_ = (uint)uVar63;
      auVar43[5] = 0;
      auVar43._6_7_ = SUB137(auVar79 << 0x40,6);
      uVar91 = (undefined1)((uint)uRam7ffe02ac >> 8);
      uVar64 = (ulonglong)CONCAT12(uVar91,(short)uRam7ffe02ac) & 0xffffffffffff00ff;
      auVar44._8_4_ = 0;
      auVar44._0_8_ = uVar64;
      auVar44[0xc] = (char)((uint)uRam7ffe02ac >> 0x18);
      auVar45[8] = (char)((uint)uRam7ffe02ac >> 0x10);
      auVar45._0_8_ = uVar64;
      auVar45[9] = 0;
      auVar45._10_3_ = auVar44._10_3_;
      auVar80._5_8_ = 0;
      auVar80._0_5_ = auVar45._8_5_;
      auVar46[4] = uVar91;
      auVar46._0_4_ = (uint)uVar64;
      auVar46[5] = 0;
      auVar46._6_7_ = SUB137(auVar80 << 0x40,6);
      uVar91 = (undefined1)((uint)uRam7ffe02b0 >> 8);
      uVar65 = (ulonglong)CONCAT12(uVar91,(short)uRam7ffe02b0) & 0xffffffffffff00ff;
      auVar47._8_4_ = 0;
      auVar47._0_8_ = uVar65;
      auVar47[0xc] = (char)((uint)uRam7ffe02b0 >> 0x18);
      auVar48[8] = (char)((uint)uRam7ffe02b0 >> 0x10);
      auVar48._0_8_ = uVar65;
      auVar48[9] = 0;
      auVar48._10_3_ = auVar47._10_3_;
      auVar81._5_8_ = 0;
      auVar81._0_5_ = auVar48._8_5_;
      auVar49[4] = uVar91;
      auVar49._0_4_ = (uint)uVar65;
      auVar49[5] = 0;
      auVar49._6_7_ = SUB137(auVar81 << 0x40,6);
      auStack_180[0] = 0xe295740;
      puStack_184 = puVar84;
      if ((uint)(uint3)(auVar47._10_3_ >> 0x10) +
          (uint)(uint3)(auVar44._10_3_ >> 0x10) +
          (uint)(uint3)(auVar41._10_3_ >> 0x10) +
          (uint)(uint3)(auVar38._10_3_ >> 0x10) +
          (uint)(uint3)(auVar35._10_3_ >> 0x10) +
          (uint)(uint3)(auVar32._10_3_ >> 0x10) + (uint)(uint3)(auVar29._10_3_ >> 0x10) +
          (uint)(uint3)(auVar26._10_3_ >> 0x10) +
          (uint)(uint3)(auVar23._10_3_ >> 0x10) +
          (uint)(uint3)(auVar20._10_3_ >> 0x10) +
          (uint)(uint3)(auVar17._10_3_ >> 0x10) + (uint)(uint3)(auVar14._10_3_ >> 0x10) +
          (uint)(uint3)(auVar11._10_3_ >> 0x10) +
          (uint)(uint3)(auVar8._10_3_ >> 0x10) +
          (uint)(uint3)(auVar5._10_3_ >> 0x10) + (uint)(uint3)(auVar2._10_3_ >> 0x10) +
          auVar49._4_4_ +
          auVar46._4_4_ +
          auVar43._4_4_ + auVar40._4_4_ + auVar37._4_4_ + auVar34._4_4_ + auVar31._4_4_ +
          auVar28._4_4_ + auVar25._4_4_ + auVar22._4_4_ + auVar19._4_4_ + auVar16._4_4_ +
          auVar13._4_4_ + auVar10._4_4_ + auVar7._4_4_ + auVar4._4_4_ +
          auVar48._8_4_ +
          auVar45._8_4_ +
          auVar42._8_4_ + auVar39._8_4_ + auVar36._8_4_ + auVar33._8_4_ + auVar30._8_4_ +
          auVar27._8_4_ + auVar24._8_4_ + auVar21._8_4_ + auVar18._8_4_ + auVar15._8_4_ +
          auVar12._8_4_ + auVar9._8_4_ + auVar6._8_4_ + auVar3._8_4_ +
          ((uint)uVar65 & 0xffff) +
          ((uint)uVar64 & 0xffff) +
          ((uint)uVar63 & 0xffff) +
          ((uint)uVar62 & 0xffff) +
          ((uint)uVar61 & 0xffff) + ((uint)uVar60 & 0xffff) + ((uint)uVar59 & 0xffff) +
          ((uint)uVar58 & 0xffff) +
          ((uint)uVar57 & 0xffff) +
          ((uint)uVar56 & 0xffff) + ((uint)uVar55 & 0xffff) + ((uint)uVar54 & 0xffff) +
          ((uint)uVar53 & 0xffff) +
          ((uint)uVar52 & 0xffff) + ((uint)uVar51 & 0xffff) + ((uint)uVar50 & 0xffff) +
          iRam7ffe0270 + iRam7ffe026c + iRam7ffe0030 + iRam7ffe02e8 + iRam7ffe02bc + iRam7ffe023c !=
          0xe295740) {
        aiStack_20[2] = 0xffffffff;
                    /* WARNING: Could not recover jumptable at 0x414c4f52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(uVar89 >> 0x18 | (uVar89 & 0xff0000) >> 8 | (uVar89 & 0xff00) << 8 |
                  uVar89 << 0x18))();
        return;
      }
      aiStack_20[2] = 0xffffffff;
      auStack_180[0] = 0x2cf551dc;
      iVar86 = (**(code **)(iRam2cf551dc + 0xc))(uVar89);
      if ((iVar86 != 0) &&
         (iVar83 = (**(code **)(*(int *)(iVar86 + 8) + 8))(), *(int *)(iVar83 + 0x14) == 0x2a)) {
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500ec8) &&
           (func_0x41da7c6a(&DAT_42500ec8), _DAT_42500ec8 == -1)) {
          iStack_1a8 = iVar86;
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
             (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
          }
          aiStack_20[2] = 0;
          _DAT_42500f44 = func_0x41b89800(0x4374f237,0x3fa59fa6,0);
          func_0x41da7ce4(&DAT_42500ec8);
          iVar86 = iStack_1a8;
        }
        aiStack_20[2] = 0xffffffff;
        iVar83 = func_0x413130e0();
        if (iVar83 != 0) {
          iStack_198 = iVar83;
          uStack_19c = (**(code **)(*(int *)(iVar83 + 8) + 0x28))();
          piVar87 = (int *)(uStack_19c * 0x44);
          (puStack_1a4 + 0xe)[uStack_19c * 0x11] = *(undefined4 *)(_DAT_4223f428 + 0x16c);
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42505898) &&
             (func_0x41da7c6a(&DAT_42505898), _DAT_42505898 == -1)) {
            iStack_1a8 = iVar86;
            piStack_1a0 = piVar87;
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b(0x412e8b30);
              func_0x41da7ce4(&DAT_424b1c50);
            }
            aiStack_20[2] = 1;
            _DAT_4250589c = func_0x41b89800(0x4374f237,0x62f5562a,0);
            func_0x41da7ce4(&DAT_42505898);
            piVar87 = piStack_1a0;
            iVar86 = iStack_1a8;
          }
          *(undefined4 *)((int)(puStack_1a4 + 0xf) + (int)piVar87) =
               *(undefined4 *)(_DAT_4250589c + iVar86);
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdd8c) &&
             (func_0x41da7c6a(&DAT_424fdd8c), _DAT_424fdd8c == -1)) {
            iStack_1a8 = iVar86;
            piStack_1a0 = piVar87;
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b(0x412e8b30);
              func_0x41da7ce4(&DAT_424b1c50);
            }
            aiStack_20[2] = 2;
            _DAT_424fdd74 = func_0x41b89800(0x72822e7f,0x48556712,0);
            func_0x41da7ce4(&DAT_424fdd8c);
            piVar87 = piStack_1a0;
            iVar86 = iStack_1a8;
          }
          *(undefined4 *)((int)(puStack_1a4 + 0x10) + (int)piVar87) =
               *(undefined4 *)(_DAT_424fdd74 + iStack_198);
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425058a0) &&
             (func_0x41da7c6a(&DAT_425058a0), _DAT_425058a0 == -1)) {
            iStack_1a8 = iVar86;
            piStack_1a0 = piVar87;
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b(0x412e8b30);
              func_0x41da7ce4(&DAT_424b1c50);
            }
            aiStack_20[2] = 3;
            _DAT_425058a4 = func_0x41b89800(0x4374f237,0xd5c0d5e3,0);
            func_0x41da7ce4(&DAT_425058a0);
            piVar87 = piStack_1a0;
            iVar86 = iStack_1a8;
          }
          uVar1 = *(undefined8 *)(_DAT_425058a4 + 4 + iVar86);
          fVar92 = (float)uVar1;
          fVar90 = (float)((ulonglong)uVar1 >> 0x20);
          if (_DAT_4206cdbc <=
              SQRT(fVar90 * fVar90 +
                   *(float *)(_DAT_425058a4 + iVar86) * *(float *)(_DAT_425058a4 + iVar86) +
                   fVar92 * fVar92)) {
            aiStack_20[2] = 0xffffffff;
            iVar83 = func_0x41343b20(uStack_19c);
            if ((iVar83 != 0) && (iVar85 = *(int *)(iVar83 + 0xb0), iVar85 != 0)) {
              puStack_18c = (undefined4 *)((int)puStack_1a4 + (int)piVar87 + 0x40);
              piStack_1a0 = *(int **)(iVar83 + 0xa0);
              uVar89 = *(uint *)(iVar83 + 0xac);
              iVar83 = _DAT_424fd7ac;
              do {
                iVar88 = *(int *)(*(int *)(*piStack_1a0 + 4) +
                                 (*(int *)(*piStack_1a0 + 8) - 1U & uVar89) * 4);
                uStack_19c = uVar89;
                iStack_198 = iVar85;
                if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < iVar83) &&
                   (func_0x41da7c6a(&DAT_424fd7ac), iVar83 = _DAT_424fd7ac, _DAT_424fd7ac == -1)) {
                  iStack_1a8 = iVar86;
                  iStack_190 = iVar88;
                  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                       _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
                    _DAT_424f4b04 = 0;
                    _DAT_424f4b08 = 0;
                    _DAT_424f4b0c = 0;
                    func_0x41da7e9b(0x412e8b30);
                    func_0x41da7ce4(&DAT_424b1c50);
                  }
                  aiStack_20[2] = 4;
                  _DAT_424f4b24 = func_0x41b89800(0x66a47c54,0xa07b2cb7,0);
                  func_0x41da7ce4(&DAT_424fd7ac);
                  iVar83 = _DAT_424fd7ac;
                  iVar88 = iStack_190;
                  iVar86 = iStack_1a8;
                }
                fVar90 = *(float *)(iVar88 + 0x10) - *(float *)(_DAT_424f4b24 + iVar86);
                uVar1 = *(undefined8 *)(_DAT_424f4b24 + 4 + iVar86);
                fVar92 = (float)*(undefined8 *)(iVar88 + 0x14) - (float)uVar1;
                fVar93 = (float)((ulonglong)*(undefined8 *)(iVar88 + 0x14) >> 0x20) -
                         (float)((ulonglong)uVar1 >> 0x20);
                if (fVar93 * fVar93 + fVar90 * fVar90 + fVar92 * fVar92 < _DAT_420768b4) {
                  *puStack_18c = *(undefined4 *)(iVar88 + 0x70);
                  break;
                }
                uVar89 = uStack_19c + 1;
                iVar85 = iStack_198 + -1;
              } while (iVar85 != 0);
            }
          }
        }
      }
      puVar84 = puStack_184 + 2;
    } while (puVar84 != puStack_188);
  }
  aiStack_20[2] = 0xffffffff;
  func_0x414c0590();
  if (puStack_1a4[0x45e] != puStack_1a4[0x45f]) {
    puStack_1a4[0x45f] = puStack_1a4[0x45e];
  }
  if (puStack_1a4[0x452] != puStack_1a4[0x453]) {
    puStack_1a4[0x453] = puStack_1a4[0x452];
  }
  if (puStack_1a4[0x458] != puStack_1a4[0x459]) {
    puStack_1a4[0x459] = puStack_1a4[0x458];
  }
  *unaff_FS_OFFSET = aiStack_20[0];
  return;
}


