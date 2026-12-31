SEED 413fe770 function=FUN_413fe770 size=478

undefined4 FUN_413fe770(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *unaff_FS_OFFSET;
  int *piStack_2c;
  int *piStack_28;
  int iStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&piStack_2c;
  aiStack_1c[1] = 0x413f4d60;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  piStack_2c = (int *)0x0;
  piStack_28 = (int *)0x0;
  iStack_24 = 0;
  aiStack_1c[2] = 0;
  func_0x414c3840(&piStack_2c);
  uVar5 = 0;
  if (piStack_2c != piStack_28) {
    piVar2 = piStack_2c;
    do {
      iVar4 = *piVar2;
      if ((*(int *)(iVar4 + 0x14) != 0) && (*(char *)(iVar4 + 0x1c) != '\0')) {
        if (piVar2 != piStack_28) {
          if (*(char *)(iVar4 + 0x28) == '\0') {
            piVar2 = piStack_2c;
            if ((*(int *)(iVar4 + 0x40) - (int)*(int **)(iVar4 + 0x3c) != 8) ||
               (uVar5 = 1, **(int **)(iVar4 + 0x3c) != 1)) goto LAB_413fe880;
          }
          else {
            uVar5 = *(undefined4 *)(iVar4 + 0x30);
          }
        }
        break;
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != piStack_28);
  }
  goto LAB_413fe812;
  while (piVar2 = piVar2 + 1, piVar2 != piStack_28) {
LAB_413fe880:
    iVar4 = *piVar2;
    if (*(char *)(iVar4 + 0x1c) != '\0') {
      if ((*(int *)(iVar4 + 0x10) == 1) && (uVar5 = 1, (*(uint *)(iVar4 + 0x14) & 0xfffffffe) != 4))
      goto LAB_413fe812;
      break;
    }
  }
  iVar4 = 0;
  piVar2 = piStack_2c;
  do {
    iVar1 = *piVar2;
    if (*(char *)(iVar1 + 0x1c) != '\0') {
      if (*(int *)(iVar1 + 0x10) != 1) break;
      iVar4 = iVar4 + (uint)((*(uint *)(iVar1 + 0x14) & 0xfffffffe) == 4);
    }
    piVar2 = piVar2 + 1;
  } while (piVar2 != piStack_28);
  uVar5 = 0;
  if (iVar4 < 3) {
    iVar4 = 0;
    piVar2 = piStack_2c;
    do {
      iVar1 = *piVar2;
      if ((((*(char *)(iVar1 + 0x1c) != '\0') && ((*(uint *)(iVar1 + 0x14) & 0xfffffffe) != 4)) &&
          (*(int *)(iVar1 + 0x10) != 1)) &&
         ((*(char *)(iVar1 + 0x1b) == '\0' || (*(int *)(iVar1 + 0xc) - 1U < 2)))) {
        if (1 < iVar4) {
          uVar5 = 1;
          break;
        }
        iVar4 = iVar4 + 1;
      }
      piVar2 = piVar2 + 1;
      uVar5 = 0;
    } while (piVar2 != piStack_28);
  }
LAB_413fe812:
  if (piStack_2c != (int *)0x0) {
    uVar3 = iStack_24 - (int)piStack_2c;
    piVar2 = piStack_2c;
    if (0xfff < uVar3) {
      piVar2 = (int *)piStack_2c[-1];
      if (0x1f < (uint)((int)piStack_2c + (-4 - (int)piVar2))) {
        func_0x42028cef();
        uVar5 = func_0x412a25c0();
        return uVar5;
      }
      uVar3 = uVar3 + 0x23;
    }
    func_0x41da7be5(piVar2,uVar3);
  }
  *unaff_FS_OFFSET = aiStack_1c[0];
  return uVar5;
}


