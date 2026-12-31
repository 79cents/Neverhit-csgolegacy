SEED 414950c0 function=FUN_414950c0 size=541

void FUN_414950c0(undefined8 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 *in_ECX;
  uint uVar9;
  int iVar10;
  
  *in_ECX = *param_1;
  *(undefined4 *)(in_ECX + 1) = *(undefined4 *)(param_1 + 1);
  *(undefined4 *)((int)in_ECX + 0xc) = *(undefined4 *)((int)param_1 + 0xc);
  *(undefined4 *)(in_ECX + 2) = *(undefined4 *)(param_1 + 2);
  *(undefined8 *)((int)in_ECX + 100) = *(undefined8 *)((int)param_1 + 100);
  uVar2 = *(undefined4 *)(param_1 + 0xb);
  uVar3 = *(undefined4 *)((int)param_1 + 0x5c);
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)in_ECX + 0x54) = *(undefined4 *)((int)param_1 + 0x54);
  *(undefined4 *)(in_ECX + 0xb) = uVar2;
  *(undefined4 *)((int)in_ECX + 0x5c) = uVar3;
  *(undefined4 *)(in_ECX + 0xc) = uVar4;
  uVar2 = *(undefined4 *)(param_1 + 9);
  uVar3 = *(undefined4 *)((int)param_1 + 0x4c);
  uVar4 = *(undefined4 *)(param_1 + 10);
  *(undefined4 *)((int)in_ECX + 0x44) = *(undefined4 *)((int)param_1 + 0x44);
  *(undefined4 *)(in_ECX + 9) = uVar2;
  *(undefined4 *)((int)in_ECX + 0x4c) = uVar3;
  *(undefined4 *)(in_ECX + 10) = uVar4;
  uVar2 = *(undefined4 *)(param_1 + 7);
  uVar3 = *(undefined4 *)((int)param_1 + 0x3c);
  uVar4 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)in_ECX + 0x34) = *(undefined4 *)((int)param_1 + 0x34);
  *(undefined4 *)(in_ECX + 7) = uVar2;
  *(undefined4 *)((int)in_ECX + 0x3c) = uVar3;
  *(undefined4 *)(in_ECX + 8) = uVar4;
  uVar2 = *(undefined4 *)((int)param_1 + 0x14);
  uVar3 = *(undefined4 *)(param_1 + 3);
  uVar4 = *(undefined4 *)((int)param_1 + 0x1c);
  uVar5 = *(undefined4 *)(param_1 + 4);
  uVar6 = *(undefined4 *)(param_1 + 5);
  uVar7 = *(undefined4 *)((int)param_1 + 0x2c);
  uVar8 = *(undefined4 *)(param_1 + 6);
  *(undefined4 *)((int)in_ECX + 0x24) = *(undefined4 *)((int)param_1 + 0x24);
  *(undefined4 *)(in_ECX + 5) = uVar6;
  *(undefined4 *)((int)in_ECX + 0x2c) = uVar7;
  *(undefined4 *)(in_ECX + 6) = uVar8;
  *(undefined4 *)((int)in_ECX + 0x14) = uVar2;
  *(undefined4 *)(in_ECX + 3) = uVar3;
  *(undefined4 *)((int)in_ECX + 0x1c) = uVar4;
  *(undefined4 *)(in_ECX + 4) = uVar5;
  if (*(char *)(param_1 + 0x18) == '\0') {
    *(undefined1 *)(in_ECX + 0x18) = 0;
  }
  else if (*(char *)(in_ECX + 0x18) == '\0') {
    uVar2 = *(undefined4 *)((int)param_1 + 0xb4);
    uVar3 = *(undefined4 *)(param_1 + 0x17);
    uVar4 = *(undefined4 *)((int)param_1 + 0xbc);
    *(undefined4 *)(in_ECX + 0x16) = *(undefined4 *)(param_1 + 0x16);
    *(undefined4 *)((int)in_ECX + 0xb4) = uVar2;
    *(undefined4 *)(in_ECX + 0x17) = uVar3;
    *(undefined4 *)((int)in_ECX + 0xbc) = uVar4;
    uVar2 = *(undefined4 *)((int)param_1 + 0xa4);
    uVar3 = *(undefined4 *)(param_1 + 0x15);
    uVar4 = *(undefined4 *)((int)param_1 + 0xac);
    *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)((int)in_ECX + 0xa4) = uVar2;
    *(undefined4 *)(in_ECX + 0x15) = uVar3;
    *(undefined4 *)((int)in_ECX + 0xac) = uVar4;
    uVar2 = *(undefined4 *)((int)param_1 + 0x94);
    uVar3 = *(undefined4 *)(param_1 + 0x13);
    uVar4 = *(undefined4 *)((int)param_1 + 0x9c);
    *(undefined4 *)(in_ECX + 0x12) = *(undefined4 *)(param_1 + 0x12);
    *(undefined4 *)((int)in_ECX + 0x94) = uVar2;
    *(undefined4 *)(in_ECX + 0x13) = uVar3;
    *(undefined4 *)((int)in_ECX + 0x9c) = uVar4;
    uVar2 = *(undefined4 *)(param_1 + 0xe);
    uVar3 = *(undefined4 *)((int)param_1 + 0x74);
    uVar4 = *(undefined4 *)(param_1 + 0xf);
    uVar5 = *(undefined4 *)((int)param_1 + 0x7c);
    uVar6 = *(undefined4 *)((int)param_1 + 0x84);
    uVar7 = *(undefined4 *)(param_1 + 0x11);
    uVar8 = *(undefined4 *)((int)param_1 + 0x8c);
    *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)((int)in_ECX + 0x84) = uVar6;
    *(undefined4 *)(in_ECX + 0x11) = uVar7;
    *(undefined4 *)((int)in_ECX + 0x8c) = uVar8;
    *(undefined4 *)(in_ECX + 0xe) = uVar2;
    *(undefined4 *)((int)in_ECX + 0x74) = uVar3;
    *(undefined4 *)(in_ECX + 0xf) = uVar4;
    *(undefined4 *)((int)in_ECX + 0x7c) = uVar5;
    *(undefined1 *)(in_ECX + 0x18) = 1;
  }
  else {
    *(undefined4 *)(in_ECX + 0xe) = *(undefined4 *)(param_1 + 0xe);
    *(undefined4 *)((int)in_ECX + 0x74) = *(undefined4 *)((int)param_1 + 0x74);
    *(undefined4 *)(in_ECX + 0xf) = *(undefined4 *)(param_1 + 0xf);
    *(undefined4 *)((int)in_ECX + 0x7c) = *(undefined4 *)((int)param_1 + 0x7c);
    *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)((int)in_ECX + 0x84) = *(undefined4 *)((int)param_1 + 0x84);
    uVar2 = *(undefined4 *)((int)param_1 + 0x8c);
    uVar3 = *(undefined4 *)(param_1 + 0x12);
    uVar4 = *(undefined4 *)((int)param_1 + 0x94);
    uVar5 = *(undefined4 *)(param_1 + 0x13);
    uVar6 = *(undefined4 *)((int)param_1 + 0x9c);
    uVar7 = *(undefined4 *)(param_1 + 0x14);
    uVar8 = *(undefined4 *)((int)param_1 + 0xa4);
    *(undefined4 *)(in_ECX + 0x11) = *(undefined4 *)(param_1 + 0x11);
    *(undefined4 *)((int)in_ECX + 0x8c) = uVar2;
    *(undefined4 *)(in_ECX + 0x12) = uVar3;
    *(undefined4 *)((int)in_ECX + 0x94) = uVar4;
    *(undefined4 *)(in_ECX + 0x13) = uVar5;
    *(undefined4 *)((int)in_ECX + 0x9c) = uVar6;
    *(undefined4 *)(in_ECX + 0x14) = uVar7;
    *(undefined4 *)((int)in_ECX + 0xa4) = uVar8;
    uVar2 = *(undefined4 *)((int)param_1 + 0xac);
    uVar3 = *(undefined4 *)(param_1 + 0x16);
    uVar4 = *(undefined4 *)((int)param_1 + 0xb4);
    *(undefined4 *)(in_ECX + 0x15) = *(undefined4 *)(param_1 + 0x15);
    *(undefined4 *)((int)in_ECX + 0xac) = uVar2;
    *(undefined4 *)(in_ECX + 0x16) = uVar3;
    *(undefined4 *)((int)in_ECX + 0xb4) = uVar4;
    in_ECX[0x17] = param_1[0x17];
  }
  uVar2 = *(undefined4 *)((int)param_1 + 0xec);
  uVar3 = *(undefined4 *)(param_1 + 0x1e);
  uVar4 = *(undefined4 *)((int)param_1 + 0xf4);
  *(undefined4 *)(in_ECX + 0x1d) = *(undefined4 *)(param_1 + 0x1d);
  *(undefined4 *)((int)in_ECX + 0xec) = uVar2;
  *(undefined4 *)(in_ECX + 0x1e) = uVar3;
  *(undefined4 *)((int)in_ECX + 0xf4) = uVar4;
  uVar2 = *(undefined4 *)(param_1 + 0x19);
  uVar3 = *(undefined4 *)((int)param_1 + 0xcc);
  uVar4 = *(undefined4 *)(param_1 + 0x1a);
  uVar5 = *(undefined4 *)((int)param_1 + 0xd4);
  uVar6 = *(undefined4 *)((int)param_1 + 0xdc);
  uVar7 = *(undefined4 *)(param_1 + 0x1c);
  uVar8 = *(undefined4 *)((int)param_1 + 0xe4);
  *(undefined4 *)(in_ECX + 0x1b) = *(undefined4 *)(param_1 + 0x1b);
  *(undefined4 *)((int)in_ECX + 0xdc) = uVar6;
  *(undefined4 *)(in_ECX + 0x1c) = uVar7;
  *(undefined4 *)((int)in_ECX + 0xe4) = uVar8;
  *(undefined4 *)(in_ECX + 0x19) = uVar2;
  *(undefined4 *)((int)in_ECX + 0xcc) = uVar3;
  *(undefined4 *)(in_ECX + 0x1a) = uVar4;
  *(undefined4 *)((int)in_ECX + 0xd4) = uVar5;
  iVar10 = 0x100;
  do {
    if (in_ECX != param_1) {
      iVar1 = *(int *)((int)in_ECX + iVar10 + -8);
      if (iVar1 != 0) {
        uVar9 = *(int *)((int)in_ECX + iVar10) - iVar1;
        func_0x41da7bf3(iVar1,uVar9,(0xfff < uVar9) * '\x10' + '\x10');
        *(undefined4 *)((int)in_ECX + iVar10 + -8) = 0;
        *(undefined4 *)((int)in_ECX + iVar10 + -4) = 0;
        *(undefined4 *)((int)in_ECX + iVar10) = 0;
      }
      *(undefined4 *)((int)in_ECX + iVar10 + -8) = *(undefined4 *)((int)param_1 + iVar10 + -8);
      *(undefined4 *)((int)in_ECX + iVar10 + -4) = *(undefined4 *)((int)param_1 + iVar10 + -4);
      *(undefined4 *)((int)in_ECX + iVar10) = *(undefined4 *)((int)param_1 + iVar10);
      *(undefined4 *)((int)param_1 + iVar10 + -8) = 0;
      *(undefined4 *)((int)param_1 + iVar10 + -4) = 0;
      *(undefined4 *)((int)param_1 + iVar10) = 0;
    }
    iVar10 = iVar10 + 0xc;
  } while (iVar10 != 0x13c);
  *(undefined1 *)(in_ECX + 0x27) = *(undefined1 *)(param_1 + 0x27);
  *(undefined4 *)((int)in_ECX + 0x134) = *(undefined4 *)((int)param_1 + 0x134);
  func_0x4149de20((int)param_1 + 0x13c);
  return;
}


