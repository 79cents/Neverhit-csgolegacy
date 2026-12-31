SEED 41394770 function=FUN_41394770 size=114

void FUN_41394770(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *in_ECX;
  uint uVar5;
  
  uVar1 = in_ECX[3];
  if (0 < (int)uVar1) {
    uVar2 = *in_ECX;
    uVar5 = in_ECX[1];
    uVar3 = func_0x41db9040(uVar2);
    if (0 < (int)uVar3) {
      if ((uVar5 + uVar1 == 0) || (uVar3 == uVar5)) {
        func_0x41db9050(uVar2,~uVar1);
      }
      else {
        if (0xffffd8f0 < uVar5) {
          iVar4 = func_0x41db9040(uVar2);
          uVar5 = uVar5 + iVar4 + 1;
        }
        if ((int)uVar5 < 0) {
          iVar4 = func_0x41db9040(uVar2);
          uVar5 = uVar5 + iVar4 + 1;
        }
        uVar3 = uVar5;
        do {
          func_0x41db9110(uVar2,uVar5);
          uVar3 = uVar3 + 1;
        } while ((int)uVar3 < (int)(uVar1 + uVar5));
      }
    }
  }
  return;
}


