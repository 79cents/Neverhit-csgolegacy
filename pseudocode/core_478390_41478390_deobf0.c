SEED 41478390 function=FUN_41478390 size=405

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_41478390(uint param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *in_ECX;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar10 = *in_ECX;
  uVar9 = ((int)(in_ECX[1] - uVar10) >> 4) * -0x33333333 + 1;
  uVar3 = ((int)(in_ECX[2] - uVar10) >> 4) * -0x33333333;
  uVar8 = (uVar3 >> 1) + uVar3;
  if (uVar8 <= uVar9) {
    uVar8 = uVar9;
  }
  if (0x3333333 - (uVar3 >> 1) < uVar3) {
    uVar8 = 0x3333333;
  }
  if (0x3333333 < uVar8) {
LAB_4147851a:
    func_0x412a24c0();
LAB_4147851f:
    func_0x42028cef();
    pcVar2 = (code *)swi(3);
    iVar4 = (*pcVar2)();
    return iVar4;
  }
  if (uVar8 < 0x34) {
    if (uVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = func_0x41da7b7c(uVar8 * 0x50);
    }
  }
  else {
    if (0x3333332 < uVar8) goto LAB_4147851a;
    iVar4 = func_0x41da7b7c(uVar8 * 0x50 + 0x23);
    uVar3 = iVar4 + 0x23U & 0xffffffe0;
    *(int *)(uVar3 - 4) = iVar4;
  }
  iVar5 = ((int)(param_1 - uVar10) >> 4) * 0x10;
  iVar4 = uVar3 + iVar5;
  puVar1 = (undefined4 *)(uVar3 + 0x20 + iVar5);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1 = (undefined4 *)(uVar3 + 0x10 + iVar5);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1 = (undefined4 *)(uVar3 + iVar5);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *(undefined4 *)(uVar3 + 0x2c + iVar5) = 0xffffffff;
  *(undefined4 *)(uVar3 + 0x30 + iVar5) = 0x7fffffff;
  *(undefined8 *)(uVar3 + 0x34 + iVar5) = _DAT_4206fbd0;
  *(undefined4 *)(uVar3 + 0x3c + iVar5) = 0xbf800000;
  puVar1 = (undefined4 *)(uVar3 + 0x40 + iVar5);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  if (in_ECX[1] == param_1) {
    uVar7 = *in_ECX;
    iVar5 = param_1 - uVar7;
    uVar10 = uVar3;
  }
  else {
    uVar10 = iVar4 + 0x50;
    func_0x4200c9a0(uVar3,*in_ECX,param_1 - *in_ECX,iVar4,uVar10);
    iVar5 = in_ECX[1] - param_1;
    uVar7 = param_1;
  }
  func_0x4200c9a0(uVar10,uVar7,iVar5);
  uVar10 = *in_ECX;
  if (uVar10 != 0) {
    uVar6 = in_ECX[2] - uVar10;
    uVar7 = uVar10;
    if (0xfff < uVar6) {
      uVar7 = *(uint *)(uVar10 - 4);
      if (0x1f < (uVar10 - 4) - uVar7) goto LAB_4147851f;
      uVar6 = uVar6 + 0x23;
    }
    func_0x41da7be5(uVar7,uVar6);
  }
  *in_ECX = uVar3;
  in_ECX[1] = uVar9 * 0x50 + uVar3;
  in_ECX[2] = uVar8 * 0x50 + uVar3;
  return iVar4;
}


