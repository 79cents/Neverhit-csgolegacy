SEED 41573730 function=FUN_41573730 size=439

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41573730(void)

{
  short sVar1;
  float *in_ECX;
  float10 fVar2;
  float fVar3;
  double dStack_2c;
  undefined8 uStack_24;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  uint uStack_c;
  
  uStack_c = _DAT_42262700 ^ (uint)&dStack_2c;
  fStack_1c = in_ECX[1];
  fStack_10 = fStack_1c;
  dStack_2c._0_4_ = &fStack_10;
  sVar1 = func_0x42026d1b();
  if (sVar1 == 2) {
LAB_41573785:
    fVar3 = 0.0;
  }
  else {
    fStack_10 = fStack_1c;
    dStack_2c = (double)CONCAT44(dStack_2c._4_4_,&fStack_10);
    sVar1 = func_0x42026d1b();
    fVar3 = fStack_1c;
    if (sVar1 == 1) goto LAB_41573785;
  }
  uStack_24 = _DAT_4206cdc8;
  dStack_2c = (double)fVar3;
  fVar2 = (float10)func_0x42031040();
  fStack_14 = (float)fVar2;
  fVar3 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_14) & (uint)fStack_14 |
                 (uint)(_DAT_4206cdd0 + fStack_14) & -(uint)(_DAT_4206cdd4 < fStack_14));
  in_ECX[1] = (float)(~-(uint)(fVar3 < _DAT_4206cddc) & (uint)fVar3 |
                     (uint)(_DAT_4206cdd8 + fVar3) & -(uint)(fVar3 < _DAT_4206cddc));
  fStack_1c = *in_ECX;
  fStack_10 = fStack_1c;
  dStack_2c._0_4_ = &fStack_10;
  sVar1 = func_0x42026d1b();
  if (sVar1 != 2) {
    fStack_10 = fStack_1c;
    dStack_2c = (double)CONCAT44(dStack_2c._4_4_,&fStack_10);
    sVar1 = func_0x42026d1b();
    fVar3 = fStack_1c;
    if (sVar1 != 1) goto LAB_4157383a;
  }
  fVar3 = 0.0;
LAB_4157383a:
  uStack_24 = _DAT_4206cdc8;
  dStack_2c = (double)fVar3;
  fVar2 = (float10)func_0x42031040();
  fStack_18 = (float)fVar2;
  fVar3 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_18) & (uint)fStack_18 |
                 (uint)(_DAT_4206cdd0 + fStack_18) & -(uint)(_DAT_4206cdd4 < fStack_18));
  fVar3 = (float)(~-(uint)(fVar3 < _DAT_4206cddc) & (uint)fVar3 |
                 (uint)(_DAT_4206cdd8 + fVar3) & -(uint)(fVar3 < _DAT_4206cddc));
  if (fVar3 <= _DAT_4206cdf0) {
    fVar3 = _DAT_4206cdf0;
  }
  if (_DAT_4206cdec <= fVar3) {
    fVar3 = _DAT_4206cdec;
  }
  *in_ECX = fVar3;
  fVar3 = in_ECX[2];
  if (in_ECX[2] <= _DAT_4206fc10) {
    fVar3 = _DAT_4206fc10;
  }
  if (_DAT_4206fc14 <= fVar3) {
    fVar3 = _DAT_4206fc14;
  }
  in_ECX[2] = fVar3;
  func_0x41da7c5c();
  return;
}


