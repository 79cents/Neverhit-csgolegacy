SEED 41dbd570 function=FUN_41dbd570 size=169

int FUN_41dbd570(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 + 9999U < 10000) {
    iVar1 = func_0x41db9040(param_1);
    param_2 = param_2 + 1 + iVar1;
  }
  iVar1 = func_0x41db9350(param_1,0xffffffff);
  if (iVar1 == 0) {
    func_0x41db9050(param_1,0xfffffffe);
    return -1;
  }
  func_0x41db9b80(param_1,param_2,0);
  iVar1 = func_0x41db95a0(param_1,0xffffffff);
  func_0x41db9050(param_1,0xfffffffe);
  if (iVar1 == 0) {
    iVar1 = func_0x41db96a0(param_1,param_2);
    func_0x41db9f00(param_1,param_2,iVar1 + 1);
    return iVar1 + 1;
  }
  func_0x41db9b80(param_1,param_2,iVar1);
  func_0x41db9f00(param_1,param_2,0);
  func_0x41db9f00(param_1,param_2,iVar1);
  return iVar1;
}


