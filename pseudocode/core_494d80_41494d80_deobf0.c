SEED 41494d80 function=FUN_41494d80 size=440

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_41494d80(int param_1,int param_2)

{
  uint *puVar1;
  code *pcVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *in_ECX;
  int iVar6;
  int extraout_EDX;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined4 *puVar15;
  undefined1 *puVar16;
  int *piVar17;
  char cVar18;
  undefined4 uStack_44;
  undefined1 auStack_40 [12];
  undefined1 *puStack_34;
  undefined4 *puStack_30;
  int *piStack_2c;
  undefined1 *puStack_28;
  int *piStack_24;
  undefined4 auStack_20 [4];
  
  piStack_2c = _DAT_425008fc;
  LOCK();
  in_ECX[2] = param_1;
  UNLOCK();
  in_ECX[3] = param_2 * 0x170 + param_1;
  iVar6 = *piStack_2c;
  if (iVar6 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uStack_44 = 0x41494de4;
  piVar3 = (int *)(**(code **)(iVar6 + 0x1c))();
  piVar17 = (int *)(param_2 + -1);
  if ((int)piVar3 <= param_2 + -1) {
    piVar17 = piVar3;
  }
  puStack_30 = in_ECX;
  if ((int)piVar17 < 1) {
    uVar5 = in_ECX[2];
    puStack_34 = (undefined1 *)in_ECX[3];
    if (uVar5 < puStack_34) {
      do {
        LOCK();
        puVar1 = puStack_30 + 2;
        uVar8 = *puVar1;
        *puVar1 = *puVar1 + 0x170;
        UNLOCK();
        puVar9 = (undefined1 *)(uVar8 + 0x170);
        if (puStack_34 <= uVar8 + 0x170) {
          puVar9 = puStack_34;
        }
        for (; uVar8 < puVar9; uVar8 = uVar8 + 0x170) {
          uStack_44 = puStack_30[1];
          uVar5 = (*(code *)*puStack_30)(uVar8);
        }
      } while (uVar8 < puStack_34);
    }
  }
  else {
    uStack_44 = 0x41494e04;
    func_0x41da7e70();
    piVar3 = piStack_2c;
    puVar9 = auStack_40;
    puStack_34 = auStack_40 + (int)piVar17 * 4 + -4;
    puVar12 = auStack_20 + 7;
    puStack_28 = puVar9;
    piStack_24 = piVar17;
    do {
      *(undefined4 *)(puVar9 + -4) = 0x18;
      puVar10 = puVar9 + -8;
      *(undefined4 *)(puVar9 + -8) = 0x41494e46;
      puVar4 = (undefined4 *)func_0x41da7b7c();
      puVar11 = puVar10 + 4;
      *puVar4 = 0x42078214;
      puVar4[2] = 0x42078118;
      puVar4[3] = 1;
      puVar4[4] = 0x41496170;
      puVar4[5] = puStack_30;
      iVar6 = *piVar3;
      cVar18 = '\0';
      puVar15 = puVar12;
      if (iVar6 == 0) {
        puVar15 = (undefined4 *)*puVar12;
        *puVar12 = 0x41494e76;
        func_0xbfc8f2c8();
        puVar4 = (undefined4 *)0x968267be;
        puVar11 = (undefined1 *)((int)puVar12 + 1);
        iVar6 = extraout_EDX;
        if ((POPCOUNT((int)puVar12 + 1U & 0xff) & 1U) != 0) {
          return CONCAT31(0x968267,-cVar18) - 1;
        }
      }
      puVar7 = puStack_34;
      piStack_2c = (int *)((int)piVar17 + -1);
      *(undefined4 *)(puVar11 + -4) = 8;
      *(undefined4 *)(puVar11 + -8) = 0;
      *(undefined1 **)(puVar11 + -0xc) = puStack_34;
      *(undefined4 **)(puVar11 + -0x10) = puVar4;
      pcVar2 = *(code **)(iVar6 + 0x50);
      puVar9 = puVar11 + -0x14;
      *(undefined4 *)(puVar11 + -0x14) = 0x41494e32;
      (*pcVar2)();
      puStack_34 = puVar7 + -4;
      piVar17 = piStack_2c;
      puVar12 = puVar15;
    } while (piStack_2c != (int *)0x0);
    if ((undefined1 *)puStack_30[2] < (undefined1 *)puStack_30[3]) {
      puStack_34 = (undefined1 *)puStack_30[3];
      do {
        LOCK();
        puVar1 = puStack_30 + 2;
        puVar7 = (undefined1 *)*puVar1;
        *puVar1 = *puVar1 + 0x170;
        UNLOCK();
        puVar16 = puVar7 + 0x170;
        if (puStack_34 <= puVar7 + 0x170) {
          puVar16 = puStack_34;
        }
        for (; puVar7 < puVar16; puVar7 = puVar7 + 0x170) {
          *(undefined4 *)(puVar9 + -4) = puStack_30[1];
          *(undefined1 **)(puVar9 + -8) = puVar7;
          pcVar2 = (code *)*puStack_30;
          puVar13 = puVar9 + -0xc;
          *(undefined4 *)(puVar9 + -0xc) = 0x41494ee9;
          (*pcVar2)();
          puVar9 = puVar13 + 8;
        }
      } while (puVar7 < puStack_34);
    }
    puVar7 = puStack_28;
    piVar17 = (int *)0x0;
    do {
      puVar14 = puVar9 + -4;
      *(undefined4 *)(puVar9 + -4) = 0x41494f08;
      func_0x414ac330();
      pcVar2 = *(code **)(**(int **)(puVar7 + (int)piVar17 * 4) + 4);
      puVar9 = puVar14 + -4;
      *(undefined4 *)(puVar14 + -4) = 0x41494f10;
      uVar5 = (*pcVar2)();
      piVar17 = (int *)((int)piVar17 + 1);
    } while (piStack_24 != piVar17);
  }
  return uVar5;
}


