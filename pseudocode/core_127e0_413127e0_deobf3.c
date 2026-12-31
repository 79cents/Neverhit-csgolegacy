SEED 413127e0 function=FUN_413127e0 size=1464

/* WARNING: Instruction at (ram,0x41312e26) overlaps instruction at (ram,0x41312e24)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_413127e0(undefined4 *param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined2 in_SS;
  undefined4 uStack_14;
  uint uStack_10;
  
  uStack_10 = _DAT_42262700 ^ (uint)&uStack_14;
  puVar4 = param_1;
  if ((DAT_424b1c9d == '\0') || (_DAT_4223bef4 == -1)) {
LAB_41312b23:
    if ((DAT_424f4aa4 == '\0') || (_DAT_4223c654 == -1)) {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
    }
    else {
      uStack_14 = 0x2cf551dc;
      piVar5 = (int *)(**(code **)(iRam2cf551dc + 0xc))(_DAT_4223c654);
      piVar3 = (int *)0x0;
      if (piVar5 == (int *)0x0) {
LAB_41312e3e:
        *puVar4 = piVar3;
        *(undefined8 *)(puVar4 + 1) = _DAT_424b03fc;
        uVar7 = _DAT_424b0404;
      }
      else {
        do {
          cVar2 = (**(code **)(*piVar5 + 0x278))();
          if (cVar2 == '\0') goto LAB_41312e3e;
          piVar6 = (int *)(**(code **)(piVar5[2] + 0x28))();
          if ((0 < (int)piVar6) && ((int)piVar6 <= *(int *)(_DAT_4223ca04 + 0x18))) {
            piVar3 = piVar5;
            goto LAB_41312e3e;
          }
          piVar3 = (int *)((int)piVar3 + -1);
          piVar1 = (int *)segment(in_SS,(short)&uStack_14);
          piVar5 = piVar6;
        } while ((*piVar1 == 0) ||
                (piVar5 = (int *)((uint)piVar6 | 0x82dbbd21), *piVar1 == 1 || piVar5 == (int *)0x0))
        ;
        uVar7 = CONCAT31((int3)((uint)piVar5 >> 8),(char)piVar5 + 'K');
      }
      puVar4[3] = uVar7;
    }
  }
  else {
    uStack_14 = 0x2cf551dc;
    piVar3 = (int *)(**(code **)(iRam2cf551dc + 0xc))(_DAT_4223bef4);
    piVar5 = (int *)0x0;
    if ((piVar3 != (int *)0x0) && (cVar2 = (**(code **)(*piVar3 + 0x278))(), cVar2 != '\0')) {
      puVar4 = (undefined4 *)(**(code **)(piVar3[2] + 0x28))();
      if ((((int)puVar4 < 1) || (*(int *)(_DAT_4223ca04 + 0x18) < (int)puVar4)) &&
         (param_1 = puVar4, 0 < (int)((uint)puVar4 & 0xbd0e0b0e))) goto LAB_41312b23;
      piVar5 = piVar3;
    }
    *param_1 = piVar5;
    *(undefined8 *)(param_1 + 1) = _DAT_424b4714;
    param_1[3] = _DAT_424b471c;
    puVar4 = param_1;
  }
  func_0x41da7c5c();
  return puVar4;
}


