SEED 414ae650 function=FUN_414ae650 size=287

void FUN_414ae650(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  uint *in_ECX;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar9 = *param_1;
  if (0xb21642 < uVar9) {
    func_0x412a24c0();
LAB_414ae769:
    func_0x42028cef();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  uVar1 = *in_ECX;
  uVar2 = in_ECX[1];
  if (uVar9 < 0xc) {
    if (uVar9 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = func_0x41da7b7c(uVar9 * 0x170);
    }
  }
  else {
    iVar4 = func_0x41da7b7c(uVar9 * 0x170 + 0x23);
    uVar9 = iVar4 + 0x23U & 0xffffffe0;
    *(int *)(uVar9 - 4) = iVar4;
  }
  uVar8 = *in_ECX;
  uVar6 = in_ECX[1];
  uVar7 = uVar9;
  if (uVar8 != uVar6) {
    do {
      func_0x4148e5a0(uVar7,uVar8);
      uVar8 = uVar8 + 0x170;
      uVar7 = uVar7 + 0x170;
    } while (uVar8 != uVar6);
    uVar6 = *in_ECX;
  }
  uVar8 = *param_1;
  if (uVar6 != 0) {
    uVar7 = in_ECX[1];
    if (uVar6 != uVar7) {
      do {
        func_0x4149e5f0();
        uVar6 = uVar6 + 0x170;
      } while (uVar6 != uVar7);
      uVar6 = *in_ECX;
    }
    uVar5 = in_ECX[2] - uVar6;
    uVar7 = uVar6;
    if (0xfff < uVar5) {
      uVar7 = *(uint *)(uVar6 - 4);
      if (0x1f < (uVar6 - 4) - uVar7) goto LAB_414ae769;
      uVar5 = uVar5 + 0x23;
    }
    func_0x41da7be5(uVar7,uVar5);
  }
  *in_ECX = uVar9;
  in_ECX[1] = (uVar2 - uVar1) + uVar9;
  in_ECX[2] = uVar8 * 0x170 + uVar9;
  return;
}


