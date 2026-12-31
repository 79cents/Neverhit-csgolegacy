SEED 414b2930 function=FUN_414b2930 size=377

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_414b2930(int param_1,int param_2)

{
  uint *puVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *in_ECX;
  undefined1 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int *piVar13;
  undefined4 uStack_44;
  undefined1 auStack_40 [12];
  undefined1 *puStack_34;
  undefined4 *puStack_30;
  int *piStack_2c;
  undefined1 *puStack_28;
  int *piStack_24;
  
  piStack_2c = _DAT_425008fc;
  LOCK();
  in_ECX[2] = param_1;
  UNLOCK();
  in_ECX[3] = param_1 + param_2 * 4;
  uStack_44 = 0x414b2992;
  piVar5 = (int *)(**(code **)(*piStack_2c + 0x1c))();
  piVar13 = (int *)(param_2 + -1);
  if ((int)piVar5 <= param_2 + -1) {
    piVar13 = piVar5;
  }
  puStack_30 = in_ECX;
  if ((int)piVar13 < 1) {
    puStack_34 = (undefined1 *)in_ECX[3];
    if ((uint)in_ECX[2] < puStack_34) {
      do {
        LOCK();
        puVar1 = puStack_30 + 2;
        uVar8 = *puVar1;
        *puVar1 = *puVar1 + 4;
        UNLOCK();
        puVar7 = (undefined1 *)(uVar8 + 4);
        if (puStack_34 <= uVar8 + 4) {
          puVar7 = puStack_34;
        }
        for (; uVar8 < puVar7; uVar8 = uVar8 + 4) {
          uStack_44 = puStack_30[1];
          (*(code *)*puStack_30)(uVar8);
        }
      } while (uVar8 < puStack_34);
    }
  }
  else {
    uStack_44 = 0x414b29b2;
    func_0x41da7e70();
    piVar5 = piStack_2c;
    puVar6 = (undefined4 *)auStack_40;
    puStack_34 = auStack_40 + (int)piVar13 * 4 + -4;
    puStack_28 = (undefined1 *)puVar6;
    piStack_24 = piVar13;
    do {
      *(undefined4 *)((int)puVar6 + -4) = 0x18;
      puVar9 = (undefined4 *)((int)puVar6 + -8);
      *(undefined4 *)((int)puVar6 + -8) = 0x414b29f6;
      puVar6 = (undefined4 *)func_0x41da7b7c();
      *puVar6 = 0x42078104;
      puVar6[2] = 0x420780f0;
      puVar6[3] = 1;
      puVar6[4] = 0x414ac2d0;
      puVar6[5] = puStack_30;
      iVar3 = *piVar5;
      if (iVar3 == 0) {
        return;
      }
      piStack_2c = (int *)((int)piVar13 + -1);
      *puVar9 = 8;
      puVar9[-1] = 0;
      puVar7 = puStack_34;
      puVar9[-2] = puStack_34;
      puVar9[-3] = puVar6;
      pcVar2 = *(code **)(iVar3 + 0x50);
      puVar6 = puVar9 + -4;
      puVar9[-4] = 0x414b29e2;
      (*pcVar2)();
      puStack_34 = puVar7 + -4;
      piVar13 = piStack_2c;
    } while (piStack_2c != (int *)0x0);
    if ((undefined1 *)puStack_30[2] < (undefined1 *)puStack_30[3]) {
      puStack_34 = (undefined1 *)puStack_30[3];
      do {
        LOCK();
        puVar1 = puStack_30 + 2;
        puVar7 = (undefined1 *)*puVar1;
        *puVar1 = *puVar1 + 4;
        UNLOCK();
        puVar4 = puStack_30;
        puVar12 = puVar7 + 4;
        if (puStack_34 <= puVar7 + 4) {
          puVar12 = puStack_34;
        }
        for (; puStack_30 = puVar4, puVar7 < puVar12; puVar7 = puVar7 + 4) {
          *(undefined4 *)((int)puVar6 + -4) = puVar4[1];
          *(undefined1 **)((int)puVar6 + -8) = puVar7;
          pcVar2 = (code *)*puVar4;
          puVar10 = (undefined1 *)((int)puVar6 + -0xc);
          *(undefined4 *)((int)puVar6 + -0xc) = 0x414b2a89;
          (*pcVar2)();
          puVar6 = (undefined4 *)(puVar10 + 8);
          puVar4 = puStack_30;
        }
      } while (puVar7 < puStack_34);
    }
    puVar7 = puStack_28;
    piVar13 = (int *)0x0;
    do {
      puVar11 = (undefined1 *)((int)puVar6 + -4);
      *(undefined4 *)((int)puVar6 + -4) = 0x414b2aa8;
      func_0x414ac330();
      pcVar2 = *(code **)(**(int **)(puVar7 + (int)piVar13 * 4) + 4);
      puVar6 = (undefined4 *)(puVar11 + -4);
      *(undefined4 *)(puVar11 + -4) = 0x414b2ab0;
      (*pcVar2)();
      piVar13 = (int *)((int)piVar13 + 1);
    } while (piStack_24 != piVar13);
  }
  return;
}


