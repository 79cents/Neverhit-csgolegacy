SEED 41b77ff0 function=FUN_41b77ff0 size=136

int FUN_41b77ff0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *in_ECX;
  int *piVar2;
  
  piVar1 = (int *)*in_ECX;
  do {
    if (piVar1 == (int *)in_ECX[1]) {
LAB_41b78044:
      piVar1 = (int *)in_ECX[3];
      do {
        if (piVar1 == (int *)in_ECX[4]) {
          return 0;
        }
        piVar2 = (int *)piVar1[1];
        if ((piVar2 != (int *)piVar1[2]) && (*piVar1 == param_1)) {
          do {
            if (*piVar2 == param_2) {
              return piVar2[1];
            }
            piVar2 = piVar2 + 3;
          } while (piVar2 != (int *)piVar1[2]);
        }
        piVar1 = piVar1 + 5;
      } while( true );
    }
    piVar2 = (int *)piVar1[1];
    if ((piVar2 != (int *)piVar1[2]) && (*piVar1 == param_1)) {
      do {
        if (*piVar2 == param_2) {
          if (piVar2[1] != 0) {
            return piVar2[1];
          }
          goto LAB_41b78044;
        }
        piVar2 = piVar2 + 3;
      } while (piVar2 != (int *)piVar1[2]);
    }
    piVar1 = piVar1 + 5;
  } while( true );
}


