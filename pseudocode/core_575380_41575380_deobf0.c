SEED 41575380 function=FUN_41575380 size=180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41575380(float *param_1,undefined8 *param_2)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  double dVar5;
  
  dVar5 = (double)(*param_1 * _DAT_4206d040);
  fVar1 = (float10)func_0x420338d0(dVar5,dVar5);
  fVar2 = (float10)func_0x42030390(dVar5);
  dVar5 = (double)(_DAT_4206d040 * param_1[1]);
  fVar3 = (float10)func_0x420338d0(dVar5,dVar5);
  fVar4 = (float10)func_0x42030390(dVar5);
  *param_2 = CONCAT44((float)fVar2 * (float)fVar3,(float)fVar2 * (float)fVar4);
  *(uint *)(param_2 + 1) = (uint)(float)fVar1 ^ _DAT_4205a560;
  return;
}


