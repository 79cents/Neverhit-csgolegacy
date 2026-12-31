SEED 41459880 function=FUN_41459880 size=112

undefined4 FUN_41459880(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = func_0x41db91f0(param_1,0x15);
  if (iVar1 == 0) {
    func_0x41dac0c0(param_1,0x4217b65c,0x42178841);
  }
  iVar2 = func_0x412b6250();
  iVar1 = *(int *)(iVar2 + 0x10 + param_2 * 0x18);
  if (iVar1 == 0) {
    iVar1 = 0;
    piVar3 = (int *)0x4217f180;
  }
  else {
    piVar3 = (int *)(iVar2 + param_2 * 0x18);
    if (0xf < (uint)piVar3[5]) {
      piVar3 = (int *)*piVar3;
    }
  }
  func_0x41db9820(param_1,piVar3,iVar1);
  func_0x41db9620(param_1,0xffffffff,0);
  return 1;
}


