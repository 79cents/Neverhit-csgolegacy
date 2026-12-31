SEED 4136cc20 function=FUN_4136cc20 size=3685

/* WARNING: Instruction at (ram,0x4136d853) overlaps instruction at (ram,0x4136d850)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

bool FUN_4136cc20(int param_1,uint param_2)

{
  byte *pbVar1;
  byte bVar3;
  byte bVar2;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  int *unaff_FS_OFFSET;
  bool bVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  char cStack_a1;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 auStack_14 [4];
  
  puStack_28 = auStack_14 + 0x10;
  puStack_24 = (undefined1 *)&uStack_d0;
  uStack_18 = 0xffffffff;
  uStack_1c = 0x41370100;
  iStack_20 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&iStack_20;
  cVar4 = (**(code **)(*(int *)(param_1 + 8) + 0x24))();
  if (cVar4 == '\0') {
    iVar6 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    if (iVar6 < _DAT_42500a0c) {
      func_0x41da7c6a(&DAT_42500a0c);
      iVar6 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
      if (_DAT_42500a0c == -1) {
        if ((iVar6 < _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        uStack_18 = 4;
        _DAT_42500a14 = func_0x41b89800(0x72822e7f,0xc563430e,0);
        func_0x41da7ce4(&DAT_42500a0c);
        iVar6 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
      }
    }
    cStack_a1 = *(char *)(_DAT_42500a14 + param_1);
    if ((iVar6 < _DAT_42500a24) && (func_0x41da7c6a(&DAT_42500a24), _DAT_42500a24 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      uStack_18 = 5;
      _DAT_42500a20 = func_0x41b89800(0x72822e7f,0x9c814fef,0);
LAB_4136d7ba:
      func_0x41da7ce4(&DAT_42500a24);
    }
LAB_4136d362:
    iVar6 = *(int *)(_DAT_42500a20 + param_1);
  }
  else {
    iVar5 = func_0x41b6c670();
    iVar6 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    if (iVar5 == 0) {
      if (iVar6 < _DAT_42500a0c) {
        func_0x41da7c6a(&DAT_42500a0c);
        iVar6 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
        if (_DAT_42500a0c == -1) {
          if ((iVar6 < _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
          }
          uStack_18 = 2;
          _DAT_42500a14 = func_0x41b89800(0x72822e7f,0xc563430e,0);
          func_0x41da7ce4(&DAT_42500a0c);
          iVar6 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
        }
      }
      cStack_a1 = *(char *)(_DAT_42500a14 + param_1);
      if ((iVar6 < _DAT_42500a24) && (func_0x41da7c6a(&DAT_42500a24), _DAT_42500a24 == -1)) {
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        uStack_18 = 3;
        _DAT_42500a20 = func_0x41b89800(0x72822e7f,0x9c814fef,0);
        goto LAB_4136d7ba;
      }
      goto LAB_4136d362;
    }
    iStack_44 = iVar5;
    piStack_2c = (int *)(param_1 + 8);
    if ((iVar6 < _DAT_42500a2c) && (func_0x41da7c6a(&DAT_42500a2c), _DAT_42500a2c == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      uStack_18 = 0;
      _DAT_42500a28 = func_0x41b89800(0x1ab86067,0xc563430e,0);
      func_0x41da7ce4(&DAT_42500a2c);
    }
    uStack_18 = 0xffffffff;
    if (_DAT_42500a28 == 0) {
      uStack_40 = 0x48625f6d;
      uStack_3c = 0x65487361;
      uStack_38 = 0x74656d6c;
      uStack_34 = 0;
      uStack_bc = 0x2ed51e2c;
      iStack_c0 = 0x73bb8c09;
      uStack_b4 = 0x179d570d;
      uStack_b8 = 0x32d057ba;
      uStack_70 = 0x435f5444;
      uStack_6c = 0x616c5053;
      uStack_68 = 0x52726579;
      uStack_64 = 0x756f7365;
      uStack_60 = 0x656372;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_a0 = 0x48625f6d;
      uStack_9c = 0x65487361;
      uStack_98 = 0x74656d6c;
      uStack_94 = 0;
      iStack_cc = 0x4d7e7212;
      uStack_d0 = 0x3706269f;
      uStack_c4 = 0xe45072db;
      uStack_c8 = 0x268f85c8;
      uStack_84 = 0;
      uStack_80 = 0x25207325;
      uStack_7c = 0x73252073;
      uStack_78 = 0x20736920;
      uStack_74 = 0xa30;
      puStack_88 = (undefined1 *)&uStack_d0;
      func_0x41bc0660(&uStack_80,&uStack_a0,&uStack_70,&uStack_40);
    }
    iVar5 = _DAT_42500a28 + iStack_44;
    iVar6 = (**(code **)(*piStack_2c + 0x28))();
    cStack_a1 = *(char *)(iVar6 + iVar5);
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
      uStack_18 = 1;
      _DAT_42500a18 = func_0x41b89800(0x1ab86067,0x9e5dbddb,0);
      func_0x41da7ce4(&DAT_42500a08);
    }
    uStack_18 = 0xffffffff;
    if (_DAT_42500a18 == 0) {
      uStack_40 = 0x41695f6d;
      uStack_3c = 0x726f6d72;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_bc = 0x2ed51e2c;
      iStack_c0 = 0x73bb8c09;
      uStack_b4 = 0x179d570d;
      uStack_b8 = 0x32d057ba;
      uStack_70 = 0x435f5444;
      uStack_6c = 0x616c5053;
      uStack_68 = 0x52726579;
      uStack_64 = 0x756f7365;
      uStack_60 = 0x656372;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_a0 = 0x41695f6d;
      uStack_9c = 0x726f6d72;
      uStack_98 = 0;
      uStack_94 = 0;
      iStack_cc = 0x4d7e7212;
      uStack_d0 = 0x3706269f;
      uStack_c4 = 0xe45072db;
      uStack_c8 = 0x268f85c8;
      uStack_84 = 0;
      uStack_80 = 0x25207325;
      uStack_7c = 0x73252073;
      uStack_78 = 0x20736920;
      uStack_74 = 0xa30;
      puStack_88 = (undefined1 *)&uStack_d0;
      func_0x41bc0660(&uStack_80,&uStack_a0,&uStack_70,&uStack_40);
    }
    iVar5 = _DAT_42500a18 + iStack_44;
    iVar6 = (**(code **)(*piStack_2c + 0x28))();
    iVar6 = *(int *)(iVar5 + iVar6 * 4);
  }
  if (iVar6 < 1) {
    bVar9 = false;
    puVar8 = &uStack_d0;
    goto LAB_4136d38a;
  }
  if (param_2 < 9) {
    bVar9 = true;
    puVar8 = &uStack_d0;
    if ((0x13dU >> (param_2 & 0x1f) & 1) != 0) goto LAB_4136d38a;
    if (param_2 != 1) goto LAB_4136d45c;
    puVar8 = &uStack_d0;
    if (cStack_a1 != '\0') goto LAB_4136d38a;
    puVar8 = &uStack_d0;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500884) &&
       (func_0x41da7c6a(&DAT_42500884), puVar8 = &uStack_d0, _DAT_42500884 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      uStack_18 = 6;
      iVar6 = 0x72822e7f;
      _DAT_42500850 = func_0x41b89800(0x72822e7f,0x358ec3ad,0);
      puVar7 = auStack_14 + 0x10;
      puVar8 = &uStack_d0;
      goto LAB_4136d850;
    }
  }
  else {
LAB_4136d45c:
    puVar8 = &uStack_d0;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500884) &&
       (func_0x41da7c6a(&DAT_42500884), puVar8 = &uStack_d0, _DAT_42500884 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      uStack_18 = 7;
      puVar11 = (undefined1 *)0x0;
      puVar10 = (undefined1 *)0x358ec3ad;
      iVar6 = 0x72822e7f;
      _DAT_42500850 = func_0x41b89800(0x72822e7f);
      puVar7 = auStack_14 + 0x10;
      puVar8 = &uStack_d0;
      if (_DAT_42500850 - 0x12001U < 0xfffedeff) {
        _DAT_42500850 = iStack_c0 + 1;
        bVar9 = (iStack_cc + 1U >> 0x15 & 1) != 0;
        pbVar1 = (byte *)(iStack_c0 + 0x27);
        bVar2 = *pbVar1;
        bVar3 = *pbVar1;
        *pbVar1 = (bVar3 - 0x18) - bVar9;
        cRam50a31de0 = cRam50a31de0 + '\b' + (bVar2 < 0x18 || (byte)(bVar3 - 0x18) < bVar9);
        puVar7 = puVar11;
        puVar8 = (undefined4 *)puVar10;
        iVar6 = _DAT_42500850;
      }
LAB_4136d850:
      func_0x41da7ce4(&DAT_42500884,iVar6);
      param_1 = *(int *)(puVar7 + 8);
    }
  }
  bVar9 = *(char *)(_DAT_42500850 + param_1) != '\0';
LAB_4136d38a:
  *unaff_FS_OFFSET = *(int *)((int)puVar8 + 0xb0);
  return bVar9;
}


