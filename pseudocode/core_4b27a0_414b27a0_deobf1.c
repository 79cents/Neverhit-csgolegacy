SEED 414b27a0 function=FUN_414b27a0 size=359

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_414b27a0(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  int iStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  
  uStack_14 = _DAT_42262700 ^ (uint)&uStack_88;
  uVar2 = *(uint *)(*(int *)(param_1 + 4) + 0xb0);
  if ((((uVar2 & 0x20) == 0) || ((uVar2 & 0x100) != 0)) || (*(int *)(param_1 + 0xe0) == 1)) {
    iVar3 = *(int *)(param_1 + 0xd8);
  }
  else {
    fVar6 = (float10)func_0x413f77e0();
    fStack_38 = (float)fVar6;
    iVar1 = *(int *)(param_1 + 0xd8);
    uStack_3c = *(undefined4 *)(param_1 + 4);
    fStack_30 = fStack_38;
    if (iVar1 < 1) {
      iVar3 = 1;
    }
    else {
      iStack_40 = *(int *)(param_1 + 0x4c) * 0x48 + 0x424b34f0;
      puStack_44 = (undefined4 *)(param_1 + 0x20);
      iVar4 = param_1 + 0xf8;
      iVar3 = 1;
      iVar5 = 0;
      do {
        if (iVar5 != *(int *)(param_1 + 0xdc)) {
          uStack_2c = 0;
          uStack_28 = 0;
          uStack_24 = 0;
          uStack_20 = 0;
          uStack_1c = 0;
          uStack_18 = 0x3f800000;
          uStack_48 = *(undefined4 *)(iStack_34 + 0x1c);
          uStack_54 = puStack_44[8];
          uStack_50 = puStack_44[9];
          uStack_4c = puStack_44[10];
          uStack_74 = *puStack_44;
          uStack_70 = puStack_44[1];
          uStack_6c = puStack_44[2];
          uStack_68 = puStack_44[3];
          uStack_64 = puStack_44[4];
          uStack_60 = puStack_44[5];
          uStack_5c = puStack_44[6];
          uStack_58 = puStack_44[7];
          fStack_78 = fStack_38;
          uStack_7c = uStack_3c;
          puStack_80 = &uStack_2c;
          uStack_88 = param_2;
          iStack_84 = iVar4;
          uVar2 = func_0x414f62c0();
          iVar3 = iVar3 + (uVar2 & 0xff);
        }
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 0xc;
      } while (iVar1 != iVar5);
    }
  }
  func_0x41da7c5c();
  return iVar3;
}


