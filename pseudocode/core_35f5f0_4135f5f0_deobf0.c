SEED 4135f5f0 function=FUN_4135f5f0 size=118

undefined4 FUN_4135f5f0(int param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = func_0x41db91f0(param_1,0x15);
  if (iVar1 == 0) {
    func_0x41dac0c0(param_1,0x4217b65c,0x421790f6);
  }
  if (in_ECX[1] == 0) {
    func_0x41db9790(param_1);
  }
  else {
    func_0x41db9b80(in_ECX[1],0xffffd8f0,*in_ECX);
    func_0x41db9350(in_ECX[1],0xffffffff);
    if (in_ECX[1] != param_1) {
      func_0x41db9240(in_ECX[1],param_1,1);
    }
  }
  return 1;
}


