SEED 415730c0 function=FUN_415730c0 size=487

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_415730c0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar5 = param_2[1] * _DAT_4206d040;
  fVar4 = (float10)func_0x420338d0((double)fVar5);
  fVar1 = (float)fVar4;
  fVar4 = (float10)func_0x42030390((double)fVar5);
  fVar5 = (float)fVar4;
  fVar6 = *param_2 * _DAT_4206d040;
  fVar4 = (float10)func_0x420338d0((double)fVar6);
  fVar2 = (float)fVar4;
  fVar4 = (float10)func_0x42030390((double)fVar6);
  fVar6 = (float)fVar4;
  fVar7 = _DAT_4206d040 * param_2[2];
  fVar4 = (float10)func_0x420338d0((double)fVar7);
  fVar3 = (float)fVar4;
  fVar4 = (float10)func_0x42030390((double)fVar7);
  fVar7 = (float)fVar4;
  *param_1 = fVar6 * fVar5;
  param_1[4] = fVar6 * fVar1;
  param_1[8] = (float)(_DAT_4205a560 ^ (uint)fVar2);
  param_1[1] = fVar5 * fVar3 * fVar2 - fVar7 * fVar1;
  param_1[5] = fVar1 * fVar3 * fVar2 + fVar7 * fVar5;
  param_1[2] = fVar7 * fVar5 * fVar2 + fVar1 * fVar3;
  param_1[6] = fVar7 * fVar1 * fVar2 - fVar5 * fVar3;
  *(ulonglong *)(param_1 + 9) = CONCAT44(fVar6 * fVar7,fVar6 * fVar3);
  param_1[3] = 0.0;
  param_1[7] = 0.0;
  param_1[0xb] = 0.0;
  param_1[3] = *param_3;
  param_1[7] = param_3[1];
  param_1[0xb] = param_3[2];
  return;
}


