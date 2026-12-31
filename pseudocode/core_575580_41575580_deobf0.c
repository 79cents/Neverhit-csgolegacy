SEED 41575580 function=FUN_41575580 size=259

void FUN_41575580(int *param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar1 = *param_3;
  fVar7 = *param_4;
  if (fVar1 == fVar7) {
    fVar9 = param_3[1];
    fVar8 = param_4[1];
    if ((fVar9 == fVar8) && (param_3[2] == param_4[2])) {
      return;
    }
  }
  else {
    fVar8 = param_4[1];
    fVar9 = param_3[1];
  }
  iVar4 = *param_1;
  if (0 < *(int *)(iVar4 + 0x9c)) {
    fVar2 = param_4[2];
    fVar3 = param_3[2];
    pfVar6 = (float *)(param_2 + 0x2c);
    iVar5 = 0;
    do {
      if ((*(uint *)(param_1[0xc] + iVar5 * 4) & 0x7ff00) != 0) {
        pfVar6[-8] = pfVar6[-8] + (fVar7 - fVar1);
        pfVar6[-4] = pfVar6[-4] + (fVar8 - fVar9);
        *pfVar6 = *pfVar6 + (fVar2 - fVar3);
      }
      iVar5 = iVar5 + 1;
      pfVar6 = pfVar6 + 0xc;
    } while (iVar5 < *(int *)(iVar4 + 0x9c));
    fVar7 = *param_4;
  }
  *param_3 = fVar7;
  param_3[1] = param_4[1];
  param_3[2] = param_4[2];
  return;
}


