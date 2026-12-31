SEED 413f4a00 function=FUN_413f4a00 size=853

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_413f4a00(undefined4 param_1,float param_2,undefined4 param_3,undefined4 param_4,
                 float param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  short sVar10;
  float10 fVar11;
  undefined4 uStack_98;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  uint uStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  uint uStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  uint uStack_24;
  uint uStack_18;
  undefined1 auStack_14 [4];
  
  uStack_18 = _DAT_42262700 ^ (uint)(auStack_14 + 0x10);
  uStack_8c = param_1;
  uStack_84 = param_3;
  if (param_5 == 0.0) goto LAB_413f4d3f;
  param_2 = param_2 + param_5;
  fStack_50 = param_2;
  sVar10 = func_0x42026d1b();
  if (sVar10 == 2) {
LAB_413f4a9c:
    param_2 = 0.0;
  }
  else {
    fStack_50 = param_2;
    sVar10 = func_0x42026d1b();
    if (sVar10 == 1) goto LAB_413f4a9c;
  }
  fVar11 = (float10)func_0x42031040((double)param_2,_DAT_4206cdc8);
  fVar1 = (float)fVar11;
  fVar1 = (float)(~-(uint)(_DAT_4206cdd4 < fVar1) & (uint)fVar1 |
                 (uint)(_DAT_4206cdd0 + fVar1) & -(uint)(_DAT_4206cdd4 < fVar1));
  uStack_88 = ~-(uint)(fVar1 < _DAT_4206cddc) & (uint)fVar1 |
              (uint)(_DAT_4206cdd8 + fVar1) & -(uint)(fVar1 < _DAT_4206cddc);
  uStack_98 = 0;
  fStack_94 = param_5;
  uStack_90 = 0;
  func_0x41573520(&fStack_50,&uStack_98);
  fVar1 = *param_6;
  fVar2 = param_6[1];
  fVar3 = param_6[2];
  fVar4 = param_6[4];
  fVar5 = param_6[5];
  fVar6 = param_6[6];
  fVar7 = param_6[8];
  fVar8 = param_6[9];
  fVar9 = param_6[10];
  fStack_80 = (float)((uint)fStack_50 & _DAT_4209fbe0) + fStack_48 * fVar7 +
              fStack_4c * fVar4 + fStack_50 * fVar1;
  fStack_7c = (float)((uint)fStack_4c & uRam4209fbe4) + fStack_48 * fVar8 +
              fStack_4c * fVar5 + fStack_50 * fVar2;
  fStack_78 = (float)((uint)fStack_48 & uRam4209fbe8) + fStack_48 * fVar9 +
              fStack_4c * fVar6 + fStack_50 * fVar3;
  fStack_74 = (float)(uStack_44 & uRam4209fbec) + fStack_48 * 0.0 +
              fStack_4c * 0.0 + fStack_50 * 0.0;
  fStack_70 = (float)((uint)fStack_40 & _DAT_4209fbe0) + fStack_38 * fVar7 +
              fStack_3c * fVar4 + fStack_40 * fVar1;
  fStack_6c = (float)((uint)fStack_3c & uRam4209fbe4) + fStack_38 * fVar8 +
              fStack_3c * fVar5 + fStack_40 * fVar2;
  fStack_68 = (float)((uint)fStack_38 & uRam4209fbe8) + fStack_38 * fVar9 +
              fStack_3c * fVar6 + fStack_40 * fVar3;
  fStack_64 = (float)(uStack_34 & uRam4209fbec) + fStack_38 * 0.0 +
              fStack_3c * 0.0 + fStack_40 * 0.0;
  fStack_60 = (float)(_DAT_4209fbe0 & (uint)fStack_30) + fStack_28 * fVar7 +
              fStack_2c * fVar4 + fStack_30 * fVar1;
  fStack_5c = (float)(uRam4209fbe4 & (uint)fStack_2c) + fStack_28 * fVar8 +
              fStack_2c * fVar5 + fStack_30 * fVar2;
  fStack_58 = (float)(uRam4209fbe8 & (uint)fStack_28) + fStack_28 * fVar9 +
              fStack_2c * fVar6 + fStack_30 * fVar3;
  fStack_54 = (float)(uRam4209fbec & uStack_24) + fStack_28 * 0.0 +
              fStack_2c * 0.0 + fStack_30 * 0.0;
  func_0x41574990(&fStack_80,&uStack_8c);
  func_0x415730c0();
LAB_413f4d3f:
  func_0x41da7c5c();
  return;
}


