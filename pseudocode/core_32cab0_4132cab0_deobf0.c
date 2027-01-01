SEED 4132cab0 function=FUN_4132cab0 size=165

void FUN_4132cab0(void)

{
  code *pcVar1;
  uint uVar2;
  int *in_ECX;
  int iVar3;
  int iVar4;
  
  iVar3 = *in_ECX;
  if (iVar3 != 0) {
    iVar4 = in_ECX[1];
    if (iVar3 != iVar4) {
      do {
        if ((*(int *)(iVar3 + 0x10) != 0) && (*(int *)(iVar3 + 0xc) != -2)) {
          func_0x41dbd620(*(int *)(iVar3 + 0x10),0xffffd8f0,*(int *)(iVar3 + 0xc));
        }
        if ((*(int *)(iVar3 + 8) != 0) && (*(int *)(iVar3 + 4) != -2)) {
          func_0x41dbd620(*(int *)(iVar3 + 8),0xffffd8f0,*(int *)(iVar3 + 4));
        }
        iVar3 = iVar3 + 0x14;
      } while (iVar3 != iVar4);
      iVar3 = *in_ECX;
    }
    uVar2 = in_ECX[2] - iVar3;
    iVar4 = iVar3;
    if (0xfff < uVar2) {
      iVar4 = *(int *)(iVar3 + -4);
      if (0x1f < (uint)((iVar3 + -4) - iVar4)) {
        func_0x42028cef();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar2 = uVar2 + 0x23;
    }
    func_0x41da7be5(iVar4,uVar2);
    *in_ECX = 0;
    in_ECX[1] = 0;
    in_ECX[2] = 0;
  }
  return;
}


