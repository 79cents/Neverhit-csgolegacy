SEED 41573e80 function=FUN_41573e80 size=487

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

unkbyte10 FUN_41573e80(float *param_1,float *param_2)

{
  short sVar1;
  float10 fVar2;
  float fVar3;
  double dStack_3c;
  undefined8 uStack_34;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined4 uStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  uint uStack_8;
  
  uStack_8 = _DAT_42262700 ^ (uint)&dStack_3c;
  fStack_28 = param_2[1] - param_1[1];
  fStack_2c = *param_2 - *param_1;
  fStack_c = fStack_28;
  dStack_3c._0_4_ = &fStack_c;
  sVar1 = func_0x42026d1b();
  if (sVar1 == 2) {
LAB_41573eee:
    fStack_28 = 0.0;
  }
  else {
    fStack_c = fStack_28;
    dStack_3c._0_4_ = &fStack_c;
    sVar1 = func_0x42026d1b();
    if (sVar1 == 1) goto LAB_41573eee;
  }
  fStack_c = fStack_2c;
  dStack_3c._0_4_ = &fStack_c;
  sVar1 = func_0x42026d1b();
  if (sVar1 != 2) {
    fStack_c = fStack_2c;
    dStack_3c = (double)CONCAT44(dStack_3c._4_4_,&fStack_c);
    sVar1 = func_0x42026d1b();
    if (sVar1 != 1) goto LAB_41573f34;
  }
  fStack_2c = 0.0;
LAB_41573f34:
  uStack_34 = _DAT_4206cdc8;
  dStack_3c = (double)fStack_28;
  fVar2 = (float10)func_0x42031040();
  fStack_14 = (float)fVar2;
  fVar3 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_14) & (uint)fStack_14 |
                 (uint)(fStack_14 + _DAT_4206cdd0) & -(uint)(_DAT_4206cdd4 < fStack_14));
  fStack_28 = (float)(~-(uint)(fVar3 < _DAT_4206cddc) & (uint)fVar3 |
                     (uint)(fVar3 + _DAT_4206cdd8) & -(uint)(fVar3 < _DAT_4206cddc));
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1e = 0;
  uStack_1c = 0;
  uStack_34 = _DAT_4206cdc8;
  dStack_3c = (double)fStack_2c;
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
  fStack_10 = SQRT(fStack_28 * fStack_28 + fVar3 * fVar3);
  fVar2 = (float10)fStack_10;
  fStack_28 = SUB104(fVar2,0);
  uStack_24 = (undefined4)((unkuint10)fVar2 >> 0x20);
  uStack_20 = (undefined2)((unkuint10)fVar2 >> 0x40);
  func_0x41da7c5c();
  return CONCAT28(uStack_20,CONCAT44(uStack_24,fStack_28));
}


