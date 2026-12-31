SEED 4200a118 function=FUN_4200a118 size=108

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4200a118(int *param_1,byte *param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uStack_10;
  int *piStack_c;
  byte *pbStack_8;
  
  uVar3 = 0x19930520;
  if (param_2 != (byte *)0x0) {
    if ((*param_2 & 0x10) != 0) {
      iVar1 = *(int *)(*param_1 + -4);
      pcVar2 = *(code **)(iVar1 + 0x20);
      param_2 = *(byte **)(iVar1 + 0x18);
      (*_DAT_42529000)((int *)(*param_1 + -4));
      (*pcVar2)();
      if (param_2 == (byte *)0x0) goto LAB_4200a15f;
    }
    if ((*param_2 & 8) != 0) {
      uVar3 = 0x1994000;
    }
  }
LAB_4200a15f:
  piStack_c = param_1;
  uStack_10 = uVar3;
  pbStack_8 = param_2;
  (*_DAT_421b8f14)(0xe06d7363,1,3,&uStack_10);
  return;
}


