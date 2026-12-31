SEED 41343d00 function=FUN_41343d00 size=1975

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41343d00(int *param_1,int param_2,undefined8 *param_3,float param_4)

{
  float *pfVar1;
  undefined4 *puVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  float *pfVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  uint uVar19;
  float *pfVar20;
  int iVar21;
  int *in_ECX;
  int iVar22;
  int iVar23;
  int iVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  undefined1 uStack_a1;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float *pfStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined8 uStack_3c;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  uVar19 = in_ECX[1] - *in_ECX >> 6;
  iVar21 = *param_1;
  iVar24 = param_1[1];
  iVar22 = iVar24 - iVar21 >> 4;
  iVar23 = uVar19 + iVar22 * 0x33333333;
  if (uVar19 < (uint)(iVar22 * -0x33333333)) {
    param_1[1] = iVar21 + uVar19 * 0x50;
  }
  else if (iVar23 != 0) {
    if ((uint)((param_1[2] - iVar21 >> 4) * -0x33333333) < uVar19) {
      func_0x41342820(uVar19,&uStack_a1);
    }
    else {
      iVar23 = iVar23 * 0x50;
      func_0x4200cf20(iVar24,0,iVar23);
      param_1[1] = iVar24 + iVar23;
    }
  }
  if ((param_4 < _DAT_4205af48) || (_DAT_4206cf18 < param_4)) {
    pfVar20 = (float *)*in_ECX;
    pfStack_90 = (float *)in_ECX[1];
    if (pfVar20 != pfStack_90) {
      fStack_7c = _DAT_4205a554 / param_4;
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_60 = 0;
      fStack_78 = fStack_7c;
      fStack_74 = fStack_7c;
      fStack_70 = fStack_7c;
      fStack_6c = fStack_7c;
      do {
        iVar24 = *param_1;
        iVar23 = (int)pfVar20[0xd] * 0x50;
        iVar21 = *(int *)pfVar20[0xc] * 0x30;
        puVar2 = (undefined4 *)(param_2 + iVar21);
        uVar12 = puVar2[1];
        uVar13 = puVar2[2];
        uVar14 = puVar2[3];
        puVar5 = (undefined4 *)(param_2 + 0x10 + iVar21);
        uVar15 = *puVar5;
        uVar16 = puVar5[1];
        uVar17 = puVar5[2];
        uVar18 = puVar5[3];
        puVar5 = (undefined4 *)(iVar24 + iVar23);
        *puVar5 = *puVar2;
        puVar5[1] = uVar12;
        puVar5[2] = uVar13;
        puVar5[3] = uVar14;
        puVar2 = (undefined4 *)(iVar24 + 0x10 + iVar23);
        *puVar2 = uVar15;
        puVar2[1] = uVar16;
        puVar2[2] = uVar17;
        puVar2[3] = uVar18;
        puVar2 = (undefined4 *)(param_2 + 0x20 + iVar21);
        uVar12 = puVar2[1];
        uVar13 = puVar2[2];
        uVar14 = puVar2[3];
        puVar5 = (undefined4 *)(iVar24 + 0x20 + iVar23);
        *puVar5 = *puVar2;
        puVar5[1] = uVar12;
        puVar5[2] = uVar13;
        puVar5[3] = uVar14;
        pfVar10 = (float *)(iVar24 + iVar23);
        fVar29 = *pfVar10;
        fVar32 = pfVar10[1];
        fVar40 = pfVar10[2];
        pfVar1 = (float *)(iVar24 + 0x10 + iVar23);
        fVar42 = *pfVar1;
        fVar43 = pfVar1[1];
        fVar44 = pfVar1[2];
        fVar37 = *pfVar20;
        fVar38 = pfVar20[1];
        fVar41 = pfVar20[2];
        fVar33 = pfVar20[3];
        fStack_4c = pfVar20[4];
        fStack_48 = pfVar20[5];
        fStack_44 = pfVar20[6];
        fStack_40 = pfVar20[7];
        fStack_8c = pfVar20[8];
        fStack_88 = pfVar20[9];
        fStack_84 = pfVar20[10];
        fStack_80 = pfVar20[0xb];
        fStack_a0 = fVar40 * fStack_8c + fVar32 * fStack_4c;
        fStack_9c = fVar40 * fStack_88 + fVar32 * fStack_48;
        fStack_98 = fVar40 * fStack_84 + fVar32 * fStack_44;
        fStack_94 = fVar40 * fStack_80 + fVar32 * fStack_40;
        fStack_5c = fVar42 * fVar37;
        fStack_58 = fVar42 * fVar38;
        fStack_54 = fVar42 * fVar41;
        fStack_50 = fVar42 * fVar33;
        pfVar3 = (float *)(iVar24 + 0x20 + iVar23);
        fVar6 = *pfVar3;
        fVar7 = pfVar3[1];
        fVar8 = pfVar3[2];
        fVar34 = (float)(_DAT_4209fbe0 & (uint)fVar6);
        fVar35 = (float)(uRam4209fbe4 & (uint)fVar7);
        fVar36 = (float)(uRam4209fbe8 & (uint)fVar8);
        fVar32 = (float)((uint)fVar32 & uRam4209fbe4);
        fVar40 = (float)((uint)fVar40 & uRam4209fbe8);
        fVar39 = (float)((uint)pfVar10[3] & uRam4209fbec) + fVar29 * fVar33 + fStack_94;
        fVar42 = (float)((uint)fVar42 & _DAT_4209fbe0);
        fVar25 = (float)((uint)fVar43 & uRam4209fbe4);
        fVar26 = (float)((uint)fVar44 & uRam4209fbe8);
        fVar27 = (float)((uint)pfVar1[3] & uRam4209fbec) + fStack_50 +
                 fVar44 * fStack_80 + fVar43 * fStack_40;
        fVar33 = fVar8 * fStack_80 + (float)(uRam4209fbec & (uint)pfVar3[3]) +
                 fVar7 * fStack_40 + fVar6 * fVar33;
        pfVar10 = (float *)(iVar24 + iVar23);
        *pfVar10 = (float)((uint)fVar29 & _DAT_4209fbe0) + fVar29 * fVar37 + fStack_a0;
        pfVar10[1] = fVar32 + fVar29 * fVar38 + fStack_9c;
        pfVar10[2] = fVar40 + fVar29 * fVar41 + fStack_98;
        pfVar10[3] = fVar39;
        pfVar10 = (float *)(iVar24 + 0x10 + iVar23);
        *pfVar10 = fVar42 + fStack_5c + fVar44 * fStack_8c + fVar43 * fStack_4c;
        pfVar10[1] = fVar25 + fStack_58 + fVar44 * fStack_88 + fVar43 * fStack_48;
        pfVar10[2] = fVar26 + fStack_54 + fVar44 * fStack_84 + fVar43 * fStack_44;
        pfVar10[3] = fVar27;
        pfVar10 = (float *)(iVar24 + 0x20 + iVar23);
        *pfVar10 = fVar8 * fStack_8c + fVar34 + fVar7 * fStack_4c + fVar6 * fVar37;
        pfVar10[1] = fVar8 * fStack_88 + fVar35 + fVar7 * fStack_48 + fVar6 * fVar38;
        pfVar10[2] = fVar8 * fStack_84 + fVar36 + fVar7 * fStack_44 + fVar6 * fVar41;
        pfVar10[3] = fVar33;
        fVar29 = (float)*param_3;
        fVar32 = (float)((ulonglong)*param_3 >> 0x20);
        uStack_3c = CONCAT44((fVar27 - fVar32) * fStack_78 + fVar32,
                             (fVar39 - fVar29) * fStack_7c + fVar29);
        fStack_34 = (fVar33 - *(float *)(param_3 + 1)) * fStack_6c + *(float *)(param_3 + 1);
        iVar21 = iVar24 + iVar23;
        func_0x41575440(iVar21,&uStack_3c,3);
        uVar9 = *(undefined8 *)(iVar24 + 0x10 + iVar23);
        fVar41 = (float)*(undefined8 *)(iVar24 + iVar23) * fStack_7c;
        fVar33 = (float)((ulonglong)*(undefined8 *)(iVar24 + iVar23) >> 0x20) * fStack_78;
        *(ulonglong *)(iVar24 + iVar23) = CONCAT44(fVar33,fVar41);
        fVar44 = *(float *)(iVar24 + 8 + iVar23) * fStack_6c;
        *(float *)(iVar24 + 8 + iVar23) = fVar44;
        fVar37 = (float)uVar9 * fStack_7c;
        fVar38 = (float)((ulonglong)uVar9 >> 0x20) * fStack_78;
        *(ulonglong *)(iVar24 + 0x10 + iVar23) = CONCAT44(fVar38,fVar37);
        fVar43 = *(float *)(iVar24 + 0x18 + iVar23) * fStack_6c;
        *(float *)(iVar24 + 0x18 + iVar23) = fVar43;
        uVar9 = *(undefined8 *)(iVar24 + 0x20 + iVar23);
        fVar40 = (float)uVar9 * fStack_7c;
        fVar42 = (float)((ulonglong)uVar9 >> 0x20) * fStack_78;
        *(ulonglong *)(iVar24 + 0x20 + iVar23) = CONCAT44(fVar42,fVar40);
        fVar32 = *(float *)(iVar24 + 0x28 + iVar23) * fStack_6c;
        *(float *)(iVar24 + 0x28 + iVar23) = fVar32;
        *(undefined4 *)(iVar24 + 0x48 + iVar23) = *(undefined4 *)((int)pfVar20[0xc] + 0x30);
        *(float *)(iVar24 + 0x4c + iVar23) = pfVar20[0xd];
        fVar29 = pfVar20[0xc];
        if (*(float *)((int)fVar29 + 0x30) <= 0.0) {
          *(undefined4 *)(iVar24 + 0x30 + iVar23) = *(undefined4 *)((int)fVar29 + 8);
          *(undefined4 *)(iVar24 + 0x34 + iVar23) = *(undefined4 *)((int)fVar29 + 0xc);
          *(undefined4 *)(iVar24 + 0x38 + iVar23) = *(undefined4 *)((int)fVar29 + 0x10);
          fVar29 = pfVar20[0xc];
          *(undefined4 *)(iVar24 + 0x3c + iVar23) = *(undefined4 *)((int)fVar29 + 0x14);
          *(undefined4 *)(iVar24 + 0x40 + iVar23) = *(undefined4 *)((int)fVar29 + 0x18);
          *(undefined4 *)(iVar24 + 0x44 + iVar23) = *(undefined4 *)((int)fVar29 + 0x1c);
        }
        else {
          fVar6 = *(float *)(iVar21 + 0xc);
          *(float *)(iVar24 + 0x30 + iVar23) =
               *(float *)((int)fVar29 + 0xc) * fVar33 + fVar6 +
               *(float *)((int)fVar29 + 0x10) * fVar44 + *(float *)((int)fVar29 + 8) * fVar41;
          fVar7 = *(float *)(iVar21 + 0x1c);
          *(float *)(iVar24 + 0x34 + iVar23) =
               *(float *)((int)fVar29 + 0xc) * fVar38 + fVar7 +
               *(float *)((int)fVar29 + 0x10) * fVar43 + *(float *)((int)fVar29 + 8) * fVar37;
          fVar8 = *(float *)(iVar21 + 0x2c);
          *(float *)(iVar24 + 0x38 + iVar23) =
               *(float *)((int)fVar29 + 0xc) * fVar42 + fVar8 +
               *(float *)((int)fVar29 + 0x10) * fVar32 + *(float *)((int)fVar29 + 8) * fVar40;
          fVar29 = pfVar20[0xc];
          *(float *)(iVar24 + 0x3c + iVar23) =
               *(float *)((int)fVar29 + 0x14) * fVar41 + fVar6 +
               fVar44 * *(float *)((int)fVar29 + 0x1c) + fVar33 * *(float *)((int)fVar29 + 0x18);
          *(float *)(iVar24 + 0x40 + iVar23) =
               *(float *)((int)fVar29 + 0x14) * fVar37 + fVar7 +
               fVar43 * *(float *)((int)fVar29 + 0x1c) + fVar38 * *(float *)((int)fVar29 + 0x18);
          *(float *)(iVar24 + 0x44 + iVar23) =
               *(float *)((int)fVar29 + 0x14) * fVar40 + fVar8 +
               fVar32 * *(float *)((int)fVar29 + 0x1c) + fVar42 * *(float *)((int)fVar29 + 0x18);
          fStack_30 = fVar37;
          fStack_2c = fVar38;
          fStack_28 = fStack_74 * 0.0;
          fStack_24 = fStack_70 * 0.0;
          fStack_20 = fVar41;
          fStack_1c = fVar33;
          fStack_18 = fStack_74 * 0.0;
          fStack_14 = fStack_70 * 0.0;
        }
        pfVar20 = pfVar20 + 0x10;
      } while (pfVar20 != pfStack_90);
    }
  }
  else {
    pfVar10 = (float *)in_ECX[1];
    for (pfVar20 = (float *)*in_ECX; pfVar20 != pfVar10; pfVar20 = pfVar20 + 0x10) {
      while( true ) {
        iVar21 = *param_1;
        iVar24 = (int)pfVar20[0xd] * 0x50;
        iVar23 = *(int *)pfVar20[0xc] * 0x30;
        puVar5 = (undefined4 *)(param_2 + iVar23);
        uVar12 = puVar5[1];
        uVar13 = puVar5[2];
        uVar14 = puVar5[3];
        puVar2 = (undefined4 *)(param_2 + 0x10 + iVar23);
        uVar15 = *puVar2;
        uVar16 = puVar2[1];
        uVar17 = puVar2[2];
        uVar18 = puVar2[3];
        puVar2 = (undefined4 *)(iVar21 + iVar24);
        *puVar2 = *puVar5;
        puVar2[1] = uVar12;
        puVar2[2] = uVar13;
        puVar2[3] = uVar14;
        puVar2 = (undefined4 *)(iVar21 + 0x10 + iVar24);
        *puVar2 = uVar15;
        puVar2[1] = uVar16;
        puVar2[2] = uVar17;
        puVar2[3] = uVar18;
        puVar2 = (undefined4 *)(param_2 + 0x20 + iVar23);
        uVar12 = puVar2[1];
        uVar13 = puVar2[2];
        uVar14 = puVar2[3];
        puVar5 = (undefined4 *)(iVar21 + 0x20 + iVar24);
        *puVar5 = *puVar2;
        puVar5[1] = uVar12;
        puVar5[2] = uVar13;
        puVar5[3] = uVar14;
        pfVar1 = (float *)(iVar21 + iVar24);
        fVar29 = *pfVar1;
        fVar32 = pfVar1[1];
        fVar40 = pfVar1[2];
        pfVar3 = (float *)(iVar21 + 0x10 + iVar24);
        fVar42 = *pfVar3;
        fVar43 = pfVar3[1];
        fVar44 = pfVar3[2];
        fVar37 = *pfVar20;
        fVar38 = pfVar20[1];
        fVar41 = pfVar20[2];
        fVar33 = pfVar20[3];
        fVar6 = pfVar20[4];
        fVar7 = pfVar20[5];
        fVar8 = pfVar20[6];
        fVar25 = pfVar20[7];
        fVar26 = pfVar20[8];
        fVar27 = pfVar20[9];
        fVar34 = pfVar20[10];
        fVar35 = pfVar20[0xb];
        pfVar4 = (float *)(iVar21 + 0x20 + iVar24);
        fVar36 = *pfVar4;
        fVar39 = pfVar4[1];
        fVar11 = pfVar4[2];
        fVar28 = (float)((uint)fVar29 & _DAT_4209fbe0) + fVar29 * fVar37 +
                 fVar40 * fVar26 + fVar32 * fVar6;
        fVar30 = (float)((uint)fVar32 & uRam4209fbe4) + fVar29 * fVar38 +
                 fVar40 * fVar27 + fVar32 * fVar7;
        fVar31 = (float)((uint)fVar40 & uRam4209fbe8) + fVar29 * fVar41 +
                 fVar40 * fVar34 + fVar32 * fVar8;
        fVar32 = (float)((uint)pfVar1[3] & uRam4209fbec) + fVar29 * fVar33 +
                 fVar40 * fVar35 + fVar32 * fVar25;
        fVar45 = (float)((uint)fVar42 & _DAT_4209fbe0) + fVar42 * fVar37 +
                 fVar44 * fVar26 + fVar43 * fVar6;
        fVar46 = (float)((uint)fVar43 & uRam4209fbe4) + fVar42 * fVar38 +
                 fVar44 * fVar27 + fVar43 * fVar7;
        fVar47 = (float)((uint)fVar44 & uRam4209fbe8) + fVar42 * fVar41 +
                 fVar44 * fVar34 + fVar43 * fVar8;
        fVar48 = (float)((uint)pfVar3[3] & uRam4209fbec) + fVar42 * fVar33 +
                 fVar44 * fVar35 + fVar43 * fVar25;
        fVar40 = fVar11 * fVar26 + (float)(_DAT_4209fbe0 & (uint)fVar36) +
                 fVar39 * fVar6 + fVar36 * fVar37;
        fVar42 = fVar11 * fVar27 + (float)(uRam4209fbe4 & (uint)fVar39) +
                 fVar39 * fVar7 + fVar36 * fVar38;
        fVar43 = fVar11 * fVar34 + (float)(uRam4209fbe8 & (uint)fVar11) +
                 fVar39 * fVar8 + fVar36 * fVar41;
        fVar44 = fVar11 * fVar35 + (float)(uRam4209fbec & (uint)pfVar4[3]) +
                 fVar39 * fVar25 + fVar36 * fVar33;
        pfVar1 = (float *)(iVar21 + iVar24);
        *pfVar1 = fVar28;
        pfVar1[1] = fVar30;
        pfVar1[2] = fVar31;
        pfVar1[3] = fVar32;
        pfVar1 = (float *)(iVar21 + 0x10 + iVar24);
        *pfVar1 = fVar45;
        pfVar1[1] = fVar46;
        pfVar1[2] = fVar47;
        pfVar1[3] = fVar48;
        pfVar1 = (float *)(iVar21 + 0x20 + iVar24);
        *pfVar1 = fVar40;
        pfVar1[1] = fVar42;
        pfVar1[2] = fVar43;
        pfVar1[3] = fVar44;
        *(undefined4 *)(iVar21 + 0x48 + iVar24) = *(undefined4 *)((int)pfVar20[0xc] + 0x30);
        *(float *)(iVar21 + 0x4c + iVar24) = pfVar20[0xd];
        fVar29 = pfVar20[0xc];
        if (0.0 < *(float *)((int)fVar29 + 0x30)) break;
        *(undefined4 *)(iVar21 + 0x30 + iVar24) = *(undefined4 *)((int)fVar29 + 8);
        *(undefined4 *)(iVar21 + 0x34 + iVar24) = *(undefined4 *)((int)fVar29 + 0xc);
        *(undefined4 *)(iVar21 + 0x38 + iVar24) = *(undefined4 *)((int)fVar29 + 0x10);
        fVar29 = pfVar20[0xc];
        *(undefined4 *)(iVar21 + 0x3c + iVar24) = *(undefined4 *)((int)fVar29 + 0x14);
        *(undefined4 *)(iVar21 + 0x40 + iVar24) = *(undefined4 *)((int)fVar29 + 0x18);
        *(undefined4 *)(iVar21 + 0x44 + iVar24) = *(undefined4 *)((int)fVar29 + 0x1c);
        pfVar20 = pfVar20 + 0x10;
        if (pfVar20 == pfVar10) {
          return;
        }
      }
      *(float *)(iVar21 + 0x30 + iVar24) =
           *(float *)((int)fVar29 + 0x10) * fVar31 + fVar32 +
           *(float *)((int)fVar29 + 0xc) * fVar30 + *(float *)((int)fVar29 + 8) * fVar28;
      *(float *)(iVar21 + 0x34 + iVar24) =
           *(float *)((int)fVar29 + 0x10) * fVar47 + fVar48 +
           *(float *)((int)fVar29 + 0xc) * fVar46 + *(float *)((int)fVar29 + 8) * fVar45;
      *(float *)(iVar21 + 0x38 + iVar24) =
           *(float *)((int)fVar29 + 0x10) * fVar43 + fVar44 +
           *(float *)((int)fVar29 + 0xc) * fVar42 + *(float *)((int)fVar29 + 8) * fVar40;
      fVar29 = pfVar20[0xc];
      *(float *)(iVar21 + 0x3c + iVar24) =
           fVar28 * *(float *)((int)fVar29 + 0x14) + fVar32 +
           fVar31 * *(float *)((int)fVar29 + 0x1c) + fVar30 * *(float *)((int)fVar29 + 0x18);
      *(float *)(iVar21 + 0x40 + iVar24) =
           fVar45 * *(float *)((int)fVar29 + 0x14) + fVar48 +
           fVar47 * *(float *)((int)fVar29 + 0x1c) + fVar46 * *(float *)((int)fVar29 + 0x18);
      *(float *)(iVar21 + 0x44 + iVar24) =
           fVar40 * *(float *)((int)fVar29 + 0x14) + fVar44 +
           fVar43 * *(float *)((int)fVar29 + 0x1c) + fVar42 * *(float *)((int)fVar29 + 0x18);
    }
  }
  return;
}


