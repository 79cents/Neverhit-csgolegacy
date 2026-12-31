SEED 413127e0 function=FUN_413127e0 size=1470

/* WARNING: Instruction at (ram,0x41312e26) overlaps instruction at (ram,0x41312e24)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_413127e0(undefined4 *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined2 in_SS;
  undefined4 uStack_14;
  uint uStack_10;
  
  uStack_10 = _DAT_42262700 ^ (uint)&uStack_14;
  puVar3 = param_1;
  if ((DAT_424b1c9d == '\0') || (_DAT_4223bef4 == -1)) {
LAB_41312b23:
    if ((DAT_424f4aa4 == '\0') || (_DAT_4223c654 == -1)) {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
    }
    else {
      uStack_14 = 0x2cf551dc;
      piVar2 = (int *)(**(code **)(iRam2cf551dc + 0xc))(_DAT_4223c654);
      piVar6 = (int *)0x0;
      if (piVar2 == (int *)0x0) {
LAB_41312e3e:
        *puVar3 = piVar6;
        *(undefined8 *)(puVar3 + 1) = _DAT_424b03fc;
        uVar5 = _DAT_424b0404;
      }
      else {
        do {
          if (*piVar2 == 0) {
            puVar3 = (undefined4 *)((uint)(puVar3 + 1) & (uint)&uStack_14);
            *(char *)(puVar3 + 10) = *(char *)(puVar3 + 10) - (char)((uint)piVar6 >> 8);
            piVar4 = (int *)0x0;
          }
          else {
            cVar1 = (**(code **)(*piVar2 + 0x278))();
            if (cVar1 == '\0') goto LAB_41312e3e;
            piVar4 = (int *)(**(code **)(piVar2[2] + 0x28))();
            if ((0 < (int)piVar4) && ((int)piVar4 <= *(int *)(_DAT_4223ca04 + 0x18))) {
              piVar6 = piVar2;
              goto LAB_41312e3e;
            }
          }
          piVar2 = piVar4;
          piVar6 = (int *)((int)piVar6 + -1);
          piVar4 = (int *)segment(in_SS,(short)&uStack_14);
        } while ((*piVar4 == 0) ||
                (piVar2 = (int *)((uint)piVar2 | 0x82dbbd21), *piVar4 == 1 || piVar2 == (int *)0x0))
        ;
        uVar5 = CONCAT31((int3)((uint)piVar2 >> 8),(char)piVar2 + 'K');
      }
      puVar3[3] = uVar5;
    }
  }
  else {
    uStack_14 = 0x2cf551dc;
    piVar2 = (int *)(**(code **)(iRam2cf551dc + 0xc))(_DAT_4223bef4);
    piVar6 = (int *)0x0;
    if ((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x278))(), cVar1 != '\0')) {
      puVar3 = (undefined4 *)(**(code **)(piVar2[2] + 0x28))();
      if ((((int)puVar3 < 1) || (*(int *)(_DAT_4223ca04 + 0x18) < (int)puVar3)) &&
         (param_1 = puVar3, 0 < (int)((uint)puVar3 & 0xbd0e0b0e))) goto LAB_41312b23;
      piVar6 = piVar2;
    }
    *param_1 = piVar6;
    *(undefined8 *)(param_1 + 1) = _DAT_424b4714;
    param_1[3] = _DAT_424b471c;
    puVar3 = param_1;
  }
  func_0x41da7c5c();
  return puVar3;
}


