SEED 414c0590 function=FUN_414c0590 size=628

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_414c0590(void)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  
  uStack_14 = _DAT_42262700 ^ (uint)&iStack_2c;
  if ((*(int *)(in_ECX + 0x1154) != *(int *)(in_ECX + 0x1158)) && (*_DAT_424afd68 != 0)) {
    func_0x414b5c80();
    func_0x414bc540();
    if (*(int *)(in_ECX + 0x1154) != *(int *)(in_ECX + 0x1158)) {
      uStack_1c = 0x20;
      uStack_18 = 0x5325d3e8;
      iStack_24 = (**(code **)(iRam5325d3e8 + 0x30))();
      piVar4 = *(int **)(in_ECX + 0x1178);
      piVar5 = *(int **)(in_ECX + 0x117c);
      if (piVar4 != piVar5) {
        iStack_28 = in_ECX + 0x116c;
        iStack_20 = in_ECX + 0x1160;
        do {
          if (*piVar4 == 4) {
            if (piVar4[1] == iStack_24) {
              func_0x414be850();
            }
            else {
              func_0x414bb980(piVar4[1]);
            }
            piVar4 = piVar4 + 6;
          }
          else {
            piVar6 = piVar4 + 6;
            if (((*piVar4 == 1) &&
                (iVar1 = *(int *)(in_ECX + 0x1154), iVar1 != *(int *)(in_ECX + 0x1158))) &&
               (*(int *)(iVar1 + 0x9c) == piVar4[1])) {
              if (*(int *)(in_ECX + 0x116c) != *(int *)(in_ECX + 0x1170)) {
                *(int *)(in_ECX + 0x1170) = *(int *)(in_ECX + 0x116c);
              }
              if (piVar6 == piVar5) {
                iStack_2c = 0;
                piVar4 = (int *)0x0;
                iVar3 = *(int *)(iVar1 + 0x18);
                piVar6 = piVar5;
              }
              else {
                iStack_2c = 0;
                piVar4 = (int *)0x0;
                do {
                  switch(*piVar6) {
                  case 1:
                    goto LAB_414c0822;
                  case 2:
                    puVar2 = *(undefined8 **)(in_ECX + 0x1170);
                    if (puVar2 == *(undefined8 **)(in_ECX + 0x1174)) {
                      func_0x413da5d0(puVar2,piVar6 + 1);
                    }
                    else {
                      *(int *)(puVar2 + 1) = piVar6[3];
                      *puVar2 = *(undefined8 *)(piVar6 + 1);
                      *(int *)(in_ECX + 0x1170) = *(int *)(in_ECX + 0x1170) + 0xc;
                    }
                    break;
                  case 3:
                    if (piVar6[5] == *(int *)(iVar1 + 0xa0)) {
                      iStack_2c = iStack_2c + 1;
                      if (piVar6[1] == *(int *)(iVar1 + 0x18)) {
                        piVar4 = piVar6 + 1;
                      }
                    }
                    break;
                  case 4:
                    if ((piVar6[1] == iStack_24) || (piVar6[1] == *(int *)(iVar1 + 0x18)))
                    goto LAB_414c0822;
                  }
                  piVar6 = piVar6 + 6;
                } while (piVar6 != *(int **)(in_ECX + 0x117c));
LAB_414c0822:
                if (*(int *)(in_ECX + 0x1170) != *(int *)(in_ECX + 0x116c)) {
                  func_0x41372890(*_DAT_424afd68,iVar1,*(int *)(in_ECX + 0x1170) + -0xc);
                }
                iVar3 = *(int *)(iVar1 + 0x18);
              }
              if ((iVar3 != 0) && (*(int *)(iVar1 + 0x44) == 0)) {
                func_0x414c0a50(piVar4,iStack_28,iStack_20,
                                *(int *)(in_ECX + 0x1164) - *(int *)(in_ECX + 0x1160) == 0xc &&
                                iStack_2c == 0);
              }
              iVar3 = *(int *)(iVar1 + 0x44) + 1;
              *(int *)(iVar1 + 0x44) = iVar3;
              piVar4 = piVar6;
              if (*(int *)(iVar1 + 0x40) <= iVar3) {
                func_0x414bb680(iVar1 + 0xf1a0,*(undefined4 *)(in_ECX + 0x1158),iVar1);
                *(int *)(in_ECX + 0x1158) = *(int *)(in_ECX + 0x1158) + -0xf1a0;
              }
            }
            else {
              piVar4 = piVar6;
            }
          }
          piVar5 = *(int **)(in_ECX + 0x117c);
        } while (piVar4 != piVar5);
      }
    }
  }
  func_0x41da7c5c();
  return;
}


