SEED 41574070 function=FUN_41574070 size=459

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41574070(float *param_1,undefined8 *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar6 = *param_1 * _DAT_4206d040;
  fVar5 = (float10)func_0x420338d0((double)fVar6);
  fVar1 = (float)fVar5;
  fVar5 = (float10)func_0x42030390((double)fVar6);
  fVar6 = (float)fVar5;
  fVar7 = param_1[1] * _DAT_4206d040;
  fVar5 = (float10)func_0x420338d0((double)fVar7);
  fVar2 = (float)fVar5;
  fVar5 = (float10)func_0x42030390((double)fVar7);
  fVar7 = (float)fVar5;
  fVar8 = _DAT_4206d040 * param_1[2];
  fVar5 = (float10)func_0x420338d0((double)fVar8);
  fVar3 = (float)fVar5;
  fVar5 = (float10)func_0x42030390((double)fVar8);
  fVar8 = (float)fVar5;
  *param_2 = CONCAT44(fVar6 * fVar2,fVar6 * fVar7);
  uVar4 = _DAT_4205a560;
  *(uint *)(param_2 + 1) = (uint)fVar1 ^ _DAT_4205a560;
  fVar9 = fVar1 * (float)(uVar4 ^ (uint)fVar3);
  *param_3 = fVar8 * fVar2 + fVar9 * fVar7;
  param_3[1] = fVar9 * fVar2 - fVar8 * fVar7;
  param_3[2] = (float)(uVar4 ^ (uint)fVar3) * fVar6;
  *param_4 = fVar3 * fVar2 + fVar8 * fVar1 * fVar7;
  param_4[1] = fVar8 * fVar1 * fVar2 - fVar3 * fVar7;
  param_4[2] = fVar8 * fVar6;
  return;
}


