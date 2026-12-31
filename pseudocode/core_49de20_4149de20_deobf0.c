SEED 4149de20 function=FUN_4149de20 size=418

void FUN_4149de20(int *param_1)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX != param_1) {
    iVar1 = *in_ECX;
    if (iVar1 != 0) {
      func_0x41da7bf3(iVar1,in_ECX[2] - iVar1,(0xfffU < (uint)(in_ECX[2] - iVar1)) * '\x10' + '\x10'
                     );
      *in_ECX = 0;
      in_ECX[1] = 0;
      in_ECX[2] = 0;
    }
    *in_ECX = *param_1;
    in_ECX[1] = param_1[1];
    in_ECX[2] = param_1[2];
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    iVar1 = in_ECX[3];
    if (iVar1 != 0) {
      func_0x41da7bf3(iVar1,in_ECX[5] - iVar1,(0xfffU < (uint)(in_ECX[5] - iVar1)) * '\x10' + '\x10'
                     );
      in_ECX[3] = 0;
      in_ECX[4] = 0;
      in_ECX[5] = 0;
    }
    in_ECX[3] = param_1[3];
    in_ECX[4] = param_1[4];
    in_ECX[5] = param_1[5];
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    iVar1 = in_ECX[6];
    if (iVar1 != 0) {
      func_0x41da7bf3(iVar1,in_ECX[8] - iVar1,(0xfffU < (uint)(in_ECX[8] - iVar1)) * '\x10' + '\x10'
                     );
      in_ECX[6] = 0;
      in_ECX[7] = 0;
      in_ECX[8] = 0;
    }
    in_ECX[6] = param_1[6];
    in_ECX[7] = param_1[7];
    in_ECX[8] = param_1[8];
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    iVar1 = in_ECX[9];
    if (iVar1 != 0) {
      func_0x41da7bf3(iVar1,in_ECX[0xb] - iVar1,
                      (0xfffU < (uint)(in_ECX[0xb] - iVar1)) * '\x10' + '\x10');
      in_ECX[9] = 0;
      in_ECX[10] = 0;
      in_ECX[0xb] = 0;
    }
    in_ECX[9] = param_1[9];
    in_ECX[10] = param_1[10];
    in_ECX[0xb] = param_1[0xb];
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
  }
  return;
}


