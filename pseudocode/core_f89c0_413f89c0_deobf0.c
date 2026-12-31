SEED 413f89c0 function=FUN_413f89c0 size=176

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_413f89c0(undefined4 param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  int in_ECX;
  int iVar4;
  ulonglong uStack_20;
  undefined4 uStack_18;
  uint uStack_14;
  uint uStack_10;
  
  uVar1 = uStack_14;
  uStack_10 = _DAT_42262700 ^ (uint)&uStack_20;
  uStack_14 = uStack_14 & 0xffffff00;
  uStack_20 = CONCAT44(uVar1,uStack_18) & 0xffffff00ffffffff;
  func_0x413f3ac0();
  cVar2 = func_0x41b8ad90();
  uVar1 = *(uint *)(in_ECX + 0xb0);
  bVar3 = param_2 == 1 & (byte)((uVar1 & 0x40) >> 6);
  if (cVar2 == '\0') {
    if (bVar3 != 0) {
      iVar4 = in_ECX + 0xd8c0;
      goto LAB_413f8a42;
    }
    if ((uVar1 & 0x20) == 0) {
LAB_413f8a3c:
      iVar4 = in_ECX + 0x78c0;
    }
    else {
      switch(param_1) {
      default:
        goto LAB_413f8a3c;
      case 1:
        iVar4 = in_ECX + 0xa8c0;
        break;
      case 3:
        if ((char)uVar1 < '\0') {
          iVar4 = in_ECX + 0xc0c0;
          break;
        }
      case 2:
        iVar4 = in_ECX + 0x90c0;
      }
    }
    goto LAB_413f8a42;
  }
  if (bVar3 != 0) {
    iVar4 = in_ECX + 0x60c0;
    goto LAB_413f8a42;
  }
  if ((uVar1 & 0x20) == 0) {
LAB_413f8a2f:
    iVar4 = in_ECX + 0xc0;
  }
  else {
    switch(param_1) {
    default:
      goto LAB_413f8a2f;
    case 1:
      iVar4 = in_ECX + 0x30c0;
      break;
    case 3:
      if ((char)uVar1 < '\0') {
        iVar4 = in_ECX + 0x48c0;
        break;
      }
    case 2:
      iVar4 = in_ECX + 0x18c0;
    }
  }
LAB_413f8a42:
  func_0x41da7c5c();
  return iVar4;
}


