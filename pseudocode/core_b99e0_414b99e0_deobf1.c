SEED 414b99e0 function=FUN_414b99e0 size=1852

/* WARNING: Instruction at (ram,0x414b9ca3) overlaps instruction at (ram,0x414b9c9f)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_414b99e0(void)

{
  char *pcVar1;
  byte *pbVar2;
  short sVar3;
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
  uint7 uVar36;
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
  undefined1 auVar52 [13];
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
  uint5 uVar68;
  int *piVar69;
  char cVar70;
  int *piVar71;
  int *piVar72;
  int extraout_ECX;
  uint extraout_ECX_00;
  uint uVar73;
  ushort uVar74;
  code *UNRECOVERED_JUMPTABLE;
  int iVar75;
  int *unaff_FS_OFFSET;
  bool bVar76;
  float10 fVar77;
  float fVar78;
  int iVar79;
  int iVar80;
  int iVar81;
  int iVar82;
  float fVar83;
  float fVar84;
  int iVar85;
  int iVar86;
  int iVar87;
  int iVar88;
  int iVar89;
  int iVar90;
  int iVar91;
  int iVar92;
  int iVar93;
  int iVar94;
  int iVar95;
  float fVar96;
  int iVar97;
  undefined8 uVar98;
  undefined6 uVar99;
  int *piStack_1c;
  int *piStack_18;
  int *piStack_14;
  
  piVar71 = (int *)((int)register0x00000010 + -4);
  piStack_14 = (int *)0x414b99f0;
  func_0x41da7e70();
  piStack_14 = (int *)0xffffffff;
  piStack_18 = (int *)0x414c4b00;
  piStack_1c = (int *)*unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&piStack_1c;
  iVar75 = *(int *)(extraout_ECX + 0x1158);
  UNRECOVERED_JUMPTABLE = (code *)(iVar75 + -0xf1a0);
  if (0 < *(int *)(iVar75 + -0xf188)) {
    uVar36 = (uint7)(ushort)uRam7ffe0274 & 0xffffffffff00ff;
    auVar4._7_5_ = 0;
    auVar4._0_7_ = uVar36;
    auVar4[0xc] = (char)((uint)uRam7ffe0274 >> 0x18);
    uVar53 = CONCAT32(auVar4._10_3_,(ushort)(byte)((uint)uRam7ffe0274 >> 0x10));
    auVar37._5_8_ = 0;
    auVar37._0_5_ = uVar53;
    iVar85 = (int)uVar36;
    auVar5[4] = (char)((uint)uRam7ffe0274 >> 8);
    auVar5._0_4_ = iVar85;
    auVar5[5] = 0;
    auVar5._6_7_ = SUB137(auVar37 << 0x40,6);
    uVar36 = (uint7)(ushort)uRam7ffe0278 & 0xffffffffff00ff;
    auVar6._7_5_ = 0;
    auVar6._0_7_ = uVar36;
    auVar6[0xc] = (char)((uint)uRam7ffe0278 >> 0x18);
    uVar54 = CONCAT32(auVar6._10_3_,(ushort)(byte)((uint)uRam7ffe0278 >> 0x10));
    auVar38._5_8_ = 0;
    auVar38._0_5_ = uVar54;
    iVar90 = (int)uVar36;
    auVar7[4] = (char)((uint)uRam7ffe0278 >> 8);
    auVar7._0_4_ = iVar90;
    auVar7[5] = 0;
    auVar7._6_7_ = SUB137(auVar38 << 0x40,6);
    uVar36 = (uint7)(ushort)uRam7ffe027c & 0xffffffffff00ff;
    auVar8._7_5_ = 0;
    auVar8._0_7_ = uVar36;
    auVar8[0xc] = (char)((uint)uRam7ffe027c >> 0x18);
    uVar55 = CONCAT32(auVar8._10_3_,(ushort)(byte)((uint)uRam7ffe027c >> 0x10));
    auVar39._5_8_ = 0;
    auVar39._0_5_ = uVar55;
    iVar97 = (int)uVar36;
    auVar9[4] = (char)((uint)uRam7ffe027c >> 8);
    auVar9._0_4_ = iVar97;
    auVar9[5] = 0;
    auVar9._6_7_ = SUB137(auVar39 << 0x40,6);
    uVar36 = (uint7)(ushort)uRam7ffe0280 & 0xffffffffff00ff;
    auVar10._7_5_ = 0;
    auVar10._0_7_ = uVar36;
    auVar10[0xc] = (char)((uint)uRam7ffe0280 >> 0x18);
    uVar56 = CONCAT32(auVar10._10_3_,(ushort)(byte)((uint)uRam7ffe0280 >> 0x10));
    auVar40._5_8_ = 0;
    auVar40._0_5_ = uVar56;
    iVar86 = (int)uVar36;
    auVar11[4] = (char)((uint)uRam7ffe0280 >> 8);
    auVar11._0_4_ = iVar86;
    auVar11[5] = 0;
    auVar11._6_7_ = SUB137(auVar40 << 0x40,6);
    uVar36 = (uint7)(ushort)uRam7ffe0284 & 0xffffffffff00ff;
    auVar12._7_5_ = 0;
    auVar12._0_7_ = uVar36;
    auVar12[0xc] = (char)((uint)uRam7ffe0284 >> 0x18);
    uVar57 = CONCAT32(auVar12._10_3_,(ushort)(byte)((uint)uRam7ffe0284 >> 0x10));
    auVar41._5_8_ = 0;
    auVar41._0_5_ = uVar57;
    iVar79 = (int)uVar36;
    auVar13[4] = (char)((uint)uRam7ffe0284 >> 8);
    auVar13._0_4_ = iVar79;
    auVar13[5] = 0;
    auVar13._6_7_ = SUB137(auVar41 << 0x40,6);
    uVar36 = (uint7)(ushort)uRam7ffe0288 & 0xffffffffff00ff;
    auVar14._7_5_ = 0;
    auVar14._0_7_ = uVar36;
    auVar14[0xc] = (char)((uint)uRam7ffe0288 >> 0x18);
    uVar58 = CONCAT32(auVar14._10_3_,(ushort)(byte)((uint)uRam7ffe0288 >> 0x10));
    auVar42._5_8_ = 0;
    auVar42._0_5_ = uVar58;
    iVar91 = (int)uVar36;
    auVar15[4] = (char)((uint)uRam7ffe0288 >> 8);
    auVar15._0_4_ = iVar91;
    auVar15[5] = 0;
    auVar15._6_7_ = SUB137(auVar42 << 0x40,6);
    uVar36 = (uint7)(ushort)uRam7ffe028c & 0xffffffffff00ff;
    auVar16._7_5_ = 0;
    auVar16._0_7_ = uVar36;
    auVar16[0xc] = (char)((uint)uRam7ffe028c >> 0x18);
    uVar59 = CONCAT32(auVar16._10_3_,(ushort)(byte)((uint)uRam7ffe028c >> 0x10));
    auVar43._5_8_ = 0;
    auVar43._0_5_ = uVar59;
    iVar80 = (int)uVar36;
    auVar17[4] = (char)((uint)uRam7ffe028c >> 8);
    auVar17._0_4_ = iVar80;
    auVar17[5] = 0;
    auVar17._6_7_ = SUB137(auVar43 << 0x40,6);
    uVar36 = (uint7)(ushort)uRam7ffe0290 & 0xffffffffff00ff;
    auVar18._7_5_ = 0;
    auVar18._0_7_ = uVar36;
    auVar18[0xc] = (char)((uint)uRam7ffe0290 >> 0x18);
    uVar60 = CONCAT32(auVar18._10_3_,(ushort)(byte)((uint)uRam7ffe0290 >> 0x10));
    auVar44._5_8_ = 0;
    auVar44._0_5_ = uVar60;
    iVar92 = (int)uVar36;
    auVar19[4] = (char)((uint)uRam7ffe0290 >> 8);
    auVar19._0_4_ = iVar92;
    auVar19[5] = 0;
    auVar19._6_7_ = SUB137(auVar44 << 0x40,6);
    uVar36 = (uint7)(ushort)uRam7ffe0294 & 0xffffffffff00ff;
    auVar20._7_5_ = 0;
    auVar20._0_7_ = uVar36;
    auVar20[0xc] = (char)((uint)uRam7ffe0294 >> 0x18);
    uVar61 = CONCAT32(auVar20._10_3_,(ushort)(byte)((uint)uRam7ffe0294 >> 0x10));
    auVar45._5_8_ = 0;
    auVar45._0_5_ = uVar61;
    iVar81 = (int)uVar36;
    auVar21[4] = (char)((uint)uRam7ffe0294 >> 8);
    auVar21._0_4_ = iVar81;
    auVar21[5] = 0;
    auVar21._6_7_ = SUB137(auVar45 << 0x40,6);
    uVar36 = (uint7)(ushort)uRam7ffe0298 & 0xffffffffff00ff;
    auVar22._7_5_ = 0;
    auVar22._0_7_ = uVar36;
    auVar22[0xc] = (char)((uint)uRam7ffe0298 >> 0x18);
    uVar62 = CONCAT32(auVar22._10_3_,(ushort)(byte)((uint)uRam7ffe0298 >> 0x10));
    auVar46._5_8_ = 0;
    auVar46._0_5_ = uVar62;
    iVar87 = (int)uVar36;
    auVar23[4] = (char)((uint)uRam7ffe0298 >> 8);
    auVar23._0_4_ = iVar87;
    auVar23[5] = 0;
    auVar23._6_7_ = SUB137(auVar46 << 0x40,6);
    uVar36 = (uint7)(ushort)uRam7ffe029c & 0xffffffffff00ff;
    auVar24._7_5_ = 0;
    auVar24._0_7_ = uVar36;
    auVar24[0xc] = (char)((uint)uRam7ffe029c >> 0x18);
    uVar63 = CONCAT32(auVar24._10_3_,(ushort)(byte)((uint)uRam7ffe029c >> 0x10));
    auVar47._5_8_ = 0;
    auVar47._0_5_ = uVar63;
    iVar93 = (int)uVar36;
    auVar25[4] = (char)((uint)uRam7ffe029c >> 8);
    auVar25._0_4_ = iVar93;
    auVar25[5] = 0;
    auVar25._6_7_ = SUB137(auVar47 << 0x40,6);
    uVar36 = (uint7)(ushort)uRam7ffe02a0 & 0xffffffffff00ff;
    auVar26._7_5_ = 0;
    auVar26._0_7_ = uVar36;
    auVar26[0xc] = (char)((uint)uRam7ffe02a0 >> 0x18);
    uVar64 = CONCAT32(auVar26._10_3_,(ushort)(byte)((uint)uRam7ffe02a0 >> 0x10));
    auVar48._5_8_ = 0;
    auVar48._0_5_ = uVar64;
    iVar88 = (int)uVar36;
    auVar27[4] = (char)((uint)uRam7ffe02a0 >> 8);
    auVar27._0_4_ = iVar88;
    auVar27[5] = 0;
    auVar27._6_7_ = SUB137(auVar48 << 0x40,6);
    uVar36 = (uint7)(ushort)uRam7ffe02a4 & 0xffffffffff00ff;
    auVar28._7_5_ = 0;
    auVar28._0_7_ = uVar36;
    auVar28[0xc] = (char)((uint)uRam7ffe02a4 >> 0x18);
    uVar65 = CONCAT32(auVar28._10_3_,(ushort)(byte)((uint)uRam7ffe02a4 >> 0x10));
    auVar49._5_8_ = 0;
    auVar49._0_5_ = uVar65;
    iVar94 = (int)uVar36;
    auVar29[4] = (char)((uint)uRam7ffe02a4 >> 8);
    auVar29._0_4_ = iVar94;
    auVar29[5] = 0;
    auVar29._6_7_ = SUB137(auVar49 << 0x40,6);
    uVar36 = (uint7)(ushort)uRam7ffe02a8 & 0xffffffffff00ff;
    auVar30._7_5_ = 0;
    auVar30._0_7_ = uVar36;
    auVar30[0xc] = (char)((uint)uRam7ffe02a8 >> 0x18);
    uVar66 = CONCAT32(auVar30._10_3_,(ushort)(byte)((uint)uRam7ffe02a8 >> 0x10));
    auVar50._5_8_ = 0;
    auVar50._0_5_ = uVar66;
    iVar89 = (int)uVar36;
    auVar31[4] = (char)((uint)uRam7ffe02a8 >> 8);
    auVar31._0_4_ = iVar89;
    auVar31[5] = 0;
    auVar31._6_7_ = SUB137(auVar50 << 0x40,6);
    uVar36 = (uint7)(ushort)uRam7ffe02ac & 0xffffffffff00ff;
    auVar32._7_5_ = 0;
    auVar32._0_7_ = uVar36;
    auVar32[0xc] = (char)((uint)uRam7ffe02ac >> 0x18);
    uVar67 = CONCAT32(auVar32._10_3_,(ushort)(byte)((uint)uRam7ffe02ac >> 0x10));
    auVar51._5_8_ = 0;
    auVar51._0_5_ = uVar67;
    iVar95 = (int)uVar36;
    auVar33[4] = (char)((uint)uRam7ffe02ac >> 8);
    auVar33._0_4_ = iVar95;
    auVar33[5] = 0;
    auVar33._6_7_ = SUB137(auVar51 << 0x40,6);
    uVar36 = (uint7)(ushort)uRam7ffe02b0 & 0xffffffffff00ff;
    auVar34._7_5_ = 0;
    auVar34._0_7_ = uVar36;
    auVar34[0xc] = (char)((uint)uRam7ffe02b0 >> 0x18);
    uVar68 = CONCAT32(auVar34._10_3_,(ushort)(byte)((uint)uRam7ffe02b0 >> 0x10));
    auVar52._5_8_ = 0;
    auVar52._0_5_ = uVar68;
    iVar82 = (int)uVar36;
    auVar35[4] = (char)((uint)uRam7ffe02b0 >> 8);
    auVar35._0_4_ = iVar82;
    auVar35[5] = 0;
    auVar35._6_7_ = SUB137(auVar52 << 0x40,6);
    if ((uint)(uint3)(auVar34._10_3_ >> 0x10) +
        (uint)(uint3)(auVar32._10_3_ >> 0x10) +
        (uint)(uint3)(auVar30._10_3_ >> 0x10) +
        (uint)(uint3)(auVar28._10_3_ >> 0x10) +
        (uint)(uint3)(auVar26._10_3_ >> 0x10) +
        (uint)(uint3)(auVar24._10_3_ >> 0x10) + (uint)(uint3)(auVar22._10_3_ >> 0x10) +
        (uint)(uint3)(auVar20._10_3_ >> 0x10) +
        (uint)(uint3)(auVar18._10_3_ >> 0x10) +
        (uint)(uint3)(auVar16._10_3_ >> 0x10) +
        (uint)(uint3)(auVar14._10_3_ >> 0x10) + (uint)(uint3)(auVar12._10_3_ >> 0x10) +
        (uint)(uint3)(auVar10._10_3_ >> 0x10) +
        (uint)(uint3)(auVar8._10_3_ >> 0x10) +
        (uint)(uint3)(auVar6._10_3_ >> 0x10) + (uint)(uint3)(auVar4._10_3_ >> 0x10) +
        auVar35._4_4_ +
        auVar33._4_4_ +
        auVar31._4_4_ + auVar29._4_4_ + auVar27._4_4_ + auVar25._4_4_ + auVar23._4_4_ +
        auVar21._4_4_ + auVar19._4_4_ + auVar17._4_4_ + auVar15._4_4_ + auVar13._4_4_ +
        auVar11._4_4_ + auVar9._4_4_ + auVar7._4_4_ + auVar5._4_4_ +
        (int)uVar68 +
        (int)uVar67 + (int)uVar66 + (int)uVar65 + (int)uVar64 + (int)uVar63 + (int)uVar62 +
        (int)uVar61 + (int)uVar60 + (int)uVar59 + (int)uVar58 + (int)uVar57 +
        (int)uVar56 + (int)uVar55 + (int)uVar54 + (int)uVar53 +
        iVar82 + iVar95 + iVar89 + iVar94 + iVar88 + iVar93 + iVar87 +
                 iVar81 + iVar92 + iVar80 + iVar91 + iVar79 +
                 iVar86 + iVar97 + iVar90 + iVar85 +
                 iRam7ffe0270 + iRam7ffe026c + iRam7ffe0030 + iRam7ffe02e8 + iRam7ffe02bc +
                 iRam7ffe023c != 0x9532a9d) {
                    /* WARNING: Could not recover jumptable at 0x414b9c24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      piVar71 = (int *)(*UNRECOVERED_JUMPTABLE)();
      return piVar71;
    }
    piStack_18 = (int *)0x414b9cd4;
    piStack_14 = (int *)*(int *)(iVar75 + -0xf188);
    uVar99 = (**(code **)(iRam2cf551dc + 0xc))();
    uVar74 = (ushort)((uint6)uVar99 >> 0x20);
    bVar76 = (int *)uVar99 == (int *)0x0;
    piVar72 = (int *)uVar99;
    uVar73 = extraout_ECX_00;
    piVar69 = (int *)((int)register0x00000010 + -4);
    while (piVar71 = piVar69, UNRECOVERED_JUMPTABLE = (code *)piVar71[-8], !bVar76) {
      if (*piVar72 != 0) {
        piStack_14 = (int *)0x414b9d1e;
        cVar70 = (**(code **)(*piVar72 + 0x278))();
        if (cVar70 == '\0') break;
        piStack_14 = (int *)0x414b9d31;
        uVar98 = (**(code **)(piVar72[2] + 0x28))();
        iVar79 = (int)((ulonglong)uVar98 >> 0x20);
        if (((int)uVar98 < 1) || (*(int *)(_DAT_4223ca04 + 0x18) < (int)uVar98)) {
          LOCK();
          pcVar1 = (char *)(iVar79 + -0x30);
          cVar70 = *pcVar1;
          *pcVar1 = (char)uVar98;
          UNLOCK();
          pbVar2 = (byte *)(iVar79 + 0x79);
          *pbVar2 = *pbVar2 | (byte)((ulonglong)uVar98 >> 0x20);
          pcVar1 = (char *)(iVar75 + 1);
          piVar72 = (int *)((int)piVar72 + 1);
          iVar75 = iVar75 + 2;
          if (cVar70 == *pcVar1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
        }
        else {
          *(undefined1 (*) [16])(piVar71 + -0x612) = (undefined1  [16])0x0;
          *(undefined1 (*) [16])(piVar71 + -0x616) = (undefined1  [16])0x0;
          *(undefined1 (*) [16])(piVar71 + -0x61a) = (undefined1  [16])0x0;
          *(undefined1 (*) [16])(piVar71 + -0x61e) = (undefined1  [16])0x0;
          *(undefined1 (*) [16])(piVar71 + -0x622) = (undefined1  [16])0x0;
        }
        piStack_18 = (int *)0x414b9d9f;
        piStack_14 = piVar72;
        func_0x413f8ab0();
        piStack_18 = (int *)0x1;
        piStack_1c = *(int **)(iVar75 + -0xf0dc);
        func_0x413fa900(piVar72,*(undefined4 *)(iVar75 + -0xf0d8));
        if ((*(char *)(_DAT_424f639c +
                      (0x2820d - (uint)(*(char *)(_DAT_424f639c + 0x2820e) == '\0'))) != '\0') &&
           (*(char *)(*(int *)(_DAT_424f639c + 0x281c8) +
                     (0x185 - (uint)(*(char *)(*(int *)(_DAT_424f639c + 0x281c8) + 0x186) == '\0')))
            != '\0')) {
          fVar78 = *(float *)(iVar75 + -0xf18c) - *(float *)(iVar75 + -0xf198);
          fVar83 = (float)*(undefined8 *)(iVar75 + -0xf194) -
                   (float)*(undefined8 *)(iVar75 + -0xf1a0);
          fVar84 = (float)((ulonglong)*(undefined8 *)(iVar75 + -0xf194) >> 0x20) -
                   (float)((ulonglong)*(undefined8 *)(iVar75 + -0xf1a0) >> 0x20);
          fVar96 = _DAT_4205a554 /
                   (SQRT(fVar84 * fVar84 + fVar78 * fVar78 + fVar83 * fVar83) + _DAT_4205a5cc);
          *(ulonglong *)(piVar71 + -0xb) = CONCAT44(fVar96 * fVar84,fVar96 * fVar83);
          piVar71[-9] = (int)(fVar78 * fVar96);
          func_0x414bb250(piVar71 + -0xb,piVar72);
        }
        func_0x413f4d70(piVar72);
        goto LAB_414ba0af;
      }
      uVar73 = uVar73 ^ *(uint *)UNRECOVERED_JUMPTABLE;
      if (uVar73 == 0) {
        return (int *)0x0;
      }
      out(uVar74,0);
      sVar3 = (uVar74 & 3) - ((ushort)uVar73 & 3);
      uRam00000000 = uRam00000000 ^ 7;
      if (CONCAT22((short)(uVar73 >> 0x10),(ushort)uVar73 + (ushort)(0 < sVar3) * sVar3) != 1) {
        return (int *)CONCAT31((int3)((uint)piVar71 >> 8),(char)piVar71 + '?');
      }
      iVar75 = 0x7a07fdda;
      iVar79 = *piVar72;
      uVar73 = 0;
      bVar76 = true;
      piVar72 = piVar71;
      piVar69 = (int *)0x0;
      if (iVar79 != iRam7a07fdd6) {
        return piVar71;
      }
    }
  }
  iVar75 = *_DAT_424afd68;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250101c) {
    piStack_14 = (int *)&DAT_4250101c;
    piStack_18 = (int *)0x414ba0cf;
    func_0x41da7c6a();
    if (_DAT_4250101c == -1) {
      piVar71[-0xd] = iVar75;
      piVar71[-8] = (int)UNRECOVERED_JUMPTABLE;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        piStack_14 = (int *)&DAT_424b1c50;
        piStack_18 = (int *)0x414ba16a;
        func_0x41da7c6a();
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          piStack_14 = (int *)0x412e8b30;
          piStack_18 = (int *)0x414ba19e;
          func_0x41da7e9b();
          piStack_14 = (int *)&DAT_424b1c50;
          piStack_18 = (int *)0x414ba1ab;
          func_0x41da7ce4();
        }
      }
      piVar71[-4] = 0;
      piStack_14 = (int *)0x0;
      piStack_18 = (int *)0xcb5c2b0d;
      piStack_1c = (int *)0x801ee124;
      uVar99 = func_0x41b89800();
      _DAT_42501054 = (int)uVar99;
      if (_DAT_42501054 - 0x12001U < 0xfffedeff) {
        out((short)((uint6)uVar99 >> 0x20),0x71f16a47);
        _DAT_42501054 =
             CONCAT31(0x6a,((byte)(_DAT_42501054 - 0x12001U) < (byte)((uint6)uVar99 >> 0x20)) + '@')
        ;
        piStack_1c = piVar71;
      }
      func_0x41da7ce4(&DAT_4250101c);
      iVar75 = piVar71[-0xd];
    }
  }
  iVar79 = _DAT_42501054;
  piVar71[-0x622] = 0x20;
  piVar71[-4] = -1;
  piVar71[-0x622] = 0x28f3c6c8;
  piStack_14 = (int *)0x414b9fa1;
  fVar77 = (float10)(**(code **)(*(int *)piVar71[-0x622] + 0x30))();
  piVar71[-0xe] = (int)(float)fVar77;
  fVar78 = (float)piVar71[-0xe];
  fVar83 = *(float *)(iVar75 + 8 + iVar79);
  uVar98 = *(undefined8 *)(iVar75 + iVar79);
  piVar71[-0xffffffff00000622] = 0;
  piVar71[-0xffffffff00000621] = 0;
  piVar71[-0x620] = 0;
  fVar84 = *(float *)(_DAT_424b03cc + 0x14);
  *(ulonglong *)(piVar71 + -0xb) =
       CONCAT44((float)((ulonglong)*(undefined8 *)(_DAT_424b03cc + 0xc) >> 0x20) +
                fVar78 * (float)((ulonglong)uVar98 >> 0x20),
                (float)*(undefined8 *)(_DAT_424b03cc + 0xc) + fVar78 * (float)uVar98);
  piVar71[-9] = (int)(fVar83 * fVar78 + fVar84);
  piStack_14 = piVar71 + -0x622;
  piStack_1c = (int *)0x414b9ffd;
  piStack_18 = piVar71 + -0xb;
  func_0x41575380();
  if ((*(char *)(_DAT_424f639c + (0x2820d - (uint)(*(char *)(_DAT_424f639c + 0x2820e) == '\0'))) !=
       '\0') &&
     (*(char *)(*(int *)(_DAT_424f639c + 0x281c8) +
               (0x185 - (uint)(*(char *)(*(int *)(_DAT_424f639c + 0x281c8) + 0x186) == '\0'))) !=
      '\0')) {
    fVar83 = (float)*(undefined8 *)(piVar71 + -0x621);
    fVar78 = (float)((ulonglong)*(undefined8 *)(piVar71 + -0x621) >> 0x20);
    fVar78 = _DAT_4205a554 /
             (SQRT(fVar78 * fVar78 +
                   (float)piVar71[-0x622] * (float)piVar71[-0x622] + fVar83 * fVar83) +
             _DAT_4205a5cc);
    piVar71[-9] = piVar71[-0x620];
    *(ulonglong *)(piVar71 + -0xb) =
         CONCAT44(fVar78 * (float)((ulonglong)*(undefined8 *)(piVar71 + -0x622) >> 0x20),
                  fVar78 * (float)*(undefined8 *)(piVar71 + -0x622));
    piVar71[-9] = (int)(fVar78 * (float)piVar71[-9]);
    piStack_14 = (int *)0x0;
    piStack_1c = (int *)0x414ba0ac;
    piStack_18 = piVar71 + -0xb;
    func_0x414bb250();
  }
LAB_414ba0af:
  piVar71 = (int *)piVar71[-6];
  *unaff_FS_OFFSET = (int)piVar71;
  return piVar71;
}


