SEED 41490fa0 function=FUN_41490fa0 size=287

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41490fa0(int param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uStack_6c;
  uint uStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined4 uStack_47;
  undefined4 uStack_43;
  undefined4 uStack_3c;
  float afStack_38 [4];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  float fStack_14;
  
  fStack_14 = (float)(_DAT_42262700 ^ (uint)(afStack_38 + 0xd));
  fVar15 = (*(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x44)) * _DAT_4205a518;
  fVar18 = ((float)*(undefined8 *)(param_1 + 0x30) + (float)*(undefined8 *)(param_1 + 0x3c)) *
           _DAT_4205a520;
  fVar20 = ((float)((ulonglong)*(undefined8 *)(param_1 + 0x30) >> 0x20) +
           (float)((ulonglong)*(undefined8 *)(param_1 + 0x3c) >> 0x20)) * fRam4205a524;
  fVar21 = fRam4205a528 * 0.0;
  fVar22 = fRam4205a52c * 0.0;
  puVar1 = *(undefined4 **)(param_3 + 4);
  if (puVar1 == *(undefined4 **)(param_3 + 8)) {
    puVar5 = (undefined8 *)func_0x41478390(puVar1);
  }
  else {
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[0xb] = 0xffffffff;
    puVar1[0xc] = 0x7fffffff;
    *(undefined8 *)(puVar1 + 0xd) = _DAT_4206fbd0;
    puVar1[0xf] = 0xbf800000;
    puVar1[0x10] = 0;
    puVar1[0x11] = 0;
    puVar1[0x12] = 0;
    puVar1[0x13] = 0;
    puVar5 = *(undefined8 **)(param_3 + 4);
    *(undefined8 **)(param_3 + 4) = puVar5 + 10;
  }
  *(undefined4 *)(puVar5 + 3) = *(undefined4 *)(param_1 + 0x4c);
  *puVar5 = CONCAT44(fVar20,fVar18);
  *(float *)(puVar5 + 1) = fVar15;
  *(undefined1 *)((int)puVar5 + 0x21) = 1;
  uVar8 = *(uint *)(*(int *)(_DAT_424f639c + 0x5d64) + 0x2cc);
  if (0xf < uVar8) {
    func_0x412af300();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (0x12 < *(uint *)(param_1 + 0x4c)) goto LAB_414910c6;
  iVar7 = uVar8 * 0xa30;
  uVar8 = *(uint *)(_DAT_424f639c + iVar7 + 0x605c +
                   (uint)*(byte *)(_DAT_424f639c + 0x6064 + iVar7) * 4);
  switch(*(uint *)(param_1 + 0x4c)) {
  case 0:
    uVar8 = uVar8 & 1;
    goto joined_r0x414910b2;
  default:
    goto LAB_414910c6;
  case 3:
    uVar8 = uVar8 & 4;
    break;
  case 4:
  case 5:
  case 6:
    uVar8 = uVar8 & 2;
joined_r0x414910b2:
    if (uVar8 == 0) goto LAB_414910c6;
    goto code_r0x414910db;
  case 7:
  case 8:
  case 9:
  case 10:
    uVar8 = uVar8 & 0x10;
    break;
  case 0xb:
  case 0xc:
    uVar8 = uVar8 & 0x20;
    break;
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
    uVar8 = uVar8 & 8;
  }
  if (uVar8 != 0) {
code_r0x414910db:
    iVar7 = *(int *)(param_2 + 4);
    if (*(char *)(iVar7 + 0xa5) == '\0') {
      uVar8 = (uint)((*(byte *)(iVar7 + 0x80) & 1) == 0);
      fVar10 = *(float *)(uVar8 * 4 + 0x42077fd8) -
               *(float *)(uVar8 * 4 + 0x42077fd0) * *(float *)(iVar7 + 0x5c);
    }
    else {
      fVar10 = fRam42077fcc;
    }
    iVar7 = param_1 + 0x30;
    fVar9 = (float10)func_0x4149ed20(param_1,param_4,fVar10);
    fVar10 = (float)fVar9;
    fVar19 = fVar15 - *(float *)(param_4 + 1);
    fVar23 = fVar18 - (float)*param_4;
    fVar24 = fVar20 - (float)((ulonglong)*param_4 >> 0x20);
    fVar11 = fRam4205a554 /
             (SQRT(fVar24 * fVar24 + fVar19 * fVar19 + fVar23 * fVar23) + fRam4205a5cc);
    fVar23 = fVar11 * fVar23;
    fVar24 = fVar11 * fVar24;
    fVar21 = fVar11 * (fVar21 - 0.0);
    fVar22 = fVar11 * (fVar22 - 0.0);
    fVar11 = fVar11 * fVar19;
    if (fVar24 == 0.0 && fVar23 == 0.0) {
      fVar25 = 0.0;
      fVar12 = (float)((uint)fVar11 ^ uRam4205a560);
      fVar13 = 0.0;
      fVar21 = 0.0;
      fVar22 = 0.0;
      fVar24 = fRam4205af30;
      fVar23 = fRam4205af34;
      fVar19 = fRam4205af38;
      fVar14 = fRam4205af3c;
    }
    else {
      fVar12 = fVar11 * (float)(uRam4205a560 ^ (uint)fVar23);
      fVar13 = fVar11 * (float)(uRam4205a564 ^ (uint)fVar24);
      fVar16 = fVar24 * fVar24 + fVar23 * fVar23;
      fVar14 = fRam4205a554 / (SQRT(fVar16) + fRam4205a5cc);
      fVar24 = fVar24 * fVar14;
      fVar23 = (float)(uRam4205a560 ^ (uint)fVar23) * fVar14;
      fVar19 = fVar21 * fVar14;
      fVar14 = fVar22 * fVar14;
      fVar25 = fRam4205a554 /
               (SQRT(fVar13 * fVar13 + fVar16 * fVar16 + fVar12 * fVar12) + fRam4205a5cc);
      fVar12 = fVar25 * fVar12;
      fVar13 = fVar25 * fVar13;
      fVar21 = fVar25 * fVar11 * (float)(uRam4205a568 ^ (uint)fVar21);
      fVar22 = fVar25 * fVar11 * (float)(uRam4205a56c ^ (uint)fVar22);
      fVar25 = fVar25 * fVar16;
    }
    uStack_20 = 0;
    uStack_18 = 0;
    fVar11 = *(float *)(param_1 + 0x44) - *(float *)(param_1 + 0x38);
    fVar16 = (float)*(undefined8 *)(param_1 + 0x3c) - (float)*(undefined8 *)(param_1 + 0x30);
    fVar17 = (float)((ulonglong)*(undefined8 *)(param_1 + 0x3c) >> 0x20) -
             (float)((ulonglong)*(undefined8 *)(param_1 + 0x30) >> 0x20);
    fVar17 = fRam4205af50 * *(float *)(param_1 + 0x48) +
             SQRT(fVar17 * fVar17 + fVar11 * fVar11 + fVar16 * fVar16);
    uStack_60 = 0x3f800000;
    fVar24 = fVar24 * fVar17;
    fVar23 = fVar23 * fVar17;
    uStack_6c = CONCAT44(uRam4205a564 ^ (uint)fVar23,uRam4205a560 ^ (uint)fVar24);
    fStack_5c = 0.0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_47 = 0;
    uStack_43 = 0;
    uStack_64 = 0x80000000;
    uStack_3c = 0x289a6d60;
    fVar11 = fVar17;
    fVar16 = fVar17;
    (*(code *)0x289a6d60)
              (&uStack_6c,iVar7,*(float *)(param_1 + 0x48),fVar24,fVar23,fVar19 * fVar17,
               fVar14 * fVar17,fVar17,0,0,0,fVar17,fVar17,fVar17,fVar17,fVar10,0,0,0,fVar25,0,0,0,
               fVar12,fVar13,fVar21,fVar22);
    uVar4 = uStack_54;
    uVar3 = uStack_58;
    fVar21 = fStack_5c;
    uStack_60 = 0x3f800000;
    fStack_5c = 0.0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_47 = 0;
    uStack_43 = 0;
    uStack_6c = CONCAT44(fVar23,fVar24);
    uStack_64 = 0;
    uStack_3c = 0x289a6d60;
    (*(code *)0x289a6d60)(&uStack_6c,iVar7,*(undefined4 *)(param_1 + 0x48));
    afStack_38[0] = fVar21;
    afStack_38[1] = (float)uVar3;
    afStack_38[2] = (float)uVar4;
    afStack_38[3] = fStack_5c;
    uStack_28 = CONCAT44(uStack_54,uStack_58);
    iVar6 = 2;
    if (*(int *)(param_1 + 0x4c) == 6) {
      uStack_60 = 0x3f800000;
      fStack_5c = 0.0;
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_47 = 0;
      uStack_43 = 0;
      uStack_64 = (uint)(fVar17 * fVar25) ^ uRam4205a560;
      uStack_6c = CONCAT44(uRam4205a564 ^ (uint)(fVar16 * fVar13),
                           uRam4205a560 ^ (uint)(fVar11 * fVar12));
      uStack_3c = 0x289a6d60;
      (*(code *)0x289a6d60)(&uStack_6c,iVar7,*(undefined4 *)(param_1 + 0x48));
      uStack_20 = CONCAT44(uStack_58,fStack_5c);
      uStack_18 = uStack_54;
      iVar6 = 3;
    }
    iVar7 = 0;
    fVar21 = fVar10;
    fVar22 = fVar10;
    do {
      fVar24 = *(float *)((int)afStack_38 + iVar7 + 8);
      fVar11 = *(float *)((int)afStack_38 + iVar7);
      fVar23 = *(float *)((int)afStack_38 + iVar7 + 4);
      puVar1 = *(undefined4 **)(param_3 + 4);
      if (puVar1 == *(undefined4 **)(param_3 + 8)) {
        fVar21 = fVar22;
        puVar5 = (undefined8 *)func_0x41478390(puVar1);
        fVar22 = fVar21;
      }
      else {
        puVar1[8] = 0;
        puVar1[9] = 0;
        puVar1[10] = 0;
        puVar1[0xb] = 0;
        puVar1[4] = 0;
        puVar1[5] = 0;
        puVar1[6] = 0;
        puVar1[7] = 0;
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
        puVar1[0xb] = 0xffffffff;
        puVar1[0xc] = 0x7fffffff;
        *(undefined8 *)(puVar1 + 0xd) = _DAT_4206fbd0;
        puVar1[0xf] = 0xbf800000;
        puVar1[0x10] = 0;
        puVar1[0x11] = 0;
        puVar1[0x12] = 0;
        puVar1[0x13] = 0;
        puVar5 = *(undefined8 **)(param_3 + 4);
        *(undefined8 **)(param_3 + 4) = puVar5 + 10;
      }
      *(undefined4 *)(puVar5 + 3) = *(undefined4 *)(param_1 + 0x4c);
      *puVar5 = CONCAT44((fVar23 - fVar20) * fVar10 + fVar20,(fVar11 - fVar18) * fVar10 + fVar18);
      *(float *)(puVar5 + 1) = (fVar24 - fVar15) * fVar21 + fVar15;
      iVar7 = iVar7 + 0xc;
    } while (iVar6 * 0xc != iVar7);
  }
LAB_414910c6:
  func_0x41da7c5c();
  return;
}


