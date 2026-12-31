SEED 4148eb00 function=FUN_4148eb00 size=247

void FUN_4148eb00(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = in_ECX[9];
  if (iVar1 != 0) {
    func_0x41da7bf3(iVar1,in_ECX[0xb] - iVar1,
                    (0xfffU < (uint)(in_ECX[0xb] - iVar1)) * '\x10' + '\x10');
    in_ECX[9] = 0;
    in_ECX[10] = 0;
    in_ECX[0xb] = 0;
  }
  iVar1 = in_ECX[6];
  if (iVar1 != 0) {
    func_0x41da7bf3(iVar1,in_ECX[8] - iVar1,(0xfffU < (uint)(in_ECX[8] - iVar1)) * '\x10' + '\x10');
    in_ECX[6] = 0;
    in_ECX[7] = 0;
    in_ECX[8] = 0;
  }
  iVar1 = in_ECX[3];
  if (iVar1 != 0) {
    func_0x41da7bf3(iVar1,in_ECX[5] - iVar1,(0xfffU < (uint)(in_ECX[5] - iVar1)) * '\x10' + '\x10');
    in_ECX[3] = 0;
    in_ECX[4] = 0;
    in_ECX[5] = 0;
  }
  iVar1 = *in_ECX;
  if (iVar1 != 0) {
    func_0x41da7bf3(iVar1,in_ECX[2] - iVar1,(0xfffU < (uint)(in_ECX[2] - iVar1)) * '\x10' + '\x10');
    *in_ECX = 0;
    in_ECX[1] = 0;
    in_ECX[2] = 0;
  }
  return;
}


