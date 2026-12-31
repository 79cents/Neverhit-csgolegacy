SEED 412a25c0 function=FUN_412a25c0 size=77

void FUN_412a25c0(void)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int *in_ECX;
  int iVar4;
  
  iVar1 = *in_ECX;
  if (iVar1 != 0) {
    uVar3 = in_ECX[2] - iVar1;
    iVar4 = iVar1;
    if (0xfff < uVar3) {
      iVar4 = *(int *)(iVar1 + -4);
      if (0x1f < (uint)((iVar1 + -4) - iVar4)) {
        func_0x42028cef();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      uVar3 = uVar3 + 0x23;
    }
    func_0x41da7be5(iVar4,uVar3);
    *in_ECX = 0;
    in_ECX[1] = 0;
    in_ECX[2] = 0;
  }
  return;
}


