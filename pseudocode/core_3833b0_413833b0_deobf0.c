SEED 413833b0 function=FUN_413833b0 size=125

undefined4 * FUN_413833b0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  param_2 = in_ECX[1] + param_2;
  if (1 < (uint)in_ECX[4]) {
    uVar1 = func_0x41db9350(*in_ECX,param_2);
    func_0x412fba90(*in_ECX,param_2,uVar1,0xffffffff,0x4217b6ef);
  }
  uVar1 = *in_ECX;
  param_1[1] = uVar1;
  iVar2 = func_0x41db91f0(uVar1,0x15);
  if (iVar2 == 0) {
    func_0x41dac0c0(uVar1,0x4217b65c,0x421790f6);
  }
  func_0x41db90d0(uVar1,param_2);
  uVar1 = func_0x41dbd570(uVar1,0xffffd8f0);
  *param_1 = uVar1;
  return param_1;
}


