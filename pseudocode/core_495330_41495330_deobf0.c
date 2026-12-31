SEED 41495330 function=FUN_41495330 size=442

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41495330(float *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 *puVar11;
  uint uVar12;
  code *pcVar13;
  float *pfVar14;
  undefined8 *puVar15;
  int iVar16;
  float10 fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  
  fVar19 = (param_1[0xe] + param_1[0x11]) * _DAT_4205a518;
  fVar20 = (param_1[0xd] + param_1[0x10]) * _DAT_4205a518;
  fVar21 = (param_1[0xc] + param_1[0xf]) * _DAT_4205a518;
  fVar17 = (float10)func_0x4149ed20(param_1,param_4,0x3f59999a);
  fVar23 = (float)fVar17;
  puVar11 = *(undefined4 **)(param_3 + 4);
  if (puVar11 == *(undefined4 **)(param_3 + 8)) {
    pfVar14 = (float *)func_0x41478390(puVar11);
  }
  else {
    puVar11[8] = 0;
    puVar11[9] = 0;
    puVar11[10] = 0;
    puVar11[0xb] = 0;
    puVar11[4] = 0;
    puVar11[5] = 0;
    puVar11[6] = 0;
    puVar11[7] = 0;
    *puVar11 = 0;
    puVar11[1] = 0;
    puVar11[2] = 0;
    puVar11[3] = 0;
    puVar11[0xb] = 0xffffffff;
    puVar11[0xc] = 0x7fffffff;
    *(undefined8 *)(puVar11 + 0xd) = _DAT_4206fbd0;
    puVar11[0xf] = 0xbf800000;
    puVar11[0x10] = 0;
    puVar11[0x11] = 0;
    puVar11[0x12] = 0;
    puVar11[0x13] = 0;
    pfVar14 = *(float **)(param_3 + 4);
    *(float **)(param_3 + 4) = pfVar14 + 0x14;
  }
  pfVar14[6] = param_1[0x13];
  *(undefined1 *)((int)pfVar14 + 0x21) = 1;
  *pfVar14 = param_1[2] * fVar19 + param_1[1] * fVar20 + *param_1 * fVar21 + param_1[3];
  pfVar14[1] = param_1[6] * fVar19 + param_1[5] * fVar20 + param_1[4] * fVar21 + param_1[7];
  pfVar14[2] = param_1[10] * fVar19 + param_1[9] * fVar20 + param_1[8] * fVar21 + param_1[0xb];
  uVar12 = *(uint *)(*(int *)(_DAT_424f639c + 0x5d64) + 0x2cc);
  if (0xf < uVar12) {
    func_0x412af300();
    pcVar13 = (code *)swi(3);
    (*pcVar13)();
    return;
  }
  if (0x12 < (uint)param_1[0x13]) {
    return;
  }
  iVar16 = uVar12 * 0xa30;
  uVar12 = *(uint *)(_DAT_424f639c + iVar16 + 0x605c +
                    (uint)*(byte *)(_DAT_424f639c + 0x6064 + iVar16) * 4);
  switch(param_1[0x13]) {
  case 0.0:
    uVar12 = uVar12 & 1;
    goto joined_r0x4149550c;
  default:
    goto LAB_41495728;
  case 4.2039e-45:
    uVar12 = uVar12 & 4;
joined_r0x4149550c:
    if (uVar12 == 0) {
      return;
    }
    goto code_r0x41495512;
  case 5.60519e-45:
  case 7.00649e-45:
  case 8.40779e-45:
    uVar12 = uVar12 & 2;
    break;
  case 9.80909e-45:
  case 1.12104e-44:
  case 1.26117e-44:
  case 1.4013e-44:
    uVar12 = uVar12 & 0x10;
    break;
  case 1.54143e-44:
  case 1.68156e-44:
    uVar12 = uVar12 & 0x20;
    break;
  case 2.10195e-44:
  case 2.24208e-44:
  case 2.38221e-44:
  case 2.52234e-44:
    uVar12 = uVar12 & 8;
  }
  if (uVar12 != 0) {
code_r0x41495512:
    fVar18 = (param_1[0xf] - fVar21) * fVar23 + fVar21;
    fVar1 = param_1[4];
    fVar2 = *param_1;
    fVar3 = param_1[1];
    fVar4 = param_1[5];
    fVar5 = param_1[6];
    fVar6 = param_1[2];
    fVar7 = param_1[7];
    fVar8 = param_1[3];
    fVar22 = param_1[8];
    fVar24 = param_1[9];
    fVar9 = param_1[10];
    fVar10 = param_1[0xb];
    puVar11 = *(undefined4 **)(param_3 + 4);
    if (puVar11 == *(undefined4 **)(param_3 + 8)) {
      puVar15 = (undefined8 *)func_0x41478390(puVar11);
    }
    else {
      puVar11[8] = 0;
      puVar11[9] = 0;
      puVar11[10] = 0;
      puVar11[0xb] = 0;
      puVar11[4] = 0;
      puVar11[5] = 0;
      puVar11[6] = 0;
      puVar11[7] = 0;
      *puVar11 = 0;
      puVar11[1] = 0;
      puVar11[2] = 0;
      puVar11[3] = 0;
      puVar11[0xb] = 0xffffffff;
      puVar11[0xc] = 0x7fffffff;
      *(undefined8 *)(puVar11 + 0xd) = _DAT_4206fbd0;
      puVar11[0xf] = 0xbf800000;
      puVar11[0x10] = 0;
      puVar11[0x11] = 0;
      puVar11[0x12] = 0;
      puVar11[0x13] = 0;
      puVar15 = *(undefined8 **)(param_3 + 4);
      *(undefined8 **)(param_3 + 4) = puVar15 + 10;
    }
    *(float *)(puVar15 + 3) = param_1[0x13];
    *puVar15 = CONCAT44(fVar7 + fVar5 * fVar19 + fVar4 * fVar20 + fVar1 * fVar18,
                        fVar8 + fVar6 * fVar19 + fVar3 * fVar20 + fVar2 * fVar18);
    *(float *)(puVar15 + 1) = fVar9 * fVar19 + fVar24 * fVar20 + fVar18 * fVar22 + fVar10;
    fVar21 = (param_1[0xc] - fVar21) * fVar23 + fVar21;
    fVar1 = param_1[4];
    fVar2 = param_1[5];
    fVar3 = param_1[6];
    fVar4 = param_1[7];
    fVar5 = param_1[8];
    fVar6 = param_1[9];
    fVar7 = param_1[10];
    fVar8 = param_1[0xb];
    fVar22 = param_1[3] + param_1[2] * fVar19 + param_1[1] * fVar20 + *param_1 * fVar21;
    fVar24 = fVar19 * 0.0 + fVar20 * 0.0 + 0.0 + fVar21 * 0.0;
    puVar11 = *(undefined4 **)(param_3 + 4);
    if (puVar11 == *(undefined4 **)(param_3 + 8)) {
      puVar15 = (undefined8 *)func_0x41478390(puVar11);
    }
    else {
      puVar11[8] = 0;
      puVar11[9] = 0;
      puVar11[10] = 0;
      puVar11[0xb] = 0;
      puVar11[4] = 0;
      puVar11[5] = 0;
      puVar11[6] = 0;
      puVar11[7] = 0;
      *puVar11 = 0;
      puVar11[1] = 0;
      puVar11[2] = 0;
      puVar11[3] = 0;
      puVar11[0xb] = 0xffffffff;
      puVar11[0xc] = 0x7fffffff;
      *(undefined8 *)(puVar11 + 0xd) = _DAT_4206fbd0;
      puVar11[0xf] = 0xbf800000;
      puVar11[0x10] = 0;
      puVar11[0x11] = 0;
      puVar11[0x12] = 0;
      puVar11[0x13] = 0;
      puVar15 = *(undefined8 **)(param_3 + 4);
      *(undefined8 **)(param_3 + 4) = puVar15 + 10;
      fVar23 = fVar22;
      fVar22 = fVar4 + fVar3 * fVar19 + fVar2 * fVar20 + fVar1 * fVar21;
      fVar24 = fVar19 * fVar7 + fVar20 * fVar6 + fVar21 * fVar5 + fVar8;
    }
    *(float *)(puVar15 + 3) = param_1[0x13];
    *puVar15 = CONCAT44(fVar22,fVar23);
    *(float *)(puVar15 + 1) = fVar24;
  }
LAB_41495728:
  return;
}


