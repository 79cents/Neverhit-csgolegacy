SEED 414c02f0 function=FUN_414c02f0 size=475

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_414c02f0(float *param_1,undefined8 *param_2)

{
  float fVar1;
  float fVar2;
  undefined8 *in_ECX;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  fVar4 = param_1[2];
  fVar15 = fVar4 - *(float *)(param_2 + 1);
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = fVar1 - (float)*param_2;
  fVar6 = fVar2 - (float)((ulonglong)*param_2 >> 0x20);
  fVar12 = _DAT_42070590 / (SQRT(fVar6 * fVar6 + fVar15 * fVar15 + fVar3 * fVar3) + _DAT_4205a5cc);
  fVar15 = fVar15 * fVar12;
  fVar3 = fVar12 * fVar3;
  fVar12 = fVar12 * fVar6;
  fVar9 = SQRT(fVar12 * fVar12 + fVar15 * fVar15 + fVar3 * fVar3);
  fVar14 = _DAT_4205a554 /
           (float)(~-(uint)(fVar9 != 0.0) & (uint)_DAT_4205a554 |
                  -(uint)(fVar9 != 0.0) & (uint)fVar9);
  fVar5 = (float)*in_ECX;
  fVar7 = (float)((ulonglong)*in_ECX >> 0x20);
  fVar10 = fVar5 - fVar1;
  fVar11 = fVar7 - fVar2;
  fVar6 = *(float *)(in_ECX + 1);
  fVar13 = fVar6 - fVar4;
  fVar8 = fVar15 * fVar14 * fVar13 + fVar14 * fVar12 * fVar11 + fVar14 * fVar3 * fVar10;
  if (_DAT_4205a5c4 <= fVar8) {
    if (fVar8 <= fVar9) {
      fVar6 = fVar6 - (fVar4 + fVar15 * fVar14 * fVar8);
      fVar5 = fVar5 - (fVar1 + fVar8 * fVar14 * fVar3);
      fVar7 = fVar7 - (fVar2 + fVar8 * fVar14 * fVar12);
      fVar4 = SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5);
    }
    else {
      fVar6 = fVar6 - (fVar4 + fVar15);
      fVar5 = fVar5 - (fVar1 + fVar3);
      fVar7 = fVar7 - (fVar2 + fVar12);
      fVar4 = (float)((uint)SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5) ^ _DAT_4205a560);
    }
  }
  else {
    fVar4 = (float)((uint)SQRT(fVar11 * fVar11 + fVar13 * fVar13 + fVar10 * fVar10) ^ _DAT_4205a560)
    ;
  }
  return -(uint)(_DAT_4205a554 < fVar4 && fVar4 < _DAT_4205ac78) & 0xffffff01;
}


