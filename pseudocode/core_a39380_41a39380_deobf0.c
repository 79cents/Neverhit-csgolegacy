SEED 41a39380 function=FUN_41a39380 size=1513

void FUN_41a39380(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *in_ECX;
  int *piVar7;
  uint uVar8;
  int *unaff_FS_OFFSET;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 *puStack_64;
  undefined4 *puStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined1 *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  puStack_20 = (undefined1 *)&iStack_70;
  iStack_28 = param_1;
  uStack_14 = 0xffffffff;
  uStack_18 = 0x41a71d70;
  iStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&iStack_1c;
  iStack_58 = param_2 + -1;
  switch(iStack_58) {
  case 0:
    puStack_20 = (undefined1 *)&iStack_70;
    puVar2 = (undefined4 *)func_0x41a241f0();
    break;
  case 1:
    puStack_20 = (undefined1 *)&iStack_70;
    puVar2 = (undefined4 *)func_0x41944660();
    break;
  case 2:
    puStack_20 = (undefined1 *)&iStack_70;
    puVar2 = (undefined4 *)func_0x41a6c9a0();
    break;
  case 3:
    puStack_20 = (undefined1 *)&iStack_70;
    puVar2 = (undefined4 *)func_0x41936f10();
    break;
  case 4:
    puStack_20 = (undefined1 *)&iStack_70;
    puVar2 = (undefined4 *)func_0x4194ed70();
    break;
  default:
    puVar2 = (undefined4 *)func_0x41945730();
  }
  iVar5 = iStack_28;
  if (0xf < (uint)puVar2[5]) {
    puVar2 = (undefined4 *)*puVar2;
  }
  iVar3 = func_0x41dbaa20(iStack_28,puVar2);
  if (iVar3 != 0) {
    func_0x41db9870(iVar5,puVar2);
    func_0x41db9620(iVar5,0xffffffff,0);
    func_0x41db9e10(iVar5,0xfffffffe,0x421797a4);
  }
  iVar5 = iStack_28;
  piStack_30 = in_ECX;
  if (param_2 == 5) {
    iStack_44 = iStack_28;
    iVar3 = func_0x41db91f0(iStack_28,0x15);
    if (iVar3 == 0) {
      func_0x41dac0c0(iVar5,0x4217b65c,0x421790f6);
    }
    func_0x41db90d0(iVar5,0xffffffff);
    iStack_48 = func_0x41dbd570(iVar5,0xffffd8f0);
    uStack_14 = 0;
    func_0x4145a980(&iStack_48);
    if ((iStack_44 != 0) && (iStack_48 != -2)) {
      func_0x41dbd620(iStack_44,0xffffd8f0,iStack_48);
    }
    iVar5 = iStack_28;
    func_0x41db9050(iStack_28,0xfffffffe);
    func_0x41db9be0(iVar5,0,6);
  }
  iVar5 = iStack_28;
  uVar4 = func_0x41db9040(iStack_28);
  iStack_4c = iVar5;
  iStack_48 = -2;
  iStack_44 = iVar5;
  uStack_50 = uVar4;
  iVar3 = func_0x41db91f0(iVar5,0x15);
  if (iVar3 == 0) {
    func_0x41dac0c0(iVar5,0x4217b65c,0x421790f6);
    uStack_14 = 1;
  }
  uStack_54 = uVar4;
  func_0x41db90d0(iVar5,uVar4);
  iStack_48 = func_0x41dbd570(iVar5,0xffffd8f0);
  uStack_14 = 1;
  func_0x4145a980(&iStack_48);
  piVar7 = piStack_30;
  if ((iStack_44 != 0) && (iStack_48 != -2)) {
    func_0x41dbd620(iStack_44,0xffffd8f0,iStack_48);
  }
  iVar5 = iStack_28;
  uStack_14 = 0xffffffff;
  func_0x41459880(iStack_28,0x1e);
  func_0x4135f5f0(iVar5);
  uVar4 = uStack_54;
  func_0x41db9eb0(iVar5,uStack_54);
  switch(iStack_58) {
  case 0:
  case 2:
  case 4:
    goto code_r0x41a3961c;
  case 1:
    func_0x41459880(iVar5,0x13);
    iVar3 = func_0x41db91f0(iVar5,0x15);
    uVar4 = 0x4145a400;
    break;
  default:
    func_0x41459880(iVar5,0x13);
    iVar3 = func_0x41db91f0(iVar5,0x15);
    uVar4 = 0x41383260;
  }
  if (iVar3 == 0) {
    func_0x41dac0c0(iVar5,0x4217b65c,0x4217800c);
  }
  func_0x41db9910(iVar5,uVar4,0);
  uVar4 = uStack_54;
  func_0x41db9eb0(iVar5,uStack_54);
code_r0x41a3961c:
  func_0x41463d90(iVar5,0x42178cac);
  iVar3 = func_0x41db91f0(iVar5,0x15);
  if (iVar3 == 0) {
    func_0x41dac0c0(iVar5,0x4217b65c,0x4217800c);
  }
  func_0x41db99d0(iVar5,0x419221f0);
  func_0x41db9eb0(iVar5,uVar4);
  func_0x41463d90(iVar5,0x42177798);
  iVar3 = func_0x41db91f0(iVar5,0x15);
  if (iVar3 == 0) {
    func_0x41dac0c0(iVar5,0x4217b65c,0x4217800c);
  }
  func_0x41db99d0(iVar5,0x419ec900);
  func_0x41db9eb0(iVar5,uVar4);
  iStack_68 = piVar7[2];
  iStack_5c = *piVar7;
  iStack_70 = piVar7[1];
  iStack_6c = iStack_5c + 200;
  puStack_64 = &param_1;
  puStack_60 = &uStack_50;
  func_0x41927920(&puStack_64,&iStack_70);
  uVar4 = uStack_50;
  iVar5 = param_1;
  if (param_2 == 5) {
    puVar2 = (undefined4 *)piVar7[3];
    func_0x41459880(param_1,0x21);
    uVar1 = *puVar2;
    iVar3 = func_0x41db91f0(iVar5,0x15);
    if (iVar3 == 0) {
      func_0x41dac0c0(iVar5,0x4217b65c,0x4217800c);
    }
    func_0x41db99d0(iVar5,uVar1);
    func_0x41db9eb0(iVar5,uVar4);
    piVar7 = piStack_30;
    iVar5 = param_1;
    iStack_28 = uStack_50;
    func_0x41459880(param_1,0x22);
    func_0x4135f5f0(iVar5);
    func_0x41db9eb0(iVar5,iStack_28);
    iVar5 = func_0x4135f5f0(*(undefined4 *)(*piVar7 + 0x9c));
    uVar8 = -iVar5;
    if (0xffffd8f0 < uVar8) {
      iVar3 = func_0x41db9040(param_1);
      uVar8 = (iVar3 - iVar5) + 1;
    }
    iVar5 = param_1;
    iVar3 = func_0x41db91f0(param_1,0x15);
    if (iVar3 == 0) {
      func_0x41dac0c0(iVar5,0x4217b65c,0x4217912e);
    }
    func_0x41db90d0(iVar5,uStack_50);
    func_0x41db9f70(iVar5,uVar8);
    piVar7 = piStack_30;
    func_0x41db9050(*(undefined4 *)(*piStack_30 + 0x9c),0xfffffffe);
    iVar3 = func_0x4135f5f0(*(undefined4 *)(*piVar7 + 0x84));
    iVar5 = param_1;
    uVar8 = -iVar3;
    if (0xffffd8f0 < uVar8) {
      iVar6 = func_0x41db9040(param_1);
      uVar8 = (iVar6 - iVar3) + 1;
    }
    iStack_48 = 0x4145d8c0;
    iStack_44 = 0x420e15b4;
    uStack_40 = 0;
    iStack_28 = iVar5;
    uStack_3c = *(undefined8 *)(piStack_30 + 3);
    uStack_34 = 0;
    uStack_2c = 1;
    func_0x414595f0(param_1,&uStack_2c,&iStack_48,uVar8);
    iStack_48 = 0x41460940;
    iStack_44 = 0x420e15b4;
    uStack_40 = 0;
    uStack_3c = *(undefined8 *)(piStack_30 + 3);
    uStack_34 = 0;
    uStack_2c = 2;
    func_0x414595f0(param_1,&uStack_2c,&iStack_48,uVar8);
    func_0x41db9050(iStack_28,0xfffffffe);
    piVar7 = piStack_30;
  }
  else {
    func_0x41459880(param_1,1);
    iVar3 = func_0x41db91f0(iVar5,0x15);
    if (iVar3 == 0) {
      func_0x41dac0c0(iVar5,0x4217b65c,0x4217912e);
    }
    func_0x41db90d0(iVar5,uStack_50);
    func_0x41db9eb0(iVar5,uVar4);
    iStack_48 = 0x4145e4b0;
    iStack_44 = 0x420e15b4;
    uStack_40 = 0;
    uStack_3c = *(undefined8 *)(piVar7 + 3);
    uStack_34 = 0;
    uStack_2c = 2;
    func_0x414595f0(param_1,&uStack_2c,&iStack_48,uStack_50);
    *(undefined1 *)(*piVar7 + 0xc1) = 1;
  }
  *(int *)piVar7[1] = *(int *)piVar7[1] + 1;
  func_0x4145f7f0(param_1,&uStack_50);
  uStack_14 = 2;
  func_0x4145a980(&iStack_48);
  if ((iStack_44 != 0) && (iStack_48 != -2)) {
    func_0x41dbd620(iStack_44,0xffffd8f0,iStack_48);
  }
  func_0x41db9050(iStack_4c,0xfffffffe);
  *unaff_FS_OFFSET = iStack_1c;
  return;
}


