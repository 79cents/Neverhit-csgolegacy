SEED 414c57e0 function=FUN_414c57e0 size=543

/* WARNING: Unable to track spacebase fully for stack */

undefined4
FUN_414c57e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5,undefined4 param_6,int param_7)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  int *in_ECX;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined4 *puVar14;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 *puStack_1c;
  undefined1 auStack_18 [8];
  
  iVar1 = param_7;
  iVar10 = param_4;
  puStack_28 = (undefined1 *)&uStack_30;
  puVar14 = &param_1;
  if (in_ECX == (int *)0x0) {
    puStack_2c = (undefined4 *)0x0;
    puVar9 = (undefined4 *)0x0;
  }
  else {
    puStack_2c = (undefined4 *)*in_ECX;
    puVar9 = (undefined4 *)*in_ECX;
  }
  if (param_7 == param_4) {
    param_1[1] = 0;
    *param_1 = puStack_2c;
    param_1[2] = param_4;
  }
  else {
    puStack_1c = param_1;
    uStack_20 = param_4 - in_ECX[3];
    if (uStack_20 < (uint)((in_ECX[3] - param_7) + in_ECX[4])) {
      uStack_30 = 0;
      uStack_24 = 0;
      if ((undefined4 *)*in_ECX != (undefined4 *)0x0) {
        uStack_24 = *(undefined4 *)*in_ECX;
      }
      if (puStack_2c != (undefined4 *)0x0) {
        uStack_30 = *puStack_2c;
      }
      uVar6 = 0;
      if (puVar9 != (undefined4 *)0x0) {
        uVar6 = *puVar9;
      }
      puStack_28 = (undefined1 *)&uStack_30;
      func_0x414c4420(auStack_18,uStack_24,in_ECX[3],uStack_30,param_4,uVar6,param_7);
      uVar4 = in_ECX[3];
      iVar10 = iVar10 - iVar1;
      puVar12 = puStack_28;
      do {
        iVar1 = *(int *)(in_ECX[1] + (in_ECX[2] - 1U & uVar4) * 4);
        iVar5 = *(int *)(iVar1 + 0x3c);
        if (iVar5 != 0) {
          uVar4 = *(int *)(iVar1 + 0x44) - iVar5;
          iVar7 = iVar5;
          if (0xfff < uVar4) {
            iVar7 = *(int *)(iVar5 + -4);
            if (0x1f < (uint)((iVar5 + -4) - iVar7)) {
LAB_414c5a05:
              *(undefined4 *)(puVar12 + -4) = 0x414c5a0a;
              func_0x42028cef();
              pcVar3 = (code *)swi(3);
              uVar6 = (*pcVar3)();
              return uVar6;
            }
            uVar4 = uVar4 + 0x23;
          }
          *(uint *)(puVar12 + -4) = uVar4;
          *(int *)(puVar12 + -8) = iVar7;
          puVar11 = puVar12 + -0xc;
          *(undefined4 *)(puVar12 + -0xc) = 0x414c58a7;
          func_0x41da7be5();
          puVar12 = puVar11 + 8;
          *(undefined4 *)(iVar1 + 0x3c) = 0;
          *(undefined4 *)(iVar1 + 0x40) = 0;
          *(undefined4 *)(iVar1 + 0x44) = 0;
          uVar4 = in_ECX[3];
        }
        uVar4 = uVar4 + 1;
        piVar2 = in_ECX + 4;
        *piVar2 = *piVar2 + -1;
        if (*piVar2 == 0) {
          uVar4 = 0;
        }
        in_ECX[3] = uVar4;
        iVar10 = iVar10 + 1;
      } while (iVar10 != 0);
    }
    else {
      uStack_30 = 0;
      uVar6 = 0;
      if (puVar9 != (undefined4 *)0x0) {
        uVar6 = *puVar9;
      }
      if ((undefined4 *)*in_ECX != (undefined4 *)0x0) {
        uStack_30 = *(undefined4 *)*in_ECX;
      }
      if (puStack_2c == (undefined4 *)0x0) {
        uVar8 = 0;
      }
      else {
        uVar8 = *puStack_2c;
      }
      func_0x414c01f0(auStack_18,uVar6,param_7,uStack_30,in_ECX[3] + in_ECX[4],uVar8,param_4);
      iVar5 = in_ECX[4];
      iVar10 = iVar10 - iVar1;
      puVar12 = puStack_28;
      do {
        iVar1 = *(int *)(in_ECX[1] + (in_ECX[2] - 1U & (in_ECX[3] + iVar5) - 1U) * 4);
        iVar7 = *(int *)(iVar1 + 0x3c);
        if (iVar7 != 0) {
          uVar4 = *(int *)(iVar1 + 0x44) - iVar7;
          iVar5 = iVar7;
          if (0xfff < uVar4) {
            iVar5 = *(int *)(iVar7 + -4);
            if (0x1f < (uint)((iVar7 + -4) - iVar5)) goto LAB_414c5a05;
            uVar4 = uVar4 + 0x23;
          }
          *(uint *)(puVar12 + -4) = uVar4;
          *(int *)(puVar12 + -8) = iVar5;
          puVar13 = puVar12 + -0xc;
          *(undefined4 *)(puVar12 + -0xc) = 0x414c59b1;
          func_0x41da7be5();
          puVar12 = puVar13 + 8;
          *(undefined4 *)(iVar1 + 0x3c) = 0;
          *(undefined4 *)(iVar1 + 0x40) = 0;
          *(undefined4 *)(iVar1 + 0x44) = 0;
          iVar5 = in_ECX[4];
        }
        iVar5 = iVar5 + -1;
        in_ECX[4] = iVar5;
        if (iVar5 == 0) {
          in_ECX[3] = 0;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 != 0);
      uVar4 = in_ECX[3];
    }
    iVar10 = *in_ECX;
    piVar2 = *(int **)(puVar12 + 0x14);
    piVar2[1] = 0;
    *piVar2 = iVar10;
    piVar2[2] = uVar4 + *(int *)(puVar12 + 0x10);
    puVar14 = (undefined4 *)(puVar12 + 0x34);
  }
  return *puVar14;
}


