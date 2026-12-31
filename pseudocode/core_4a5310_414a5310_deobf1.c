SEED 414a5310 function=FUN_414a5310 size=452

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_414a5310(undefined4 *param_1,int param_2,undefined4 param_3,undefined1 param_4,
            undefined1 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *unaff_FS_OFFSET;
  int *piStack_44;
  int *piStack_40;
  int iStack_3c;
  undefined1 *puStack_38;
  undefined1 *puStack_34;
  int iStack_30;
  uint uStack_2c;
  int *piStack_28;
  undefined4 *puStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&piStack_44;
  aiStack_1c[1] = 0x414a2520;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puStack_24 = (undefined4 *)_DAT_424b004c;
  aiStack_1c[2] = 0;
  iVar2 = (**(code **)(*(int *)(param_2 + 8) + 0x28))();
  iVar3 = *(int *)((int)puStack_24 + 0x10 + iVar2 * 0x10940);
  if (iVar3 != 0) {
    puStack_24 = (undefined4 *)((int)puStack_24 + iVar2 * 0x10940);
    piVar5 = (int *)*puStack_24;
    uVar4 = puStack_24[3];
    piStack_28 = piVar5;
    for (uStack_2c = uVar4; uStack_2c != uVar4 + iVar3; uStack_2c = uStack_2c + 1) {
      iVar2 = *piVar5;
      if (iVar3 == 0) {
        iVar3 = *(int *)(iVar2 + 4);
        uVar4 = *(int *)(iVar2 + 8) - 1U & uStack_2c;
LAB_414a5410:
        iStack_3c = *(int *)(iVar3 + uVar4 * 4);
        piStack_44 = *(int **)(iStack_3c + 0x94);
        iStack_3c = iStack_3c + 0xa4;
        aiStack_1c[2] = 0;
        puStack_34 = &param_5;
        puStack_38 = &param_4;
        piStack_40 = (int *)param_3;
        cVar1 = func_0x41400bf0();
        iVar3 = *piStack_28;
        if ((cVar1 != '\0') &&
           (iVar2 = *(int *)(*(int *)(iVar3 + 4) + (*(int *)(iVar3 + 8) - 1U & uStack_2c) * 4),
           *(char *)(iVar2 + 0xa4) != '\0')) {
          piStack_44 = (int *)param_1[1];
          iStack_30 = iVar2;
          if (piStack_44 == (int *)param_1[2]) {
            piStack_40 = &iStack_30;
            func_0x412f0f50();
          }
          else {
            *piStack_44 = iVar2;
            param_1[1] = param_1[1] + 4;
          }
          iVar3 = *piStack_28;
        }
        iVar3 = *(int *)(*(int *)(iVar3 + 4) + (*(int *)(iVar3 + 8) - 1U & uStack_2c) * 4);
        uVar4 = *(uint *)(iVar3 + 0xb0);
        if (((uVar4 & 8) != 0) ||
           ((piVar5 = piStack_28, (uVar4 & 0x800) != 0 &&
            (_DAT_4223dc24 / 2 < _DAT_424f4b7c - *(int *)(iVar3 + 0x84))))) break;
      }
      else {
        iVar3 = *(int *)(iVar2 + 4);
        uVar4 = *(int *)(iVar2 + 8) - 1U & uStack_2c;
        if ((*(byte *)(*(int *)(iVar3 + uVar4 * 4) + 0xb1) & 0x18) == 0) goto LAB_414a5410;
      }
      uVar4 = puStack_24[3];
      iVar3 = puStack_24[4];
    }
  }
  *unaff_FS_OFFSET = aiStack_1c[0];
  return param_1;
}


