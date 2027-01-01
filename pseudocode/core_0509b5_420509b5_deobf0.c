SEED 420509b5 function=FUN_420509b5 size=67

uint FUN_420509b5(void)

{
  uint uVar1;
  int in_EDX;
  
  uVar1 = *(uint *)(in_EDX + 4) & 0x7ff00000;
  if (uVar1 == 0x7ff00000) {
    return *(uint *)(in_EDX + 4);
  }
  return uVar1;
}


