SEED 4149ec50 function=FUN_4149ec50 size=207

void FUN_4149ec50(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  uint *in_ECX;
  uint uVar8;
  uint uVar9;
  
  uVar9 = *param_1;
  if (0x3fffffff < uVar9) {
LAB_4149ed14:
    func_0x412a24c0();
LAB_4149ed19:
    func_0x42028cef();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  uVar1 = *in_ECX;
  uVar2 = in_ECX[1];
  if (uVar9 < 0x400) {
    if (uVar9 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = func_0x41da7b7c(uVar9 * 4);
    }
  }
  else {
    if (0x3ffffff7 < uVar9) goto LAB_4149ed14;
    iVar6 = func_0x41da7b7c(uVar9 * 4 + 0x23);
    uVar9 = iVar6 + 0x23U & 0xffffffe0;
    *(int *)(uVar9 - 4) = iVar6;
  }
  func_0x4200c9a0(uVar9,*in_ECX,in_ECX[1] - *in_ECX);
  uVar3 = *param_1;
  uVar4 = *in_ECX;
  if (uVar4 != 0) {
    uVar7 = in_ECX[2] - uVar4;
    uVar8 = uVar4;
    if (0xfff < uVar7) {
      uVar8 = *(uint *)(uVar4 - 4);
      if (0x1f < (uVar4 - 4) - uVar8) goto LAB_4149ed19;
      uVar7 = uVar7 + 0x23;
    }
    func_0x41da7be5(uVar8,uVar7);
  }
  *in_ECX = uVar9;
  in_ECX[1] = (uVar2 - uVar1) + uVar9;
  in_ECX[2] = uVar9 + uVar3 * 4;
  return;
}


