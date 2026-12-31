SEED 41573c40 function=FUN_41573c40 size=571

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

unkbyte10 FUN_41573c40(float param_1,float param_2)

{
  short sVar1;
  float10 fVar2;
  float fVar3;
  double dStack_3c;
  undefined8 uStack_34;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined4 uStack_10;
  float fStack_c;
  uint uStack_8;
  
  uStack_8 = _DAT_42262700 ^ (uint)&dStack_3c;
  fStack_c = param_1;
  dStack_3c._0_4_ = &fStack_c;
  sVar1 = func_0x42026d1b();
  if (sVar1 == 2) {
LAB_41573c8d:
    param_1 = 0.0;
  }
  else {
    fStack_c = param_1;
    dStack_3c = (double)CONCAT44(dStack_3c._4_4_,&fStack_c);
    sVar1 = func_0x42026d1b();
    if (sVar1 == 1) goto LAB_41573c8d;
  }
  uStack_34 = _DAT_4206cdc8;
  dStack_3c = (double)param_1;
  fVar2 = (float10)func_0x42031040();
  fStack_20 = (float)fVar2;
  fVar3 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_20) & (uint)fStack_20 |
                 (uint)(_DAT_4206cdd0 + fStack_20) & -(uint)(_DAT_4206cdd4 < fStack_20));
  fStack_1c = (float)(~-(uint)(fVar3 < _DAT_4206cddc) & (uint)fVar3 |
                     (uint)(_DAT_4206cdd8 + fVar3) & -(uint)(fVar3 < _DAT_4206cddc));
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_12 = 0;
  uStack_10 = 0;
  fStack_c = param_2;
  dStack_3c._0_4_ = &fStack_c;
  sVar1 = func_0x42026d1b();
  if (sVar1 == 2) {
LAB_41573d3b:
    param_2 = 0.0;
  }
  else {
    fStack_c = param_2;
    dStack_3c = (double)CONCAT44(dStack_3c._4_4_,&fStack_c);
    sVar1 = func_0x42026d1b();
    if (sVar1 == 1) goto LAB_41573d3b;
  }
  uStack_34 = _DAT_4206cdc8;
  dStack_3c = (double)param_2;
  fVar2 = (float10)func_0x42031040();
  fStack_24 = (float)fVar2;
  fVar3 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_24) & (uint)fStack_24 |
                 (uint)(_DAT_4206cdd0 + fStack_24) & -(uint)(_DAT_4206cdd4 < fStack_24));
  fStack_1c = fStack_1c -
              (float)(~-(uint)(fVar3 < _DAT_4206cddc) & (uint)fVar3 |
                     (uint)(_DAT_4206cdd8 + fVar3) & -(uint)(fVar3 < _DAT_4206cddc));
  fStack_c = fStack_1c;
  dStack_3c._0_4_ = &fStack_c;
  sVar1 = func_0x42026d1b();
  if (sVar1 != 2) {
    fStack_c = fStack_1c;
    dStack_3c = (double)CONCAT44(dStack_3c._4_4_,&fStack_c);
    sVar1 = func_0x42026d1b();
    fVar3 = fStack_1c;
    if (sVar1 != 1) goto LAB_41573ded;
  }
  fVar3 = 0.0;
LAB_41573ded:
  uStack_34 = _DAT_4206cdc8;
  dStack_3c = (double)fVar3;
  fVar2 = (float10)func_0x42031040();
  fStack_2c = (float)fVar2;
  fVar3 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_2c) & (uint)fStack_2c |
                 (uint)(_DAT_4206cdd0 + fStack_2c) & -(uint)(_DAT_4206cdd4 < fStack_2c));
  fStack_28 = (float)(~-(uint)(fVar3 < _DAT_4206cddc) & (uint)fVar3 |
                     (uint)(_DAT_4206cdd8 + fVar3) & -(uint)(fVar3 < _DAT_4206cddc));
  fVar2 = (float10)fStack_28;
  fStack_1c = SUB104(fVar2,0);
  uStack_18 = (undefined4)((unkuint10)fVar2 >> 0x20);
  uStack_14 = (undefined2)((unkuint10)fVar2 >> 0x40);
  func_0x41da7c5c();
  return CONCAT28(uStack_14,CONCAT44(uStack_18,fStack_1c));
}


