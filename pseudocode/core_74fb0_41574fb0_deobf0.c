SEED 41574fb0 function=FUN_41574fb0 size=441

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_41574fb0(undefined8 *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  double dVar12;
  
  dVar12 = (double)(param_3[1] * _DAT_4206d040);
  fVar9 = (float10)func_0x420338d0(dVar12);
  fVar4 = (float)fVar9;
  fVar9 = (float10)func_0x42030390(dVar12);
  fVar5 = (float)fVar9;
  dVar12 = (double)(*param_3 * _DAT_4206d040);
  fVar9 = (float10)func_0x420338d0(dVar12);
  fVar6 = (float)fVar9;
  fVar9 = (float10)func_0x42030390(dVar12);
  fVar11 = (float)fVar9;
  dVar12 = (double)(_DAT_4206d040 * param_3[2]);
  fVar9 = (float10)func_0x420338d0(dVar12,fVar11,dVar12);
  fVar7 = (float)fVar9;
  fVar9 = (float10)func_0x42030390(dVar12);
  fVar8 = (float)fVar9;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar3 = *param_2;
  fVar10 = fVar3 * fVar11;
  *param_1 = CONCAT44(fVar2 * (fVar8 * fVar4 * fVar6 - fVar7 * fVar5) +
                      fVar1 * (fVar7 * fVar4 * fVar6 + fVar8 * fVar5) + fVar10 * fVar4,
                      fVar2 * (fVar8 * fVar5 * fVar6 + fVar7 * fVar4) +
                      fVar1 * (fVar7 * fVar5 * fVar6 - fVar8 * fVar4) + fVar10 * fVar5);
  *(float *)(param_1 + 1) = (fVar2 * fVar8 + fVar1 * fVar7) * fVar11 - fVar3 * fVar6;
  return param_1;
}


