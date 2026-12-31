SEED 414c0a50 function=FUN_414c0a50 size=11392

/* WARNING: Instruction at (ram,0x414c0de8) overlaps instruction at (ram,0x414c0de4)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_414c0a50(undefined2 param_1,int param_2,undefined4 param_3)

{
  byte *pbVar1;
  uint *puVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  code *pcVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  char cVar20;
  byte bVar21;
  undefined1 uVar22;
  byte bVar23;
  char cVar31;
  float *pfVar24;
  float *pfVar25;
  float *pfVar26;
  char *pcVar27;
  int iVar28;
  undefined4 *puVar29;
  int *piVar30;
  int *extraout_ECX;
  int extraout_ECX_00;
  float *pfVar32;
  int *piVar33;
  float fVar34;
  undefined4 extraout_EDX;
  float *unaff_EBX;
  uint uVar35;
  undefined1 *puVar36;
  undefined1 *puVar37;
  float unaff_ESI;
  float *pfVar38;
  undefined1 *unaff_EDI;
  int iVar39;
  float *unaff_FS_OFFSET;
  byte in_AF;
  bool bVar40;
  float10 fVar41;
  float fVar42;
  undefined1 auVar43 [16];
  float fVar46;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  float fVar50;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  undefined6 uVar55;
  undefined1 auStack_7ffffffe [2147483562];
  float *pfStack_54;
  float fStack_50;
  float fStack_4c;
  undefined4 *puStack_48;
  float *pfStack_44;
  float fStack_40;
  float fStack_3c;
  float *pfStack_38;
  float *pfStack_34;
  float *pfStack_30;
  float *pfStack_2c;
  float *pfStack_28;
  float *pfStack_24;
  float *pfStack_20;
  
  pfVar26 = (float *)(auStack_7ffffffe + 0x7ffffffa);
  pfVar38 = (float *)(auStack_7ffffffe + 0x7fffffee);
  func_0x41da7e70();
  *unaff_FS_OFFSET = (float)((int)register0x00000010 + 0x19e0);
  pfVar24 = (float *)0x1b781b30;
LAB_414c0d2c:
  pfVar38[100] = (float)(((uint)pfVar24 ^ 0x29dc2989) + 0xfa511f23);
  piVar30 = (int *)pfVar38[100];
  pfVar24 = pfVar26;
  while( true ) {
    pfVar25 = (float *)(**(code **)(*piVar30 + 0xc))();
    pfVar38[0x33] = 0.0;
    if (pfVar25 == (float *)0x0) break;
    fVar42 = *pfVar25;
    if (fVar42 == 0.0) {
      *(undefined1 **)((int)pfVar38 + -0x12455ae6) = auStack_7ffffffe + 0x7fffffee;
      return;
    }
    while( true ) {
      cVar20 = (**(code **)((int)fVar42 + 0x278))();
      if (cVar20 == '\0') goto LAB_414c0ddd;
      uVar55 = (**(code **)((int)pfVar25[2] + 0x28))();
      iVar28 = (int)uVar55;
      bVar40 = false;
      piVar30 = extraout_ECX;
      if ((0 < iVar28) &&
         (bVar40 = SBORROW4(iVar28,_DAT_4223ca04[6]), piVar30 = _DAT_4223ca04,
         iVar28 <= _DAT_4223ca04[6])) {
        pfVar38[0x33] = (float)pfVar25;
        goto LAB_414c0ddd;
      }
      if (bVar40) break;
      pbVar1 = (byte *)((int)pfVar38 + 0x4b);
      bVar23 = *pbVar1;
      bVar3 = *pbVar1;
      *pbVar1 = *pbVar1 + 0xa8;
      bVar21 = (byte)uVar55;
      in_AF = 9 < (bVar21 & 0xf) | in_AF;
      bVar8 = 0x99 < bVar21 || 0x57 < bVar23;
      cVar20 = bVar21 + in_AF * -6 + bVar8 * -0x60;
      pfVar26 = (float *)CONCAT31((int3)((uint6)uVar55 >> 8),cVar20);
      out((short)((uint6)uVar55 >> 0x20),cVar20);
      DAT_6f2383c2 = SUB41(pfVar24,0);
      puVar2 = (uint *)((int)pfVar24 + -0x3c7a8e59);
      bVar23 = (byte)piVar30 & 0x1f;
      *puVar2 = *puVar2 << bVar23 | *puVar2 >> 0x20 - bVar23;
      bVar40 = ((uint)piVar30 & 0x1f) == 0;
      bVar40 = (bool)(bVar40 * bVar8 | !bVar40 * ((*puVar2 & 1) != 0));
      if ((POPCOUNT(cVar20) & 1U) == 0) {
        pfVar38 = (float *)(unaff_EDI + 1);
        out(*unaff_EDI,param_1);
        uVar22 = in(param_1);
        iVar28 = CONCAT31((int3)((uint)param_3 >> 8),uVar22);
        if ((bool)((bVar23 == 1) * (bVar40 ^ (int)*puVar2 < 0) |
                  (bVar23 != 1) * SCARRY1(bVar3,-0x58)) != cVar20 < '\0') {
          pcVar9 = (code *)swi(1);
          (*pcVar9)();
          return;
        }
        goto LAB_414c0de3_1;
      }
      if (bVar40 || cVar20 == '\0') goto LAB_414c0d2c;
      pfVar38[-7] = (float)((int)pfVar38[-7] - (int)piVar30);
      pfStack_28 = (float *)((int)pfVar38 + 1);
      fVar42 = (float)CONCAT31((int3)((uint)pfVar24 >> 8),*(undefined1 *)pfVar38);
      pfVar24 = pfVar26;
      pfVar38 = pfStack_28;
      pfStack_2c = pfVar25;
      pfStack_24 = pfVar26;
      pfStack_20 = (float *)(auStack_7ffffffe + 0x7fffffee);
      unaff_ESI = fVar42;
    }
  }
LAB_414c0ddd:
  unaff_EBX = pfVar24;
  unaff_ESI = pfVar38[0xf];
  fVar42 = (float)func_0x41343b20();
  pfVar38[0x38] = fVar42;
  iVar28 = _DAT_424b004c;
  param_2 = extraout_ECX_00;
LAB_414c0de3_1:
  cVar20 = (char)iVar28 + -0x77;
  cVar31 = (char)((uint)iVar28 >> 8);
  pcVar27 = (char *)CONCAT22((short)((uint)iVar28 >> 0x10),CONCAT11(cVar20,cVar31));
  *pcVar27 = *pcVar27 + cVar31;
  (&DAT_424b004c)[param_2] = (&DAT_424b004c)[param_2] + cVar20;
  pfVar38[0x2e] = (float)pcVar27;
  iVar28 = *(int *)((int)unaff_ESI + 0x18);
  if ((pfVar38[0x33] != 0.0) && (pfVar38[0x38] != 0.0)) {
    pfVar24 = *(float **)unaff_EBX[3];
    pfVar26 = (float *)((undefined4 *)unaff_EBX[3])[1];
    pfVar38[0x1f] = (float)pfVar26;
    if (pfVar26 != pfVar24) {
      iVar10 = *(int *)((int)pfVar38[0xf] + 0x18) * 0x44;
      iVar39 = *(int *)(_DAT_424b1c98 + 0x30 + iVar10);
      if (iVar39 != 0) {
        pfVar38[0x2e] = (float)((int)pfVar38[0x2e] + iVar28 * 0x10940);
        pfVar38[0x1e] = *(float *)(_DAT_424b1c98 + 0x20 + iVar10);
        uVar35 = *(uint *)(_DAT_424b1c98 + 0x2c + iVar10);
        iVar28 = *(int *)pfVar38[0x1e];
        pfVar38[0x1e] = *(float *)(iVar28 + 4);
        pfVar38[0x44] = (float)(*(int *)(iVar28 + 8) + -1);
        pfVar38[0x46] = (float)((int)pfVar38[0xf] + 0x1c);
        pfVar38[0x2f] = *(float *)((int)pfVar38[0xf] + 0x1c);
        while( true ) {
          fVar42 = *(float *)((int)pfVar38[0x1e] + (uVar35 & (uint)pfVar38[0x44]) * 4);
          if (*(float *)((int)fVar42 + 8) == pfVar38[0x2f]) break;
          uVar35 = uVar35 + 1;
          iVar39 = iVar39 + -1;
          if (iVar39 == 0) goto LAB_414c373d;
        }
        pfVar38[0x44] = fVar42;
        fVar34 = 0.0;
        fVar42 = unaff_EBX[2];
        pfVar38[0x37] = (float)CONCAT31((int3)((uint)pfVar38[0x2f] >> 8),fVar42 != 0.0);
        if ((fVar42 == 0.0) && (*(char *)(unaff_EBX + 5) != '\0')) {
          pfVar26 = *(float **)unaff_EBX[4];
          pfVar25 = (float *)((undefined4 *)unaff_EBX[4])[1];
          do {
            if (pfVar26 != pfVar25) {
              pfVar32 = pfVar26;
              do {
                if (((*pfVar24 == *pfVar32) && (pfVar24[1] == pfVar32[1])) &&
                   (pfVar24[2] == pfVar32[2])) {
                  if (pfVar32 != pfVar25) {
                    pfVar38[0x37] = (float)CONCAT31((int3)((uint)pfVar24 >> 8),1);
                    fVar34 = 9.80909e-45;
                    goto LAB_414c0f57;
                  }
                  break;
                }
                pfVar32 = pfVar32 + 3;
              } while (pfVar32 != pfVar25);
            }
            pfVar24 = pfVar24 + 3;
          } while (pfVar24 != (float *)pfVar38[0x1f]);
          fVar34 = 0.0;
          pfVar38[0x37] = 0.0;
        }
LAB_414c0f57:
        pfVar38[0x1f] = fVar34;
        iVar28 = func_0x41daa472();
        fVar42 = pfVar38[0xf];
        if (iVar28 != 0) {
LAB_414c3758:
          pfVar38[0x67e] = -NAN;
          func_0x41da8afc();
LAB_414c3769:
          _DAT_424fdb5c = 0x7ffffffe;
          pfVar38[0x67e] = -NAN;
          func_0x41da8afc();
          fStack_40 = unaff_EBX[-0x62c];
          if ((fStack_40 != 0.0) &&
             (pfStack_38 = (float *)unaff_EBX[-0x62d], pfStack_38 != (float *)0xfffffffe)) {
            fStack_3c = -NAN;
            pfStack_44 = (float *)0x414c37c1;
            func_0x41dbd620();
          }
          return;
        }
        if (_DAT_424fdb5c == 0x7fffffff) goto LAB_414c3769;
        pfVar38[99] = 0.0;
        pfVar38[0x65] = 3.698022e-22;
        pfVar38[100] = 6.563102e-19;
        pfVar38[1] = pfVar38[0x65];
        *pfVar38 = pfVar38[100];
        pfVar38[0x65] = -0.18510862;
        pfVar38[100] = 4.067468e+13;
        pfVar38[3] = pfVar38[0x65];
        pfVar38[2] = pfVar38[100];
        pfVar38[0x65] = 2.0428784e+31;
        pfVar38[100] = 1.2082835e+13;
        pfVar38[0x65] = pfVar38[0x65];
        pfVar38[100] = pfVar38[100];
        pfVar38[0x21] = -0.20114306;
        pfVar38[0x20] = 5.3028782e-17;
        pfVar38[0x67] = pfVar38[0x21];
        pfVar38[0x66] = pfVar38[0x20];
        pfVar24 = pfVar38 + 100;
        pfVar38[0x20] = (float)pfVar24;
        pfVar38[0x21] = 0.0;
        puVar2 = (uint *)pfVar38[0x20];
        uVar35 = puVar2[1];
        uVar11 = puVar2[2];
        uVar12 = puVar2[3];
        *pfVar38 = (float)((uint)*pfVar38 ^ *puVar2);
        pfVar38[1] = (float)((uint)pfVar38[1] ^ uVar35);
        pfVar38[2] = (float)((uint)pfVar38[2] ^ uVar11);
        pfVar38[3] = (float)((uint)pfVar38[3] ^ uVar12);
        pfVar38[0x62] = (float)pfVar38;
        pfVar38[0x61] = 0.0;
        pfVar38[0x65] = 1.4445398e-24;
        pfVar38[100] = 6.563102e-19;
        pfVar38[0x21] = pfVar38[0x65];
        pfVar38[0x20] = pfVar38[100];
        pfVar38[0x65] = -0.2011417;
        pfVar38[100] = 149.87584;
        pfVar38[0x23] = pfVar38[0x65];
        pfVar38[0x22] = pfVar38[100];
        pfVar38[0x65] = 2.0428784e+31;
        pfVar38[100] = 1.2082835e+13;
        pfVar38[0x65] = pfVar38[0x65];
        pfVar38[100] = pfVar38[100];
        pfVar38[0x15] = -0.20114306;
        pfVar38[0x14] = 5.3028782e-17;
        pfVar38[0x67] = pfVar38[0x15];
        pfVar38[0x66] = pfVar38[0x14];
        pfVar38[0x14] = (float)pfVar24;
        pfVar38[0x15] = 0.0;
        puVar2 = (uint *)pfVar38[0x14];
        uVar35 = puVar2[1];
        uVar11 = puVar2[2];
        uVar12 = puVar2[3];
        pfVar38[0x20] = (float)((uint)pfVar38[0x20] ^ *puVar2);
        pfVar38[0x21] = (float)((uint)pfVar38[0x21] ^ uVar35);
        pfVar38[0x22] = (float)((uint)pfVar38[0x22] ^ uVar11);
        pfVar38[0x23] = (float)((uint)pfVar38[0x23] ^ uVar12);
        pfVar38[0x60] = (float)(pfVar38 + 0x20);
        pfVar38[0x65] = 2.0428784e+31;
        pfVar38[100] = 1.338243e+13;
        pfVar38[0x15] = pfVar38[0x65];
        pfVar38[0x14] = pfVar38[100];
        pfVar38[0x65] = -0.20114306;
        pfVar38[100] = 5.3028782e-17;
        pfVar38[0x17] = pfVar38[0x65];
        pfVar38[0x16] = pfVar38[100];
        pfVar38[0x65] = 2.0428784e+31;
        pfVar38[100] = 1.2082835e+13;
        pfVar38[0x65] = pfVar38[0x65];
        pfVar38[100] = pfVar38[100];
        pfVar38[0x11] = -0.20114306;
        pfVar38[0x10] = 5.3028782e-17;
        pfVar38[0x67] = pfVar38[0x11];
        pfVar38[0x66] = pfVar38[0x10];
        pfVar38[0x10] = (float)pfVar24;
        pfVar38[0x11] = 0.0;
        puVar2 = (uint *)pfVar38[0x10];
        uVar35 = puVar2[1];
        uVar11 = puVar2[2];
        uVar12 = puVar2[3];
        pfVar38[0x14] = (float)((uint)pfVar38[0x14] ^ *puVar2);
        pfVar38[0x15] = (float)((uint)pfVar38[0x15] ^ uVar35);
        pfVar38[0x16] = (float)((uint)pfVar38[0x16] ^ uVar11);
        pfVar38[0x17] = (float)((uint)pfVar38[0x17] ^ uVar12);
        pfVar38[0x5f] = (float)(pfVar38 + 0x14);
        pfVar38[0x5e] = 0.0;
        pfVar38[0x65] = 8.899038e-29;
        pfVar38[100] = 0.19991092;
        pfVar38[0x11] = pfVar38[0x65];
        pfVar38[0x10] = pfVar38[100];
        pfVar38[0x65] = -0.20114306;
        pfVar38[100] = 5.30287e-17;
        pfVar38[0x13] = pfVar38[0x65];
        pfVar38[0x12] = pfVar38[100];
        pfVar38[0x65] = 2.0428784e+31;
        pfVar38[100] = 1.2082835e+13;
        pfVar38[0x65] = pfVar38[0x65];
        pfVar38[100] = pfVar38[100];
        pfVar38[0x3d] = -0.20114306;
        pfVar38[0x3c] = 5.3028782e-17;
        pfVar38[0x67] = pfVar38[0x3d];
        pfVar38[0x66] = pfVar38[0x3c];
        pfVar38[0x3c] = (float)pfVar24;
        pfVar38[0x3d] = 0.0;
        puVar2 = (uint *)pfVar38[0x3c];
        uVar35 = puVar2[1];
        uVar11 = puVar2[2];
        uVar12 = puVar2[3];
        pfVar38[0x10] = (float)((uint)pfVar38[0x10] ^ *puVar2);
        pfVar38[0x11] = (float)((uint)pfVar38[0x11] ^ uVar35);
        pfVar38[0x12] = (float)((uint)pfVar38[0x12] ^ uVar11);
        pfVar38[0x13] = (float)((uint)pfVar38[0x13] ^ uVar12);
        pfVar38[0x5d] = (float)(pfVar38 + 0x10);
        pfVar38[0x5c] = 0.0;
        auVar49._0_4_ = -(uint)(0 < *(int *)((int)fVar42 + 0xa4));
        auVar49._4_4_ = -(uint)(0 < *(int *)((int)fVar42 + 0xa8));
        auVar49._8_4_ = -(uint)(0 < *(int *)((int)fVar42 + 0xac));
        auVar49._12_4_ = -(uint)(0 < *(int *)((int)fVar42 + 0xb0));
        uVar35 = movmskps(pfVar38 + 0x10,auVar49);
        pfVar26 = pfVar38 + 99;
        if ((uVar35 & 1) != 0) {
          pfVar26 = (float *)((int)fVar42 + 0xa4);
        }
        pfVar38[0x1e] = (float)pfVar26;
        pfVar26 = pfVar38 + 0x61;
        if ((uVar35 & 8) != 0) {
          pfVar26 = (float *)((int)fVar42 + 0xb0);
        }
        pfVar38[0x2f] = (float)pfVar26;
        pfVar26 = pfVar38 + 0x5e;
        if ((uVar35 & 4) != 0) {
          pfVar26 = (float *)((int)fVar42 + 0xac);
        }
        pfVar38[0x34] = (float)pfVar26;
        pfVar26 = pfVar38 + 0x5c;
        if ((uVar35 & 2) != 0) {
          pfVar26 = (float *)((int)fVar42 + 0xa8);
        }
        pfVar38[0x36] = (float)pfVar26;
        pfVar38[0x65] = 9.4091807e-29;
        pfVar38[100] = 3.274383e-06;
        pfVar38[0x3d] = pfVar38[0x65];
        pfVar38[0x3c] = pfVar38[100];
        pfVar38[0x65] = -0.20114306;
        pfVar38[100] = 5.3028666e-17;
        pfVar38[0x3f] = pfVar38[0x65];
        pfVar38[0x3e] = pfVar38[100];
        pfVar38[0x65] = 2.0428784e+31;
        pfVar38[100] = 1.2082835e+13;
        pfVar38[0x65] = pfVar38[0x65];
        pfVar38[100] = pfVar38[100];
        pfVar38[0x4d] = -0.20114306;
        pfVar38[0x4c] = 5.3028782e-17;
        pfVar38[0x67] = pfVar38[0x4d];
        pfVar38[0x66] = pfVar38[0x4c];
        pfVar38[0x4c] = (float)pfVar24;
        pfVar38[0x4d] = 0.0;
        puVar2 = (uint *)pfVar38[0x4c];
        uVar35 = puVar2[1];
        uVar11 = puVar2[2];
        uVar12 = puVar2[3];
        pfVar38[0x3c] = (float)((uint)pfVar38[0x3c] ^ *puVar2);
        pfVar38[0x3d] = (float)((uint)pfVar38[0x3d] ^ uVar35);
        pfVar38[0x3e] = (float)((uint)pfVar38[0x3e] ^ uVar11);
        pfVar38[0x3f] = (float)((uint)pfVar38[0x3f] ^ uVar12);
        pfVar38[0x5b] = (float)(pfVar38 + 0x3c);
        pfVar38[0x67e] = 0.0;
        func_0x41b45ed0();
        func_0x4137b6b0();
        pfVar38[0x35] = (float)((int)pfVar38[0xf] + 0xc);
        pfVar38[0x65] = 2.0376566e+31;
        pfVar38[100] = 1.2905137e-08;
        pfVar38[0x4d] = pfVar38[0x65];
        pfVar38[0x4c] = pfVar38[100];
        pfVar38[0x65] = -0.20114306;
        pfVar38[100] = 5.3028782e-17;
        pfVar38[0x4f] = pfVar38[0x65];
        pfVar38[0x4e] = pfVar38[100];
        pfVar38[0x65] = 2.0428784e+31;
        pfVar38[100] = 1.2082835e+13;
        pfVar38[0x65] = pfVar38[0x65];
        pfVar38[100] = pfVar38[100];
        pfVar38[0x49] = -0.20114306;
        pfVar38[0x48] = 5.3028782e-17;
        pfVar38[0x67] = pfVar38[0x49];
        pfVar38[0x66] = pfVar38[0x48];
        pfVar38[0x48] = (float)(pfVar38 + 100);
        pfVar38[0x49] = 0.0;
        puVar2 = (uint *)pfVar38[0x48];
        uVar35 = puVar2[1];
        uVar11 = puVar2[2];
        uVar12 = puVar2[3];
        pfVar38[0x4c] = (float)((uint)pfVar38[0x4c] ^ *puVar2);
        pfVar38[0x4d] = (float)((uint)pfVar38[0x4d] ^ uVar35);
        pfVar38[0x4e] = (float)((uint)pfVar38[0x4e] ^ uVar11);
        pfVar38[0x4f] = (float)((uint)pfVar38[0x4f] ^ uVar12);
        pfVar38[0x59] = (float)(pfVar38 + 0x4c);
        pfVar38[0x65] = 2.0428784e+31;
        pfVar38[100] = 1.2073279e+13;
        pfVar38[0x49] = pfVar38[0x65];
        pfVar38[0x48] = pfVar38[100];
        pfVar38[0x65] = -0.20114306;
        pfVar38[100] = 5.3028782e-17;
        pfVar38[0x4b] = pfVar38[0x65];
        pfVar38[0x4a] = pfVar38[100];
        pfVar38[0x65] = 2.0428784e+31;
        pfVar38[100] = 1.2082835e+13;
        pfVar38[0x65] = pfVar38[0x65];
        pfVar38[100] = pfVar38[100];
        pfVar38[0x31] = -0.20114306;
        pfVar38[0x30] = 5.3028782e-17;
        pfVar38[0x67] = pfVar38[0x31];
        pfVar38[0x66] = pfVar38[0x30];
        pfVar38[0x30] = (float)(pfVar38 + 100);
        pfVar38[0x31] = 0.0;
        puVar2 = (uint *)pfVar38[0x30];
        uVar35 = puVar2[1];
        uVar11 = puVar2[2];
        uVar12 = puVar2[3];
        pfVar38[0x48] = (float)((uint)pfVar38[0x48] ^ *puVar2);
        pfVar38[0x49] = (float)((uint)pfVar38[0x49] ^ uVar35);
        pfVar38[0x4a] = (float)((uint)pfVar38[0x4a] ^ uVar11);
        pfVar38[0x4b] = (float)((uint)pfVar38[0x4b] ^ uVar12);
        pfVar38[0x58] = (float)(pfVar38 + 0x48);
        pfVar38[0x67e] = 1.4013e-45;
        pfStack_30 = pfVar38 + 0x39;
        pfStack_20 = pfVar38 + 0x52;
        pfStack_24 = pfVar38 + 0x59;
        pfStack_28 = (float *)pfVar38[0x46];
        pfStack_2c = pfVar38 + 0x58;
        pfStack_34 = (float *)0x414c16c5;
        func_0x414baa50();
        fStack_3c = pfVar38[0x53];
        if ((fStack_3c != 0.0) &&
           (pfStack_34 = (float *)pfVar38[0x52], pfStack_34 != (float *)0xfffffffe)) {
          pfStack_38 = (float *)0xffffd8f0;
          fStack_40 = 12.75559;
          func_0x41dbd620();
        }
        pfVar38[0x36] = *(float *)((int)unaff_EBX[3] + 4);
        pfVar38[0x4c] = 0.0;
        puVar6 = (undefined8 *)pfVar38[0xf];
        fVar42 = *(float *)((int)puVar6 + 0x14) - *(float *)(puVar6 + 1);
        fVar34 = (float)*(undefined8 *)((int)puVar6 + 0xc) - (float)*puVar6;
        fVar46 = (float)((ulonglong)*(undefined8 *)((int)puVar6 + 0xc) >> 0x20) -
                 (float)((ulonglong)*puVar6 >> 0x20);
        fVar51 = _DAT_4205a554 /
                 (SQRT(fVar46 * fVar46 + fVar42 * fVar42 + fVar34 * fVar34) + _DAT_4205a5cc);
        *(ulonglong *)(pfVar38 + 0x20) = CONCAT44(fVar51 * fVar46,fVar51 * fVar34);
        pfVar38[0x22] = fVar51 * fVar42;
        pfVar38[0x14] = 0.0;
        pfVar38[0x15] = 0.0;
        pfVar38[0x16] = 0.0;
        pfVar38[0x67e] = 2.8026e-45;
        pfStack_34 = pfVar38 + 0x14;
        pfStack_38 = pfVar38 + 0x20;
        fStack_3c = 12.755755;
        func_0x41575170();
        pfStack_34 = pfVar38 + 0x10;
        fVar42 = *(float *)((int)pfVar38[0x36] + -4) - *(float *)((undefined8 *)pfVar38[0xf] + 1);
        uVar4 = *(undefined8 *)((int)pfVar38[0x36] + -0xc);
        uVar5 = *(undefined8 *)pfVar38[0xf];
        fVar34 = (float)uVar4 - (float)uVar5;
        fVar46 = (float)((ulonglong)uVar4 >> 0x20) - (float)((ulonglong)uVar5 >> 0x20);
        fVar51 = _DAT_4205a554 /
                 (SQRT(fVar46 * fVar46 + fVar42 * fVar42 + fVar34 * fVar34) + _DAT_4205a5cc);
        pfVar38[0x20] = fVar51 * fVar34;
        pfVar38[0x21] = fVar51 * fVar46;
        pfVar38[0x22] = fVar51 * fVar42;
        pfVar38[0x10] = 0.0;
        pfVar38[0x11] = 0.0;
        pfVar38[0x12] = 0.0;
        pfStack_38 = pfVar38 + 0x20;
        fStack_3c = 12.755896;
        func_0x41575170();
        pfStack_34 = pfVar38 + 0x10;
        pfStack_38 = pfVar38 + 0x14;
        fStack_3c = 12.755911;
        fVar41 = (float10)func_0x41573e80();
        pfVar38[0x57] = (float)fVar41;
        pfVar38[0x4c] = pfVar38[0x57];
        pfVar38[0x65] = 2.0366652e+31;
        pfVar38[100] = 8.0632934e-10;
        pfVar38[1] = pfVar38[0x65];
        *pfVar38 = pfVar38[100];
        pfVar38[0x65] = -0.20114306;
        pfVar38[100] = 5.3028782e-17;
        pfVar38[3] = pfVar38[0x65];
        pfVar38[2] = pfVar38[100];
        pfVar38[0x65] = 2.0428784e+31;
        pfVar38[100] = 1.2082835e+13;
        pfVar38[0x65] = pfVar38[0x65];
        pfVar38[100] = pfVar38[100];
        pfVar38[0x3d] = -0.20114306;
        pfVar38[0x3c] = 5.3028782e-17;
        pfVar38[0x67] = pfVar38[0x3d];
        pfVar38[0x66] = pfVar38[0x3c];
        pfVar38[0x3c] = (float)(pfVar38 + 100);
        pfVar38[0x3d] = 0.0;
        puVar2 = (uint *)pfVar38[0x3c];
        uVar35 = puVar2[1];
        uVar11 = puVar2[2];
        uVar12 = puVar2[3];
        *pfVar38 = (float)((uint)*pfVar38 ^ *puVar2);
        pfVar38[1] = (float)((uint)pfVar38[1] ^ uVar35);
        pfVar38[2] = (float)((uint)pfVar38[2] ^ uVar11);
        pfVar38[3] = (float)((uint)pfVar38[3] ^ uVar12);
        pfVar38[100] = (float)(pfVar38 + 0x39);
        pfStack_38 = pfVar38 + 0x65;
        pfVar38[0x65] = (float)pfVar38;
        pfStack_34 = pfVar38 + 0x4c;
        fStack_3c = 12.75617;
        func_0x414c04d0();
        auVar49 = ZEXT816(0);
        *(undefined1 (*) [16])(pfVar38 + 0x74) = auVar49;
        *(undefined1 (*) [16])(pfVar38 + 0x70) = auVar49;
        *(undefined1 (*) [16])(pfVar38 + 0x6c) = auVar49;
        *(undefined1 (*) [16])(pfVar38 + 0x68) = auVar49;
        *(undefined1 (*) [16])(pfVar38 + 100) = auVar49;
        fStack_3c = pfVar38[0x33];
        fStack_40 = 12.756223;
        func_0x413f8ab0();
        fVar42 = pfVar38[0xf];
        fVar34 = (float)((*(int *)((int)fVar42 + 0x20) % 0x96) * 0x98);
        *(bool *)(pfVar38 + 0x34) =
             *(int *)((int)fVar34 + 0x424f7e98) == *(int *)((int)fVar42 + 0x20);
        pfVar38[0x55] = fVar34;
        *(bool *)((int)pfVar38 + 0xef) = *(char *)((int)fVar34 + 0x424f7ea9) != '\0';
        pfStack_44 = *(float **)unaff_EBX[3];
        iVar28 = ((int *)unaff_EBX[3])[1];
        fStack_40 = (float)((int)pfVar38[0x36] + -0xc);
        pfVar38[0x46] = fStack_40;
        if ((uint)((iVar28 - (int)pfStack_44 >> 2) * -0x55555555) < 2) {
          pfVar38[0x43] = 0.0;
        }
        else {
          puStack_48 = (undefined4 *)0x414c19f5;
          fVar42 = (float)func_0x414c02f0();
          pfVar38[0x43] = fVar42;
          fVar42 = pfVar38[0xf];
        }
        fStack_40 = *(float *)((int)fVar42 + 0x2c);
        if (*(char *)((int)fVar42 + 0x94) == '\0') {
          fStack_40 = (float)((int)fStack_40 + -1);
          pfStack_44 = (float *)0x414c1a37;
          fVar42 = (float)func_0x4133aa00();
          pfVar38[0x47] = fVar42;
        }
        else {
          pfStack_44 = (float *)0x414c1a22;
          fVar42 = (float)func_0x4133aa00();
          pfVar38[0x47] = fVar42;
        }
        pfStack_44 = (float *)0x414c1a48;
        cVar20 = func_0x413f6db0();
        fVar42 = 0.0;
        pfVar38[0x45] = 0.0;
        if (pfVar38[0x47] != 0.0 && cVar20 == '\0') {
          puVar29 = (undefined4 *)pfVar38[0x2e];
          iVar28 = puVar29[4];
          if (iVar28 == 0) {
LAB_414c1b22:
            pfVar38[0x45] = 0.0;
          }
          else {
            uVar35 = puVar29[3];
            fVar34 = pfVar38[0x47];
            fVar42 = *(float *)((int)fVar34 + 0x18);
            fVar46 = *(float *)((int)fVar34 + 0x10);
            fVar34 = *(float *)((int)fVar34 + 0x14);
            iVar39 = *(int *)*puVar29;
            pfVar38[0x1e] = *(float *)(iVar39 + 4);
            iVar39 = *(int *)(iVar39 + 8);
            pfVar38[0x2f] = *(float *)((int)pfVar38[0xf] + 0x2c);
            pfVar38[0x35] = *(float *)((int)pfVar38[0xf] + 0x154);
            while( true ) {
              pfVar24 = *(float **)((int)pfVar38[0x1e] + (iVar39 - 1U & uVar35) * 4);
              if ((int)pfVar24[0x21] < (int)pfVar38[0x2f]) break;
LAB_414c1ac0:
              uVar35 = uVar35 + 1;
              iVar28 = iVar28 + -1;
              if (iVar28 == 0) goto LAB_414c1b22;
            }
            if ((int)pfVar24[0x21] <= (int)pfVar38[0x35]) goto LAB_414c1b22;
            fVar52 = pfVar24[2] - fVar42;
            fVar51 = *pfVar24 - fVar46;
            fVar50 = pfVar24[1] - fVar34;
            fVar46 = *pfVar24;
            fVar34 = pfVar24[1];
            fVar42 = pfVar24[2];
            if (fVar50 * fVar50 + fVar52 * fVar52 + fVar51 * fVar51 <= _DAT_42070590)
            goto LAB_414c1ac0;
            pfVar38[0x45] = (float)CONCAT31((int3)((uint)iVar28 >> 8),1);
          }
          *pfVar38 = 4.48416e-44;
          pfVar38[0x67e] = 2.8026e-45;
          *pfVar38 = 3.4754394e-11;
          pfStack_44 = (float *)0x414c1bdb;
          fVar41 = (float10)(**(code **)(*(int *)*pfVar38 + 0x30))();
          pfVar38[0x56] = (float)fVar41;
          fVar42 = (float)CONCAT31((int3)((uint)extraout_EDX >> 8),
                                   *(float *)((int)pfVar38[0xf] + 0x164) <=
                                   (float)(int)((float)*(int *)((int)pfVar38[0xf] + 0x2c) *
                                                (float)_DAT_4223ca04[8] - pfVar38[0x56]));
        }
        pfVar38[0x54] = fVar42;
        pfStack_44 = (float *)0x414c1c20;
        cVar20 = func_0x413f6db0();
        if (cVar20 == '\0') {
          if (*(char *)((int)pfVar38[0xf] + 0x175) != '\0') {
            fVar42 = *(float *)(_DAT_424b004c + 0x435940);
            fVar34 = (float)_DAT_4223ca04[8];
            iVar39 = (int)((*(float *)((int)pfVar38[0xf] + 0x164) + fVar42) / fVar34 + _DAT_4205a518
                          );
            iVar28 = *(int *)((int)pfVar38[0xf] + 0x90) + 8;
            if (iVar39 <= iVar28) {
              iVar28 = iVar39;
            }
            iVar39 = *(int *)((int)pfVar38[0x2e] + 0x10);
            if (iVar39 != 0) {
              pfVar38[0x51] = (float)((int)pfVar38[0xf] + 0xd0);
              fVar42 = fVar34 * (float)iVar28 - fVar42;
              pfVar38[0x1e] = (float)((undefined4 *)pfVar38[0x2e])[3];
              fVar46 = pfVar38[0x47];
              fVar34 = *(float *)((int)fVar46 + 0x18);
              fVar51 = *(float *)((int)fVar46 + 0x10);
              fVar46 = *(float *)((int)fVar46 + 0x14);
              iVar28 = **(int **)pfVar38[0x2e];
              pfVar38[0x2f] = *(float *)(iVar28 + 4);
              iVar28 = *(int *)(iVar28 + 8);
              pfVar38[0x35] = (float)(iVar39 + -1);
              fVar50 = 0.0;
              pfStack_44 = (float *)0x0;
              do {
                pfVar24 = pfStack_44;
                pfStack_44 = *(float **)
                              ((int)pfVar38[0x2f] +
                              ((int)pfVar38[0x1e] + (int)fVar50 & iVar28 - 1U) * 4);
                fVar34 = pfStack_44[2] - fVar34;
                fVar51 = *pfStack_44 - fVar51;
                fVar46 = pfStack_44[1] - fVar46;
                if (_DAT_42070590 < fVar46 * fVar46 + fVar34 * fVar34 + fVar51 * fVar51) {
                  puVar29 = *(undefined4 **)
                             (*(int *)((int)pfVar38[0x2e] + 4) +
                             (*(int *)((int)pfVar38[0x2e] + 8) - 1U & (uint)pfVar38[0x1e]) * 4);
                  goto LAB_414c1e58;
                }
              } while ((fVar42 < pfStack_44[0x25]) &&
                      (bVar40 = pfVar38[0x35] != fVar50, fVar50 = (float)((int)fVar50 + 1),
                      fVar51 = *pfStack_44, fVar46 = pfStack_44[1], fVar34 = pfStack_44[2], bVar40))
              ;
              if ((pfVar24 == (float *)0x0) ||
                 (((fVar34 = pfStack_44[0x25], fVar42 <= fVar34 ||
                   (fVar46 = pfVar24[0x25], fVar46 <= fVar34)) ||
                  (pfVar38[0x67e] = 2.8026e-45,
                  (fVar42 - fVar34) / (fVar46 - fVar34) <= _DAT_4205a518)))) {
                pfVar38[0x67e] = 2.8026e-45;
                puStack_48 = (undefined4 *)0x414c1fa0;
                func_0x414b8780();
              }
              else {
                puStack_48 = (undefined4 *)0x414c1e35;
                pfStack_44 = pfVar24;
                func_0x414b8780();
              }
            }
          }
        }
        else {
          pfVar38[0x1e] = *(float *)((int)pfVar38[0xf] + 0x2c);
          pfStack_44 = *(float **)((int)pfVar38[0xf] + 0x18);
          puStack_48 = (undefined4 *)0x414c1c39;
          bVar23 = func_0x41351e00();
          iVar28 = *(int *)((int)pfVar38[0x2e] + 0x10);
          if (iVar28 != 0) {
            pfVar38[0x1e] = (float)((int)pfVar38[0x1e] - (uint)(bVar23 ^ 1));
            uVar35 = ((undefined4 *)pfVar38[0x2e])[3];
            iVar39 = **(int **)pfVar38[0x2e];
            pfVar38[0x2f] = *(float *)(iVar39 + 4);
            pfVar38[0x2e] = (float)(*(int *)(iVar39 + 8) + -1);
            puVar29 = (undefined4 *)0x0;
            do {
              puVar7 = *(undefined4 **)((int)pfVar38[0x2f] + ((uint)pfVar38[0x2e] & uVar35) * 4);
              if (((puVar29 != (undefined4 *)0x0) && ((int)puVar29[0x21] <= (int)pfVar38[0x1e])) &&
                 ((int)puVar7[0x21] < (int)pfVar38[0x1e])) goto LAB_414c1e58;
              uVar35 = uVar35 + 1;
              iVar28 = iVar28 + -1;
              puVar29 = puVar7;
            } while (iVar28 != 0);
            if (puVar7 == (undefined4 *)0x0) goto LAB_414c1fa0;
LAB_414c1e58:
            fStack_4c = pfVar38[0xf];
            *(undefined4 *)((int)fStack_4c + 0xd0) = *puVar29;
            *(undefined4 *)((int)fStack_4c + 0xd4) = puVar29[1];
            *(undefined4 *)((int)fStack_4c + 0xd8) = puVar29[2];
            *(undefined4 *)((int)fStack_4c + 0xdc) = puVar29[3];
            *(undefined4 *)((int)fStack_4c + 0xe0) = puVar29[4];
            *(undefined4 *)((int)fStack_4c + 0xe4) = puVar29[5];
            *(undefined4 *)((int)fStack_4c + 0xe8) = puVar29[6];
            *(undefined4 *)((int)fStack_4c + 0xec) = puVar29[7];
            *(undefined4 *)((int)fStack_4c + 0xf0) = puVar29[8];
            *(undefined4 *)((int)fStack_4c + 0xf4) = puVar29[9];
            *(undefined4 *)((int)fStack_4c + 0xf8) = puVar29[10];
            *(undefined4 *)((int)fStack_4c + 0xfc) = puVar29[0xb];
            *(undefined4 *)((int)fStack_4c + 0x100) = puVar29[0xc];
            *(undefined4 *)((int)fStack_4c + 0x104) = puVar29[0xd];
            *(undefined4 *)((int)fStack_4c + 0x108) = puVar29[0xe];
            uVar17 = puVar29[0x10];
            uVar18 = puVar29[0x11];
            uVar19 = puVar29[0x12];
            uVar13 = puVar29[0x13];
            uVar14 = puVar29[0x14];
            uVar15 = puVar29[0x15];
            uVar16 = puVar29[0x16];
            *(undefined4 *)((int)fStack_4c + 0x10c) = puVar29[0xf];
            *(undefined4 *)((int)fStack_4c + 0x110) = uVar17;
            *(undefined4 *)((int)fStack_4c + 0x114) = uVar18;
            *(undefined4 *)((int)fStack_4c + 0x118) = uVar19;
            *(undefined4 *)((int)fStack_4c + 0x11c) = uVar13;
            *(undefined4 *)((int)fStack_4c + 0x120) = uVar14;
            *(undefined4 *)((int)fStack_4c + 0x124) = uVar15;
            *(undefined4 *)((int)fStack_4c + 0x128) = uVar16;
            *(undefined8 *)((int)fStack_4c + 300) = *(undefined8 *)(puVar29 + 0x17);
            *(undefined4 *)((int)fStack_4c + 0x134) = puVar29[0x19];
            *(undefined4 *)((int)fStack_4c + 0x138) = puVar29[0x1a];
            *(undefined4 *)((int)fStack_4c + 0x13c) = puVar29[0x1b];
            fStack_4c = (float)((int)fStack_4c + 0x140);
            puStack_48 = puVar29 + 0x1c;
            pfStack_44 = (float *)0xf050;
            fStack_50 = 12.757686;
            func_0x4200c9a0();
            pfVar38[0x67e] = 2.8026e-45;
          }
        }
LAB_414c1fa0:
        pfVar38[0x67e] = 2.8026e-45;
        fStack_50 = (float)(uint)*(byte *)(pfVar38 + 0x37);
        fStack_4c = unaff_EBX[3];
        pfVar38[0x2e] = fStack_50;
        pfStack_54 = (float *)0x414c1fc6;
        func_0x414bd940();
        *(byte *)(pfVar38 + 0x34) = *(byte *)(pfVar38 + 0x34) & *(byte *)((int)pfVar38 + 0xef);
        pfVar38[0x1e] = (float)((int)pfVar38[0x55] + 0x424f7eac);
        pfVar38[0x3c] = 3.4028235e+38;
        pfVar38[0x48] = 0.0;
        if (*(char *)(pfVar38 + 0x37) == '\0') {
          pfStack_54 = (float *)0x0;
          func_0x414be620();
          fVar42 = 8.40779e-45;
          pfVar24 = (float *)pfVar38[0xf];
          if (SUB41(pfVar38[0x45],0) == '\0' && *(char *)(pfVar38 + 0x54) == '\0') {
            if (*(char *)(pfVar38 + 0x1a) == '\0' || SUB41(pfVar38[0x43],0) != '\0') {
              fVar42 = 5.60519e-45;
              if ((SUB41(pfVar38[0x43],0) == '\0' && *(char *)(pfVar38 + 0x34) == '\0') &&
                 (fVar42 = 7.00649e-45, *(char *)((int)pfVar24 + 0x95) == '\0')) {
                fVar34 = *pfVar24;
                fVar46 = pfVar24[1];
                fVar51 = pfVar24[2];
                fVar42 = pfVar38[0x36];
                fVar52 = *(float *)((int)fVar42 + -0xc) - fVar34;
                fVar50 = *(float *)((int)fVar42 + -8) - fVar46;
                fVar42 = *(float *)((int)fVar42 + -4) - fVar51;
                auVar47._0_4_ = (pfVar24[3] - fVar34) * (pfVar24[3] - fVar34);
                auVar47._4_4_ = fVar52 * fVar52;
                auVar47._8_4_ = (pfVar24[5] - fVar34) * (pfVar24[5] - fVar34);
                auVar47._12_4_ = (pfVar24[6] - fVar34) * (pfVar24[6] - fVar34);
                auVar44._0_4_ =
                     (pfVar24[5] - fVar51) * (pfVar24[5] - fVar51) +
                     (pfVar24[4] - fVar46) * (pfVar24[4] - fVar46) + auVar47._0_4_;
                auVar44._4_4_ = fVar42 * fVar42 + fVar50 * fVar50 + auVar47._4_4_;
                auVar44._8_4_ =
                     (pfVar24[7] - fVar51) * (pfVar24[7] - fVar51) +
                     (pfVar24[6] - fVar46) * (pfVar24[6] - fVar46) + auVar47._8_4_;
                auVar44._12_4_ =
                     (pfVar24[8] - fVar51) * (pfVar24[8] - fVar51) +
                     (pfVar24[7] - fVar46) * (pfVar24[7] - fVar46) + auVar47._12_4_;
                auVar49 = rsqrtps(auVar47,auVar44);
                fVar42 = auVar44._0_4_ * auVar49._0_4_;
                fVar34 = auVar44._4_4_ * auVar49._4_4_;
                fVar42 = (float)(_DAT_4205afc0 <
                                 (float)(-(uint)(_DAT_4206ce80 <=
                                                (float)((uint)auVar44._0_4_ & _DAT_4205a540)) &
                                        (uint)((fVar42 * auVar49._0_4_ + _DAT_4206ce70) *
                                              _DAT_4206ce60 * fVar42)) -
                                 (float)(-(uint)(fRam4206ce84 <=
                                                (float)((uint)auVar44._4_4_ & uRam4205a544)) &
                                        (uint)((fVar34 * auVar49._4_4_ + fRam4206ce74) *
                                              fRam4206ce64 * fVar34)) | 2);
              }
            }
            else {
              fVar42 = 1.4013e-45;
              if (*(char *)(pfVar38 + 0x34) != '\0') {
                fVar42 = (float)((uint)(*(int *)pfVar38[0x1e] != 4) * 3 + 1);
              }
            }
          }
          if (((*(byte *)(_DAT_424f639c + 0x29ac4 + (uint)*(byte *)(_DAT_424f639c + 0x29acc) * 4) &
               4) != 0) && (((uint)fVar42 & 0xfffffffe) == 2)) {
            pfVar38[0x1f] = fVar42;
            pfVar38[1] = 1.4742509e-38;
            *pfVar38 = 7.6584463e-16;
            pfVar38[0x21] = pfVar38[1];
            pfVar38[0x20] = *pfVar38;
            pfVar38[1] = -8.923022e-21;
            *pfVar38 = 1.5150213e-36;
            pfVar38[0x23] = pfVar38[1];
            pfVar38[0x22] = *pfVar38;
            pfVar38[1] = 1.3330397e-06;
            *pfVar38 = -2.3813749e+10;
            pfVar38[0x25] = pfVar38[1];
            pfVar38[0x24] = *pfVar38;
            pfVar38[1] = -1.5336777e+30;
            *pfVar38 = -2.784772e+29;
            pfVar38[0x27] = pfVar38[1];
            pfVar38[0x26] = *pfVar38;
            pfVar38[1] = 2.0428784e+31;
            *pfVar38 = 1.2082835e+13;
            pfVar38[1] = pfVar38[1];
            *pfVar38 = *pfVar38;
            pfVar38[0x11] = -0.20114306;
            pfVar38[0x10] = 5.3028782e-17;
            pfVar38[3] = pfVar38[0x11];
            pfVar38[2] = pfVar38[0x10];
            pfVar38[0x11] = 7.407823e+12;
            pfVar38[0x10] = -1.5721956e-17;
            pfVar38[5] = pfVar38[0x11];
            pfVar38[4] = pfVar38[0x10];
            pfVar38[0x11] = -1.5336777e+30;
            pfVar38[0x10] = -2.7847772e+29;
            pfVar38[7] = pfVar38[0x11];
            pfVar38[6] = pfVar38[0x10];
            pfVar38[0x10] = (float)pfVar38;
            pfVar38[0x11] = 0.0;
            puVar2 = (uint *)pfVar38[0x10];
            uVar35 = puVar2[1];
            uVar11 = puVar2[2];
            uVar12 = puVar2[3];
            pfVar38[0x20] = (float)((uint)pfVar38[0x20] ^ *puVar2);
            pfVar38[0x21] = (float)((uint)pfVar38[0x21] ^ uVar35);
            pfVar38[0x22] = (float)((uint)pfVar38[0x22] ^ uVar11);
            pfVar38[0x23] = (float)((uint)pfVar38[0x23] ^ uVar12);
            uVar35 = puVar2[5];
            uVar11 = puVar2[6];
            uVar12 = puVar2[7];
            pfVar38[0x24] = (float)((uint)pfVar38[0x24] ^ puVar2[4]);
            pfVar38[0x25] = (float)((uint)pfVar38[0x25] ^ uVar35);
            pfVar38[0x26] = (float)((uint)pfVar38[0x26] ^ uVar11);
            pfVar38[0x27] = (float)((uint)pfVar38[0x27] ^ uVar12);
            pfStack_54 = pfVar38 + 0x20;
            pfStack_54 = (float *)func_0x42033bb0();
            func_0x41413f60();
            *pfVar38 = 4.48416e-44;
            *pfVar38 = 4.919636e+15;
            pfVar38[1] = 1.4742509e-38;
            *pfVar38 = 7.658463e-16;
            pfVar38[0x21] = pfVar38[1];
            pfVar38[0x20] = *pfVar38;
            pfVar38[1] = -8.923022e-21;
            *pfVar38 = 1.5150213e-36;
            pfVar38[0x23] = pfVar38[1];
            pfVar38[0x22] = *pfVar38;
            pfVar38[1] = 3.3627737e+22;
            *pfVar38 = -7.694637e-17;
            pfVar38[0x25] = pfVar38[1];
            pfVar38[0x24] = *pfVar38;
            pfVar38[1] = -2.3494187e-26;
            *pfVar38 = -2.484997e-06;
            pfVar38[0x27] = pfVar38[1];
            pfVar38[0x26] = *pfVar38;
            pfVar38[1] = 1.1500655e+13;
            *pfVar38 = 2.067729e+32;
            pfVar38[0x29] = pfVar38[1];
            pfVar38[0x28] = *pfVar38;
            pfVar38[1] = -1.7091577e+38;
            *pfVar38 = 3.1823775e+32;
            pfVar38[0x2b] = pfVar38[1];
            pfVar38[0x2a] = *pfVar38;
            pfVar38[1] = 2.0428784e+31;
            *pfVar38 = 1.2082835e+13;
            pfVar38[1] = pfVar38[1];
            *pfVar38 = *pfVar38;
            pfVar38[0x11] = -0.20114306;
            pfVar38[0x10] = 5.3028782e-17;
            pfVar38[3] = pfVar38[0x11];
            pfVar38[2] = pfVar38[0x10];
            pfVar38[0x11] = 7.407823e+12;
            pfVar38[0x10] = -1.5721956e-17;
            pfVar38[5] = pfVar38[0x11];
            pfVar38[4] = pfVar38[0x10];
            pfVar38[0x11] = -1.5336777e+30;
            pfVar38[0x10] = -2.7847772e+29;
            pfVar38[7] = pfVar38[0x11];
            pfVar38[6] = pfVar38[0x10];
            pfVar38[0x11] = 1.1500655e+13;
            pfVar38[0x10] = 2.1483252e+32;
            pfVar38[9] = pfVar38[0x11];
            pfVar38[8] = pfVar38[0x10];
            pfVar38[0x11] = -1.7091577e+38;
            pfVar38[0x10] = 3.1823775e+32;
            pfVar38[0xb] = pfVar38[0x11];
            pfVar38[10] = pfVar38[0x10];
            pfVar38[0x10] = (float)pfVar38;
            pfVar38[0x11] = 0.0;
            puVar2 = (uint *)pfVar38[0x10];
            uVar35 = puVar2[1];
            uVar11 = puVar2[2];
            uVar12 = puVar2[3];
            pfVar38[0x20] = (float)((uint)pfVar38[0x20] ^ *puVar2);
            pfVar38[0x21] = (float)((uint)pfVar38[0x21] ^ uVar35);
            pfVar38[0x22] = (float)((uint)pfVar38[0x22] ^ uVar11);
            pfVar38[0x23] = (float)((uint)pfVar38[0x23] ^ uVar12);
            uVar35 = puVar2[5];
            uVar11 = puVar2[6];
            uVar12 = puVar2[7];
            pfVar38[0x24] = (float)((uint)pfVar38[0x24] ^ puVar2[4]);
            pfVar38[0x25] = (float)((uint)pfVar38[0x25] ^ uVar35);
            pfVar38[0x26] = (float)((uint)pfVar38[0x26] ^ uVar11);
            pfVar38[0x27] = (float)((uint)pfVar38[0x27] ^ uVar12);
            auVar43._0_4_ = (uint)pfVar38[0x28] ^ puVar2[8];
            auVar43._4_4_ = (uint)pfVar38[0x29] ^ puVar2[9];
            auVar43._8_4_ = (uint)pfVar38[0x2a] ^ puVar2[10];
            auVar43._12_4_ = (uint)pfVar38[0x2b] ^ puVar2[0xb];
            *(undefined1 (*) [16])(pfVar38 + 0x28) = auVar43;
            func_0x41b7db60();
            pfVar24 = (float *)pfVar38[0xf];
            goto LAB_414c286f;
          }
        }
        else {
          fVar42 = unaff_EBX[2];
          if (fVar42 != 0.0) {
            pfVar38[1] = 2.0367276e+31;
            *pfVar38 = 1.8133672e-07;
            pfVar38[0x21] = pfVar38[1];
            pfVar38[0x20] = *pfVar38;
            pfVar38[1] = -0.20114306;
            *pfVar38 = 5.3028782e-17;
            pfVar38[0x23] = pfVar38[1];
            pfVar38[0x22] = *pfVar38;
            pfVar38[1] = 2.0428784e+31;
            *pfVar38 = 1.2082835e+13;
            pfVar38[1] = pfVar38[1];
            *pfVar38 = *pfVar38;
            pfVar38[0x15] = -0.20114306;
            pfVar38[0x14] = 5.3028782e-17;
            pfVar38[3] = pfVar38[0x15];
            pfVar38[2] = pfVar38[0x14];
            pfVar38[0x14] = (float)pfVar38;
            pfVar38[0x15] = 0.0;
            puVar2 = (uint *)pfVar38[0x14];
            uVar35 = puVar2[1];
            uVar11 = puVar2[2];
            uVar12 = puVar2[3];
            pfVar38[0x20] = (float)((uint)pfVar38[0x20] ^ *puVar2);
            pfVar38[0x21] = (float)((uint)pfVar38[0x21] ^ uVar35);
            pfVar38[0x22] = (float)((uint)pfVar38[0x22] ^ uVar11);
            pfVar38[0x23] = (float)((uint)pfVar38[0x23] ^ uVar12);
            *pfVar38 = (float)(pfVar38 + 0x39);
            pfVar38[1] = (float)(pfVar38 + 0x20);
            pfStack_54 = (float *)((int)fVar42 + 8);
            func_0x414c4a50();
            pfVar38[1] = 1.442989e-36;
            *pfVar38 = 1.2790559e-08;
            pfVar38[0x21] = pfVar38[1];
            pfVar38[0x20] = *pfVar38;
            pfVar38[1] = -0.20114306;
            *pfVar38 = 5.3028782e-17;
            pfVar38[0x23] = pfVar38[1];
            pfVar38[0x22] = *pfVar38;
            pfVar38[1] = 2.0428784e+31;
            *pfVar38 = 1.2082835e+13;
            pfVar38[1] = pfVar38[1];
            *pfVar38 = *pfVar38;
            pfVar38[0x15] = -0.20114306;
            pfVar38[0x14] = 5.3028782e-17;
            pfVar38[3] = pfVar38[0x15];
            pfVar38[2] = pfVar38[0x14];
            pfVar38[0x14] = (float)pfVar38;
            pfVar38[0x15] = 0.0;
            puVar2 = (uint *)pfVar38[0x14];
            uVar35 = puVar2[1];
            uVar11 = puVar2[2];
            uVar12 = puVar2[3];
            pfVar38[0x20] = (float)((uint)pfVar38[0x20] ^ *puVar2);
            pfVar38[0x21] = (float)((uint)pfVar38[0x21] ^ uVar35);
            pfVar38[0x22] = (float)((uint)pfVar38[0x22] ^ uVar11);
            pfVar38[0x23] = (float)((uint)pfVar38[0x23] ^ uVar12);
            *pfVar38 = (float)(pfVar38 + 0x39);
            pfVar38[1] = (float)(pfVar38 + 0x20);
            func_0x414c4a50();
          }
          pfVar38[0x21] = 0.0;
          pfVar38[0x20] = 0.0;
          pfVar38[0x22] = 0.0;
          pfVar24 = *(float **)unaff_EBX[3];
          pfVar26 = (float *)((int *)unaff_EBX[3])[1];
          fVar42 = pfVar38[0xf];
          if ((uint)(((int)pfVar26 - (int)pfVar24 >> 2) * -0x55555555) < 2) {
            fVar42 = pfVar38[0x36];
            pfVar38[0x20] = *(float *)((int)fVar42 + -0xc);
            pfVar38[0x21] = *(float *)((int)fVar42 + -8);
            pfVar38[0x22] = *(float *)((int)fVar42 + -4);
          }
          else if (pfVar24 != pfVar26) {
            fVar34 = *(float *)((int)fVar42 + 0xb4);
            fVar46 = *(float *)((int)fVar42 + 0xb8);
            fVar42 = *(float *)((int)fVar42 + 0xbc);
            fVar51 = _DAT_4205ac78;
            do {
              fVar50 = pfVar24[1];
              fVar52 = (float)*(undefined8 *)(pfVar24 + 1) - fVar46;
              fVar53 = (float)((ulonglong)*(undefined8 *)(pfVar24 + 1) >> 0x20) - fVar42;
              fVar54 = *pfVar24 - fVar34;
              fVar52 = SQRT(fVar53 * fVar53 + fVar54 * fVar54 + fVar52 * fVar52);
              if (fVar52 <= fVar51) {
                fVar51 = pfVar24[2];
                pfVar38[0x20] = *pfVar24;
                pfVar38[0x21] = fVar50;
                pfVar38[0x22] = fVar51;
                fVar51 = fVar52;
              }
              pfVar24 = pfVar24 + 3;
            } while (pfVar24 != pfVar26);
          }
          pfStack_54 = pfVar38 + 0x48;
          pfVar38[0x67e] = 2.8026e-45;
          func_0x414bad30();
          fVar42 = pfVar38[1];
          pfVar24 = (float *)pfVar38[0xf];
          if ((fVar42 != NAN) && (fVar34 = *pfVar38, fVar34 != NAN)) {
            pfVar24[0x3c65] = fVar42;
            pfVar24[0x3c64] = fVar34;
            *(undefined1 *)((int)pfVar24 + 0xf199) = 1;
            *(bool *)(pfVar24 + 0x3c66) = fVar42 != pfVar24[0x32];
          }
          fVar42 = pfVar38[0x1f];
          if (_DAT_4205ac78 == pfVar38[0x3c]) {
            pfStack_54 = (float *)0x0;
            func_0x414be620();
            if (*(char *)(pfVar38 + 6) == '\0') {
              fVar42 = _DAT_4205ac7c;
            }
            else {
              fVar42 = (float)*(undefined8 *)(pfVar38 + 1) - pfVar38[0x21];
              fVar34 = (float)((ulonglong)*(undefined8 *)(pfVar38 + 1) >> 0x20) - pfVar38[0x22];
              pfVar38[0x48] = pfVar38[5];
              fVar42 = SQRT(fVar34 * fVar34 +
                            (*pfVar38 - pfVar38[0x20]) * (*pfVar38 - pfVar38[0x20]) +
                            fVar42 * fVar42);
            }
            pfVar24 = (float *)pfVar38[0xf];
            pfVar38[0x3c] = fVar42;
LAB_414c286f:
            fVar42 = pfVar38[0x1f];
          }
        }
        pfVar38[0x1f] = fVar42;
        fVar34 = pfVar38[0x44];
        if (((fVar42 == 1.4013e-45) || (*(char *)(pfVar24 + 0x3c66) != '\0')) &&
           (fVar42 = pfVar24[0x30], (uint)fVar42 < 9)) {
          if ((0xeU >> ((uint)fVar42 & 0x1f) & 1) == 0) {
            if ((0x1a0U >> ((uint)fVar42 & 0x1f) & 1) != 0) {
              *(int *)((int)pfVar38[0x38] + 0xf60) = *_DAT_4223ca04;
            }
          }
          else {
            *(int *)((int)pfVar38[0x38] + 0xf64) = *_DAT_4223ca04;
          }
        }
        if (*(char *)((int)pfVar24 + 0xf199) != '\0') {
          *(undefined1 *)((int)fVar34 + 0x28) = 1;
          *(float *)((int)fVar34 + 0x2c) = pfVar24[0x3c65];
          *(float *)((int)fVar34 + 0x30) = pfVar24[0x3c64];
        }
        if (pfVar38[0x1f] == 8.40779e-45) {
LAB_414c28fd:
          *(byte *)(pfVar38 + 0x34) = *(byte *)(pfVar38 + 0x34) | SUB41(pfVar38[0x43],0);
          if (*(char *)(pfVar38 + 0x37) != '\0') goto LAB_414c2912;
          if (pfVar38[0x1f] == 8.40779e-45) {
            *(undefined4 *)((int)fVar34 + 0x14) = 5;
            goto LAB_414c2bc9;
          }
LAB_414c2abf:
          if (pfVar38[0x1f] != 1.4013e-45) {
            pfVar24 = (float *)pfVar38[0xf];
            if (((uint)pfVar38[0x1f] & 0xfffffffe) == 2) {
              fVar46 = *pfVar24;
              fVar51 = pfVar24[1];
              fVar50 = pfVar24[2];
              fVar42 = pfVar38[0x36];
              fVar53 = *(float *)((int)fVar42 + -0xc) - fVar46;
              fVar52 = *(float *)((int)fVar42 + -8) - fVar51;
              fVar42 = *(float *)((int)fVar42 + -4) - fVar50;
              auVar48._0_4_ = (pfVar24[3] - fVar46) * (pfVar24[3] - fVar46);
              auVar48._4_4_ = fVar53 * fVar53;
              auVar48._8_4_ = (pfVar24[5] - fVar46) * (pfVar24[5] - fVar46);
              auVar48._12_4_ = (pfVar24[6] - fVar46) * (pfVar24[6] - fVar46);
              auVar45._0_4_ =
                   (pfVar24[5] - fVar50) * (pfVar24[5] - fVar50) +
                   (pfVar24[4] - fVar51) * (pfVar24[4] - fVar51) + auVar48._0_4_;
              auVar45._4_4_ = fVar42 * fVar42 + fVar52 * fVar52 + auVar48._4_4_;
              auVar45._8_4_ =
                   (pfVar24[7] - fVar50) * (pfVar24[7] - fVar50) +
                   (pfVar24[6] - fVar51) * (pfVar24[6] - fVar51) + auVar48._8_4_;
              auVar45._12_4_ =
                   (pfVar24[8] - fVar50) * (pfVar24[8] - fVar50) +
                   (pfVar24[7] - fVar51) * (pfVar24[7] - fVar51) + auVar48._12_4_;
              auVar49 = rsqrtps(auVar48,auVar45);
              fVar42 = auVar45._0_4_ * auVar49._0_4_;
              fVar46 = auVar45._4_4_ * auVar49._4_4_;
              if (_DAT_4205afc0 <
                  (float)(-(uint)(_DAT_4206ce80 <= (float)((uint)auVar45._0_4_ & _DAT_4205a540)) &
                         (uint)((fVar42 * auVar49._0_4_ + _DAT_4206ce70) * _DAT_4206ce60 * fVar42))
                  - (float)(-(uint)(fRam4206ce84 <= (float)((uint)auVar45._4_4_ & uRam4205a544)) &
                           (uint)((fVar46 * auVar49._4_4_ + fRam4206ce74) * fRam4206ce64 * fVar46)))
              {
                *(undefined4 *)((int)fVar34 + 0x14) = 2;
                goto LAB_414c2bc9;
              }
            }
            *(undefined4 *)((int)fVar34 + 0x14) = 3;
            goto LAB_414c2bc9;
          }
          *(uint *)((int)fVar34 + 0x14) =
               *(int *)((int)fVar34 + 0x40) == *(int *)((int)fVar34 + 0x3c) | 4;
          if (*(char *)((int)fVar34 + 0x1a) == '\0') {
            piVar30 = (int *)(_DAT_424b1c98 + 0x34 + *(int *)((int)pfVar38[0xf] + 0x18) * 0x44);
            *piVar30 = *piVar30 + 1;
            goto LAB_414c2bc9;
          }
        }
        else {
          if ((*(uint *)((int)pfVar38[0xf] + 0x180) & 0x20) == 0) {
            if ((*(uint *)((int)pfVar38[0xf] + 0x180) & 0x40) != 0 &&
                *(char *)(pfVar38 + 0x43) == '\0') goto LAB_414c295d;
            goto LAB_414c28fd;
          }
          if (*(char *)(pfVar38 + 0x43) == '\0') {
LAB_414c295d:
            if ((*(char *)(pfVar38 + 0x34) == '\0') || (*(int *)pfVar38[0x1e] == 4)) {
              pfStack_54 = (float *)0x414c2977;
              uVar22 = func_0x41b71c70();
              *(undefined1 *)(pfVar38 + 0x2f) = uVar22;
              pfVar38[0x38] = (float)((int)pfVar38[0xf] + 0xd0);
              fVar34 = pfVar38[0x44];
              pfVar38[0x35] = (float)((int)fVar34 + 0x3c);
              fVar42 = 0.0;
              while( true ) {
                piVar30 = (int *)&DAT_42505878;
                if (*(char *)(pfVar38 + 0x2f) != '\0') {
                  piVar30 = (int *)&DAT_4250586c;
                }
                piVar33 = (int *)&DAT_42505888;
                if (*(char *)(pfVar38 + 0x2f) != '\0') {
                  piVar33 = (int *)&DAT_42505868;
                }
                iVar28 = *piVar33;
                if ((uint)(*piVar30 - iVar28 >> 3) <= (uint)fVar42) break;
                fVar34 = *(float *)(iVar28 + (int)fVar42 * 8);
                pfVar38[0x1e] = fVar42;
                fVar42 = *(float *)(iVar28 + 4 + (int)fVar42 * 8);
                pfVar38[0x21] = fVar42;
                pfVar38[0x20] = fVar34;
                if (((fVar34 == 0.0) || ((*(byte *)((int)pfVar38[0xf] + 0x180) & 0x40) != 0)) &&
                   ((fVar42 == 0.0 ||
                    (((*(uint *)((int)pfVar38[0xf] + 0x180) & 0x20) != 0 &&
                     ((fVar42 != 4.2039e-45 || ((*(uint *)((int)pfVar38[0xf] + 0x180) & 0x80) != 0))
                     )))))) {
                  pfVar38[0x67e] = 2.8026e-45;
                  pfStack_54 = (float *)pfVar38[0x2e];
                  func_0x414be620();
                  if (*(char *)((int)pfVar38 + 0x19) != '\0') {
                    fVar42 = pfVar38[0x44];
                    if (*(undefined8 **)((int)fVar42 + 0x40) == *(undefined8 **)((int)fVar42 + 0x44)
                       ) {
                      pfStack_54 = pfVar38 + 0x20;
                      func_0x414babe0();
                    }
                    else {
                      **(undefined8 **)((int)fVar42 + 0x40) = *(undefined8 *)(pfVar38 + 0x20);
                      *(int *)((int)fVar42 + 0x40) = *(int *)((int)fVar42 + 0x40) + 8;
                    }
                    if (5 < (uint)pfVar38[0x1e]) {
                      pfStack_54 = (float *)0x414c3758;
                      func_0x41346890();
                      goto LAB_414c3758;
                    }
                  }
                }
                fVar42 = (float)((int)pfVar38[0x1e] + 1);
                fVar34 = pfVar38[0x44];
              }
              goto LAB_414c28fd;
            }
          }
          *(byte *)(pfVar38 + 0x34) = *(byte *)(pfVar38 + 0x34) | SUB41(pfVar38[0x43],0);
          if (*(char *)(pfVar38 + 0x37) == '\0') goto LAB_414c2abf;
LAB_414c2912:
          *(undefined4 *)((int)fVar34 + 0x14) = 1;
LAB_414c2bc9:
          pfVar38[0x67e] = 2.8026e-45;
        }
        pfVar38[0x67e] = 2.8026e-45;
        pfStack_54 = (float *)pfVar38[0x33];
        func_0x413f4d70();
        if (*(char *)(pfVar38 + 0x37) == '\0') {
          fVar42 = pfVar38[0x1f];
          if (fVar42 == 1.4013e-45) {
            pfVar38[1] = 1.0114725e-22;
            *pfVar38 = 3.0771525e-15;
            pfVar38[0x21] = pfVar38[1];
            pfVar38[0x20] = *pfVar38;
            pfVar38[1] = -0.20114306;
            *pfVar38 = 5.310153e-17;
            pfVar38[0x23] = pfVar38[1];
            pfVar38[0x22] = *pfVar38;
            pfVar38[1] = 2.0428784e+31;
            *pfVar38 = 1.2082835e+13;
            pfVar38[1] = pfVar38[1];
            *pfVar38 = *pfVar38;
            pfVar38[0x15] = -0.20114306;
            pfVar38[0x14] = 5.3028782e-17;
            pfVar38[3] = pfVar38[0x15];
            pfVar38[2] = pfVar38[0x14];
            pfVar38[0x14] = (float)pfVar38;
            pfVar38[0x15] = 0.0;
            puVar2 = (uint *)pfVar38[0x14];
            uVar35 = puVar2[1];
            uVar11 = puVar2[2];
            uVar12 = puVar2[3];
            pfVar38[0x20] = (float)((uint)pfVar38[0x20] ^ *puVar2);
            pfVar38[0x21] = (float)((uint)pfVar38[0x21] ^ uVar35);
            pfVar38[0x22] = (float)((uint)pfVar38[0x22] ^ uVar11);
            pfVar38[0x23] = (float)((uint)pfVar38[0x23] ^ uVar12);
            pfVar38[0x30] = (float)(pfVar38 + 0x20);
            pfVar38[1] = 2.042856e+31;
            *pfVar38 = 7.000778e-19;
            pfVar38[0x15] = pfVar38[1];
            pfVar38[0x14] = *pfVar38;
            pfVar38[1] = -0.20114306;
            *pfVar38 = 5.3028782e-17;
            pfVar38[0x17] = pfVar38[1];
            pfVar38[0x16] = *pfVar38;
            pfVar38[1] = 2.0428784e+31;
            *pfVar38 = 1.2082835e+13;
            pfVar38[1] = pfVar38[1];
            *pfVar38 = *pfVar38;
            pfVar38[0x11] = -0.20114306;
            pfVar38[0x10] = 5.3028782e-17;
            pfVar38[3] = pfVar38[0x11];
            pfVar38[2] = pfVar38[0x10];
            pfVar38[0x10] = (float)pfVar38;
            pfVar38[0x11] = 0.0;
            puVar2 = (uint *)pfVar38[0x10];
            uVar35 = puVar2[1];
            uVar11 = puVar2[2];
            uVar12 = puVar2[3];
            pfVar38[0x14] = (float)((uint)pfVar38[0x14] ^ *puVar2);
            pfVar38[0x15] = (float)((uint)pfVar38[0x15] ^ uVar35);
            pfVar38[0x16] = (float)((uint)pfVar38[0x16] ^ uVar11);
            pfVar38[0x17] = (float)((uint)pfVar38[0x17] ^ uVar12);
            *pfVar38 = (float)(pfVar38 + 0x39);
            pfVar38[1] = (float)(pfVar38 + 0x14);
            func_0x414bb150();
          }
          else if (fVar42 == 9.80909e-45) {
            pfVar38[1] = 5.897146e-38;
            *pfVar38 = 1.8133672e-07;
            pfVar38[0x21] = pfVar38[1];
            pfVar38[0x20] = *pfVar38;
            pfVar38[1] = -1.0909653e+10;
            *pfVar38 = 37351.2;
            pfVar38[0x23] = pfVar38[1];
            pfVar38[0x22] = *pfVar38;
            pfVar38[1] = 7.407823e+12;
            *pfVar38 = -1.5721956e-17;
            pfVar38[0x25] = pfVar38[1];
            pfVar38[0x24] = *pfVar38;
            pfVar38[1] = -1.5336777e+30;
            *pfVar38 = -2.7847772e+29;
            pfVar38[0x27] = pfVar38[1];
            pfVar38[0x26] = *pfVar38;
            pfVar38[1] = 2.0428784e+31;
            *pfVar38 = 1.2082835e+13;
            pfVar38[1] = pfVar38[1];
            *pfVar38 = *pfVar38;
            pfVar38[0x15] = -0.20114306;
            pfVar38[0x14] = 5.3028782e-17;
            pfVar38[3] = pfVar38[0x15];
            pfVar38[2] = pfVar38[0x14];
            pfVar38[0x15] = 7.407823e+12;
            pfVar38[0x14] = -1.5721956e-17;
            pfVar38[5] = pfVar38[0x15];
            pfVar38[4] = pfVar38[0x14];
            pfVar38[0x15] = -1.5336777e+30;
            pfVar38[0x14] = -2.7847772e+29;
            pfVar38[7] = pfVar38[0x15];
            pfVar38[6] = pfVar38[0x14];
            pfVar38[0x14] = (float)pfVar38;
            pfVar38[0x15] = 0.0;
            puVar2 = (uint *)pfVar38[0x14];
            uVar35 = puVar2[1];
            uVar11 = puVar2[2];
            uVar12 = puVar2[3];
            pfVar38[0x20] = (float)((uint)pfVar38[0x20] ^ *puVar2);
            pfVar38[0x21] = (float)((uint)pfVar38[0x21] ^ uVar35);
            pfVar38[0x22] = (float)((uint)pfVar38[0x22] ^ uVar11);
            pfVar38[0x23] = (float)((uint)pfVar38[0x23] ^ uVar12);
            uVar35 = puVar2[5];
            uVar11 = puVar2[6];
            uVar12 = puVar2[7];
            pfVar38[0x24] = (float)((uint)pfVar38[0x24] ^ puVar2[4]);
            pfVar38[0x25] = (float)((uint)pfVar38[0x25] ^ uVar35);
            pfVar38[0x26] = (float)((uint)pfVar38[0x26] ^ uVar11);
            pfVar38[0x27] = (float)((uint)pfVar38[0x27] ^ uVar12);
            pfVar38[0x30] = (float)(pfVar38 + 0x20);
            pfVar38[1] = 2.042856e+31;
            *pfVar38 = 7.000778e-19;
            pfVar38[0x15] = pfVar38[1];
            pfVar38[0x14] = *pfVar38;
            pfVar38[1] = -0.20114306;
            *pfVar38 = 5.3028782e-17;
            pfVar38[0x17] = pfVar38[1];
            pfVar38[0x16] = *pfVar38;
            pfVar38[1] = 2.0428784e+31;
            *pfVar38 = 1.2082835e+13;
            pfVar38[1] = pfVar38[1];
            *pfVar38 = *pfVar38;
            pfVar38[0x11] = -0.20114306;
            pfVar38[0x10] = 5.3028782e-17;
            pfVar38[3] = pfVar38[0x11];
            pfVar38[2] = pfVar38[0x10];
            pfVar38[0x10] = (float)pfVar38;
            pfVar38[0x11] = 0.0;
            puVar2 = (uint *)pfVar38[0x10];
            uVar35 = puVar2[1];
            uVar11 = puVar2[2];
            uVar12 = puVar2[3];
            pfVar38[0x14] = (float)((uint)pfVar38[0x14] ^ *puVar2);
            pfVar38[0x15] = (float)((uint)pfVar38[0x15] ^ uVar35);
            pfVar38[0x16] = (float)((uint)pfVar38[0x16] ^ uVar11);
            pfVar38[0x17] = (float)((uint)pfVar38[0x17] ^ uVar12);
            *pfVar38 = (float)(pfVar38 + 0x39);
            pfVar38[1] = (float)(pfVar38 + 0x14);
            func_0x414bb150();
          }
          else if (fVar42 == 8.40779e-45) {
            pfVar38[1] = 8.899038e-29;
            *pfVar38 = 0.19991092;
            pfVar38[0x21] = pfVar38[1];
            pfVar38[0x20] = *pfVar38;
            pfVar38[1] = -48386156.0;
            *pfVar38 = 2346.8274;
            pfVar38[0x23] = pfVar38[1];
            pfVar38[0x22] = *pfVar38;
            pfVar38[1] = 7.407823e+12;
            *pfVar38 = -1.5721802e-17;
            pfVar38[0x25] = pfVar38[1];
            pfVar38[0x24] = *pfVar38;
            pfVar38[1] = -1.5336777e+30;
            *pfVar38 = -2.7847772e+29;
            pfVar38[0x27] = pfVar38[1];
            pfVar38[0x26] = *pfVar38;
            pfVar38[1] = 2.0428784e+31;
            *pfVar38 = 1.2082835e+13;
            pfVar38[1] = pfVar38[1];
            *pfVar38 = *pfVar38;
            pfVar38[0x15] = -0.20114306;
            pfVar38[0x14] = 5.3028782e-17;
            pfVar38[3] = pfVar38[0x15];
            pfVar38[2] = pfVar38[0x14];
            pfVar38[0x15] = 7.407823e+12;
            pfVar38[0x14] = -1.5721956e-17;
            pfVar38[5] = pfVar38[0x15];
            pfVar38[4] = pfVar38[0x14];
            pfVar38[0x15] = -1.5336777e+30;
            pfVar38[0x14] = -2.7847772e+29;
            pfVar38[7] = pfVar38[0x15];
            pfVar38[6] = pfVar38[0x14];
            pfVar38[0x14] = (float)pfVar38;
            pfVar38[0x15] = 0.0;
            puVar2 = (uint *)pfVar38[0x14];
            uVar35 = puVar2[1];
            uVar11 = puVar2[2];
            uVar12 = puVar2[3];
            pfVar38[0x20] = (float)((uint)pfVar38[0x20] ^ *puVar2);
            pfVar38[0x21] = (float)((uint)pfVar38[0x21] ^ uVar35);
            pfVar38[0x22] = (float)((uint)pfVar38[0x22] ^ uVar11);
            pfVar38[0x23] = (float)((uint)pfVar38[0x23] ^ uVar12);
            uVar35 = puVar2[5];
            uVar11 = puVar2[6];
            uVar12 = puVar2[7];
            pfVar38[0x24] = (float)((uint)pfVar38[0x24] ^ puVar2[4]);
            pfVar38[0x25] = (float)((uint)pfVar38[0x25] ^ uVar35);
            pfVar38[0x26] = (float)((uint)pfVar38[0x26] ^ uVar11);
            pfVar38[0x27] = (float)((uint)pfVar38[0x27] ^ uVar12);
            pfVar38[0x30] = (float)(pfVar38 + 0x20);
            pfVar38[1] = 2.042856e+31;
            *pfVar38 = 7.000778e-19;
            pfVar38[0x15] = pfVar38[1];
            pfVar38[0x14] = *pfVar38;
            pfVar38[1] = -0.20114306;
            *pfVar38 = 5.3028782e-17;
            pfVar38[0x17] = pfVar38[1];
            pfVar38[0x16] = *pfVar38;
            pfVar38[1] = 2.0428784e+31;
            *pfVar38 = 1.2082835e+13;
            pfVar38[1] = pfVar38[1];
            *pfVar38 = *pfVar38;
            pfVar38[0x11] = -0.20114306;
            pfVar38[0x10] = 5.3028782e-17;
            pfVar38[3] = pfVar38[0x11];
            pfVar38[2] = pfVar38[0x10];
            pfVar38[0x10] = (float)pfVar38;
            pfVar38[0x11] = 0.0;
            puVar2 = (uint *)pfVar38[0x10];
            uVar35 = puVar2[1];
            uVar11 = puVar2[2];
            uVar12 = puVar2[3];
            pfVar38[0x14] = (float)((uint)pfVar38[0x14] ^ *puVar2);
            pfVar38[0x15] = (float)((uint)pfVar38[0x15] ^ uVar35);
            pfVar38[0x16] = (float)((uint)pfVar38[0x16] ^ uVar11);
            pfVar38[0x17] = (float)((uint)pfVar38[0x17] ^ uVar12);
            *pfVar38 = (float)(pfVar38 + 0x39);
            pfVar38[1] = (float)(pfVar38 + 0x14);
            func_0x414bb150();
          }
          else if (*(char *)(pfVar38 + 0x34) == '\0') {
            if (*(char *)((int)pfVar38[0xf] + 0x95) == '\0') {
              pfVar38[1] = 2.0366652e+31;
              *pfVar38 = 8.0632934e-10;
              pfVar38[0x21] = pfVar38[1];
              pfVar38[0x20] = *pfVar38;
              pfVar38[1] = -0.20114306;
              *pfVar38 = 5.3028782e-17;
              pfVar38[0x23] = pfVar38[1];
              pfVar38[0x22] = *pfVar38;
              pfVar38[1] = 2.0428784e+31;
              *pfVar38 = 1.2082835e+13;
              pfVar38[1] = pfVar38[1];
              *pfVar38 = *pfVar38;
              pfVar38[0x15] = -0.20114306;
              pfVar38[0x14] = 5.3028782e-17;
              pfVar38[3] = pfVar38[0x15];
              pfVar38[2] = pfVar38[0x14];
              pfVar38[0x14] = (float)pfVar38;
              pfVar38[0x15] = 0.0;
              puVar2 = (uint *)pfVar38[0x14];
              uVar35 = puVar2[1];
              uVar11 = puVar2[2];
              uVar12 = puVar2[3];
              pfVar38[0x20] = (float)((uint)pfVar38[0x20] ^ *puVar2);
              pfVar38[0x21] = (float)((uint)pfVar38[0x21] ^ uVar35);
              pfVar38[0x22] = (float)((uint)pfVar38[0x22] ^ uVar11);
              pfVar38[0x23] = (float)((uint)pfVar38[0x23] ^ uVar12);
              pfVar38[0x30] = (float)(pfVar38 + 0x20);
              pfVar38[1] = 2.042856e+31;
              *pfVar38 = 7.000778e-19;
              pfVar38[0x15] = pfVar38[1];
              pfVar38[0x14] = *pfVar38;
              pfVar38[1] = -0.20114306;
              *pfVar38 = 5.3028782e-17;
              pfVar38[0x17] = pfVar38[1];
              pfVar38[0x16] = *pfVar38;
              pfVar38[1] = 2.0428784e+31;
              *pfVar38 = 1.2082835e+13;
              pfVar38[1] = pfVar38[1];
              *pfVar38 = *pfVar38;
              pfVar38[0x11] = -0.20114306;
              pfVar38[0x10] = 5.3028782e-17;
              pfVar38[3] = pfVar38[0x11];
              pfVar38[2] = pfVar38[0x10];
              pfVar38[0x10] = (float)pfVar38;
              pfVar38[0x11] = 0.0;
              puVar2 = (uint *)pfVar38[0x10];
              uVar35 = puVar2[1];
              uVar11 = puVar2[2];
              uVar12 = puVar2[3];
              pfVar38[0x14] = (float)((uint)pfVar38[0x14] ^ *puVar2);
              pfVar38[0x15] = (float)((uint)pfVar38[0x15] ^ uVar35);
              pfVar38[0x16] = (float)((uint)pfVar38[0x16] ^ uVar11);
              pfVar38[0x17] = (float)((uint)pfVar38[0x17] ^ uVar12);
              *pfVar38 = (float)(pfVar38 + 0x39);
              pfVar38[1] = (float)(pfVar38 + 0x14);
              func_0x414bb150();
            }
            else {
              pfVar38[1] = 1.0114725e-22;
              *pfVar38 = 3.0771525e-15;
              pfVar38[0x21] = pfVar38[1];
              pfVar38[0x20] = *pfVar38;
              pfVar38[1] = -0.20114306;
              *pfVar38 = 5.310153e-17;
              pfVar38[0x23] = pfVar38[1];
              pfVar38[0x22] = *pfVar38;
              pfVar38[1] = 2.0428784e+31;
              *pfVar38 = 1.2082835e+13;
              pfVar38[1] = pfVar38[1];
              *pfVar38 = *pfVar38;
              pfVar38[0x15] = -0.20114306;
              pfVar38[0x14] = 5.3028782e-17;
              pfVar38[3] = pfVar38[0x15];
              pfVar38[2] = pfVar38[0x14];
              pfVar38[0x14] = (float)pfVar38;
              pfVar38[0x15] = 0.0;
              puVar2 = (uint *)pfVar38[0x14];
              uVar35 = puVar2[1];
              uVar11 = puVar2[2];
              uVar12 = puVar2[3];
              pfVar38[0x20] = (float)((uint)pfVar38[0x20] ^ *puVar2);
              pfVar38[0x21] = (float)((uint)pfVar38[0x21] ^ uVar35);
              pfVar38[0x22] = (float)((uint)pfVar38[0x22] ^ uVar11);
              pfVar38[0x23] = (float)((uint)pfVar38[0x23] ^ uVar12);
              pfVar38[0x30] = (float)(pfVar38 + 0x20);
              pfVar38[1] = 2.042856e+31;
              *pfVar38 = 7.000778e-19;
              pfVar38[0x15] = pfVar38[1];
              pfVar38[0x14] = *pfVar38;
              pfVar38[1] = -0.20114306;
              *pfVar38 = 5.3028782e-17;
              pfVar38[0x17] = pfVar38[1];
              pfVar38[0x16] = *pfVar38;
              pfVar38[1] = 2.0428784e+31;
              *pfVar38 = 1.2082835e+13;
              pfVar38[1] = pfVar38[1];
              *pfVar38 = *pfVar38;
              pfVar38[0x11] = -0.20114306;
              pfVar38[0x10] = 5.3028782e-17;
              pfVar38[3] = pfVar38[0x11];
              pfVar38[2] = pfVar38[0x10];
              pfVar38[0x10] = (float)pfVar38;
              pfVar38[0x11] = 0.0;
              puVar2 = (uint *)pfVar38[0x10];
              uVar35 = puVar2[1];
              uVar11 = puVar2[2];
              uVar12 = puVar2[3];
              pfVar38[0x14] = (float)((uint)pfVar38[0x14] ^ *puVar2);
              pfVar38[0x15] = (float)((uint)pfVar38[0x15] ^ uVar35);
              pfVar38[0x16] = (float)((uint)pfVar38[0x16] ^ uVar11);
              pfVar38[0x17] = (float)((uint)pfVar38[0x17] ^ uVar12);
              *pfVar38 = (float)(pfVar38 + 0x39);
              pfVar38[1] = (float)(pfVar38 + 0x14);
              func_0x414bb150();
            }
          }
          else {
            pfVar38[1] = 1.0114718e-22;
            *pfVar38 = 2.9489444e-09;
            pfVar38[0x21] = pfVar38[1];
            pfVar38[0x20] = *pfVar38;
            pfVar38[1] = -4.260864e+07;
            *pfVar38 = 13.305474;
            pfVar38[0x23] = pfVar38[1];
            pfVar38[0x22] = *pfVar38;
            pfVar38[1] = 7.407823e+12;
            *pfVar38 = -1.5721956e-17;
            pfVar38[0x25] = pfVar38[1];
            pfVar38[0x24] = *pfVar38;
            pfVar38[1] = -1.5336777e+30;
            *pfVar38 = -2.7847772e+29;
            pfVar38[0x27] = pfVar38[1];
            pfVar38[0x26] = *pfVar38;
            pfVar38[1] = 2.0428784e+31;
            *pfVar38 = 1.2082835e+13;
            pfVar38[1] = pfVar38[1];
            *pfVar38 = *pfVar38;
            pfVar38[0x15] = -0.20114306;
            pfVar38[0x14] = 5.3028782e-17;
            pfVar38[3] = pfVar38[0x15];
            pfVar38[2] = pfVar38[0x14];
            pfVar38[0x15] = 7.407823e+12;
            pfVar38[0x14] = -1.5721956e-17;
            pfVar38[5] = pfVar38[0x15];
            pfVar38[4] = pfVar38[0x14];
            pfVar38[0x15] = -1.5336777e+30;
            pfVar38[0x14] = -2.7847772e+29;
            pfVar38[7] = pfVar38[0x15];
            pfVar38[6] = pfVar38[0x14];
            pfVar38[0x14] = (float)pfVar38;
            pfVar38[0x15] = 0.0;
            puVar2 = (uint *)pfVar38[0x14];
            uVar35 = puVar2[1];
            uVar11 = puVar2[2];
            uVar12 = puVar2[3];
            pfVar38[0x20] = (float)((uint)pfVar38[0x20] ^ *puVar2);
            pfVar38[0x21] = (float)((uint)pfVar38[0x21] ^ uVar35);
            pfVar38[0x22] = (float)((uint)pfVar38[0x22] ^ uVar11);
            pfVar38[0x23] = (float)((uint)pfVar38[0x23] ^ uVar12);
            uVar35 = puVar2[5];
            uVar11 = puVar2[6];
            uVar12 = puVar2[7];
            pfVar38[0x24] = (float)((uint)pfVar38[0x24] ^ puVar2[4]);
            pfVar38[0x25] = (float)((uint)pfVar38[0x25] ^ uVar35);
            pfVar38[0x26] = (float)((uint)pfVar38[0x26] ^ uVar11);
            pfVar38[0x27] = (float)((uint)pfVar38[0x27] ^ uVar12);
            pfVar38[0x30] = (float)(pfVar38 + 0x20);
            pfVar38[1] = 2.042856e+31;
            *pfVar38 = 7.000778e-19;
            pfVar38[0x15] = pfVar38[1];
            pfVar38[0x14] = *pfVar38;
            pfVar38[1] = -0.20114306;
            *pfVar38 = 5.3028782e-17;
            pfVar38[0x17] = pfVar38[1];
            pfVar38[0x16] = *pfVar38;
            pfVar38[1] = 2.0428784e+31;
            *pfVar38 = 1.2082835e+13;
            pfVar38[1] = pfVar38[1];
            *pfVar38 = *pfVar38;
            pfVar38[0x11] = -0.20114306;
            pfVar38[0x10] = 5.3028782e-17;
            pfVar38[3] = pfVar38[0x11];
            pfVar38[2] = pfVar38[0x10];
            pfVar38[0x10] = (float)pfVar38;
            pfVar38[0x11] = 0.0;
            puVar2 = (uint *)pfVar38[0x10];
            uVar35 = puVar2[1];
            uVar11 = puVar2[2];
            uVar12 = puVar2[3];
            pfVar38[0x14] = (float)((uint)pfVar38[0x14] ^ *puVar2);
            pfVar38[0x15] = (float)((uint)pfVar38[0x15] ^ uVar35);
            pfVar38[0x16] = (float)((uint)pfVar38[0x16] ^ uVar11);
            pfVar38[0x17] = (float)((uint)pfVar38[0x17] ^ uVar12);
            *pfVar38 = (float)(pfVar38 + 0x39);
            pfVar38[1] = (float)(pfVar38 + 0x14);
            func_0x414bb150();
          }
        }
        else if (pfVar38[0x1f] == 9.80909e-45) {
          pfVar38[1] = 5.897146e-38;
          *pfVar38 = 1.8133672e-07;
          pfVar38[0x21] = pfVar38[1];
          pfVar38[0x20] = *pfVar38;
          pfVar38[1] = -1.0909653e+10;
          *pfVar38 = 37351.2;
          pfVar38[0x23] = pfVar38[1];
          pfVar38[0x22] = *pfVar38;
          pfVar38[1] = 7.407823e+12;
          *pfVar38 = -1.5721956e-17;
          pfVar38[0x25] = pfVar38[1];
          pfVar38[0x24] = *pfVar38;
          pfVar38[1] = -1.5336777e+30;
          *pfVar38 = -2.7847772e+29;
          pfVar38[0x27] = pfVar38[1];
          pfVar38[0x26] = *pfVar38;
          pfVar38[1] = 2.0428784e+31;
          *pfVar38 = 1.2082835e+13;
          pfVar38[1] = pfVar38[1];
          *pfVar38 = *pfVar38;
          pfVar38[0x15] = -0.20114306;
          pfVar38[0x14] = 5.3028782e-17;
          pfVar38[3] = pfVar38[0x15];
          pfVar38[2] = pfVar38[0x14];
          pfVar38[0x15] = 7.407823e+12;
          pfVar38[0x14] = -1.5721956e-17;
          pfVar38[5] = pfVar38[0x15];
          pfVar38[4] = pfVar38[0x14];
          pfVar38[0x15] = -1.5336777e+30;
          pfVar38[0x14] = -2.7847772e+29;
          pfVar38[7] = pfVar38[0x15];
          pfVar38[6] = pfVar38[0x14];
          pfVar38[0x14] = (float)pfVar38;
          pfVar38[0x15] = 0.0;
          puVar2 = (uint *)pfVar38[0x14];
          uVar35 = puVar2[1];
          uVar11 = puVar2[2];
          uVar12 = puVar2[3];
          pfVar38[0x20] = (float)((uint)pfVar38[0x20] ^ *puVar2);
          pfVar38[0x21] = (float)((uint)pfVar38[0x21] ^ uVar35);
          pfVar38[0x22] = (float)((uint)pfVar38[0x22] ^ uVar11);
          pfVar38[0x23] = (float)((uint)pfVar38[0x23] ^ uVar12);
          uVar35 = puVar2[5];
          uVar11 = puVar2[6];
          uVar12 = puVar2[7];
          pfVar38[0x24] = (float)((uint)pfVar38[0x24] ^ puVar2[4]);
          pfVar38[0x25] = (float)((uint)pfVar38[0x25] ^ uVar35);
          pfVar38[0x26] = (float)((uint)pfVar38[0x26] ^ uVar11);
          pfVar38[0x27] = (float)((uint)pfVar38[0x27] ^ uVar12);
          pfVar38[0x30] = (float)(pfVar38 + 0x20);
          pfVar38[1] = 2.042856e+31;
          *pfVar38 = 7.000778e-19;
          pfVar38[0x15] = pfVar38[1];
          pfVar38[0x14] = *pfVar38;
          pfVar38[1] = -0.20114306;
          *pfVar38 = 5.3028782e-17;
          pfVar38[0x17] = pfVar38[1];
          pfVar38[0x16] = *pfVar38;
          pfVar38[1] = 2.0428784e+31;
          *pfVar38 = 1.2082835e+13;
          pfVar38[1] = pfVar38[1];
          *pfVar38 = *pfVar38;
          pfVar38[0x11] = -0.20114306;
          pfVar38[0x10] = 5.3028782e-17;
          pfVar38[3] = pfVar38[0x11];
          pfVar38[2] = pfVar38[0x10];
          pfVar38[0x10] = (float)pfVar38;
          pfVar38[0x11] = 0.0;
          puVar2 = (uint *)pfVar38[0x10];
          uVar35 = puVar2[1];
          uVar11 = puVar2[2];
          uVar12 = puVar2[3];
          pfVar38[0x14] = (float)((uint)pfVar38[0x14] ^ *puVar2);
          pfVar38[0x15] = (float)((uint)pfVar38[0x15] ^ uVar35);
          pfVar38[0x16] = (float)((uint)pfVar38[0x16] ^ uVar11);
          pfVar38[0x17] = (float)((uint)pfVar38[0x17] ^ uVar12);
          *pfVar38 = (float)(pfVar38 + 0x39);
          pfVar38[1] = (float)(pfVar38 + 0x14);
          func_0x414bb150();
        }
        pfVar38[0xf] = (float)&pfStack_54;
        func_0x413eef10();
        puVar37 = (undefined1 *)pfVar38[0xf];
        fVar42 = pfVar38[0x3a];
        if ((fVar42 != 0.0) && (pfVar38[0x39] != -NAN)) {
          *(float *)(puVar37 + -4) = pfVar38[0x39];
          *(undefined4 *)(puVar37 + -8) = 0xffffd8f0;
          *(float *)(puVar37 + -0xc) = fVar42;
          puVar36 = puVar37 + -0x10;
          *(undefined4 *)(puVar37 + -0x10) = 0x414c372d;
          func_0x41dbd620();
          puVar37 = puVar36 + 0xc;
        }
        *(undefined4 *)(puVar37 + -4) = 0x424fdb30;
        *(undefined4 *)(puVar37 + -8) = 0x414c373a;
        func_0x41daa4a4();
      }
    }
  }
LAB_414c373d:
  *unaff_FS_OFFSET = pfVar38[0x67c];
  return;
}


