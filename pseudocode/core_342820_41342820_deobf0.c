SEED 41342820 function=FUN_41342820 size=274

void FUN_41342820(uint param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  if (param_1 < 0x3333334) {
    uVar4 = (in_ECX[2] - *in_ECX >> 4) * -0x33333333;
    uVar6 = (uVar4 >> 1) + uVar4;
    if (uVar6 <= param_1) {
      uVar6 = param_1;
    }
    if (0x3333333 - (uVar4 >> 1) < uVar4) {
      uVar6 = 0x3333333;
    }
    if (uVar6 < 0x3333334) {
      iVar5 = in_ECX[1] - *in_ECX >> 4;
      if (uVar6 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = func_0x41da7bac(uVar6 * 0x50,(0x33 < uVar6) * '\x10' + '\x10');
      }
      iVar3 = param_1 + iVar5 * 0x33333333;
      if (iVar3 != 0) {
        func_0x4200cf20(iVar5 * 0x10 + iVar2,0,iVar3 * 0x50);
      }
      iVar5 = *in_ECX;
      func_0x4200c9a0(iVar2,iVar5,in_ECX[1] - iVar5);
      if (iVar5 != 0) {
        func_0x41da7bf3(iVar5,in_ECX[2] - iVar5,
                        (0xfffU < (uint)(in_ECX[2] - iVar5)) * '\x10' + '\x10');
      }
      *in_ECX = iVar2;
      in_ECX[1] = param_1 * 0x50 + iVar2;
      in_ECX[2] = uVar6 * 0x50 + iVar2;
      return;
    }
  }
  else {
    func_0x412a3500();
  }
  func_0x412a24c0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


