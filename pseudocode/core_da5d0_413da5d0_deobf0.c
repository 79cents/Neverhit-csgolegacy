SEED 413da5d0 function=FUN_413da5d0 size=367

int FUN_413da5d0(uint param_1,undefined8 *param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *in_ECX;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar9 = *in_ECX;
  uVar8 = ((int)(in_ECX[1] - uVar9) >> 2) * -0x55555555 + 1;
  uVar2 = ((int)(in_ECX[2] - uVar9) >> 2) * -0x55555555;
  uVar7 = (uVar2 >> 1) + uVar2;
  if (uVar7 <= uVar8) {
    uVar7 = uVar8;
  }
  if (0x15555555 - (uVar2 >> 1) < uVar2) {
    uVar7 = 0x15555555;
  }
  if (0x15555555 < uVar7) {
LAB_413da734:
    func_0x412a24c0();
LAB_413da739:
    func_0x42028cef();
    pcVar1 = (code *)swi(3);
    iVar3 = (*pcVar1)();
    return iVar3;
  }
  if (uVar7 < 0x156) {
    if (uVar7 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = func_0x41da7b7c(uVar7 * 0xc);
    }
  }
  else {
    if (0x15555552 < uVar7) goto LAB_413da734;
    iVar3 = func_0x41da7b7c(uVar7 * 0xc + 0x23);
    uVar2 = iVar3 + 0x23U & 0xffffffe0;
    *(int *)(uVar2 - 4) = iVar3;
  }
  iVar6 = (int)(param_1 - uVar9) >> 2;
  iVar3 = uVar2 + iVar6 * 4;
  *(undefined4 *)(uVar2 + 8 + iVar6 * 4) = *(undefined4 *)(param_2 + 1);
  *(undefined8 *)(uVar2 + iVar6 * 4) = *param_2;
  if (in_ECX[1] == param_1) {
    uVar9 = *in_ECX;
    iVar6 = param_1 - uVar9;
    uVar4 = uVar2;
  }
  else {
    uVar4 = iVar3 + 0xc;
    func_0x4200c9a0(uVar2,*in_ECX,param_1 - *in_ECX,iVar3,uVar4);
    iVar6 = in_ECX[1] - param_1;
    uVar9 = param_1;
  }
  func_0x4200c9a0(uVar4,uVar9,iVar6);
  uVar9 = *in_ECX;
  if (uVar9 != 0) {
    uVar5 = in_ECX[2] - uVar9;
    uVar4 = uVar9;
    if (0xfff < uVar5) {
      uVar4 = *(uint *)(uVar9 - 4);
      if (0x1f < (uVar9 - 4) - uVar4) goto LAB_413da739;
      uVar5 = uVar5 + 0x23;
    }
    func_0x41da7be5(uVar4,uVar5);
  }
  *in_ECX = uVar2;
  in_ECX[1] = uVar2 + uVar8 * 0xc;
  in_ECX[2] = uVar2 + uVar7 * 0xc;
  return iVar3;
}


