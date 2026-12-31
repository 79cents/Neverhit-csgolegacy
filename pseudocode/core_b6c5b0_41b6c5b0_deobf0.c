SEED 41b6c5b0 function=FUN_41b6c5b0 size=74

undefined4 FUN_41b6c5b0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(*(int *)(in_ECX + 8) + 8))();
  iVar1 = *(int *)(iVar1 + 0x14);
  if (iVar1 < 100) {
    if (((iVar1 != 9) && (iVar1 != 0x30)) && (iVar1 != 0x49)) {
      return 0;
    }
  }
  else if (iVar1 < 0x99) {
    if ((iVar1 != 100) && (iVar1 != 0x72)) {
      return 0;
    }
  }
  else if ((iVar1 != 0x99) && (iVar1 != 0x9d)) {
    return 0;
  }
  return 1;
}


