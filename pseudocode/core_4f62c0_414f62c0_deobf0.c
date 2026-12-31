SEED 414f62c0 function=FUN_414f62c0 size=780

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_414f62c0(undefined8 *param_1,int *param_2,undefined4 *param_3,undefined8 *param_4,float param_5,
            undefined1 param_6)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  int in_stack_00000044;
  undefined8 *puStack_94;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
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
  
  puStack_94 = param_1;
  uStack_18 = _DAT_42262700 ^ (uint)(auStack_14 + 0x10);
  uStack_70 = 0;
  fStack_68 = 0.0;
  uStack_60 = 0;
  fStack_58 = 0.0;
  uStack_48 = 0;
  uStack_38 = 0;
  if ((param_5 < _DAT_4205af48) || (_DAT_4206cf18 < param_5)) {
    param_5 = _DAT_4205a554 / param_5;
    fStack_58 = *(float *)(param_1 + 3) * param_5;
    fVar7 = (float)param_1[2] * param_5;
    fVar8 = (float)((ulonglong)param_1[2] >> 0x20) * param_5;
    uStack_60 = CONCAT44(fVar8,fVar7);
    uStack_2b = fVar8 * fVar8 + fStack_58 * fStack_58 + fVar7 * fVar7 != 0.0;
    fStack_68 = (*(float *)(param_1 + 1) - *(float *)(param_4 + 1)) * param_5 +
                *(float *)(param_4 + 1);
    uStack_2c = 1;
    fVar7 = (float)*param_4;
    fVar8 = (float)((ulonglong)*param_4 >> 0x20);
    uStack_70 = CONCAT44(((float)((ulonglong)*param_1 >> 0x20) - fVar8) * param_5 + fVar8,
                         ((float)*param_1 - fVar7) * param_5 + fVar7);
    puStack_94 = &uStack_70;
  }
  uStack_30 = 0;
  uStack_40 = 0;
  uStack_50 = 0;
  if (in_stack_00000044 == 1) {
    uStack_8c = 0x3f800000;
    uStack_88 = _DAT_4206f150;
    iVar6 = *in_ECX;
    iVar1 = in_ECX[1];
    if (iVar6 != iVar1) {
      bVar2 = false;
      do {
        iVar3 = *(int *)(iVar6 + 0x38);
        if ((iVar3 != 0) && (!bVar2)) goto LAB_414f65d2;
        if ((2 < iVar3) && (bVar2)) {
          uVar5 = 1;
          goto LAB_414f65d4;
        }
        iVar3 = func_0x414f3560(puStack_94,*(int *)(iVar6 + 0x34) * 0x50 + *param_2,param_3,
                                auStack_14 + iVar3 * 4 + -0x78);
        if (-1 < iVar3) {
          *param_3 = *(undefined4 *)(iVar6 + 0x34);
          param_3[1] = *(undefined4 *)(*(int *)(iVar6 + 0x30) + 4);
          bVar2 = true;
          if (*(int *)(iVar6 + 0x38) != 0) goto LAB_414f65d2;
        }
        iVar6 = iVar6 + 0x40;
      } while (iVar6 != iVar1);
      uVar5 = 1;
      if (bVar2) goto LAB_414f65d4;
    }
  }
  else {
    fVar7 = *(float *)(&param_6 + in_stack_00000044 * 4);
    uStack_8c = 0x3f800000;
    uStack_88 = CONCAT44(uRam4205a7d4,_DAT_4205a7d0);
    uStack_80 = uRam4205a7d8;
    uStack_7c = uRam4205a7dc;
    uStack_78 = _DAT_4206f150;
    iVar6 = *in_ECX;
    iVar1 = in_ECX[1];
    if (iVar6 == iVar1) {
      iVar3 = 7;
      bVar2 = false;
    }
    else {
      iVar3 = 7;
      bVar2 = false;
      do {
        iVar4 = *(int *)(iVar6 + 0x38);
        uVar5 = 1;
        if (((iVar3 != 7) && (iVar3 != iVar4)) || ((2 < iVar4 && (bVar2)))) goto LAB_414f65d4;
        iVar4 = func_0x414f3560(puStack_94,*(int *)(iVar6 + 0x34) * 0x50 + *param_2,param_3,
                                auStack_14 + iVar4 * 4 + -0x78);
        if (-1 < iVar4) {
          *param_3 = *(undefined4 *)(iVar6 + 0x34);
          param_3[1] = *(undefined4 *)(*(int *)(iVar6 + 0x30) + 4);
          if (*(int *)(iVar6 + 0x38) == 0) {
            bVar2 = true;
          }
          else {
            iVar3 = *(int *)(iVar6 + 0x38);
            if (*(float *)(&param_6 + *(int *)(*(int *)(iVar6 + 0x30) + 4) * 4) <= fVar7 &&
                fVar7 != *(float *)(&param_6 + *(int *)(*(int *)(iVar6 + 0x30) + 4) * 4))
            goto LAB_414f65d2;
          }
        }
        iVar6 = iVar6 + 0x40;
      } while (iVar6 != iVar1);
    }
    uVar5 = 1;
    if ((iVar3 != 7) || (bVar2)) goto LAB_414f65d4;
  }
LAB_414f65d2:
  uVar5 = 0;
LAB_414f65d4:
  func_0x41da7c5c();
  return uVar5;
}


