SEED 414bad30 function=FUN_414bad30 size=997

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_414bad30(undefined4 *param_1,int param_2,float *param_3,float *param_4,int *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 *in_ECX;
  undefined8 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined1 *puStack_120;
  float fStack_100;
  float fStack_fc;
  undefined1 auStack_e0 [4];
  float fStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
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
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  undefined1 auStack_14 [4];
  
  uStack_18 = _DAT_42262700 ^ (uint)(auStack_14 + 0x10);
  uVar1 = *(uint *)(in_ECX + 0x30);
  if ((uVar1 & 0x20) == 0) {
    *param_1 = 0x7fffffff;
    param_1[1] = 0x7fffffff;
  }
  else {
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_34 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_1c = 0;
    uStack_20 = 0;
    uStack_38 = 1;
    uStack_30 = 2;
    puVar9 = (undefined8 *)0x3;
    if ((char)uVar1 < '\0') {
      uStack_28 = 3;
      puVar9 = (undefined8 *)0x4;
    }
    if ((uVar1 & 0x40) != 0) {
      *(undefined4 *)(auStack_14 + (int)puVar9 * 8 + -0x2c) = 0;
      *(undefined4 *)(auStack_14 + (int)puVar9 * 8 + -0x28) = 1;
      puVar9 = (undefined8 *)((int)puVar9 + 1);
    }
    fVar7 = param_3[2] - *(float *)(in_ECX + 1);
    fVar4 = (float)*(undefined8 *)param_3 - (float)*in_ECX;
    fVar5 = (float)((ulonglong)*(undefined8 *)param_3 >> 0x20) - (float)((ulonglong)*in_ECX >> 0x20)
    ;
    fVar5 = _DAT_4205a580 / (SQRT(fVar5 * fVar5 + fVar7 * fVar7 + fVar4 * fVar4) + _DAT_4205a5cc);
    puVar8 = (undefined8 *)(fVar7 * fVar5);
    puVar3 = (undefined8 *)0x0;
    puStack_120 = (undefined1 *)0x7fffffff;
    fVar4 = _DAT_42078b74;
    do {
      func_0x413fa900(param_2,*(undefined4 *)(auStack_14 + (int)puVar3 * 8 + -0x2c),
                      *(undefined4 *)(auStack_14 + (int)puVar3 * 8 + -0x28),1,puVar9,fVar4);
      fStack_78 = *(float *)(puVar8 + 1);
      fStack_68 = (param_3[2] + fVar5 * 0.0) - fStack_78;
      uStack_80 = *puVar8;
      fVar4 = ((float)*(undefined8 *)param_3 + fStack_100) - (float)uStack_80;
      fVar7 = ((float)((ulonglong)*(undefined8 *)param_3 >> 0x20) + fStack_fc) -
              (float)((ulonglong)uStack_80 >> 0x20);
      uStack_70 = CONCAT44(fVar7,fVar4);
      uStack_50 = 0;
      uStack_48 = 0;
      uStack_40 = 0;
      uStack_3c = CONCAT31(CONCAT21(uStack_3c._2_2_,
                                    fVar7 * fVar7 + fStack_68 * fStack_68 + fVar4 * fVar4 !=
                                    _DAT_4205a5c4),1);
      uStack_60 = 0;
      uStack_58 = 0;
      uStack_d0 = 0;
      uStack_cc = 0;
      uStack_c8 = 0;
      uStack_c4 = 0;
      auStack_e0 = (undefined1  [4])0x0;
      fStack_dc = 0.0;
      uStack_d8 = 0;
      uStack_d4 = 0;
      uStack_c0 = 0;
      uStack_b4 = _DAT_4205a5d0;
      uStack_b0 = uRam4205a5d4;
      iStack_ac = iRam4205a5d8;
      uStack_a8 = uRam4205a5dc;
      uStack_9c = 0;
      uStack_98 = 0;
      uStack_94 = 0;
      uStack_90 = 0;
      fVar4 = 8208.011;
      puVar9 = &uStack_80;
      (**(code **)(iRam53267404 + 0xc))();
      if ((iStack_a4 != param_2) ||
         (fVar7 = (float)auStack_e0 - (float)*(undefined8 *)(param_3 + 1),
         fVar6 = fStack_dc - (float)((ulonglong)*(undefined8 *)(param_3 + 1) >> 0x20),
         fVar7 = SQRT(fVar6 * fVar6 +
                      (7.14911e+11 - *param_3) * (7.14911e+11 - *param_3) + fVar7 * fVar7),
         fVar4 <= fVar7)) {
      }
      else if ((fVar7 <= _DAT_4206cdbc) || (iStack_ac == *(int *)(param_2 + 0xa4))) {
        *param_5 = iStack_ac;
        fVar4 = fVar7;
        puStack_120 = auStack_e0;
      }
      puVar3 = (undefined8 *)(auStack_e0 + 1);
    } while (puVar9 != puVar3);
    uVar2 = 0x7fffffff;
    if (puStack_120 != (undefined1 *)0x7fffffff) {
      *param_4 = fVar4;
      uVar2 = 0;
    }
    *param_1 = uVar2;
    param_1[1] = puStack_120;
  }
  func_0x41da7c5c();
  return param_1;
}


