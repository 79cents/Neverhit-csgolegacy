SEED 41370d00 function=FUN_41370d00 size=1860

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

float10 FUN_41370d00(int param_1,float param_2,float param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *unaff_FS_OFFSET;
  uint uVar4;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  char cStack_d1;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_64;
  int *piStack_60;
  float fStack_5c;
  uint uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = (undefined1 *)&uStack_100;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x41372680;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  cVar1 = func_0x4136cc20(param_1,param_4);
  if (cVar1 != '\0') {
    iVar2 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    if (iVar2 < _DAT_42500884) {
      func_0x41da7c6a(&DAT_42500884);
      iVar2 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
      if (_DAT_42500884 == -1) {
        if ((iVar2 < _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        aiStack_20[2] = 0;
        _DAT_42500850 = func_0x41b89800(0x72822e7f,0x358ec3ad,0);
        func_0x41da7ce4(&DAT_42500884);
        iVar2 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
      }
    }
    cStack_d1 = *(char *)(_DAT_42500850 + param_1);
    uStack_58 = (uint)(cStack_d1 == '\0');
    fStack_5c = param_3 * param_2 * *(float *)(uStack_58 * 4 + 0x4206db68);
    fStack_40 = fStack_5c;
    if (cStack_d1 != '\0') {
      fStack_40 = _DAT_4206db70 * fStack_5c;
    }
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    if ((iVar2 < _DAT_42500a24) && (func_0x41da7c6a(&DAT_42500a24), _DAT_42500a24 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 1;
      _DAT_42500a20 = func_0x41b89800(0x72822e7f,0x9c814fef,0);
      func_0x41da7ce4(&DAT_42500a24);
    }
    iStack_94 = *(int *)(_DAT_42500a20 + param_1);
    aiStack_20[2] = 0xffffffff;
    iVar2 = func_0x41b6c670();
    piStack_60 = (int *)(param_1 + 8);
    cVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x24))();
    if ((iVar2 != 0) && (cVar1 != '\0')) {
      iStack_64 = iVar2;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500a08) &&
         (func_0x41da7c6a(&DAT_42500a08), _DAT_42500a08 == -1)) {
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        aiStack_20[2] = 2;
        _DAT_42500a18 = func_0x41b89800(0x1ab86067,0x9e5dbddb,0);
        func_0x41da7ce4(&DAT_42500a08);
      }
      aiStack_20[2] = 0xffffffff;
      if (_DAT_42500a18 == 0) {
        uStack_50 = 0x41695f6d;
        uStack_4c = 0x726f6d72;
        uStack_48 = 0;
        uStack_44 = 0;
        uStack_ec = 0x2ed51e2c;
        uStack_f0 = 0x73bb8c09;
        uStack_e4 = 0x179d570d;
        uStack_e8 = 0x32d057ba;
        uStack_90 = 0x435f5444;
        uStack_8c = 0x616c5053;
        uStack_88 = 0x52726579;
        uStack_84 = 0x756f7365;
        uStack_80 = 0x656372;
        uStack_7c = 0;
        uStack_78 = 0;
        uStack_74 = 0;
        uStack_d0 = 0x41695f6d;
        uStack_cc = 0x726f6d72;
        uStack_c8 = 0;
        uStack_c4 = 0;
        uStack_fc = 0x4d7e7212;
        uStack_100 = 0x3706269f;
        uStack_f4 = 0xe45072db;
        uStack_f8 = 0x268f85c8;
        uStack_b4 = 0;
        uStack_b0 = 0x25207325;
        uStack_ac = 0x73252073;
        uStack_a8 = 0x20736920;
        uStack_a4 = 0xa30;
        puStack_b8 = (undefined1 *)&uStack_100;
        func_0x41bc0660(&uStack_b0,&uStack_d0,&uStack_90,&uStack_50);
      }
      iVar3 = _DAT_42500a18 + iStack_64;
      iVar2 = (**(code **)(*piStack_60 + 0x28))();
      iStack_94 = *(int *)(iVar3 + iVar2 * 4);
    }
    uVar4 = -(uint)((float)iStack_94 <
                   (param_2 - fStack_5c) * *(float *)((uint)(cStack_d1 == '\0') * 4 + 0x4206db78));
    param_2 = (float)((uint)(param_2 - (float)iStack_94 / *(float *)(uStack_58 * 4 + 0x4206db60)) &
                      uVar4 | ~uVar4 & (uint)fStack_40);
  }
  *unaff_FS_OFFSET = aiStack_20[0];
  return (float10)param_2;
}


