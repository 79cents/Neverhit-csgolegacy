SEED 414b3fc0 function=FUN_414b3fc0 size=555

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_414b3fc0(undefined8 *param_1,undefined8 *param_2,char param_3)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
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
  undefined4 uStack_48;
  undefined8 uStack_40;
  float fStack_38;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  uint uStack_18;
  undefined1 auStack_14 [4];
  
  uStack_18 = _DAT_42262700 ^ (uint)(auStack_14 + 0x10);
  uStack_50 = 0;
  fStack_68 = *(float *)(param_1 + 1);
  fStack_58 = *(float *)(param_2 + 1) - fStack_68;
  uStack_70 = *param_1;
  fVar5 = (float)*param_2 - (float)uStack_70;
  fVar2 = (float)((ulonglong)uStack_70 >> 0x20);
  fVar7 = (float)((ulonglong)*param_2 >> 0x20) - fVar2;
  uStack_60 = CONCAT44(fVar7,fVar5);
  fStack_38 = 0.0;
  uStack_2b = fVar7 * fVar7 + fStack_58 * fStack_58 + fVar5 * fVar5 != 0.0;
  if (param_3 == '\0') {
    uStack_40 = 0;
    uStack_2c = true;
    uStack_48 = 0;
  }
  else {
    fVar3 = (float)*(undefined8 *)in_ECX[1];
    fVar4 = (float)((ulonglong)*(undefined8 *)in_ECX[1] >> 0x20);
    fVar5 = (float)*(undefined8 *)*in_ECX;
    fVar7 = (float)((ulonglong)*(undefined8 *)*in_ECX >> 0x20);
    fVar6 = (fVar3 - fVar5) * _DAT_4205a520;
    fVar8 = (fVar4 - fVar7) * fRam4205a524;
    uStack_40 = CONCAT44(fVar8,fVar6);
    uStack_2c = (double)(fVar8 * fVar8 + _DAT_4205afc0 + fVar6 * fVar6) < _DAT_4206d050;
    fVar5 = fVar5 + fVar3;
    fVar7 = fVar7 + fVar4;
    fStack_68 = fStack_68 + _DAT_4205a580;
    uStack_70 = CONCAT44(fVar2 + fRam4205a524 * fVar7,(float)uStack_70 + _DAT_4205a520 * fVar5);
    uStack_50 = CONCAT44(fVar7 * fRam4206d064,fVar5 * _DAT_4206d060);
    uStack_48 = _DAT_4206da70;
    fStack_38 = _DAT_4205a580;
  }
  uStack_30 = 0;
  (**(code **)(iRam53267404 + 0x14))(&uStack_70,0x201400b,in_ECX[2],in_ECX[3]);
  uVar1 = in_ECX[3];
  func_0x41da7c5c();
  return uVar1;
}


