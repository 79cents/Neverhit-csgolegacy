SEED 414c0a50 function=FUN_414c0a50 size=11338

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_414c0a50(int param_1,int *param_2,undefined4 *param_3,char param_4)

{
  int iVar1;
  float fVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  int *piVar6;
  float *pfVar7;
  int *piVar8;
  float *extraout_ECX;
  float *pfVar9;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 extraout_EDX;
  float *pfVar13;
  uint uVar14;
  undefined1 *puVar15;
  int **ppiVar16;
  int iVar17;
  int *unaff_FS_OFFSET;
  bool bVar18;
  float10 fVar19;
  float fVar20;
  undefined8 *puVar21;
  float fVar24;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float fVar25;
  float fVar29;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float fVar30;
  float fVar31;
  float fVar32;
  undefined8 uStack00000030;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined8 uStack00000040;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  char in_stack_00000058;
  float *in_stack_00000068;
  uint in_stack_0000006c;
  undefined8 uStack00000070;
  float in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
  undefined1 in_stack_00000090 [16];
  int *in_stack_000000a8;
  char cStack000000ac;
  undefined3 uStack000000ad;
  undefined8 *in_stack_000000b0;
  undefined4 in_stack_000000b4;
  int *in_stack_000000bc;
  byte bStack000000c0;
  undefined3 uStack000000c1;
  float *in_stack_000000c4;
  float *in_stack_000000c8;
  char cStack000000cc;
  float *in_stack_000000d0;
  int iStack000000d4;
  int in_stack_000000d8;
  undefined4 in_stack_000000dc;
  undefined4 uStack000000e0;
  undefined4 in_stack_000000e4;
  undefined4 in_stack_000000e8;
  undefined4 in_stack_000000ec;
  byte bStack000000fc;
  int in_stack_00000100;
  undefined4 in_stack_00000104;
  float *in_stack_00000108;
  int in_stack_0000010c;
  int iStack00000110;
  undefined4 in_stack_00000114;
  undefined4 in_stack_00000118;
  undefined4 in_stack_0000011c;
  undefined4 uStack00000120;
  undefined4 in_stack_00000124;
  undefined4 in_stack_00000128;
  undefined4 in_stack_0000012c;
  float *in_stack_00000134;
  undefined4 uStack00000138;
  int in_stack_0000013c;
  char cStack00000140;
  int in_stack_00000144;
  float in_stack_00000148;
  float in_stack_0000014c;
  undefined4 uStack00000150;
  undefined4 uStack00000154;
  undefined1 uStack00000158;
  undefined4 uStack0000015c;
  float fStack00000160;
  undefined4 uStack00000164;
  float fStack00000168;
  undefined4 uStack0000016c;
  undefined4 uStack00000170;
  float fStack00000174;
  undefined4 uStack00000178;
  float fStack0000017c;
  undefined8 uStack00000180;
  undefined4 uStack00000188;
  undefined4 uStack0000018c;
  undefined1 in_stack_00000190 [16];
  undefined1 in_stack_000001a0 [16];
  undefined1 in_stack_000001b0 [16];
  undefined1 in_stack_000001c0 [16];
  undefined1 auStack_7ffffffe [2147477318];
  int iStack_18b8;
  int iStack_18b4;
  undefined1 auStack_88 [16];
  int *piStack_78;
  int *piStack_74;
  float *pfStack_70;
  float *pfStack_6c;
  float *pfStack_68;
  float *pfStack_64;
  int *piStack_60;
  undefined8 *puStack_5c;
  undefined8 *puStack_58;
  undefined4 *puStack_54;
  undefined4 *puStack_50;
  float *pfStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  float *pfStack_3c;
  undefined4 *puStack_38;
  float *pfStack_34;
  undefined4 *puStack_30;
  float *pfStack_2c;
  undefined4 *puStack_28;
  float *pfStack_24;
  undefined4 *puStack_20;
  float *pfStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 12.752536;
  func_0x41da7e70();
  iVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)register0x00000010 + 0x19e0;
  uStack_14 = extraout_ECX[6];
  uStack00000180._0_4_ = &iRam2cf551dc;
  piStack_18 = (int *)0x414c0d52;
  piVar6 = (int *)(**(code **)(iRam2cf551dc + 0xc))();
  in_stack_000000bc = (int *)0x0;
  if (piVar6 != (int *)0x0) {
    piStack_18 = (int *)0x414c0d8d;
    cVar3 = (**(code **)(*piVar6 + 0x278))();
    if (cVar3 != '\0') {
      piStack_18 = (int *)0x414c0d9c;
      (**(code **)(piVar6[2] + 0x28))();
      in_stack_000000bc = piVar6;
    }
  }
  piStack_18 = (int *)extraout_ECX[6];
  pfStack_1c = (float *)0x414c0de8;
  in_stack_000000d0 = (float *)func_0x41343b20();
  if ((in_stack_000000bc != (int *)0x0) && (in_stack_000000d0 != (float *)0x0)) {
    pfVar7 = (float *)*param_2;
    if ((float *)param_2[1] != pfVar7) {
      iVar10 = (int)extraout_ECX[6] * 0x44;
      iVar17 = *(int *)(_DAT_424b1c98 + 0x30 + iVar10);
      if (iVar17 != 0) {
        in_stack_000000a8 = (int *)(_DAT_424b004c + (int)extraout_ECX[6] * 0x10940);
        uVar14 = *(uint *)(_DAT_424b1c98 + 0x2c + iVar10);
        iVar10 = **(int **)(_DAT_424b1c98 + 0x20 + iVar10);
        in_stack_00000068 = *(float **)(iVar10 + 4);
        in_stack_00000108 = extraout_ECX + 7;
        _cStack000000ac = (float *)extraout_ECX[7];
        while (in_stack_00000100 = (int)in_stack_00000068[uVar14 & *(int *)(iVar10 + 8) - 1U],
              *(float **)(in_stack_00000100 + 8) != _cStack000000ac) {
          uVar14 = uVar14 + 1;
          iVar17 = iVar17 + -1;
          if (iVar17 == 0) goto LAB_414c373d;
        }
        in_stack_0000006c = 0;
        _cStack000000cc = CONCAT31((int3)((uint)_cStack000000ac >> 8),param_1 != 0);
        if ((param_1 == 0) && (param_4 != '\0')) {
          pfVar13 = (float *)param_3[1];
          do {
            if ((float *)*param_3 != pfVar13) {
              pfVar9 = (float *)*param_3;
              do {
                if (((*pfVar7 == *pfVar9) && (pfVar7[1] == pfVar9[1])) && (pfVar7[2] == pfVar9[2]))
                {
                  if (pfVar9 != pfVar13) {
                    _cStack000000cc = CONCAT31((int3)((uint)pfVar7 >> 8),1);
                    in_stack_0000006c = 7;
                    goto LAB_414c0f57;
                  }
                  break;
                }
                pfVar9 = pfVar9 + 3;
              } while (pfVar9 != pfVar13);
            }
            pfVar7 = pfVar7 + 3;
          } while (pfVar7 != (float *)param_2[1]);
          in_stack_0000006c = 0;
          _cStack000000cc = 0;
        }
LAB_414c0f57:
        piStack_18 = (int *)0x424fdb30;
        pfStack_1c = (float *)0x414c0f64;
        iVar17 = func_0x41daa472();
        if (iVar17 != 0) {
LAB_414c3758:
          piStack_18 = (int *)0x5;
          pfStack_1c = (float *)0x414c3769;
          func_0x41da8afc();
LAB_414c3769:
          _DAT_424fdb5c = 0x7ffffffe;
          piStack_18 = (int *)0x6;
          pfStack_1c = (float *)0x414c3784;
          func_0x41da8afc();
          if ((iStack_18b4 != 0) && (iStack_18b8 != -2)) {
            piStack_60 = (int *)0xffffd8f0;
            pfStack_68 = (float *)0x414c37c1;
            pfStack_1c = (float *)(auStack_88 + 0x84);
            func_0x41dbd620();
          }
          return;
        }
        if (_DAT_424fdb5c == 0x7fffffff) goto LAB_414c3769;
        fStack0000017c = 0.0;
        _uStack00000180 = ZEXT412(0x24748d56) << 0x40;
        uStack0000018c = 0xbe4df872;
        uStack00000120 = (undefined1 *)&uStack00000180;
        fStack00000174 = 0.0;
        uStack00000180 = 0x7380ec7b552fd411;
        uStack00000180._0_4_ = 0x552fd411;
        uStack00000188 = 0x24748d56;
        uStack0000018c = 0xbe4df872;
        in_stack_00000078 = 1.06455014e+24;
        in_stack_0000007c = 0x65;
        uStack00000070 = uStack00000180 ^ 0x17df881e2141b566;
        uStack00000170 = &uStack00000070;
        uStack00000180 = 0x7380ec7b552fd411;
        uStack00000180._0_4_ = 0x552fd411;
        uStack00000188 = 0x24748d56;
        uStack0000018c = 0xbe4df872;
        in_stack_00000048 = 0;
        in_stack_0000004c = 0;
        uStack00000040 = uStack00000180 ^ 0x7380ec7b5542bd70;
        uStack0000016c = &uStack00000040;
        fStack00000168 = 0.0;
        uStack00000180 = 0x7380ec7b552fd411;
        uStack00000180._0_4_ = 0x552fd411;
        uStack00000188 = 0x24748d56;
        uStack0000018c = 0xbe4df872;
        in_stack_00000038 = 0x6b;
        in_stack_0000003c = 0;
        uStack00000030 = uStack00000180 ^ 0x10e19e0f3e4cb573;
        uStack00000164 = &uStack00000030;
        fStack00000160 = 0.0;
        auVar28._0_4_ = -(uint)(0 < (int)extraout_ECX[0x29]);
        auVar28._4_4_ = -(uint)(0 < (int)extraout_ECX[0x2a]);
        auVar28._8_4_ = -(uint)(0 < (int)extraout_ECX[0x2b]);
        auVar28._12_4_ = -(uint)(0 < (int)extraout_ECX[0x2c]);
        uVar14 = movmskps(uStack00000164,auVar28);
        in_stack_00000068 = &fStack0000017c;
        if ((uVar14 & 1) != 0) {
          in_stack_00000068 = extraout_ECX + 0x29;
        }
        _cStack000000ac = &fStack00000174;
        if ((uVar14 & 8) != 0) {
          _cStack000000ac = extraout_ECX + 0x2c;
        }
        _bStack000000c0 = &fStack00000168;
        if ((uVar14 & 4) != 0) {
          _bStack000000c0 = extraout_ECX + 0x2b;
        }
        in_stack_000000c8 = &fStack00000160;
        if ((uVar14 & 2) != 0) {
          in_stack_000000c8 = extraout_ECX + 0x2a;
        }
        uStack00000180 = 0x7380ec7b552fd411;
        uStack00000180._0_4_ = 0x552fd411;
        uStack00000188 = 0x24748d56;
        uStack0000018c = 0xbe4df872;
        in_stack_00000124 = 0;
        uStack000000e0 = (undefined1 *)0x63746968;
        in_stack_000000e4 = 0x636e6168;
        in_stack_000000e8 = 0x65;
        in_stack_000000ec = 0;
        uStack0000015c = &uStack000000e0;
        piStack_18 = in_stack_000000bc;
        pfStack_1c = (float *)0x414c1451;
        uStack00000178 = auStack_88 + 0x78;
        func_0x41b45ed0();
        pfStack_24 = (float *)&uStack00000138;
        pfStack_1c = (float *)&uStack00000158;
        puStack_20 = (undefined4 *)_DAT_42500694;
        puStack_28 = (undefined4 *)0x414c146a;
        func_0x4137b6b0();
        in_stack_000000c4 = extraout_ECX + 3;
        _uStack00000180 = ZEXT412(0x24748d56) << 0x40;
        uStack0000018c = 0xbe4df872;
        in_stack_000000b0 = &uStack00000180;
        uStack00000120 = (undefined1 *)0x67726174;
        in_stack_00000124 = 0x7465;
        in_stack_00000128 = 0;
        in_stack_0000012c = 0;
        uStack00000154 = &uStack00000120;
        uStack00000180 = 0x7380ec7b552fd411;
        uStack00000180._0_4_ = 0x552fd411;
        uStack00000188 = 0x24748d56;
        uStack0000018c = 0xbe4df872;
        in_stack_000000b4 = 0;
        iStack00000110 = 0x6469;
        in_stack_00000114 = 0;
        in_stack_00000118 = 0;
        in_stack_0000011c = 0;
        uStack00000150 = &iStack00000110;
        puStack_20 = &uStack00000178;
        puStack_28 = &uStack00000170;
        puStack_30 = &uStack0000016c;
        puStack_54 = &iStack000000d4;
        pfStack_1c = in_stack_00000068;
        pfStack_24 = _cStack000000ac;
        pfStack_34 = _bStack000000c0;
        puStack_38 = &uStack00000164;
        pfStack_3c = in_stack_000000c8;
        puStack_40 = &uStack0000015c;
        puStack_44 = &uStack00000138;
        puStack_48 = &uStack00000154;
        pfStack_4c = in_stack_00000108;
        puStack_50 = &uStack00000150;
        puStack_58 = (undefined8 *)0x414c16c5;
        pfStack_2c = in_stack_000000c4;
        func_0x414baa50();
        if ((in_stack_0000013c != 0) && (uStack00000138 != -2)) {
          puStack_58 = (undefined8 *)uStack00000138;
          puStack_5c = (undefined8 *)0xffffd8f0;
          piStack_60 = (int *)in_stack_0000013c;
          pfStack_64 = (float *)0x414c16e6;
          func_0x41dbd620();
        }
        in_stack_000000c8 = (float *)param_2[1];
        uStack00000120 = (undefined1 *)0x0;
        fVar20 = extraout_ECX[5] - extraout_ECX[2];
        uStack00000070._0_4_ =
             (float)*(undefined8 *)(extraout_ECX + 3) - (float)*(undefined8 *)extraout_ECX;
        uStack00000070._4_4_ =
             (float)((ulonglong)*(undefined8 *)(extraout_ECX + 3) >> 0x20) -
             (float)((ulonglong)*(undefined8 *)extraout_ECX >> 0x20);
        in_stack_00000078 =
             _DAT_4205a554 /
             (SQRT(uStack00000070._4_4_ * uStack00000070._4_4_ + fVar20 * fVar20 +
                   (float)uStack00000070 * (float)uStack00000070) + _DAT_4205a5cc);
        uStack00000070._0_4_ = in_stack_00000078 * (float)uStack00000070;
        uStack00000070._4_4_ = in_stack_00000078 * uStack00000070._4_4_;
        in_stack_00000078 = in_stack_00000078 * fVar20;
        uStack00000040 = 0;
        in_stack_00000048 = 0;
        puStack_58 = &uStack00000040;
        puStack_5c = &uStack00000070;
        piStack_60 = (int *)0x414c1793;
        func_0x41575170();
        puStack_58 = &uStack00000030;
        in_stack_00000078 = *(float *)((int)in_stack_000000c8 + -4) - extraout_ECX[2];
        fVar20 = (float)*(undefined8 *)((int)in_stack_000000c8 + -0xc) -
                 (float)*(undefined8 *)extraout_ECX;
        fVar24 = (float)((ulonglong)*(undefined8 *)((int)in_stack_000000c8 + -0xc) >> 0x20) -
                 (float)((ulonglong)*(undefined8 *)extraout_ECX >> 0x20);
        fVar30 = _DAT_4205a554 /
                 (SQRT(fVar24 * fVar24 + in_stack_00000078 * in_stack_00000078 + fVar20 * fVar20) +
                 _DAT_4205a5cc);
        in_stack_00000078 = fVar30 * in_stack_00000078;
        uStack00000070 = CONCAT44(fVar30 * fVar24,fVar30 * fVar20);
        uStack00000030 = 0;
        in_stack_00000038 = 0;
        puStack_5c = &uStack00000070;
        piStack_60 = (int *)0x414c1826;
        func_0x41575170();
        puStack_58 = &uStack00000030;
        puStack_5c = &uStack00000040;
        piStack_60 = (int *)0x414c1836;
        fVar19 = (float10)func_0x41573e80();
        uStack00000120 = (undefined1 *)(float)fVar19;
        _uStack00000180 = ZEXT412(0x24748d56) << 0x40;
        uStack0000018c = 0xbe4df872;
        uStack000000e0 = (undefined1 *)&uStack00000180;
        in_stack_000000e4 = 0;
        piVar6 = (int *)0x65727073;
        puVar21 = (undefined8 *)0x6461;
        fVar20 = 0.0;
        puStack_5c = (undefined8 *)((int)&uStack00000180 + 4);
        uStack00000180._4_4_ = auStack_88 + 0x78;
        uStack00000180._0_4_ = &iStack000000d4;
        puStack_58 = (undefined8 *)&uStack00000120;
        piStack_60 = (int *)0x414c1946;
        in_stack_0000014c = (float)uStack00000120;
        func_0x414c04d0();
        _uStack00000180 = ZEXT816(0);
        piStack_60 = in_stack_000000bc;
        pfStack_64 = (float *)0x414c197d;
        in_stack_00000190 = _uStack00000180;
        in_stack_000001a0 = _uStack00000180;
        in_stack_000001b0 = _uStack00000180;
        in_stack_000001c0 = _uStack00000180;
        func_0x413f8ab0();
        in_stack_00000144 = ((int)extraout_ECX[8] % 0x96) * 0x98;
        _bStack000000c0 =
             (float *)CONCAT31(uStack000000c1,
                               *(float *)(in_stack_00000144 + 0x424f7e98) == extraout_ECX[8]);
        in_stack_000000dc._3_1_ = *(char *)(in_stack_00000144 + 0x424f7ea9) != '\0';
        pfStack_68 = (float *)*param_2;
        in_stack_00000108 = (float *)((int)in_stack_000000c8 + -0xc);
        if ((uint)((param_2[1] - (int)pfStack_68 >> 2) * -0x55555555) < 2) {
          _bStack000000fc = 0;
        }
        else {
          pfStack_6c = (float *)0x414c19f5;
          pfStack_64 = in_stack_00000108;
          _bStack000000fc = func_0x414c02f0();
        }
        pfStack_64 = (float *)extraout_ECX[0xb];
        if (*(char *)(extraout_ECX + 0x25) == '\0') {
          pfStack_64 = (float *)((int)pfStack_64 + -1);
          pfStack_68 = (float *)0x414c1a37;
          in_stack_0000010c = func_0x4133aa00();
        }
        else {
          pfStack_68 = (float *)0x414c1a22;
          in_stack_0000010c = func_0x4133aa00();
        }
        pfStack_68 = (float *)0x414c1a48;
        cVar3 = func_0x413f6db0();
        uVar12 = 0;
        in_stack_00000104 = 0;
        if (in_stack_0000010c != 0 && cVar3 == '\0') {
          iVar17 = in_stack_000000a8[4];
          if (iVar17 == 0) {
LAB_414c1b22:
            in_stack_00000104 = 0;
          }
          else {
            uVar14 = in_stack_000000a8[3];
            fVar24 = *(float *)(in_stack_0000010c + 0x18);
            fVar30 = *(float *)(in_stack_0000010c + 0x10);
            fVar32 = *(float *)(in_stack_0000010c + 0x14);
            in_stack_00000068 = *(float **)(*(int *)*in_stack_000000a8 + 4);
            _cStack000000ac = (float *)extraout_ECX[0xb];
            in_stack_000000c4 = (float *)extraout_ECX[0x55];
            while( true ) {
              pfVar7 = (float *)in_stack_00000068
                                [*(int *)(*(int *)*in_stack_000000a8 + 8) - 1U & uVar14];
              if ((int)pfVar7[0x21] < (int)_cStack000000ac) break;
LAB_414c1ac0:
              uVar14 = uVar14 + 1;
              iVar17 = iVar17 + -1;
              if (iVar17 == 0) goto LAB_414c1b22;
            }
            if ((int)pfVar7[0x21] <= (int)in_stack_000000c4) goto LAB_414c1b22;
            fVar31 = pfVar7[2] - fVar24;
            fVar25 = *pfVar7 - fVar30;
            fVar29 = pfVar7[1] - fVar32;
            fVar30 = *pfVar7;
            fVar32 = pfVar7[1];
            fVar24 = pfVar7[2];
            if (fVar29 * fVar29 + fVar31 * fVar31 + fVar25 * fVar25 <= _DAT_42070590)
            goto LAB_414c1ac0;
            in_stack_00000104 = CONCAT31((int3)((uint)iVar17 >> 8),1);
          }
          piVar6 = &iRam2e18d9f8;
          pfStack_68 = (float *)0x414c1bdb;
          fVar19 = (float10)(**(code **)(iRam2e18d9f8 + 0x30))();
          in_stack_00000148 = (float)fVar19;
          uVar12 = CONCAT31((int3)((uint)extraout_EDX >> 8),
                            extraout_ECX[0x59] <=
                            (float)(int)((float)(int)extraout_ECX[0xb] * _DAT_4223ca04[8] -
                                        in_stack_00000148));
        }
        pfStack_68 = (float *)0x414c1c20;
        _cStack00000140 = uVar12;
        cVar3 = func_0x413f6db0();
        if (cVar3 == '\0') {
          if (*(char *)((int)extraout_ECX + 0x175) != '\0') {
            iVar10 = (int)((extraout_ECX[0x59] + *(float *)(_DAT_424b004c + 0x435940)) /
                           _DAT_4223ca04[8] + _DAT_4205a518);
            iVar17 = (int)extraout_ECX[0x24] + 8;
            if (iVar10 <= (int)extraout_ECX[0x24] + 8) {
              iVar17 = iVar10;
            }
            if (in_stack_000000a8[4] != 0) {
              in_stack_00000134 = extraout_ECX + 0x34;
              fVar25 = _DAT_4223ca04[8] * (float)iVar17 - *(float *)(_DAT_424b004c + 0x435940);
              in_stack_00000068 = (float *)in_stack_000000a8[3];
              _cStack000000ac = *(float **)(*(int *)*in_stack_000000a8 + 4);
              in_stack_000000c4 = (float *)(in_stack_000000a8[4] + -1);
              pfVar7 = (float *)0x0;
              pfStack_68 = (float *)0x0;
              fVar24 = *(float *)(in_stack_0000010c + 0x10);
              fVar30 = *(float *)(in_stack_0000010c + 0x14);
              fVar32 = *(float *)(in_stack_0000010c + 0x18);
              do {
                pfVar13 = pfStack_68;
                pfStack_68 = (float *)_cStack000000ac
                                      [(int)in_stack_00000068 + (int)pfVar7 &
                                       *(int *)(*(int *)*in_stack_000000a8 + 8) - 1U];
                fVar32 = pfStack_68[2] - fVar32;
                fVar24 = *pfStack_68 - fVar24;
                fVar30 = pfStack_68[1] - fVar30;
                if (_DAT_42070590 < fVar30 * fVar30 + fVar32 * fVar32 + fVar24 * fVar24) {
                  pfVar7 = *(float **)
                            (in_stack_000000a8[1] +
                            (in_stack_000000a8[2] - 1U & (uint)in_stack_00000068) * 4);
                  goto LAB_414c1e58;
                }
                if (pfStack_68[0x25] <= fVar25) break;
                bVar18 = in_stack_000000c4 != pfVar7;
                pfVar7 = (float *)((int)pfVar7 + 1);
                fVar24 = *pfStack_68;
                fVar30 = pfStack_68[1];
                fVar32 = pfStack_68[2];
              } while (bVar18);
              if (((pfVar13 == (float *)0x0) || (fVar24 = pfStack_68[0x25], fVar25 <= fVar24)) ||
                 ((pfVar13[0x25] <= fVar24 ||
                  ((fVar25 - fVar24) / (pfVar13[0x25] - fVar24) <= _DAT_4205a518)))) {
                pfStack_6c = (float *)0x414c1fa0;
                func_0x414b8780();
              }
              else {
                pfStack_6c = (float *)0x414c1e35;
                pfStack_68 = pfVar13;
                func_0x414b8780();
              }
            }
          }
        }
        else {
          in_stack_00000068 = (float *)extraout_ECX[0xb];
          pfStack_68 = (float *)extraout_ECX[6];
          pfStack_6c = (float *)0x414c1c39;
          bVar4 = func_0x41351e00();
          iVar17 = in_stack_000000a8[4];
          if (iVar17 != 0) {
            in_stack_00000068 = (float *)((int)in_stack_00000068 - (uint)(bVar4 ^ 1));
            uVar14 = in_stack_000000a8[3];
            _cStack000000ac = *(float **)(*(int *)*in_stack_000000a8 + 4);
            in_stack_000000a8 = (int *)(*(int *)(*(int *)*in_stack_000000a8 + 8) + -1);
            pfVar7 = (float *)0x0;
            do {
              pfVar13 = (float *)_cStack000000ac[(uint)in_stack_000000a8 & uVar14];
              if (((pfVar7 != (float *)0x0) && ((int)pfVar7[0x21] <= (int)in_stack_00000068)) &&
                 ((int)pfVar13[0x21] < (int)in_stack_00000068)) goto LAB_414c1e58;
              uVar14 = uVar14 + 1;
              iVar17 = iVar17 + -1;
              pfVar7 = pfVar13;
            } while (iVar17 != 0);
            if (pfVar13 == (float *)0x0) goto LAB_414c1fa0;
LAB_414c1e58:
            extraout_ECX[0x34] = *pfVar7;
            extraout_ECX[0x35] = pfVar7[1];
            extraout_ECX[0x36] = pfVar7[2];
            extraout_ECX[0x37] = pfVar7[3];
            extraout_ECX[0x38] = pfVar7[4];
            extraout_ECX[0x39] = pfVar7[5];
            extraout_ECX[0x3a] = pfVar7[6];
            extraout_ECX[0x3b] = pfVar7[7];
            extraout_ECX[0x3c] = pfVar7[8];
            extraout_ECX[0x3d] = pfVar7[9];
            extraout_ECX[0x3e] = pfVar7[10];
            extraout_ECX[0x3f] = pfVar7[0xb];
            extraout_ECX[0x40] = pfVar7[0xc];
            extraout_ECX[0x41] = pfVar7[0xd];
            extraout_ECX[0x42] = pfVar7[0xe];
            fVar29 = pfVar7[0x10];
            fVar31 = pfVar7[0x11];
            fVar2 = pfVar7[0x12];
            fVar24 = pfVar7[0x13];
            fVar30 = pfVar7[0x14];
            fVar32 = pfVar7[0x15];
            fVar25 = pfVar7[0x16];
            extraout_ECX[0x43] = pfVar7[0xf];
            extraout_ECX[0x44] = fVar29;
            extraout_ECX[0x45] = fVar31;
            extraout_ECX[0x46] = fVar2;
            extraout_ECX[0x47] = fVar24;
            extraout_ECX[0x48] = fVar30;
            extraout_ECX[0x49] = fVar32;
            extraout_ECX[0x4a] = fVar25;
            *(undefined8 *)(extraout_ECX + 0x4b) = *(undefined8 *)(pfVar7 + 0x17);
            extraout_ECX[0x4d] = pfVar7[0x19];
            extraout_ECX[0x4e] = pfVar7[0x1a];
            extraout_ECX[0x4f] = pfVar7[0x1b];
            pfStack_70 = extraout_ECX + 0x50;
            pfStack_6c = pfVar7 + 0x1c;
            pfStack_68 = (float *)0xf050;
            piStack_74 = (int *)0x414c1f7b;
            func_0x4200c9a0();
          }
        }
LAB_414c1fa0:
        in_stack_000000a8 = (int *)(_cStack000000cc & 0xff);
        pfStack_70 = (float *)param_2;
        piStack_78 = (int *)0x414c1fc6;
        piStack_74 = in_stack_000000a8;
        func_0x414bd940();
        _bStack000000c0 = (float *)CONCAT31(uStack000000c1,bStack000000c0 & in_stack_000000dc._3_1_)
        ;
        in_stack_00000068 = (float *)(in_stack_00000144 + 0x424f7eac);
        uStack000000e0 = (undefined1 *)0x7f7fffff;
        iStack00000110 = 0;
        if (cStack000000cc == '\0') {
          piStack_78 = (int *)0x0;
          func_0x414be620();
          in_stack_0000006c = 6;
          if ((char)in_stack_00000104 == '\0' && cStack00000140 == '\0') {
            if (in_stack_00000058 == '\0' || (char)_bStack000000fc != '\0') {
              in_stack_0000006c = 4;
              if (((char)_bStack000000fc == '\0' && bStack000000c0 == '\0') &&
                 (in_stack_0000006c = 5, *(char *)((int)extraout_ECX + 0x95) == '\0')) {
                fVar20 = *extraout_ECX;
                fVar24 = extraout_ECX[1];
                fVar30 = extraout_ECX[2];
                fVar29 = *(float *)((int)in_stack_000000c8 + -0xc) - fVar20;
                fVar32 = *(float *)((int)in_stack_000000c8 + -8) - fVar24;
                fVar25 = *(float *)((int)in_stack_000000c8 + -4) - fVar30;
                auVar26._0_4_ = (extraout_ECX[3] - fVar20) * (extraout_ECX[3] - fVar20);
                auVar26._4_4_ = fVar29 * fVar29;
                auVar26._8_4_ = (extraout_ECX[5] - fVar20) * (extraout_ECX[5] - fVar20);
                auVar26._12_4_ = (extraout_ECX[6] - fVar20) * (extraout_ECX[6] - fVar20);
                auVar22._0_4_ =
                     (extraout_ECX[5] - fVar30) * (extraout_ECX[5] - fVar30) +
                     (extraout_ECX[4] - fVar24) * (extraout_ECX[4] - fVar24) + auVar26._0_4_;
                auVar22._4_4_ = fVar25 * fVar25 + fVar32 * fVar32 + auVar26._4_4_;
                auVar22._8_4_ =
                     (extraout_ECX[7] - fVar30) * (extraout_ECX[7] - fVar30) +
                     (extraout_ECX[6] - fVar24) * (extraout_ECX[6] - fVar24) + auVar26._8_4_;
                auVar22._12_4_ =
                     (extraout_ECX[8] - fVar30) * (extraout_ECX[8] - fVar30) +
                     (extraout_ECX[7] - fVar24) * (extraout_ECX[7] - fVar24) + auVar26._12_4_;
                auVar28 = rsqrtps(auVar26,auVar22);
                fVar20 = auVar22._0_4_ * auVar28._0_4_;
                fVar24 = auVar22._4_4_ * auVar28._4_4_;
                in_stack_0000006c =
                     _DAT_4205afc0 <
                     (float)(-(uint)(_DAT_4206ce80 <= (float)((uint)auVar22._0_4_ & _DAT_4205a540))
                            & (uint)((fVar20 * auVar28._0_4_ + _DAT_4206ce70) *
                                    _DAT_4206ce60 * fVar20)) -
                     (float)(-(uint)(fRam4206ce84 <= (float)((uint)auVar22._4_4_ & uRam4205a544)) &
                            (uint)((fVar24 * auVar28._4_4_ + fRam4206ce74) * fRam4206ce64 * fVar24))
                     | 2;
              }
            }
            else {
              in_stack_0000006c = 1;
              if (bStack000000c0 != '\0') {
                in_stack_0000006c = (uint)(*in_stack_00000068 != 5.60519e-45) * 3 + 1;
              }
            }
          }
          if (((*(byte *)(_DAT_424f639c + 0x29ac4 + (uint)*(byte *)(_DAT_424f639c + 0x29acc) * 4) &
               4) != 0) && ((in_stack_0000006c & 0xfffffffe) == 2)) {
            uStack00000030 = ZEXT48(auStack_88 + 0x78);
            in_stack_00000078 = 2.0704465e-19;
            in_stack_0000007c = 0x20657564;
            uStack00000070 = 0x732064657373694d;
            in_stack_00000080 = 0x73206f74;
            in_stack_00000084 = 0x61657270;
            in_stack_00000088 = 100;
            in_stack_0000008c = 0;
            piStack_78 = (int *)&uStack00000070;
            piStack_78 = (int *)func_0x42033bb0();
            func_0x41413f60();
            param_2 = (int *)0xf060f3d8;
            uStack00000030 = ZEXT48(auStack_88 + 0x78);
            in_stack_00000078 = 2.0704465e-19;
            in_stack_0000007c = 0x20657564;
            uStack00000070 = 0x732064657373696d;
            in_stack_00000080 = 0x7206f74;
            in_stack_00000084 = 0x30344646;
            in_stack_00000088 = 0x46463034;
            in_stack_0000008c = 0x65727073;
            in_stack_00000090 = ZEXT816(0xa6461);
            func_0x41b7db60();
          }
        }
        else {
          if (param_1 != 0) {
            uStack00000040 = ZEXT48(auStack_88 + 0x78);
            in_stack_00000078 = 0.0;
            in_stack_0000007c = 0;
            uStack00000070 = 0x6567616d6164;
            piStack_78 = (int *)(param_1 + 8);
            func_0x414c4a50();
            fVar20 = 5.3028782e-17;
            uStack00000040 = ZEXT48(auStack_88 + 0x78);
            in_stack_00000078 = 0.0;
            in_stack_0000007c = 0;
            uStack00000070 = 0x70756f7267746968;
            piVar6 = &iStack000000d4;
            puVar21 = &uStack00000070;
            func_0x414c4a50();
          }
          uStack00000070 = 0;
          in_stack_00000078 = 0.0;
          pfVar7 = (float *)*param_2;
          pfVar13 = (float *)param_2[1];
          if ((uint)(((int)pfVar13 - (int)pfVar7 >> 2) * -0x55555555) < 2) {
            uStack00000070 = *(undefined8 *)((int)in_stack_000000c8 + -0xc);
            in_stack_00000078 = *(float *)((int)in_stack_000000c8 + -4);
          }
          else if (pfVar7 != pfVar13) {
            fVar24 = _DAT_4205ac78;
            do {
              fVar30 = (float)*(undefined8 *)(pfVar7 + 1) - extraout_ECX[0x2e];
              fVar32 = (float)((ulonglong)*(undefined8 *)(pfVar7 + 1) >> 0x20) - extraout_ECX[0x2f];
              fVar30 = SQRT(fVar32 * fVar32 +
                            (*pfVar7 - extraout_ECX[0x2d]) * (*pfVar7 - extraout_ECX[0x2d]) +
                            fVar30 * fVar30);
              if (fVar30 <= fVar24) {
                in_stack_00000078 = pfVar7[2];
                fVar24 = fVar30;
                uStack00000070 = *(undefined8 *)pfVar7;
              }
              pfVar7 = pfVar7 + 3;
            } while (pfVar7 != pfVar13);
          }
          piStack_78 = &iStack00000110;
          func_0x414bad30();
          if ((puVar21 != (undefined8 *)0x7fffffff) && (piVar6 != (int *)0x7fffffff)) {
            extraout_ECX[0x3c65] = (float)puVar21;
            extraout_ECX[0x3c64] = (float)piVar6;
            *(undefined1 *)((int)extraout_ECX + 0xf199) = 1;
            *(bool *)(extraout_ECX + 0x3c66) = puVar21 != (undefined8 *)extraout_ECX[0x32];
          }
          if (_DAT_4205ac78 == (float)uStack000000e0) {
            piStack_78 = (int *)0x0;
            func_0x414be620();
            if ((char)param_2 == '\0') {
              uStack000000e0 = (undefined1 *)_DAT_4205ac7c;
            }
            else {
              iStack00000110 = param_1;
              uStack000000e0 =
                   (undefined1 *)
                   SQRT((fVar20 - in_stack_00000078) * (fVar20 - in_stack_00000078) +
                        ((float)piVar6 - (float)uStack00000070) *
                        ((float)piVar6 - (float)uStack00000070) +
                        ((float)puVar21 - uStack00000070._4_4_) *
                        ((float)puVar21 - uStack00000070._4_4_));
            }
          }
        }
        if (((in_stack_0000006c == 1) || (*(char *)(extraout_ECX + 0x3c66) != '\0')) &&
           (fVar20 = extraout_ECX[0x30], (uint)fVar20 < 9)) {
          if ((0xeU >> ((uint)fVar20 & 0x1f) & 1) == 0) {
            if ((0x1a0U >> ((uint)fVar20 & 0x1f) & 1) != 0) {
              in_stack_000000d0[0x3d8] = *_DAT_4223ca04;
            }
          }
          else {
            in_stack_000000d0[0x3d9] = *_DAT_4223ca04;
          }
        }
        if (*(char *)((int)extraout_ECX + 0xf199) != '\0') {
          *(undefined1 *)(in_stack_00000100 + 0x28) = 1;
          *(float *)(in_stack_00000100 + 0x2c) = extraout_ECX[0x3c65];
          *(float *)(in_stack_00000100 + 0x30) = extraout_ECX[0x3c64];
        }
        if (in_stack_0000006c == 6) {
LAB_414c28fd:
          _bStack000000c0 = (float *)CONCAT31(uStack000000c1,bStack000000c0 | (byte)_bStack000000fc)
          ;
          if (cStack000000cc == '\0') {
            if (in_stack_0000006c != 6) goto LAB_414c2abf;
            *(undefined4 *)(in_stack_00000100 + 0x14) = 5;
            goto LAB_414c2bd3;
          }
LAB_414c2912:
          *(undefined4 *)(in_stack_00000100 + 0x14) = 1;
        }
        else {
          if (((uint)extraout_ECX[0x60] & 0x20) == 0) {
            if (((uint)extraout_ECX[0x60] & 0x40) != 0 && bStack000000fc == 0) goto LAB_414c295d;
            goto LAB_414c28fd;
          }
          if (bStack000000fc == 0) {
LAB_414c295d:
            if ((bStack000000c0 == 0) || (*in_stack_00000068 == 5.60519e-45)) {
              piStack_78 = (int *)0x414c2977;
              uVar5 = func_0x41b71c70();
              _cStack000000ac = (float *)CONCAT31(uStack000000ad,uVar5);
              in_stack_000000d0 = extraout_ECX + 0x34;
              in_stack_000000c4 = (float *)(in_stack_00000100 + 0x3c);
              piVar6 = (int *)0x0;
              while( true ) {
                piVar8 = (int *)&DAT_42505878;
                if (cStack000000ac != '\0') {
                  piVar8 = (int *)&DAT_4250586c;
                }
                piVar11 = (int *)&DAT_42505888;
                if (cStack000000ac != '\0') {
                  piVar11 = (int *)&DAT_42505868;
                }
                iVar17 = *piVar11;
                if ((int *)(*piVar8 - iVar17 >> 3) <= piVar6) break;
                iVar10 = *(int *)(iVar17 + (int)piVar6 * 8);
                iVar17 = *(int *)(iVar17 + 4 + (int)piVar6 * 8);
                uStack00000070 = CONCAT44(iVar17,iVar10);
                in_stack_00000068 = (float *)piVar6;
                if (((iVar10 == 0) || (((uint)extraout_ECX[0x60] & 0x40) != 0)) &&
                   ((iVar17 == 0 ||
                    ((((uint)extraout_ECX[0x60] & 0x20) != 0 &&
                     ((iVar17 != 3 || (((uint)extraout_ECX[0x60] & 0x80) != 0)))))))) {
                  piStack_78 = in_stack_000000a8;
                  func_0x414be620();
                  if (param_2._1_1_ != '\0') {
                    if (*(undefined8 **)(in_stack_00000100 + 0x40) ==
                        *(undefined8 **)(in_stack_00000100 + 0x44)) {
                      piStack_78 = (int *)&uStack00000070;
                      func_0x414babe0();
                    }
                    else {
                      **(undefined8 **)(in_stack_00000100 + 0x40) = uStack00000070;
                      *(int *)(in_stack_00000100 + 0x40) = *(int *)(in_stack_00000100 + 0x40) + 8;
                    }
                    if ((int *)0x5 < in_stack_00000068) {
                      piStack_78 = (int *)0x414c3758;
                      func_0x41346890();
                      goto LAB_414c3758;
                    }
                  }
                }
                piVar6 = (int *)((int)in_stack_00000068 + 1);
              }
              goto LAB_414c28fd;
            }
          }
          _bStack000000c0 = (float *)CONCAT31(uStack000000c1,bStack000000c0 | bStack000000fc);
          if (cStack000000cc != '\0') goto LAB_414c2912;
LAB_414c2abf:
          if (in_stack_0000006c == 1) {
            *(uint *)(in_stack_00000100 + 0x14) =
                 *(int *)(in_stack_00000100 + 0x40) == *(int *)(in_stack_00000100 + 0x3c) | 4;
            if (*(char *)(in_stack_00000100 + 0x1a) == '\0') {
              piVar6 = (int *)(_DAT_424b1c98 + 0x34 + (int)extraout_ECX[6] * 0x44);
              *piVar6 = *piVar6 + 1;
            }
          }
          else {
            if ((in_stack_0000006c & 0xfffffffe) == 2) {
              fVar20 = *extraout_ECX;
              fVar24 = extraout_ECX[1];
              fVar30 = extraout_ECX[2];
              fVar29 = *(float *)((int)in_stack_000000c8 + -0xc) - fVar20;
              fVar32 = *(float *)((int)in_stack_000000c8 + -8) - fVar24;
              fVar25 = *(float *)((int)in_stack_000000c8 + -4) - fVar30;
              auVar27._0_4_ = (extraout_ECX[3] - fVar20) * (extraout_ECX[3] - fVar20);
              auVar27._4_4_ = fVar29 * fVar29;
              auVar27._8_4_ = (extraout_ECX[5] - fVar20) * (extraout_ECX[5] - fVar20);
              auVar27._12_4_ = (extraout_ECX[6] - fVar20) * (extraout_ECX[6] - fVar20);
              auVar23._0_4_ =
                   (extraout_ECX[5] - fVar30) * (extraout_ECX[5] - fVar30) +
                   (extraout_ECX[4] - fVar24) * (extraout_ECX[4] - fVar24) + auVar27._0_4_;
              auVar23._4_4_ = fVar25 * fVar25 + fVar32 * fVar32 + auVar27._4_4_;
              auVar23._8_4_ =
                   (extraout_ECX[7] - fVar30) * (extraout_ECX[7] - fVar30) +
                   (extraout_ECX[6] - fVar24) * (extraout_ECX[6] - fVar24) + auVar27._8_4_;
              auVar23._12_4_ =
                   (extraout_ECX[8] - fVar30) * (extraout_ECX[8] - fVar30) +
                   (extraout_ECX[7] - fVar24) * (extraout_ECX[7] - fVar24) + auVar27._12_4_;
              auVar28 = rsqrtps(auVar27,auVar23);
              fVar20 = auVar23._0_4_ * auVar28._0_4_;
              fVar24 = auVar23._4_4_ * auVar28._4_4_;
              if (_DAT_4205afc0 <
                  (float)(-(uint)(_DAT_4206ce80 <= (float)((uint)auVar23._0_4_ & _DAT_4205a540)) &
                         (uint)((fVar20 * auVar28._0_4_ + _DAT_4206ce70) * _DAT_4206ce60 * fVar20))
                  - (float)(-(uint)(fRam4206ce84 <= (float)((uint)auVar23._4_4_ & uRam4205a544)) &
                           (uint)((fVar24 * auVar28._4_4_ + fRam4206ce74) * fRam4206ce64 * fVar24)))
              {
                *(undefined4 *)(in_stack_00000100 + 0x14) = 2;
                goto LAB_414c2bd3;
              }
            }
            *(undefined4 *)(in_stack_00000100 + 0x14) = 3;
          }
        }
LAB_414c2bd3:
        piStack_78 = in_stack_000000bc;
        func_0x413f4d70();
        if (cStack000000cc == '\0') {
          if (in_stack_0000006c == 1) {
            in_stack_00000078 = 3.96161e-41;
            in_stack_0000007c = 0;
            uStack00000070 = 0x6974636572726f63;
            in_stack_000000b0 = &uStack00000070;
            uStack00000030 = ZEXT48(auStack_88 + 0x78);
            in_stack_00000048 = 0;
            in_stack_0000004c = 0;
            uStack00000040 = 0x6574617473;
            func_0x414bb150();
          }
          else if (in_stack_0000006c == 7) {
            in_stack_00000078 = 4.231971e+21;
            in_stack_0000007c = 0x6e6f6974;
            uStack00000070 = 0x72206567616d6164;
            in_stack_00000080 = 0;
            in_stack_00000084 = 0;
            in_stack_00000088 = 0;
            in_stack_0000008c = 0;
            in_stack_000000b0 = &uStack00000070;
            uStack00000030 = ZEXT48(auStack_88 + 0x78);
            in_stack_00000048 = 0;
            in_stack_0000004c = 0;
            uStack00000040 = 0x6574617473;
            func_0x414bb150();
          }
          else if (in_stack_0000006c == 6) {
            in_stack_00000078 = 2.6531794e+20;
            in_stack_0000007c = 0x72756c69;
            uStack00000070 = 0x636172746b636162;
            in_stack_00000080 = 0x65;
            in_stack_00000084 = 0;
            in_stack_00000088 = 0;
            in_stack_0000008c = 0;
            in_stack_000000b0 = &uStack00000070;
            uStack00000030 = ZEXT48(auStack_88 + 0x78);
            in_stack_00000048 = 0;
            in_stack_0000004c = 0;
            uStack00000040 = 0x6574617473;
            func_0x414bb150();
          }
          else if (bStack000000c0 == '\0') {
            if (*(char *)((int)extraout_ECX + 0x95) == '\0') {
              in_stack_00000078 = 0.0;
              in_stack_0000007c = 0;
              uStack00000070 = 0x646165727073;
              in_stack_000000b0 = &uStack00000070;
              uStack00000030 = ZEXT48(auStack_88 + 0x78);
              in_stack_00000048 = 0;
              in_stack_0000004c = 0;
              uStack00000040 = 0x6574617473;
              func_0x414bb150();
            }
            else {
              in_stack_00000078 = 3.96161e-41;
              in_stack_0000007c = 0;
              uStack00000070 = 0x6974636572726f63;
              in_stack_000000b0 = &uStack00000070;
              uStack00000030 = ZEXT48(auStack_88 + 0x78);
              in_stack_00000048 = 0;
              in_stack_0000004c = 0;
              uStack00000040 = 0x6574617473;
              func_0x414bb150();
            }
          }
          else {
            in_stack_00000078 = 4.7350986e+22;
            in_stack_0000007c = 0x726f7272;
            uStack00000070 = 0x6974636964657270;
            in_stack_00000080 = 0;
            in_stack_00000084 = 0;
            in_stack_00000088 = 0;
            in_stack_0000008c = 0;
            in_stack_000000b0 = &uStack00000070;
            uStack00000030 = ZEXT48(auStack_88 + 0x78);
            in_stack_00000048 = 0;
            in_stack_0000004c = 0;
            uStack00000040 = 0x6574617473;
            func_0x414bb150();
          }
        }
        else if (in_stack_0000006c == 7) {
          in_stack_00000078 = 4.231971e+21;
          in_stack_0000007c = 0x6e6f6974;
          uStack00000070 = 0x72206567616d6164;
          in_stack_00000080 = 0;
          in_stack_00000084 = 0;
          in_stack_00000088 = 0;
          in_stack_0000008c = 0;
          in_stack_000000b0 = &uStack00000070;
          uStack00000030 = ZEXT48(auStack_88 + 0x78);
          in_stack_00000048 = 0;
          in_stack_0000004c = 0;
          uStack00000040 = 0x6574617473;
          func_0x414bb150();
        }
        func_0x413eef10();
        ppiVar16 = &piStack_78;
        if ((in_stack_000000d8 != 0) && (ppiVar16 = &piStack_78, iStack000000d4 != -2)) {
          puVar15 = auStack_88;
          func_0x41dbd620();
          ppiVar16 = (int **)(puVar15 + 0xc);
        }
        *(undefined4 *)((int)ppiVar16 + -4) = 0x424fdb30;
        *(undefined4 *)((int)ppiVar16 + -8) = 0x414c373a;
        func_0x41daa4a4();
      }
    }
  }
LAB_414c373d:
  *unaff_FS_OFFSET = iVar1;
  return;
}


