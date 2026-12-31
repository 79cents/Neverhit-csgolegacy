SEED 412a6c90 function=FUN_412a6c90 size=1167

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_412a6c90(void)

{
  int *piVar1;
  double *pdVar2;
  int iVar3;
  float *pfVar4;
  int *unaff_FS_OFFSET;
  float10 fVar5;
  double dStack_b0;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  double dStack_70;
  float fStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  double dStack_30;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = (undefined1 *)&dStack_b0;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x412ddd10;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  piVar1 = aiStack_20 + 7;
  pdVar2 = &dStack_b0;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424afffc) {
    dStack_b0 = (double)CONCAT44(dStack_b0._4_4_,&DAT_424afffc);
    func_0x41da7c6a();
    piVar1 = (int *)puStack_28;
    pdVar2 = (double *)puStack_24;
    if (_DAT_424afffc == -1) {
      uStack_9c = 0x4d7e7212;
      uStack_a0 = 0x3706269f;
      uStack_94 = 0xe45072db;
      uStack_98 = 0x268f85c8;
      uStack_8c = 0x2ed51e2c;
      uStack_90 = 0x73bb8c09;
      uStack_84 = 0x179d570d;
      uStack_88 = 0x32d057ba;
      uStack_7c = 0x2f24e0de;
      uStack_80 = 0xb77e9393;
      uStack_74 = 0x25030f97;
      uStack_78 = 0x4a352f1c;
      puStack_a8 = &uStack_a0;
      uStack_a4 = 0;
      uStack_60 = 0x70616577;
      uStack_5c = 0x615f6e6f;
      uStack_58 = 0x72756363;
      uStack_54 = 0x5f796361;
      uStack_50 = 0x746f6873;
      uStack_4c = 0x5f6e7567;
      uStack_48 = 0x65727073;
      uStack_44 = 0x705f6461;
      uStack_40 = 0x65747461;
      uStack_3c = 0x736e72;
      uStack_38 = 0;
      uStack_34 = 0;
      aiStack_20[2] = 0;
      dStack_b0 = (double)CONCAT44(dStack_b0._4_4_,&uStack_60);
      _DAT_424b0000 = (int *)(**(code **)(iRam598bd310 + 0x40))();
      func_0x41da7ce4(&DAT_424afffc);
      piVar1 = (int *)puStack_28;
      pdVar2 = (double *)puStack_24;
    }
  }
  puStack_24 = (undefined1 *)pdVar2;
  puStack_28 = (undefined1 *)piVar1;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424afdb8) {
    dStack_b0 = (double)CONCAT44(dStack_b0._4_4_,&DAT_424afdb8);
    func_0x41da7c6a();
    if (_DAT_424afdb8 == -1) {
      aiStack_20[2] = 1;
      iVar3 = (**(code **)(*_DAT_424b0000 + 0x34))();
      DAT_424afdbc = iVar3 != 0;
      dStack_b0 = (double)CONCAT44(dStack_b0._4_4_,&DAT_424afdb8);
      func_0x41da7ce4();
    }
  }
  aiStack_20[2] = 0xffffffff;
  iVar3 = (**(code **)(*_DAT_424b0000 + 0x34))();
  if ((bool)DAT_424afdbc == (iVar3 != 0)) {
    if (DAT_424f6660 != '\0') goto LAB_412a6d49;
  }
  else {
    iVar3 = (**(code **)(*_DAT_424b0000 + 0x34))();
    DAT_424afdbc = iVar3 != 0;
  }
  DAT_424f6660 = '\x01';
  iVar3 = 1;
  pfVar4 = (float *)0x424f66ac;
  do {
    dStack_b0 = (double)CONCAT44(dStack_b0._4_4_,iVar3);
    func_0x412ea1b0();
    dStack_b0 = 0.0078125;
    fVar5 = (float10)func_0x412a53c0();
    pfVar4[-5] = (float)fVar5;
    dStack_b0 = 12831.7109375;
    fVar5 = (float10)func_0x412a53c0();
    dStack_b0 = (double)fVar5;
    dStack_70 = dStack_b0;
    dStack_30 = dStack_b0;
    fVar5 = (float10)func_0x420338d0();
    pfVar4[-2] = (float)fVar5;
    dStack_b0 = dStack_70;
    fVar5 = (float10)func_0x42030390();
    pfVar4[-3] = (float)fVar5;
    if (DAT_424afdbc == '\0') {
      dStack_b0 = 0.0078125;
      fVar5 = (float10)func_0x412a53c0();
      pfVar4[-4] = (float)fVar5;
      dStack_b0 = 12831.7109375;
      fVar5 = (float10)func_0x412a53c0();
      dStack_70._0_4_ = (float)fVar5;
      fStack_68 = dStack_70._0_4_;
    }
    else {
      dStack_b0 = 12831.7109375;
      fVar5 = (float10)func_0x412a53c0();
      fStack_64 = (float)fVar5;
      dStack_70 = (double)CONCAT44(dStack_70._4_4_,fStack_64);
      dStack_b0 = 0.0078125;
      fVar5 = (float10)func_0x412a53c0();
      pfVar4[-4] = (float)fVar5;
    }
    dStack_b0 = (double)dStack_70._0_4_;
    dStack_70 = dStack_b0;
    fVar5 = (float10)func_0x420338d0();
    *pfVar4 = (float)fVar5;
    dStack_b0 = dStack_70;
    fVar5 = (float10)func_0x42030390();
    pfVar4[-1] = (float)fVar5;
    iVar3 = iVar3 + 1;
    pfVar4 = pfVar4 + 6;
  } while (iVar3 != 0x101);
LAB_412a6d49:
  *unaff_FS_OFFSET = aiStack_20[0];
  return;
}


