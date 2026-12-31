SEED 4136ffa0 function=FUN_4136ffa0 size=312

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4136ffa0(undefined8 *param_1,undefined8 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  float fVar1;
  float fVar2;
  undefined8 uStack_70;
  float fStack_68;
  undefined8 uStack_60;
  float fStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  uint uStack_18;
  undefined1 auStack_14 [4];
  
  uStack_18 = _DAT_42262700 ^ (uint)(auStack_14 + 0x10);
  fStack_68 = *(float *)(param_1 + 1);
  fStack_58 = *(float *)(param_2 + 1) - fStack_68;
  uStack_70 = *param_1;
  fVar1 = (float)*param_2 - (float)uStack_70;
  fVar2 = (float)((ulonglong)*param_2 >> 0x20) - (float)((ulonglong)uStack_70 >> 0x20);
  uStack_60 = CONCAT44(fVar2,fVar1);
  uStack_2b = fVar2 * fVar2 + fStack_58 * fStack_58 + fVar1 * fVar1 != 0.0;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_2c = 1;
  uStack_50 = 0;
  uStack_48 = 0;
  (**(code **)(iRam53267404 + 0x14))(&uStack_70,param_3,param_4,param_5);
  func_0x41da7c5c();
  return;
}


