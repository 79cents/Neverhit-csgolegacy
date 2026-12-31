SEED 4135f0e0 function=FUN_4135f0e0 size=899

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_4135f0e0(int param_1)

{
  char *pcVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int aiStack_20 [2];
  undefined4 uStack_18;
  uint uStack_14;
  
  uStack_14 = _DAT_42262700 ^ (uint)aiStack_20;
  uStack_18 = 0x2cf551dc;
  piVar3 = (int *)(**(code **)(iRam2cf551dc + 0xc))(*(undefined4 *)(in_ECX + 4));
  piVar5 = (int *)0x0;
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x278))();
    piVar5 = (int *)0x0;
    if (cVar2 != '\0') {
      (**(code **)(piVar3[2] + 0x28))();
      piVar5 = piVar3;
    }
  }
  *(int **)(in_ECX + 0xee4) = piVar5;
  if ((0 < param_1) && (aiStack_20[0] = *(int *)(in_ECX + 0xd0c), 0 < aiStack_20[0])) {
    iVar4 = *(int *)(in_ECX + 0xf3c);
    iVar7 = *(int *)(in_ECX + 0xf40);
    if ((iVar7 - iVar4 >> 3) * -0x49249249 < param_1) {
      iVar4 = *(int *)(in_ECX + 0xce0);
      if (iVar4 < 2) {
        iVar4 = 1;
      }
      iVar6 = 0;
      iVar8 = 0;
      iVar9 = 0;
      iVar7 = param_1;
      do {
        iVar6 = iVar6 + 1;
        if (iVar4 <= iVar6) {
          iVar8 = iVar8 + iVar6;
          iVar9 = iVar9 + 1;
          iVar4 = ((int *)(in_ECX + 0xce0))[iVar9 % aiStack_20[0]];
          if (iVar4 < 2) {
            iVar4 = 1;
          }
          iVar6 = 0;
        }
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      func_0x41343200(iVar8);
      iVar4 = *(int *)(in_ECX + 0xf3c);
      iVar7 = *(int *)(in_ECX + 0xf40);
    }
    if (iVar4 != iVar7) {
      iVar7 = (iVar7 - iVar4 >> 3) * -0x49249249;
      if (iVar7 < param_1) {
        param_1 = iVar7;
      }
      iVar4 = param_1 * 0x38 + iVar4;
      iVar7 = param_1 + 1;
      do {
        if (iVar7 + -1 == 0 || iVar7 < 1) goto LAB_4135f4e0;
        iVar6 = iVar4 + -0x38;
        pcVar1 = (char *)(iVar4 + -0x37);
        iVar4 = iVar6;
        iVar7 = iVar7 + -1;
      } while (*pcVar1 == '\0');
      goto LAB_4135f4e2;
    }
  }
LAB_4135f4e0:
  iVar6 = 0;
LAB_4135f4e2:
  func_0x41da7c5c();
  return iVar6;
}


