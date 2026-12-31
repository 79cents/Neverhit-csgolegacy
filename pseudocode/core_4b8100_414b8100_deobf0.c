SEED 414b8100 function=FUN_414b8100 size=83

undefined4 FUN_414b8100(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x1154);
  while( true ) {
    if (iVar1 == *(int *)(in_ECX + 0x1158)) {
      return 0;
    }
    if ((*(int *)(iVar1 + 0x18) != 0) && (*(int *)(iVar1 + 0x1c) == param_1)) break;
    iVar1 = iVar1 + 0xf1a0;
  }
  func_0x414bb680(iVar1 + 0xf1a0,*(int *)(in_ECX + 0x1158),iVar1);
  *(int *)(in_ECX + 0x1158) = *(int *)(in_ECX + 0x1158) + -0xf1a0;
  return 1;
}


