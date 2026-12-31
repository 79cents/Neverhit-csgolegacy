SEED 414ae530 function=FUN_414ae530 size=286

void FUN_414ae530(uint param_1)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *in_ECX;
  uint uVar6;
  uint uVar7;
  
  if (param_1 < 0x40000000) {
    uVar1 = *in_ECX;
    uVar3 = (int)(in_ECX[2] - uVar1) >> 2;
    uVar6 = (uVar3 >> 1) + uVar3;
    if (uVar6 <= param_1) {
      uVar6 = param_1;
    }
    if (0x3fffffff - (uVar3 >> 1) < uVar3) {
      uVar6 = 0x3fffffff;
    }
    if (uVar6 < 0x40000000) {
      uVar3 = in_ECX[1];
      if (uVar6 < 0x400) {
        if (uVar6 == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = func_0x41da7b7c(uVar6 * 4);
        }
      }
      else {
        if (0x3ffffff7 < uVar6) goto LAB_414ae63e;
        iVar4 = func_0x41da7b7c(uVar6 * 4 + 0x23);
        uVar7 = iVar4 + 0x23U & 0xffffffe0;
        *(int *)(uVar7 - 4) = iVar4;
      }
      iVar4 = (int)(uVar3 - uVar1) >> 2;
      func_0x4200cf20(uVar7 + iVar4 * 4,0,(param_1 - iVar4) * 4);
      func_0x4200c9a0(uVar7,*in_ECX,in_ECX[1] - *in_ECX);
      uVar1 = *in_ECX;
      if (uVar1 != 0) {
        uVar5 = in_ECX[2] - uVar1;
        uVar3 = uVar1;
        if (0xfff < uVar5) {
          uVar3 = *(uint *)(uVar1 - 4);
          if (0x1f < (uVar1 - 4) - uVar3) goto LAB_414ae648;
          uVar5 = uVar5 + 0x23;
        }
        func_0x41da7be5(uVar3,uVar5);
      }
      *in_ECX = uVar7;
      in_ECX[1] = uVar7 + param_1 * 4;
      in_ECX[2] = uVar7 + uVar6 * 4;
      return;
    }
LAB_414ae63e:
    func_0x412a24c0();
  }
  func_0x412a3500();
LAB_414ae648:
  func_0x42028cef();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


