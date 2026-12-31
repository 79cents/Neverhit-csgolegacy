SEED 41b89800 function=FUN_41b89800 size=65

int FUN_41b89800(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_ECX;
  int *piVar3;
  
  piVar3 = (int *)*in_ECX;
  piVar1 = (int *)in_ECX[1];
  while( true ) {
    if (piVar3 == piVar1) {
      return 0;
    }
    if ((*piVar3 == param_1) && (iVar2 = func_0x41b89240(piVar3,param_2,param_3), iVar2 != 0))
    break;
    piVar3 = piVar3 + 0xb;
  }
  return iVar2;
}


