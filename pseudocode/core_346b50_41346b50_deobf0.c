SEED 41346b50 function=FUN_41346b50 size=107

void FUN_41346b50(void)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 *in_ECX;
  int iVar5;
  
  *in_ECX = 0x4206d5e0;
  uVar1 = in_ECX[8];
  if (0xf < uVar1) {
    iVar2 = in_ECX[3];
    uVar4 = uVar1 + 1;
    iVar5 = iVar2;
    if (0xfff < uVar4) {
      iVar5 = *(int *)(iVar2 + -4);
      if (0x1f < (uint)((iVar2 + -4) - iVar5)) {
        func_0x42028cef();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      uVar4 = uVar1 + 0x24;
    }
    func_0x41da7be5(iVar5,uVar4);
  }
  in_ECX[7] = 0;
  in_ECX[8] = 0xf;
  *(undefined1 *)(in_ECX + 3) = 0;
  *in_ECX = 0x4205a0e4;
  func_0x4200ace5(in_ECX + 1);
  return;
}


