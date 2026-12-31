SEED 4134e3e0 function=FUN_4134e3e0 size=294

void FUN_4134e3e0(uint param_1)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *in_ECX;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  if (param_1 < 0x4924925) {
    uVar1 = *in_ECX;
    uVar6 = ((int)(in_ECX[2] - uVar1) >> 3) * -0x49249249;
    uVar3 = (uVar6 >> 1) + uVar6;
    if (uVar3 <= param_1) {
      uVar3 = param_1;
    }
    if (0x4924924 - (uVar6 >> 1) < uVar6) {
      uVar3 = 0x4924924;
    }
    if (uVar3 < 0x4924925) {
      uVar6 = in_ECX[1];
      iVar7 = uVar3 * 0x38;
      if (uVar3 < 0x4a) {
        if (uVar3 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = func_0x41da7b7c(iVar7);
        }
      }
      else {
        if (0x4924923 < uVar3) goto LAB_4134e4f6;
        iVar4 = func_0x41da7b7c(iVar7 + 0x23);
        uVar3 = iVar4 + 0x23U & 0xffffffe0;
        *(int *)(uVar3 - 4) = iVar4;
      }
      iVar8 = (int)(uVar6 - uVar1) >> 3;
      iVar4 = param_1 + iVar8 * 0x49249249;
      if (iVar4 != 0) {
        func_0x4200cf20(iVar8 * 8 + uVar3,0,iVar4 * 0x38);
      }
      func_0x4200c9a0(uVar3,*in_ECX,in_ECX[1] - *in_ECX);
      uVar1 = *in_ECX;
      if (uVar1 != 0) {
        uVar5 = in_ECX[2] - uVar1;
        uVar6 = uVar1;
        if (0xfff < uVar5) {
          uVar6 = *(uint *)(uVar1 - 4);
          if (0x1f < (uVar1 - 4) - uVar6) goto LAB_4134e500;
          uVar5 = uVar5 + 0x23;
        }
        func_0x41da7be5(uVar6,uVar5);
      }
      *in_ECX = uVar3;
      in_ECX[1] = param_1 * 0x38 + uVar3;
      in_ECX[2] = iVar7 + uVar3;
      return;
    }
LAB_4134e4f6:
    func_0x412a24c0();
  }
  func_0x412a3500();
LAB_4134e500:
  func_0x42028cef();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


