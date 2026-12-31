SEED 413f77e0 function=FUN_413f77e0 size=1992

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

float10 FUN_413f77e0(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int in_ECX;
  int *unaff_FS_OFFSET;
  float fVar4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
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
  puStack_24 = (undefined1 *)&uStack_e0;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x41401180;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  piVar2 = aiStack_20 + 7;
  puVar3 = &uStack_e0;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42501c9c) {
    func_0x41da7c6a(&DAT_42501c9c);
    piVar2 = (int *)puStack_28;
    puVar3 = (undefined4 *)puStack_24;
    if (_DAT_42501c9c == -1) {
      iStack_b4 = in_ECX;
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
      aiStack_20[2] = 0;
      _DAT_42501ca8 = func_0x41b89800(0xbf9a8bcf,0x83aebb7b,0);
      func_0x41da7ce4(&DAT_42501c9c);
      in_ECX = iStack_b4;
      piVar2 = (int *)puStack_28;
      puVar3 = (undefined4 *)puStack_24;
    }
  }
  puStack_24 = (undefined1 *)puVar3;
  puStack_28 = (undefined1 *)piVar2;
  iVar1 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
  iStack_b4 = in_ECX;
  if (*(int *)(_DAT_42501ca8 + in_ECX) == 0) {
    if (iVar1 < _DAT_42501cb8) {
      func_0x41da7c6a(&DAT_42501cb8);
      if (_DAT_42501cb8 == -1) {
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
        aiStack_20[2] = 1;
        _DAT_42501cb0 = func_0x41b89800(0xbf9a8bcf,0xe2ad86dc,0);
LAB_413f7ea3:
        func_0x41da7ce4(&DAT_42501cb8);
      }
    }
  }
  else {
    if (iVar1 < _DAT_424b03a8) {
      func_0x41da7c6a(&DAT_424b03a8);
      if (_DAT_424b03a8 == -1) {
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
        in_ECX = iStack_b4;
      }
    }
    if (_DAT_424f4ae8 == 0) {
      uStack_50 = 0x4c685f6d;
      uStack_4c = 0x74686769;
      uStack_48 = 0x4f676e69;
      uStack_44 = 0x69676972;
      uStack_40 = 0x6e;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_cc = 0x54d79895;
      uStack_d0 = 0xa391026b;
      uStack_c4 = 0xf19adca4;
      uStack_c8 = 0xf060f3d8;
      uStack_80 = 0x425f5444;
      uStack_7c = 0x41657361;
      uStack_78 = 0x616d696e;
      uStack_74 = 0x676e6974;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_b0 = 0x53705f6d;
      uStack_ac = 0x69647574;
      uStack_a8 = 0x7264486f;
      uStack_a4 = 0;
      uStack_dc = 0x7380ec7b;
      uStack_e0 = 0x552fd411;
      uStack_d4 = 0xbe4df872;
      uStack_d8 = 0x24748d56;
      uStack_94 = 0;
      uStack_90 = 0x25207325;
      uStack_8c = 0x73252073;
      uStack_88 = 0x20736920;
      uStack_84 = 0xa30;
      aiStack_20[2] = 0xffffffff;
      puStack_98 = (undefined1 *)&uStack_e0;
      func_0x41bc0660(&uStack_90,&uStack_b0,&uStack_80,&uStack_50);
    }
    fVar4 = _DAT_4205a554;
    if (((*(int **)(_DAT_424f4ae8 + in_ECX) == (int *)0x0) ||
        (iVar1 = **(int **)(_DAT_424f4ae8 + in_ECX), iVar1 == 0)) || (*(int *)(iVar1 + 0x9c) != 1))
    goto LAB_413f7c8d;
    iStack_b4 = in_ECX;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42501cb8) {
      func_0x41da7c6a(&DAT_42501cb8);
      if (_DAT_42501cb8 == -1) {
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
        _DAT_42501cb0 = func_0x41b89800(0xbf9a8bcf,0xe2ad86dc,0);
        goto LAB_413f7ea3;
      }
    }
  }
  fVar4 = *(float *)(_DAT_42501cb0 + iStack_b4);
LAB_413f7c8d:
  *unaff_FS_OFFSET = aiStack_20[0];
  return (float10)fVar4;
}


