SEED 414c4a50 function=FUN_414c4a50 size=159

void FUN_414c4a50(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  undefined4 *unaff_retaddr;
  
  iVar2 = func_0x4135f5f0(*(undefined4 *)(in_ECX + 4));
  uVar4 = -iVar2;
  if (0xffffd8f0 < uVar4) {
    iVar3 = func_0x41db9040();
    uVar4 = (iVar3 - iVar2) + 1;
  }
  uVar1 = *(undefined4 *)(in_ECX + 4);
  iVar2 = func_0x41db91f0(uVar1,0x15);
  if (iVar2 == 0) {
    func_0x41dac0c0(uVar1,0x4217b65c,0x421785ce);
  }
  func_0x41db97b0(uVar1,(double)*param_1);
  func_0x41db9e10(uVar1,uVar4,*unaff_retaddr);
  func_0x41db9050(uVar1,0xffffffff);
  func_0x41db9050(*(undefined4 *)(in_ECX + 4),0xfffffffe);
  return;
}


