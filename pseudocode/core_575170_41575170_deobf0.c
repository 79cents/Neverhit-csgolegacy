SEED 41575170 function=FUN_41575170 size=284

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41575170(float *param_1,float *param_2)

{
  float fVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = *param_1;
  fVar1 = param_1[1];
  fVar4 = 0.0;
  if (fVar3 == 0.0 && fVar1 == 0.0) {
    fVar3 = *(float *)((uint)(0.0 < param_1[2]) * 4 + 0x4209fd28);
  }
  else {
    fVar2 = (float10)func_0x4202f7d0((double)fVar1,(double)fVar3);
    fVar4 = (float)fVar2 * _DAT_4206cee0;
    fVar4 = (float)(~-(uint)(fVar4 < _DAT_4205a5c4) & (uint)fVar4 |
                   (uint)(_DAT_4206cdd8 + fVar4) & -(uint)(fVar4 < _DAT_4205a5c4));
    fVar2 = (float10)func_0x4202f7d0((double)(float)((uint)param_1[2] ^ _DAT_4205a560),
                                     (double)SQRT(fVar1 * fVar1 + fVar3 * fVar3));
    fVar3 = _DAT_4206cee0 * (float)fVar2;
    if (fVar3 < _DAT_4205a5c4) {
      fVar3 = fVar3 + _DAT_4206cdd8;
    }
  }
  *param_2 = fVar3;
  param_2[1] = fVar4;
  param_2[2] = 0.0;
  return;
}


