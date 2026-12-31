SEED 4200cf20 function=FUN_4200cf20 size=346

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_4200cf20(int *param_1,byte param_2,undefined1 *param_3)

{
  int iVar1;
  int *piVar2;
  
  if (param_3 == (undefined1 *)0x0) {
    return param_1;
  }
  iVar1 = (uint)param_2 * 0x1010101;
  piVar2 = param_1;
  if ((undefined1 *)0x20 < param_3) {
    if ((undefined1 *)0x7f < param_3) {
      if ((_DAT_42523918 >> 1 & 1) != 0) {
        for (; param_3 != (undefined1 *)0x0; param_3 = param_3 + -1) {
          *(char *)piVar2 = (char)iVar1;
          piVar2 = (int *)((int)piVar2 + 1);
        }
        return param_1;
      }
      if ((_DAT_424aa08c >> 1 & 1) == 0) goto joined_r0x4200d02b;
      *param_1 = iVar1;
      param_1[1] = iVar1;
      param_1[2] = iVar1;
      param_1[3] = iVar1;
      piVar2 = (int *)((uint)(param_1 + 4) & 0xfffffff0);
      param_3 = (undefined1 *)((int)param_1 + ((int)param_3 - (int)piVar2));
      if ((undefined1 *)0x80 < param_3) {
        do {
          *piVar2 = iVar1;
          piVar2[1] = iVar1;
          piVar2[2] = iVar1;
          piVar2[3] = iVar1;
          piVar2[4] = iVar1;
          piVar2[5] = iVar1;
          piVar2[6] = iVar1;
          piVar2[7] = iVar1;
          piVar2[8] = iVar1;
          piVar2[9] = iVar1;
          piVar2[10] = iVar1;
          piVar2[0xb] = iVar1;
          piVar2[0xc] = iVar1;
          piVar2[0xd] = iVar1;
          piVar2[0xe] = iVar1;
          piVar2[0xf] = iVar1;
          piVar2[0x10] = iVar1;
          piVar2[0x11] = iVar1;
          piVar2[0x12] = iVar1;
          piVar2[0x13] = iVar1;
          piVar2[0x14] = iVar1;
          piVar2[0x15] = iVar1;
          piVar2[0x16] = iVar1;
          piVar2[0x17] = iVar1;
          piVar2[0x18] = iVar1;
          piVar2[0x19] = iVar1;
          piVar2[0x1a] = iVar1;
          piVar2[0x1b] = iVar1;
          piVar2[0x1c] = iVar1;
          piVar2[0x1d] = iVar1;
          piVar2[0x1e] = iVar1;
          piVar2[0x1f] = iVar1;
          piVar2 = piVar2 + 0x20;
          param_3 = param_3 + -0x80;
        } while (((uint)param_3 & 0xffffff00) != 0);
        goto LAB_4200cff0;
      }
    }
    if ((_DAT_424aa08c >> 1 & 1) != 0) {
LAB_4200cff0:
      if ((undefined1 *)0x1f < param_3) {
        do {
          *piVar2 = iVar1;
          piVar2[1] = iVar1;
          piVar2[2] = iVar1;
          piVar2[3] = iVar1;
          piVar2[4] = iVar1;
          piVar2[5] = iVar1;
          piVar2[6] = iVar1;
          piVar2[7] = iVar1;
          piVar2 = piVar2 + 8;
          param_3 = param_3 + -0x20;
        } while ((undefined1 *)0x1f < param_3);
        if (((uint)param_3 & 0x1f) == 0) {
          return param_1;
        }
      }
      piVar2 = (int *)((int)piVar2 + (int)(param_3 + -0x20));
      *piVar2 = iVar1;
      piVar2[1] = iVar1;
      piVar2[2] = iVar1;
      piVar2[3] = iVar1;
      piVar2[4] = iVar1;
      piVar2[5] = iVar1;
      piVar2[6] = iVar1;
      piVar2[7] = iVar1;
      return param_1;
    }
  }
joined_r0x4200d02b:
  for (; ((uint)param_3 & 3) != 0; param_3 = param_3 + -1) {
    *(char *)piVar2 = (char)iVar1;
    piVar2 = (int *)((int)piVar2 + 1);
  }
  if (((uint)param_3 & 4) != 0) {
    *piVar2 = iVar1;
    piVar2 = piVar2 + 1;
    param_3 = param_3 + -4;
  }
  for (; ((uint)param_3 & 0xfffffff8) != 0; param_3 = param_3 + -8) {
    *piVar2 = iVar1;
    piVar2[1] = iVar1;
    piVar2 = piVar2 + 2;
  }
  return param_1;
}


