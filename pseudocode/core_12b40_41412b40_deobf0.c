SEED 41412b40 function=FUN_41412b40 size=416

void FUN_41412b40(uint param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  iVar2 = *(int *)(in_ECX + 8);
  for (uVar6 = iVar2 + (uint)(iVar2 == 0); (uVar6 < 8 || (uVar6 - iVar2 < param_1));
      uVar6 = uVar6 * 2) {
    if (0x38e38e3 - uVar6 < uVar6) {
      func_0x412f2470();
LAB_41412cd5:
      func_0x412a24c0();
LAB_41412cda:
      func_0x42028cef();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  if (0x3fffffff < uVar6) goto LAB_41412cd5;
  uVar3 = *(uint *)(in_ECX + 0xc);
  if (uVar6 < 0x400) {
    uVar4 = func_0x41da7b7c(uVar6 * 4);
  }
  else {
    if (0x3ffffff7 < uVar6) goto LAB_41412cd5;
    iVar2 = func_0x41da7b7c(uVar6 * 4 + 0x23);
    uVar4 = iVar2 + 0x23U & 0xffffffe0;
    *(int *)(uVar4 - 4) = iVar2;
  }
  iVar2 = uVar4 + uVar3 * 4;
  uVar6 = uVar6 - *(int *)(in_ECX + 8);
  iVar5 = *(int *)(in_ECX + 4) + uVar3 * 4;
  iVar7 = (*(int *)(in_ECX + 4) + *(int *)(in_ECX + 8) * 4) - iVar5;
  func_0x4200c9a0(iVar2,iVar5,iVar7);
  iVar7 = iVar7 + iVar2;
  if (uVar6 < uVar3) {
    iVar5 = uVar6 * 4;
    func_0x4200c9a0(iVar7,*(undefined4 *)(in_ECX + 4),iVar5,iVar5);
    iVar2 = *(int *)(in_ECX + 4) + uVar6 * 4;
    iVar7 = (*(int *)(in_ECX + 4) + uVar3 * 4) - iVar2;
    func_0x4200c9a0(uVar4,iVar2,iVar7);
    func_0x4200cf20(iVar7 + uVar4,0,iVar5);
  }
  else {
    iVar2 = uVar3 * 4;
    func_0x4200c9a0(iVar7,*(undefined4 *)(in_ECX + 4),iVar2,iVar2);
    func_0x4200cf20(iVar7 + uVar3 * 4,0,(uVar6 - uVar3) * 4);
    func_0x4200cf20(uVar4,0,iVar2);
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 != 0) {
    uVar3 = *(int *)(in_ECX + 8) * 4;
    iVar5 = iVar2;
    if (0xfff < uVar3) {
      iVar5 = *(int *)(iVar2 + -4);
      if (0x1f < (uint)((iVar2 + -4) - iVar5)) goto LAB_41412cda;
      uVar3 = uVar3 + 0x23;
    }
    func_0x41da7be5(iVar5,uVar3);
  }
  *(uint *)(in_ECX + 4) = uVar4;
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar6;
  return;
}


