SEED 4149ed20 function=FUN_4149ed20 size=911

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_4149ed20(int param_1,float *param_2,float param_3)

{
  code *pcVar1;
  int iVar2;
  float *pfVar3;
  float10 fVar4;
  float10 fVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar8 = *(float *)(param_1 + 0x48);
  if (fVar8 <= 0.0) {
    fVar8 = _DAT_4205a518;
  }
  else {
    uVar6 = *(uint *)(*(int *)(_DAT_424f639c + 0x5d64) + 0x2cc);
    if (*(int *)(param_1 + 0x4c) == 0) {
      if (0xf < uVar6) goto LAB_4149f0a9;
      iVar2 = _DAT_424f639c + uVar6 * 0xa30 + 0x60a8;
    }
    else {
      if (0xf < uVar6) {
LAB_4149f0a9:
        func_0x412af300();
        pcVar1 = (code *)swi(3);
        fVar4 = (float10)(*pcVar1)();
        return fVar4;
      }
      iVar2 = _DAT_424f639c + uVar6 * 0xa30 + 0x61c0;
    }
    fVar11 = ((float)*(undefined8 *)(param_1 + 0x34) + (float)*(undefined8 *)(param_1 + 0x40)) *
             _DAT_4205a520;
    fVar12 = ((float)((ulonglong)*(undefined8 *)(param_1 + 0x34) >> 0x20) +
             (float)((ulonglong)*(undefined8 *)(param_1 + 0x40) >> 0x20)) * fRam4205a524;
    fVar9 = (*(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x3c)) * _DAT_4205a518;
    iVar2 = *(int *)(iVar2 + 0xbc + (uint)*(byte *)(iVar2 + 0xc4) * 4);
    if (iVar2 < 1) {
      fVar7 = *(float *)(_DAT_424b040c + 0xe4) + *(float *)(_DAT_424b040c + 0xe8);
      fVar13 = fVar11 - (float)*(undefined8 *)(param_2 + 1);
      fVar10 = fVar12 - (float)((ulonglong)*(undefined8 *)(param_2 + 1) >> 0x20);
      fVar13 = SQRT(fVar10 * fVar10 + (fVar9 - *param_2) * (fVar9 - *param_2) + fVar13 * fVar13);
      fVar4 = (float10)func_0x420338d0((double)(_DAT_42078014 * fVar7 + _DAT_4206fc18),fVar7);
      fVar5 = (float10)func_0x420338d0((double)fVar7);
      fVar7 = ((fVar13 * (float)fVar5) / (float)fVar4 + fVar8) / fVar8;
      if (fVar7 < 0.0) {
        fVar4 = (float10)func_0x412c0bf0(_DAT_425051e0,_DAT_42505204);
        fVar7 = *(float *)(_DAT_424b040c + 0xe4) + (float)fVar4;
        fVar11 = fVar11 - (float)*(undefined8 *)(param_2 + 1);
        fVar12 = fVar12 - (float)((ulonglong)*(undefined8 *)(param_2 + 1) >> 0x20);
        fVar9 = SQRT(fVar12 * fVar12 + (fVar9 - *param_2) * (fVar9 - *param_2) + fVar11 * fVar11);
        fVar4 = (float10)func_0x420338d0((double)(_DAT_42078014 * fVar7 + _DAT_4206fc18),fVar7);
        fVar5 = (float10)func_0x420338d0((double)fVar7);
        fVar7 = ((fVar9 * (float)fVar5) / (float)fVar4 + fVar8) / fVar8;
      }
      fVar8 = 0.0;
      if (0.0 <= fVar7) {
        fVar8 = fVar7;
      }
      fVar8 = (float)(-(uint)(param_3 < fVar7) & (uint)param_3 |
                     ~-(uint)(param_3 < fVar7) & (uint)fVar8);
    }
    else {
      fVar7 = (float)iVar2 * _DAT_4206f174;
      pfVar3 = (float *)0x42505280;
      if (_DAT_4250527c < 1) {
        pfVar3 = (float *)(_DAT_424b040c + 0xe8);
      }
      if (DAT_42505215 != '\0') {
        pfVar3 = (float *)(_DAT_424b040c + 0xe8);
      }
      fVar13 = *(float *)(_DAT_424b040c + 0xe4) + *pfVar3;
      if (param_3 <= fVar7) {
        fVar7 = param_3;
      }
      fVar11 = fVar11 - (float)*(undefined8 *)(param_2 + 1);
      fVar12 = fVar12 - (float)((ulonglong)*(undefined8 *)(param_2 + 1) >> 0x20);
      fVar9 = SQRT(fVar12 * fVar12 + (fVar9 - *param_2) * (fVar9 - *param_2) + fVar11 * fVar11);
      fVar4 = (float10)func_0x420338d0((double)(_DAT_42078014 * fVar13 + _DAT_4206fc18),fVar9,fVar7,
                                       fVar13);
      fVar5 = (float10)func_0x420338d0((double)fVar13);
      fVar9 = ((fVar9 * (float)fVar5) / (float)fVar4 + fVar8) / fVar8 + _DAT_420725e0;
      fVar8 = 0.0;
      if (0.0 <= fVar9) {
        fVar8 = fVar9;
      }
      uVar6 = -(uint)(param_3 + _DAT_420725e0 < fVar9);
      fVar8 = (float)(uVar6 & (uint)(param_3 + _DAT_420725e0) | ~uVar6 & (uint)fVar8);
      if (fVar8 <= fVar7) {
        fVar8 = fVar7;
      }
    }
  }
  return (float10)fVar8;
}


