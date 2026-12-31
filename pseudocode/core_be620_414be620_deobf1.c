SEED 414be620 function=FUN_414be620 size=519

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_414be620(undefined8 *param_1,undefined4 param_2,int param_3,undefined8 *param_4,
            undefined8 *param_5,undefined4 param_6,undefined4 param_7,byte param_8)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined8 uStack_80;
  float fStack_78;
  undefined8 uStack_70;
  float fStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  uint uStack_18;
  undefined1 auStack_14 [4];
  
  uStack_18 = _DAT_42262700 ^ (uint)(auStack_14 + 0x10);
  func_0x413fa900(param_3,param_7,param_6,1);
  fStack_78 = *(float *)(param_4 + 1);
  fStack_68 = *(float *)(param_5 + 1) - fStack_78;
  uStack_80 = *param_4;
  fVar1 = (float)*param_5 - (float)uStack_80;
  fVar2 = (float)((ulonglong)*param_5 >> 0x20) - (float)((ulonglong)uStack_80 >> 0x20);
  uStack_70 = CONCAT44(fVar2,fVar1);
  uStack_3b = fVar2 * fVar2 + fStack_68 * fStack_68 + fVar1 * fVar1 != 0.0;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_3c = 1;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_d0 = 0;
  uStack_cc = 0;
  uStack_c8 = 0;
  uStack_c4 = 0;
  uStack_e0 = 0;
  uStack_dc = 0;
  uStack_d8 = 0;
  uStack_d4 = 0;
  uStack_c0 = 0;
  uStack_b4 = _DAT_4205a5d0;
  uStack_b0 = uRam4205a5d4;
  uStack_ac = uRam4205a5d8;
  uStack_a8 = uRam4205a5dc;
  uStack_9c = 0;
  uStack_98 = 0;
  uStack_94 = 0;
  uStack_90 = 0;
  uVar3 = 0x53267404;
  (**(code **)(iRam53267404 + 0xc))(&uStack_80,0x4600400b,param_3,&uStack_e0);
  *(bool *)(param_1 + 3) = iStack_a4 == param_3;
  *(byte *)((int)param_1 + 0x19) = iStack_a4 == param_3 ^ param_8 ^ 1;
  *(undefined4 *)((int)param_1 + 0xc) = param_7;
  *(undefined4 *)(param_1 + 2) = param_6;
  *param_1 = CONCAT44(uStack_e0,uVar3);
  *(undefined4 *)(param_1 + 1) = uStack_dc;
  *(undefined4 *)((int)param_1 + 0x14) = uStack_ac;
  func_0x41da7c5c();
  return param_1;
}


