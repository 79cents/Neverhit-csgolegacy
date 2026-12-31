SEED 414cd770 function=FUN_414cd770 size=2631

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_414cd770(int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int in_ECX;
  int *unaff_FS_OFFSET;
  undefined1 auStack_e0 [12];
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 *puStack_88;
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
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = auStack_e0;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x414cd5d0;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  *(int *)(in_ECX + 0x20) = param_1;
  *(uint *)(in_ECX + 0x2c) = param_2;
  *(byte *)(in_ECX + 0x31) = (byte)(param_2 >> 9) & 1;
  *(undefined1 *)(in_ECX + 0x30) = 1;
  uVar9 = func_0x41b69f10();
  *(undefined4 *)(in_ECX + 0x24) = uVar9;
  uVar9 = func_0x41b71bb0();
  *(undefined4 *)(in_ECX + 0x28) = uVar9;
  iVar10 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
  if (iVar10 < _DAT_424fd7ac) {
    iStack_d4 = in_ECX;
    func_0x41da7c6a(&DAT_424fd7ac);
    iVar10 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    if (_DAT_424fd7ac == -1) {
      if (iVar10 < _DAT_424b1c50) {
        func_0x41da7c6a(&DAT_424b1c50);
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
      }
      aiStack_20[2] = 0;
      _DAT_424f4b24 = func_0x41b89800(0x66a47c54,0xa07b2cb7,0);
      func_0x41da7ce4(&DAT_424fd7ac);
      iVar10 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    }
    in_ECX = iStack_d4;
  }
  iVar8 = _DAT_424f4b24;
  *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(_DAT_424f4b24 + param_1);
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(iVar8 + 4 + param_1);
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(iVar8 + 8 + param_1);
  if (iVar10 < _DAT_425007e8) {
    func_0x41da7c6a(&DAT_425007e8);
    if (_DAT_425007e8 == -1) {
      aiStack_20[2] = 1;
      iStack_d4 = in_ECX;
      func_0x412ab8a0();
      _DAT_424fdd90 = func_0x41b89800(0xbf9a8bcf,0x38c70f9b,0);
      func_0x41da7ce4(&DAT_425007e8);
      in_ECX = iStack_d4;
    }
  }
  iVar10 = _DAT_424fdd90;
  puVar1 = (undefined4 *)(_DAT_424fdd90 + 0x50 + param_1);
  uVar9 = puVar1[1];
  uVar2 = puVar1[2];
  uVar3 = puVar1[3];
  *(undefined4 *)(in_ECX + 0x84) = *puVar1;
  *(undefined4 *)(in_ECX + 0x88) = uVar9;
  *(undefined4 *)(in_ECX + 0x8c) = uVar2;
  *(undefined4 *)(in_ECX + 0x90) = uVar3;
  puVar1 = (undefined4 *)(iVar10 + 0x40 + param_1);
  uVar9 = puVar1[1];
  uVar2 = puVar1[2];
  uVar3 = puVar1[3];
  *(undefined4 *)(in_ECX + 0x74) = *puVar1;
  *(undefined4 *)(in_ECX + 0x78) = uVar9;
  *(undefined4 *)(in_ECX + 0x7c) = uVar2;
  *(undefined4 *)(in_ECX + 0x80) = uVar3;
  puVar1 = (undefined4 *)(iVar10 + 0x30 + param_1);
  uVar9 = puVar1[1];
  uVar2 = puVar1[2];
  uVar3 = puVar1[3];
  *(undefined4 *)(in_ECX + 100) = *puVar1;
  *(undefined4 *)(in_ECX + 0x68) = uVar9;
  *(undefined4 *)(in_ECX + 0x6c) = uVar2;
  *(undefined4 *)(in_ECX + 0x70) = uVar3;
  puVar1 = (undefined4 *)(iVar10 + 0x20 + param_1);
  uVar9 = puVar1[1];
  uVar2 = puVar1[2];
  uVar3 = puVar1[3];
  *(undefined4 *)(in_ECX + 0x54) = *puVar1;
  *(undefined4 *)(in_ECX + 0x58) = uVar9;
  *(undefined4 *)(in_ECX + 0x5c) = uVar2;
  *(undefined4 *)(in_ECX + 0x60) = uVar3;
  puVar1 = (undefined4 *)(iVar10 + param_1);
  uVar9 = *puVar1;
  uVar2 = puVar1[1];
  uVar3 = puVar1[2];
  uVar4 = puVar1[3];
  puVar1 = (undefined4 *)(iVar10 + 0x10 + param_1);
  uVar5 = puVar1[1];
  uVar6 = puVar1[2];
  uVar7 = puVar1[3];
  *(undefined4 *)(in_ECX + 0x44) = *puVar1;
  *(undefined4 *)(in_ECX + 0x48) = uVar5;
  *(undefined4 *)(in_ECX + 0x4c) = uVar6;
  *(undefined4 *)(in_ECX + 0x50) = uVar7;
  *(undefined4 *)(in_ECX + 0x34) = uVar9;
  *(undefined4 *)(in_ECX + 0x38) = uVar2;
  *(undefined4 *)(in_ECX + 0x3c) = uVar3;
  *(undefined4 *)(in_ECX + 0x40) = uVar4;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03a8) {
    func_0x41da7c6a(&DAT_424b03a8);
    if (_DAT_424b03a8 == -1) {
      iStack_d4 = in_ECX;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        func_0x41da7c6a(&DAT_424b1c50);
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
      }
      aiStack_20[2] = 2;
      _DAT_424f4ae8 = func_0x41b89800(0xbf9a8bcf,0xb8bc46d7,0);
      _DAT_424f4ae8 = _DAT_424f4ae8 + 8;
      func_0x41da7ce4(&DAT_424b03a8);
      in_ECX = iStack_d4;
    }
  }
  if (_DAT_424f4ae8 == 0) {
    puStack_88 = &uStack_d0;
    uStack_50 = 0x4c685f6d;
    uStack_4c = 0x74686769;
    uStack_48 = 0x4f676e69;
    uStack_44 = 0x69676972;
    uStack_40 = 0x6e;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_bc = 0x2ed51e2c;
    uStack_c0 = 0x73bb8c09;
    uStack_b4 = 0x179d570d;
    uStack_b8 = 0x32d057ba;
    uStack_70 = 0x425f5444;
    uStack_6c = 0x41657361;
    uStack_68 = 0x616d696e;
    uStack_64 = 0x676e6974;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_a0 = 0x53705f6d;
    uStack_9c = 0x69647574;
    uStack_98 = 0x7264486f;
    uStack_94 = 0;
    uStack_cc = 0x4d7e7212;
    uStack_d0 = 0x3706269f;
    uStack_c4 = 0xe45072db;
    uStack_c8 = 0x268f85c8;
    uStack_84 = 0;
    uStack_80 = 0x25207325;
    uStack_7c = 0x73252073;
    uStack_78 = 0x20736920;
    uStack_74 = 0xa30;
    aiStack_20[2] = 0xffffffff;
    func_0x41bc0660(&uStack_80,&uStack_a0,&uStack_70,&uStack_50);
  }
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(_DAT_424f4ae8 + param_1);
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7a8) {
    iStack_a4 = *(int *)(in_ECX + 0x20);
    func_0x41da7c6a(&DAT_424fd7a8);
    if (_DAT_424fd7a8 == -1) {
      iStack_d4 = in_ECX;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        func_0x41da7c6a(&DAT_424b1c50);
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
      }
      aiStack_20[2] = 3;
      _DAT_424b0020 = func_0x41b89800(0xbc62981a,0xdd6c43f,0);
      func_0x41da7ce4(&DAT_424fd7a8);
      in_ECX = iStack_d4;
    }
  }
  aiStack_20[2] = 0xffffffff;
  iVar10 = func_0x413130e0();
  if (iVar10 != 0) {
    iStack_a4 = iVar10;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500804) {
      func_0x41da7c6a(&DAT_42500804);
      if (_DAT_42500804 == -1) {
        iStack_d4 = in_ECX;
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          func_0x41da7c6a(&DAT_424b1c50);
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
          }
        }
        aiStack_20[2] = 4;
        _DAT_425006c0 = func_0x41b89800(0xe977eff7,0x482ffd1c,0);
        func_0x41da7ce4(&DAT_42500804);
        in_ECX = iStack_d4;
      }
    }
    aiStack_20[2] = 0xffffffff;
    iVar10 = func_0x413130e0();
    if (iVar10 != 0) {
      iStack_d4 = in_ECX;
      iStack_a4 = iVar10;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425007e8) {
        func_0x41da7c6a(&DAT_425007e8);
        if (_DAT_425007e8 == -1) {
          aiStack_20[2] = 5;
          func_0x412ab8a0();
          _DAT_424fdd90 = func_0x41b89800(0xbf9a8bcf,0x38c70f9b,0);
          func_0x41da7ce4(&DAT_425007e8);
        }
      }
      iVar10 = _DAT_424fdd90;
      puVar1 = (undefined4 *)(_DAT_424fdd90 + 0x50 + iStack_a4);
      uVar9 = puVar1[1];
      uVar2 = puVar1[2];
      uVar3 = puVar1[3];
      *(undefined4 *)(iStack_d4 + 0xe4) = *puVar1;
      *(undefined4 *)(iStack_d4 + 0xe8) = uVar9;
      *(undefined4 *)(iStack_d4 + 0xec) = uVar2;
      *(undefined4 *)(iStack_d4 + 0xf0) = uVar3;
      puVar1 = (undefined4 *)(iVar10 + 0x40 + iStack_a4);
      uVar9 = puVar1[1];
      uVar2 = puVar1[2];
      uVar3 = puVar1[3];
      *(undefined4 *)(iStack_d4 + 0xd4) = *puVar1;
      *(undefined4 *)(iStack_d4 + 0xd8) = uVar9;
      *(undefined4 *)(iStack_d4 + 0xdc) = uVar2;
      *(undefined4 *)(iStack_d4 + 0xe0) = uVar3;
      puVar1 = (undefined4 *)(iVar10 + 0x30 + iStack_a4);
      uVar9 = puVar1[1];
      uVar2 = puVar1[2];
      uVar3 = puVar1[3];
      *(undefined4 *)(iStack_d4 + 0xc4) = *puVar1;
      *(undefined4 *)(iStack_d4 + 200) = uVar9;
      *(undefined4 *)(iStack_d4 + 0xcc) = uVar2;
      *(undefined4 *)(iStack_d4 + 0xd0) = uVar3;
      puVar1 = (undefined4 *)(iVar10 + 0x20 + iStack_a4);
      uVar9 = puVar1[1];
      uVar2 = puVar1[2];
      uVar3 = puVar1[3];
      *(undefined4 *)(iStack_d4 + 0xb4) = *puVar1;
      *(undefined4 *)(iStack_d4 + 0xb8) = uVar9;
      *(undefined4 *)(iStack_d4 + 0xbc) = uVar2;
      *(undefined4 *)(iStack_d4 + 0xc0) = uVar3;
      puVar1 = (undefined4 *)(iVar10 + iStack_a4);
      uVar9 = *puVar1;
      uVar2 = puVar1[1];
      uVar3 = puVar1[2];
      uVar4 = puVar1[3];
      puVar1 = (undefined4 *)(iVar10 + 0x10 + iStack_a4);
      uVar5 = puVar1[1];
      uVar6 = puVar1[2];
      uVar7 = puVar1[3];
      *(undefined4 *)(iStack_d4 + 0xa4) = *puVar1;
      *(undefined4 *)(iStack_d4 + 0xa8) = uVar5;
      *(undefined4 *)(iStack_d4 + 0xac) = uVar6;
      *(undefined4 *)(iStack_d4 + 0xb0) = uVar7;
      *(undefined4 *)(iStack_d4 + 0x94) = uVar9;
      *(undefined4 *)(iStack_d4 + 0x98) = uVar2;
      *(undefined4 *)(iStack_d4 + 0x9c) = uVar3;
      *(undefined4 *)(iStack_d4 + 0xa0) = uVar4;
      aiStack_20[2] = 0xffffffff;
      goto LAB_414cdd2f;
    }
  }
  *(undefined4 *)(in_ECX + 0xe4) = 0;
  *(undefined4 *)(in_ECX + 0xe8) = 0;
  *(undefined4 *)(in_ECX + 0xec) = 0;
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  *(undefined4 *)(in_ECX + 0xd4) = 0;
  *(undefined4 *)(in_ECX + 0xd8) = 0;
  *(undefined4 *)(in_ECX + 0xdc) = 0;
  *(undefined4 *)(in_ECX + 0xe0) = 0;
  *(undefined4 *)(in_ECX + 0xc4) = 0;
  *(undefined4 *)(in_ECX + 200) = 0;
  *(undefined4 *)(in_ECX + 0xcc) = 0;
  *(undefined4 *)(in_ECX + 0xd0) = 0;
  *(undefined4 *)(in_ECX + 0xb4) = 0;
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  *(undefined4 *)(in_ECX + 0xbc) = 0;
  *(undefined4 *)(in_ECX + 0xc0) = 0;
  *(undefined4 *)(in_ECX + 0xa4) = 0;
  *(undefined4 *)(in_ECX + 0xa8) = 0;
  *(undefined4 *)(in_ECX + 0xac) = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  *(undefined4 *)(in_ECX + 0xa0) = 0;
LAB_414cdd2f:
  func_0x414ce300(param_1);
  *unaff_FS_OFFSET = aiStack_20[0];
  return;
}


