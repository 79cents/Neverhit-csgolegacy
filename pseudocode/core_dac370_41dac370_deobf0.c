SEED 41dac370 function=FUN_41dac370 size=215

undefined4 FUN_41dac370(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int in_ECX;
  int iVar9;
  
  iVar1 = *(int *)(in_ECX + 8);
  uVar2 = *(undefined4 *)(iVar1 + 0x78);
  *(undefined4 *)(iVar1 + 0x78) = 0xfffffffd;
  iVar9 = *(int *)(iVar1 + 0x38) * 10;
  if (iVar9 == 0) {
    iVar9 = 0x7fffff00;
  }
  if (*(uint *)(iVar1 + 0xc) < *(uint *)(iVar1 + 8)) {
    *(int *)(iVar1 + 0x30) =
         *(int *)(iVar1 + 0x30) + (*(uint *)(iVar1 + 8) - *(uint *)(iVar1 + 0xc));
  }
  do {
    iVar8 = *(int *)(in_ECX + 8);
    switch(*(undefined1 *)(iVar8 + 0x11)) {
    case 0:
      *(undefined4 *)(iVar8 + 0x20) = 0;
      *(undefined4 *)(iVar8 + 0x24) = 0;
      *(undefined4 *)(iVar8 + 0x28) = 0;
      if ((*(byte *)(*(int *)(iVar8 + 0x7c) + 4) & 3) != 0) {
        func_0x41dacbf0(iVar8,*(int *)(iVar8 + 0x7c));
      }
      iVar4 = *(int *)(*(int *)(iVar8 + 0x7c) + 0x24);
      if ((*(byte *)(iVar4 + 4) & 3) != 0) {
        func_0x41dacbf0(iVar8,iVar4);
      }
      if ((0xfffffff6 < *(int *)(iVar8 + 0xbc) + 4U) &&
         ((*(byte *)(*(int *)(iVar8 + 0xb8) + 4) & 3) != 0)) {
        func_0x41dacbf0(iVar8,*(int *)(iVar8 + 0xb8));
      }
      func_0x41daccf0(iVar8);
      *(undefined1 *)(iVar8 + 0x11) = 1;
    default:
LAB_41dac59f:
      iVar8 = 0;
      break;
    case 1:
      if (*(int *)(iVar8 + 0x20) == 0) {
        *(undefined1 *)(iVar8 + 0x11) = 2;
        goto LAB_41dac59f;
      }
      iVar8 = func_0x41dad210(iVar8);
      break;
    case 2:
      if (*(int *)(iVar8 + 0xf8) == 0) {
        func_0x41dad9c0(iVar8,in_ECX);
        *(undefined1 *)(iVar8 + 0x11) = 3;
        *(undefined4 *)(iVar8 + 0x14) = 0;
        goto LAB_41dac59f;
      }
      iVar8 = 0x7fffff00;
      break;
    case 3:
      iVar4 = *(int *)(iVar8 + 0x14);
      iVar3 = *(int *)(iVar8 + 8);
      *(int *)(iVar8 + 0x14) = iVar4 + 1;
      func_0x41dad770(iVar8,*(int *)(iVar8 + 0x58) + iVar4 * 4);
      if (*(uint *)(iVar8 + 0x5c) < *(uint *)(iVar8 + 0x14)) {
        *(undefined1 *)(iVar8 + 0x11) = 4;
      }
      *(int *)(iVar8 + 0x34) = *(int *)(iVar8 + 0x34) + (*(int *)(iVar8 + 8) - iVar3);
      iVar8 = 10;
      break;
    case 4:
      iVar4 = *(int *)(iVar8 + 8);
      piVar7 = (int *)func_0x41dad6d0(iVar8,*(undefined4 *)(iVar8 + 0x1c),0x28);
      *(int **)(iVar8 + 0x1c) = piVar7;
      *(int *)(iVar8 + 0x34) = *(int *)(iVar8 + 0x34) + (*(int *)(iVar8 + 8) - iVar4);
      if (*piVar7 == 0) {
        uVar5 = *(uint *)(iVar8 + 0x5c);
        if ((*(uint *)(iVar8 + 0x60) <= uVar5 >> 2) && (0x1ff < uVar5)) {
          func_0x41e03320(in_ECX,uVar5 >> 1);
        }
        if (*(int *)(iVar8 + 0x2c) != 0) {
          *(undefined2 *)(iVar8 + 0x11) = 0x105;
          iVar8 = 400;
          break;
        }
        *(undefined1 *)(iVar8 + 0x11) = 0;
        *(undefined4 *)(iVar8 + 0x30) = 0;
      }
      iVar8 = 400;
      break;
    case 5:
      if (*(int *)(iVar8 + 0x2c) == 0) {
        if (*(char *)(iVar8 + 0x12) == '\0') {
          func_0x41e05280(in_ECX,*(undefined4 *)(*(int *)(iVar8 + 0xfc) + 0x14));
        }
        *(undefined1 *)(iVar8 + 0x11) = 0;
        *(undefined4 *)(iVar8 + 0x30) = 0;
        goto LAB_41dac59f;
      }
      uVar5 = *(uint *)(iVar8 + 8);
      if (*(int *)(iVar8 + 0xf8) == 0) {
        func_0x41dad8d0(in_ECX);
        uVar6 = *(uint *)(iVar8 + 8);
        if ((uVar6 <= uVar5) && (uVar5 - uVar6 < *(uint *)(iVar8 + 0x34))) {
          *(uint *)(iVar8 + 0x34) = (*(uint *)(iVar8 + 0x34) - uVar5) + uVar6;
        }
        if (100 < *(uint *)(iVar8 + 0x34)) {
          *(uint *)(iVar8 + 0x34) = *(uint *)(iVar8 + 0x34) - 100;
        }
        iVar8 = 100;
      }
      else {
        iVar8 = 0x7fffff00;
      }
    }
    iVar9 = iVar9 - iVar8;
    if (*(char *)(iVar1 + 0x11) == '\0') {
      *(uint *)(iVar1 + 0xc) = (*(uint *)(iVar1 + 0x34) / 100) * *(int *)(iVar1 + 0x3c);
      *(undefined4 *)(iVar1 + 0x78) = uVar2;
      return 1;
    }
    if (iVar9 < 1) {
      if (*(uint *)(iVar1 + 0x30) < 0x400) {
        *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 8) + 0x400;
        *(undefined4 *)(iVar1 + 0x78) = uVar2;
        return 0xffffffff;
      }
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 8);
      *(uint *)(iVar1 + 0x30) = *(uint *)(iVar1 + 0x30) - 0x400;
      *(undefined4 *)(iVar1 + 0x78) = uVar2;
      return 0;
    }
  } while( true );
}


