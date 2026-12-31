SEED 413f4620 function=FUN_413f4620 size=103

void FUN_413f4620(void)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  undefined4 *in_ECX;
  int in_EDX;
  
  pfVar3 = (float *)*in_ECX;
  fVar1 = pfVar3[2];
  fVar2 = pfVar3[1];
  *(float *)(in_EDX + 0xc) = *pfVar3 + *(float *)(in_EDX + 0xc);
  *(float *)(in_EDX + 0x1c) = fVar2 + *(float *)(in_EDX + 0x1c);
  *(float *)(in_EDX + 0x2c) = fVar1 + *(float *)(in_EDX + 0x2c);
  func_0x413f4a00(0);
  return;
}


