SEED 41574990 function=FUN_41574990 size=374

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41574990(float *param_1,undefined8 *param_2)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar6 = *param_1;
  fVar1 = param_1[4];
  fVar2 = param_1[8];
  fVar7 = SQRT(fVar1 * fVar1 + fVar6 * fVar6);
  if (fVar7 <= _DAT_4205aa00) {
    fVar3 = (float10)func_0x4202f7d0((double)(float)((uint)param_1[1] ^ _DAT_4205a560),
                                     (double)param_1[5],fVar7);
    fVar4 = (float10)func_0x4202f7d0((double)(float)((uint)fVar2 ^ _DAT_4205a560),(double)fVar7);
    fVar6 = 0.0;
  }
  else {
    fVar9 = param_1[9];
    fVar8 = param_1[10];
    fVar3 = (float10)func_0x4202f7d0((double)fVar1,(double)fVar6,fVar7,fVar8,fVar9);
    fVar4 = (float10)func_0x4202f7d0((double)(float)((uint)fVar2 ^ _DAT_4205a560),(double)fVar7);
    fVar5 = (float10)func_0x4202f7d0((double)fVar9,(double)fVar8);
    fVar6 = (float)fVar5 * _DAT_4206cee0;
  }
  *param_2 = CONCAT44((float)fVar3 * fRam4206ced4,(float)fVar4 * _DAT_4206ced0);
  *(float *)(param_2 + 1) = fVar6;
  return;
}


