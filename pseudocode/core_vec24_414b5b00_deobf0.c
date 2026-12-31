SEED 414b5b00 function=FUN_414b5b00 size=368

int FUN_414b5b00(uint param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *in_ECX;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar10 = *in_ECX;
  uVar9 = ((int)(in_ECX[1] - uVar10) >> 3) * -0x55555555 + 1;
  uVar3 = ((int)(in_ECX[2] - uVar10) >> 3) * -0x55555555;
  uVar8 = (uVar3 >> 1) + uVar3;
  if (uVar8 <= uVar9) {
    uVar8 = uVar9;
  }
  if (0xaaaaaaa - (uVar3 >> 1) < uVar3) {
    uVar8 = 0xaaaaaaa;
  }
  if (0xaaaaaaa < uVar8) {
LAB_414b5c65:
    func_0x412a24c0();
LAB_414b5c6a:
    func_0x42028cef();
    pcVar2 = (code *)swi(3);
    iVar4 = (*pcVar2)();
    return iVar4;
  }
  if (uVar8 < 0xab) {
    if (uVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = func_0x41da7b7c(uVar8 * 0x18);
    }
  }
  else {
    if (0xaaaaaa9 < uVar8) goto LAB_414b5c65;
    iVar4 = func_0x41da7b7c(uVar8 * 0x18 + 0x23);
    uVar3 = iVar4 + 0x23U & 0xffffffe0;
    *(int *)(uVar3 - 4) = iVar4;
  }
  iVar6 = (int)(param_1 - uVar10) >> 3;
  iVar4 = uVar3 + iVar6 * 8;
  *(undefined4 *)(uVar3 + iVar6 * 8) = *param_2;
  puVar1 = (undefined4 *)(uVar3 + 4 + iVar6 * 8);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *(undefined4 *)(uVar3 + 0x14 + iVar6 * 8) = 0;
  if (in_ECX[1] == param_1) {
    uVar7 = *in_ECX;
    iVar6 = param_1 - uVar7;
    uVar10 = uVar3;
  }
  else {
    uVar10 = iVar4 + 0x18;
    func_0x4200c9a0(uVar3,*in_ECX,param_1 - *in_ECX,iVar4,uVar10);
    iVar6 = in_ECX[1] - param_1;
    uVar7 = param_1;
  }
  func_0x4200c9a0(uVar10,uVar7,iVar6);
  uVar10 = *in_ECX;
  if (uVar10 != 0) {
    uVar5 = in_ECX[2] - uVar10;
    uVar7 = uVar10;
    if (0xfff < uVar5) {
      uVar7 = *(uint *)(uVar10 - 4);
      if (0x1f < (uVar10 - 4) - uVar7) goto LAB_414b5c6a;
      uVar5 = uVar5 + 0x23;
    }
    func_0x41da7be5(uVar7,uVar5);
  }
  *in_ECX = uVar3;
  in_ECX[1] = uVar3 + uVar9 * 0x18;
  in_ECX[2] = uVar3 + uVar8 * 0x18;
  return iVar4;
}


