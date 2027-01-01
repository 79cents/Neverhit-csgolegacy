SEED 41334340 function=FUN_41334340 size=135

void FUN_41334340(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *in_ECX;
  
  *in_ECX = 0xfffffffe;
  in_ECX[1] = param_1;
  iVar1 = func_0x41db91f0(param_1,0x15);
  if (iVar1 == 0) {
    func_0x41dac0c0(param_1,0x4217b65c,0x421790f6);
  }
  func_0x41db90d0(param_1,param_2);
  uVar2 = func_0x41dbd570(param_1,0xffffd8f0);
  *in_ECX = uVar2;
  uVar3 = func_0x41db9350(param_1,param_2);
  if ((uVar3 | 2) != 7) {
    func_0x41347260(param_1,param_2,5,uVar3,0x4217968c,0x3b);
  }
  return;
}


