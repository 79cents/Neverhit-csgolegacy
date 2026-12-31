SEED 41495850 function=FUN_41495850 size=2001

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x41495c6a) overlaps instruction at (ram,0x41495c68)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x41495c5b) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_41495850(undefined1 param_1)

{
  undefined1 auVar1 [13];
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
  uint7 uVar33;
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
  uint5 uVar50;
  uint5 uVar51;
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
  char cVar66;
  uint uVar67;
  int *piVar68;
  int iVar69;
  int iVar70;
  int iVar71;
  int iVar72;
  char *pcVar73;
  int iVar74;
  undefined4 *puVar75;
  int *unaff_FS_OFFSET;
  bool bVar76;
  float10 fVar77;
  float fVar78;
  int iVar79;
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
  undefined6 uVar90;
  float fStack_40;
  float fStack_3c;
  int iStack_38;
  int iStack_34;
  int *piStack_30;
  uint uStack_2c;
  int *piStack_28;
  bool bStack_21;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&fStack_40;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x414b48c0;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  if ((DAT_425007f0 == '\0') || (**(char **)(_DAT_424fdd5c + 0x2c) != '\0')) {
    iVar72 = 0;
    if ((*(int *)(_DAT_4223f428 + 0x4d30) == 0) || (DAT_424b1c9c != '\0')) goto LAB_41495fa4;
    cVar66 = func_0x414134a0();
    bStack_21 = true;
    if ((cVar66 == '\0') && (_DAT_42500660 < 1)) {
      bStack_21 = DAT_4223f42c != '\0' && DAT_425009d4 != '\0';
    }
    iStack_34 = _DAT_424f4b18;
    piVar68 = (int *)*_DAT_424afd68;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7a8) {
      func_0x41da7c6a(&DAT_424fd7a8);
      if (_DAT_424fd7a8 == -1) {
        piStack_28 = piVar68;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        aiStack_1c[2] = 0;
        _DAT_424b0020 = func_0x41b89800(0xbc62981a,0xdd6c43f,0);
        func_0x41da7ce4(&DAT_424fd7a8);
        piVar68 = piStack_28;
      }
    }
    iStack_38 = *(int *)(_DAT_424b0020 + (int)piVar68);
    aiStack_1c[2] = 0xffffffff;
    cVar66 = func_0x413f6db0();
    if ((cVar66 == '\0') && (DAT_425009e9 == '\0')) {
      iVar72 = -(_DAT_424f4b7c - _DAT_4224230c);
      if (iVar72 < 0) {
        iVar72 = _DAT_424f4b7c - _DAT_4224230c;
      }
      iVar69 = _DAT_4223dc24 + 3;
      if (-1 < _DAT_4223dc24) {
        iVar69 = _DAT_4223dc24;
      }
      if (iVar72 <= iVar69 >> 2) {
        uVar33 = (uint7)(ushort)uRam7ffe0274 & 0xffffffffff00ff;
        auVar1._7_5_ = 0;
        auVar1._0_7_ = uVar33;
        auVar1[0xc] = (char)((uint)uRam7ffe0274 >> 0x18);
        uVar50 = CONCAT32(auVar1._10_3_,(ushort)(byte)((uint)uRam7ffe0274 >> 0x10));
        auVar34._5_8_ = 0;
        auVar34._0_5_ = uVar50;
        iVar71 = (int)uVar33;
        auVar2[4] = (char)((uint)uRam7ffe0274 >> 8);
        auVar2._0_4_ = iVar71;
        auVar2[5] = 0;
        auVar2._6_7_ = SUB137(auVar34 << 0x40,6);
        uVar33 = (uint7)(ushort)uRam7ffe0278 & 0xffffffffff00ff;
        auVar3._7_5_ = 0;
        auVar3._0_7_ = uVar33;
        auVar3[0xc] = (char)((uint)uRam7ffe0278 >> 0x18);
        uVar51 = CONCAT32(auVar3._10_3_,(ushort)(byte)((uint)uRam7ffe0278 >> 0x10));
        auVar35._5_8_ = 0;
        auVar35._0_5_ = uVar51;
        iVar83 = (int)uVar33;
        auVar4[4] = (char)((uint)uRam7ffe0278 >> 8);
        auVar4._0_4_ = iVar83;
        auVar4[5] = 0;
        auVar4._6_7_ = SUB137(auVar35 << 0x40,6);
        uVar33 = (uint7)(ushort)uRam7ffe027c & 0xffffffffff00ff;
        auVar5._7_5_ = 0;
        auVar5._0_7_ = uVar33;
        auVar5[0xc] = (char)((uint)uRam7ffe027c >> 0x18);
        uVar52 = CONCAT32(auVar5._10_3_,(ushort)(byte)((uint)uRam7ffe027c >> 0x10));
        auVar36._5_8_ = 0;
        auVar36._0_5_ = uVar52;
        iVar89 = (int)uVar33;
        auVar6[4] = (char)((uint)uRam7ffe027c >> 8);
        auVar6._0_4_ = iVar89;
        auVar6[5] = 0;
        auVar6._6_7_ = SUB137(auVar36 << 0x40,6);
        uVar33 = (uint7)(ushort)uRam7ffe0280 & 0xffffffffff00ff;
        auVar7._7_5_ = 0;
        auVar7._0_7_ = uVar33;
        auVar7[0xc] = (char)((uint)uRam7ffe0280 >> 0x18);
        uVar53 = CONCAT32(auVar7._10_3_,(ushort)(byte)((uint)uRam7ffe0280 >> 0x10));
        auVar37._5_8_ = 0;
        auVar37._0_5_ = uVar53;
        iVar79 = (int)uVar33;
        auVar8[4] = (char)((uint)uRam7ffe0280 >> 8);
        auVar8._0_4_ = iVar79;
        auVar8[5] = 0;
        auVar8._6_7_ = SUB137(auVar37 << 0x40,6);
        uVar33 = (uint7)(ushort)uRam7ffe0284 & 0xffffffffff00ff;
        auVar9._7_5_ = 0;
        auVar9._0_7_ = uVar33;
        auVar9[0xc] = (char)((uint)uRam7ffe0284 >> 0x18);
        uVar54 = CONCAT32(auVar9._10_3_,(ushort)(byte)((uint)uRam7ffe0284 >> 0x10));
        auVar38._5_8_ = 0;
        auVar38._0_5_ = uVar54;
        iVar72 = (int)uVar33;
        auVar10[4] = (char)((uint)uRam7ffe0284 >> 8);
        auVar10._0_4_ = iVar72;
        auVar10[5] = 0;
        auVar10._6_7_ = SUB137(auVar38 << 0x40,6);
        uVar33 = (uint7)(ushort)uRam7ffe0288 & 0xffffffffff00ff;
        auVar11._7_5_ = 0;
        auVar11._0_7_ = uVar33;
        auVar11[0xc] = (char)((uint)uRam7ffe0288 >> 0x18);
        uVar55 = CONCAT32(auVar11._10_3_,(ushort)(byte)((uint)uRam7ffe0288 >> 0x10));
        auVar39._5_8_ = 0;
        auVar39._0_5_ = uVar55;
        iVar84 = (int)uVar33;
        auVar12[4] = (char)((uint)uRam7ffe0288 >> 8);
        auVar12._0_4_ = iVar84;
        auVar12[5] = 0;
        auVar12._6_7_ = SUB137(auVar39 << 0x40,6);
        uVar33 = (uint7)(ushort)uRam7ffe028c & 0xffffffffff00ff;
        auVar13._7_5_ = 0;
        auVar13._0_7_ = uVar33;
        auVar13[0xc] = (char)((uint)uRam7ffe028c >> 0x18);
        uVar56 = CONCAT32(auVar13._10_3_,(ushort)(byte)((uint)uRam7ffe028c >> 0x10));
        auVar40._5_8_ = 0;
        auVar40._0_5_ = uVar56;
        iVar69 = (int)uVar33;
        auVar14[4] = (char)((uint)uRam7ffe028c >> 8);
        auVar14._0_4_ = iVar69;
        auVar14[5] = 0;
        auVar14._6_7_ = SUB137(auVar40 << 0x40,6);
        uVar33 = (uint7)(ushort)uRam7ffe0290 & 0xffffffffff00ff;
        auVar15._7_5_ = 0;
        auVar15._0_7_ = uVar33;
        auVar15[0xc] = (char)((uint)uRam7ffe0290 >> 0x18);
        uVar57 = CONCAT32(auVar15._10_3_,(ushort)(byte)((uint)uRam7ffe0290 >> 0x10));
        auVar41._5_8_ = 0;
        auVar41._0_5_ = uVar57;
        iVar85 = (int)uVar33;
        auVar16[4] = (char)((uint)uRam7ffe0290 >> 8);
        auVar16._0_4_ = iVar85;
        auVar16[5] = 0;
        auVar16._6_7_ = SUB137(auVar41 << 0x40,6);
        uVar33 = (uint7)(ushort)uRam7ffe0294 & 0xffffffffff00ff;
        auVar17._7_5_ = 0;
        auVar17._0_7_ = uVar33;
        auVar17[0xc] = (char)((uint)uRam7ffe0294 >> 0x18);
        uVar58 = CONCAT32(auVar17._10_3_,(ushort)(byte)((uint)uRam7ffe0294 >> 0x10));
        auVar42._5_8_ = 0;
        auVar42._0_5_ = uVar58;
        iVar74 = (int)uVar33;
        auVar18[4] = (char)((uint)uRam7ffe0294 >> 8);
        auVar18._0_4_ = iVar74;
        auVar18[5] = 0;
        auVar18._6_7_ = SUB137(auVar42 << 0x40,6);
        uVar33 = (uint7)(ushort)uRam7ffe0298 & 0xffffffffff00ff;
        auVar19._7_5_ = 0;
        auVar19._0_7_ = uVar33;
        auVar19[0xc] = (char)((uint)uRam7ffe0298 >> 0x18);
        uVar59 = CONCAT32(auVar19._10_3_,(ushort)(byte)((uint)uRam7ffe0298 >> 0x10));
        auVar43._5_8_ = 0;
        auVar43._0_5_ = uVar59;
        iVar80 = (int)uVar33;
        auVar20[4] = (char)((uint)uRam7ffe0298 >> 8);
        auVar20._0_4_ = iVar80;
        auVar20[5] = 0;
        auVar20._6_7_ = SUB137(auVar43 << 0x40,6);
        uVar33 = (uint7)(ushort)uRam7ffe029c & 0xffffffffff00ff;
        auVar21._7_5_ = 0;
        auVar21._0_7_ = uVar33;
        auVar21[0xc] = (char)((uint)uRam7ffe029c >> 0x18);
        uVar60 = CONCAT32(auVar21._10_3_,(ushort)(byte)((uint)uRam7ffe029c >> 0x10));
        auVar44._5_8_ = 0;
        auVar44._0_5_ = uVar60;
        iVar86 = (int)uVar33;
        auVar22[4] = (char)((uint)uRam7ffe029c >> 8);
        auVar22._0_4_ = iVar86;
        auVar22[5] = 0;
        auVar22._6_7_ = SUB137(auVar44 << 0x40,6);
        uVar33 = (uint7)(ushort)uRam7ffe02a0 & 0xffffffffff00ff;
        auVar23._7_5_ = 0;
        auVar23._0_7_ = uVar33;
        auVar23[0xc] = (char)((uint)uRam7ffe02a0 >> 0x18);
        uVar61 = CONCAT32(auVar23._10_3_,(ushort)(byte)((uint)uRam7ffe02a0 >> 0x10));
        auVar45._5_8_ = 0;
        auVar45._0_5_ = uVar61;
        iVar81 = (int)uVar33;
        auVar24[4] = (char)((uint)uRam7ffe02a0 >> 8);
        auVar24._0_4_ = iVar81;
        auVar24[5] = 0;
        auVar24._6_7_ = SUB137(auVar45 << 0x40,6);
        uVar33 = (uint7)(ushort)uRam7ffe02a4 & 0xffffffffff00ff;
        auVar25._7_5_ = 0;
        auVar25._0_7_ = uVar33;
        auVar25[0xc] = (char)((uint)uRam7ffe02a4 >> 0x18);
        uVar62 = CONCAT32(auVar25._10_3_,(ushort)(byte)((uint)uRam7ffe02a4 >> 0x10));
        auVar46._5_8_ = 0;
        auVar46._0_5_ = uVar62;
        iVar87 = (int)uVar33;
        auVar26[4] = (char)((uint)uRam7ffe02a4 >> 8);
        auVar26._0_4_ = iVar87;
        auVar26[5] = 0;
        auVar26._6_7_ = SUB137(auVar46 << 0x40,6);
        uVar33 = (uint7)(ushort)uRam7ffe02a8 & 0xffffffffff00ff;
        auVar27._7_5_ = 0;
        auVar27._0_7_ = uVar33;
        auVar27[0xc] = (char)((uint)uRam7ffe02a8 >> 0x18);
        uVar63 = CONCAT32(auVar27._10_3_,(ushort)(byte)((uint)uRam7ffe02a8 >> 0x10));
        auVar47._5_8_ = 0;
        auVar47._0_5_ = uVar63;
        iVar82 = (int)uVar33;
        auVar28[4] = (char)((uint)uRam7ffe02a8 >> 8);
        auVar28._0_4_ = iVar82;
        auVar28[5] = 0;
        auVar28._6_7_ = SUB137(auVar47 << 0x40,6);
        uVar33 = (uint7)(ushort)uRam7ffe02ac & 0xffffffffff00ff;
        auVar29._7_5_ = 0;
        auVar29._0_7_ = uVar33;
        auVar29[0xc] = (char)((uint)uRam7ffe02ac >> 0x18);
        uVar64 = CONCAT32(auVar29._10_3_,(ushort)(byte)((uint)uRam7ffe02ac >> 0x10));
        auVar48._5_8_ = 0;
        auVar48._0_5_ = uVar64;
        iVar88 = (int)uVar33;
        auVar30[4] = (char)((uint)uRam7ffe02ac >> 8);
        auVar30._0_4_ = iVar88;
        auVar30[5] = 0;
        auVar30._6_7_ = SUB137(auVar48 << 0x40,6);
        uVar33 = (uint7)(ushort)uRam7ffe02b0 & 0xffffffffff00ff;
        auVar31._7_5_ = 0;
        auVar31._0_7_ = uVar33;
        auVar31[0xc] = (char)((uint)uRam7ffe02b0 >> 0x18);
        uVar65 = CONCAT32(auVar31._10_3_,(ushort)(byte)((uint)uRam7ffe02b0 >> 0x10));
        auVar49._5_8_ = 0;
        auVar49._0_5_ = uVar65;
        iVar70 = (int)uVar33;
        auVar32[4] = (char)((uint)uRam7ffe02b0 >> 8);
        auVar32._0_4_ = iVar70;
        auVar32[5] = 0;
        auVar32._6_7_ = SUB137(auVar49 << 0x40,6);
        iVar72 = (uint)(uint3)(auVar31._10_3_ >> 0x10) +
                 (uint)(uint3)(auVar29._10_3_ >> 0x10) +
                 (uint)(uint3)(auVar27._10_3_ >> 0x10) +
                 (uint)(uint3)(auVar25._10_3_ >> 0x10) +
                 (uint)(uint3)(auVar23._10_3_ >> 0x10) +
                 (uint)(uint3)(auVar21._10_3_ >> 0x10) + (uint)(uint3)(auVar19._10_3_ >> 0x10) +
                 (uint)(uint3)(auVar17._10_3_ >> 0x10) +
                 (uint)(uint3)(auVar15._10_3_ >> 0x10) +
                 (uint)(uint3)(auVar13._10_3_ >> 0x10) +
                 (uint)(uint3)(auVar11._10_3_ >> 0x10) + (uint)(uint3)(auVar9._10_3_ >> 0x10) +
                 (uint)(uint3)(auVar7._10_3_ >> 0x10) +
                 (uint)(uint3)(auVar5._10_3_ >> 0x10) +
                 (uint)(uint3)(auVar3._10_3_ >> 0x10) + (uint)(uint3)(auVar1._10_3_ >> 0x10) +
                 auVar32._4_4_ +
                 auVar30._4_4_ +
                 auVar28._4_4_ + auVar26._4_4_ + auVar24._4_4_ + auVar22._4_4_ + auVar20._4_4_ +
                 auVar18._4_4_ + auVar16._4_4_ + auVar14._4_4_ + auVar12._4_4_ + auVar10._4_4_ +
                 auVar8._4_4_ + auVar6._4_4_ + auVar4._4_4_ + auVar2._4_4_ +
                 (int)uVar65 +
                 (int)uVar64 + (int)uVar63 + (int)uVar62 + (int)uVar61 + (int)uVar60 + (int)uVar59 +
                 (int)uVar58 + (int)uVar57 + (int)uVar56 + (int)uVar55 + (int)uVar54 +
                 (int)uVar53 + (int)uVar52 + (int)uVar51 + (int)uVar50 +
                 iVar70 + iVar88 + iVar82 + iVar87 + iVar81 + iVar86 + iVar80 +
                          iVar74 + iVar85 + iVar69 + iVar84 + iVar72 +
                          iVar79 + iVar89 + iVar83 + iVar71 +
                          iRam7ffe0270 + iRam7ffe026c + iRam7ffe0030 + iRam7ffe02e8 + iRam7ffe02bc +
                          iRam7ffe023c;
        piStack_30 = (int *)0xc722035a;
        if (iVar72 != -0x38ddfca6) {
                    /* WARNING: Could not recover jumptable at 0x41495b97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar72 = (*(code *)((0xc722035aU >> ((byte)iVar72 & 0x1f) ^ (uint)_DAT_42242308 | 0x5441)
                             & 0xffffff18))();
          return iVar72;
        }
        uVar67 = 0x61a4dbb1;
        piVar68 = _DAT_42242308;
        while( true ) {
          piStack_30 = (int *)(((uVar67 ^ 0x35b1d958) >> 0xe | (uVar67 ^ 0x35b1d958) << 0x12) ^
                              0x27500188);
          piVar68 = (int *)(**(code **)(*piStack_30 + 0xc))(piVar68);
          if (piVar68 == (int *)0x0) break;
          if (*piVar68 != 0) {
            cVar66 = (**(code **)(*piVar68 + 0x278))();
            if (cVar66 != '\0') {
              uVar90 = (**(code **)(piVar68[2] + 0x28))();
              uVar67 = (uint)uVar90;
              bVar76 = false;
              if (((int)uVar67 < 1) ||
                 (bVar76 = uVar67 < *(uint *)(_DAT_4223ca04 + 0x18),
                 (int)*(uint *)(_DAT_4223ca04 + 0x18) < (int)uVar67)) {
                pcVar73 = (char *)CONCAT22((short)((uint6)uVar90 >> 0x10),
                                           CONCAT11(0x69,(char)uVar90));
                cVar66 = (char)(piVar68 + 2);
                out((short)((uint6)uVar90 >> 0x20),cVar66);
                *pcVar73 = *pcVar73 + cVar66 + bVar76;
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              cVar66 = func_0x414ab0b0(piVar68);
              iVar72 = _DAT_424b004c;
              if (cVar66 != '\0') {
                iVar69 = (**(code **)(piVar68[2] + 0x28))();
                if (*(int *)(iVar72 + 0x10 + iVar69 * 0x10940) != 0) {
                  puVar75 = (undefined4 *)(iVar72 + iVar69 * 0x10940);
                  piStack_28 = (int *)*puVar75;
                  uVar67 = puVar75[3];
                  fVar77 = (float10)func_0x4148b150();
                  fStack_40 = (float)fVar77;
                  if (*(int *)(_DAT_4223f428 + 0x4d2c) + 1 < _DAT_424f4b18) {
                    iVar69 = _DAT_4223f428;
                    iVar72 = _DAT_424f4b18;
                    fStack_3c = fStack_40;
                    uStack_2c = uVar67;
                    goto LAB_41495d65;
                  }
                }
              }
            }
            break;
          }
          uVar67 = 0;
        }
      }
    }
    goto LAB_41495e68;
  }
  goto LAB_41495fa2;
LAB_41495d65:
  do {
    iVar72 = iVar72 + -1;
    iVar74 = (iVar72 % 0x96) * 0x98;
    if (iVar72 == *(int *)(iVar74 + 0x424f7e98)) {
      if (*(int *)(iVar74 + 0x424f7ea0) == iStack_38) {
        if (bStack_21 == false) {
LAB_41495dd6:
          piVar68 = piStack_28;
          if (*(char *)(iVar74 + 0x424f7eaa) != '\0') {
            iVar69 = *(int *)(*(int *)(*piStack_28 + 4) +
                             (*(int *)(*piStack_28 + 8) - 1U & uVar67) * 4);
            aiStack_1c[2] = 0xffffffff;
            cVar66 = func_0x41400bf0(*(undefined4 *)(iVar69 + 0x94),fStack_3c,iVar69 + 0xa4,&param_1
                                     ,iVar74 + 0x424f7e9c);
            iVar69 = *piVar68;
            if (cVar66 == '\0') {
              iVar74 = *(int *)(iVar69 + 4);
              uVar67 = *(int *)(iVar69 + 8) - 1U & uStack_2c;
            }
            else {
              uVar67 = *(int *)(iVar69 + 8) - 1U & uStack_2c;
              iVar74 = *(int *)(iVar69 + 4);
              if (*(char *)(*(int *)(iVar74 + uVar67 * 4) + 0xa4) != '\0') goto LAB_41495fa4;
            }
            if (*(char *)(*(int *)(iVar74 + uVar67 * 4) + 0xa4) == '\0') goto LAB_41495fa2;
            iVar69 = _DAT_4223f428;
            uVar67 = uStack_2c;
          }
        }
        else if (*(char *)(iVar74 + 0x424f7eab) != '\0') {
          aiStack_1c[2] = 0xffffffff;
          iVar70 = func_0x414baba0(iVar72);
          iVar69 = _DAT_4223f428;
          if ((iVar70 != 0) && (*(int *)(iVar70 + 0x8c) != *(int *)(_DAT_4223f428 + 0x16c)))
          goto LAB_41495dd6;
        }
      }
    }
  } while (*(int *)(iVar69 + 0x4d2c) + 1 < iVar72);
LAB_41495e68:
  iVar69 = *(int *)(_DAT_4223f428 + 0x4d30);
  iVar72 = 0;
  if (iVar69 < 1) goto LAB_41495fa4;
  iVar72 = iVar69 + 1;
  piStack_28 = (int *)-iVar69;
  uStack_2c = 0;
  iVar69 = _DAT_424f4b18;
  do {
    iVar74 = iVar69 + (int)piStack_28;
    iVar70 = (iVar74 % 0x96) * 0x98;
    if ((iVar74 == *(int *)(iVar70 + 0x424f7e98)) && (*(int *)(iVar70 + 0x424f7ea0) == iStack_38)) {
      if (bStack_21 == false) {
LAB_41495f2e:
        if ((*(char *)(iVar70 + 0x424f7eaa) != '\0') &&
           ((uStack_2c == 0 ||
            (((DAT_425009e9 == '\0' ||
              (*(float *)(uStack_2c + 0x18) <= *(float *)(iVar70 + 0x424f7eb0))) &&
             (*(float *)(iVar70 + 0x424f7edc) < *(float *)(uStack_2c + 0x44) ||
              *(float *)(iVar70 + 0x424f7edc) == *(float *)(uStack_2c + 0x44))))))) {
          uStack_2c = iVar70 + 0x424f7e98;
          iStack_34 = iVar74;
        }
      }
      else if (*(char *)(iVar70 + 0x424f7eab) != '\0') {
        aiStack_1c[2] = 0xffffffff;
        iVar71 = func_0x414baba0(iVar74);
        iVar69 = _DAT_424f4b18;
        if ((iVar71 != 0) && (*(int *)(iVar71 + 0x8c) != *(int *)(_DAT_4223f428 + 0x16c)))
        goto LAB_41495f2e;
      }
    }
    iVar72 = iVar72 + -1;
    piStack_28 = (int *)((int)piStack_28 + 1);
  } while (1 < iVar72);
  if (uStack_2c != 0) {
    if (DAT_425009e9 == '\0' && bStack_21 == false) {
      fVar78 = *(float *)(_DAT_424b040c + 0xe8) * _DAT_4205a628;
      iVar72 = 0;
      if (*(float *)(uStack_2c + 0x44) <= fVar78 && fVar78 != *(float *)(uStack_2c + 0x44)) {
        iVar72 = iStack_34;
      }
    }
    else {
      iVar72 = iStack_34;
    }
    goto LAB_41495fa4;
  }
LAB_41495fa2:
  iVar72 = 0;
LAB_41495fa4:
  *unaff_FS_OFFSET = aiStack_1c[0];
  return iVar72;
}


