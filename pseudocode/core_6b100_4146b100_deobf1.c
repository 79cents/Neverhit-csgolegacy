SEED 4146b100 function=FUN_4146b100 size=436

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4146b100(undefined8 *param_1,undefined8 *param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uStack_70;
  float fStack_68;
  undefined8 uStack_60;
  float fStack_58;
  undefined8 uStack_50;
  float fStack_48;
  undefined8 uStack_40;
  float fStack_38;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  uint uStack_18;
  undefined1 auStack_14 [4];
  
  uStack_18 = _DAT_42262700 ^ (uint)(auStack_14 + 0x10);
  fStack_58 = *(float *)(param_2 + 1) - *(float *)(param_1 + 1);
  uStack_30 = 0;
  fStack_38 = (*(float *)(in_ECX + 0x20) - *(float *)(in_ECX + 0x14)) * _DAT_4205a518;
  fStack_48 = *(float *)(in_ECX + 0x14) + *(float *)(in_ECX + 0x20);
  fVar1 = (float)*param_1;
  fVar3 = (float)*param_2 - fVar1;
  fVar2 = (float)((ulonglong)*param_1 >> 0x20);
  fVar5 = (float)((ulonglong)*param_2 >> 0x20) - fVar2;
  uStack_60 = CONCAT44(fVar5,fVar3);
  uStack_2b = fVar5 * fVar5 + fStack_58 * fStack_58 + fVar3 * fVar3 != 0.0;
  fStack_68 = _DAT_4205a518 * fStack_48 + *(float *)(param_1 + 1);
  fVar4 = (float)*(undefined8 *)(in_ECX + 0x18);
  fVar6 = (float)((ulonglong)*(undefined8 *)(in_ECX + 0x18) >> 0x20);
  fVar3 = (float)*(undefined8 *)(in_ECX + 0xc);
  fVar5 = (float)((ulonglong)*(undefined8 *)(in_ECX + 0xc) >> 0x20);
  fVar7 = (fVar4 - fVar3) * _DAT_4205a520;
  fVar8 = (fVar6 - fVar5) * fRam4205a524;
  uStack_40 = CONCAT44(fVar8,fVar7);
  uStack_2c = (double)(fVar8 * fVar8 + fStack_38 * fStack_38 + fVar7 * fVar7) < _DAT_4206d050;
  fVar3 = fVar3 + fVar4;
  fVar5 = fVar5 + fVar6;
  uStack_70 = CONCAT44(fRam4205a524 * fVar5 + fVar2,_DAT_4205a520 * fVar3 + fVar1);
  uStack_50 = CONCAT44(fVar5 * fRam4206d064,fVar3 * _DAT_4206d060);
  fStack_48 = fStack_48 * _DAT_4205a530;
  (**(code **)(iRam53267404 + 0x14))(&uStack_70,param_3,in_ECX + 0xf8,param_4);
  func_0x41da7c5c();
  return;
}


