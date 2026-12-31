SEED 41399c10 function=FUN_41399c10 size=8019

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_41399c10(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *unaff_FS_OFFSET;
  undefined1 auStack_f0 [4];
  int iStack_ec;
  int iStack_e8;
  int *piStack_e4;
  int *piStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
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
  int **ppiStack_90;
  undefined4 uStack_8c;
  int iStack_84;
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
  int iStack_30;
  int iStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = auStack_f0;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x413999d0;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  iStack_ec = *_DAT_424afd68;
  if ((iStack_ec == 0) || (*(int *)(_DAT_4223f428 + 0x174) < 1)) goto LAB_4139a017;
  iStack_84 = _DAT_424f4b18 + -1;
  iVar4 = iStack_84 - *(int *)(_DAT_4223f428 + 0x4d34);
  if (0x95 < iVar4) goto LAB_4139a017;
  iStack_2c = iStack_84 % 0x96;
  iStack_a4 = iStack_2c * 0x98;
  piVar3 = (int *)(iStack_a4 + 0x424f7e98);
  if (((((*(char *)(iRam2d3928a0 + 0x48 + iStack_2c * 100) == '\0') ||
        (*(int *)(_DAT_4223f428 + 0x174) != iRam2d39315c)) || (*piVar3 != iStack_84)) ||
      ((_DAT_4250104c == 0 || (*(int *)(_DAT_4250104c + 4 + iStack_ec) != iStack_84)))) ||
     (iVar4 < 0)) {
    piStack_e0 = &iRam2d393150;
    (**(code **)(iRam2d393150 + 0xc))
              (*(undefined4 *)(_DAT_4223f428 + 0x174),1,*(undefined4 *)(_DAT_4223f428 + 0x4d34),
               iStack_84);
  }
  else {
    piStack_e0 = &iRam2d393150;
    puStack_28 = (undefined1 *)(aiStack_20 + 7);
    puStack_24 = auStack_f0;
    (*(code *)0x28474610)(0,iVar4 + -1);
  }
  iVar4 = iStack_a4;
  if (*_DAT_424afd68 != iStack_ec) goto LAB_4139a017;
  piStack_e4 = piVar3;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7a8) &&
     (func_0x41da7c6a(&DAT_424fd7a8), _DAT_424fd7a8 == -1)) {
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_20[2] = 0;
    _DAT_424b0020 = func_0x41b89800(0xbc62981a,0xdd6c43f,0);
    func_0x41da7ce4(&DAT_424fd7a8);
    iVar4 = iStack_a4;
  }
  iStack_30 = *(int *)(_DAT_424b0020 + iStack_ec);
  aiStack_20[2] = 0xffffffff;
  iVar1 = func_0x413130e0();
  if (*piStack_e4 == iStack_84) {
    piVar3 = *(int **)(iVar4 + 0x424f7e9c);
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03bc) &&
       (piStack_e4 = *(int **)(iVar4 + 0x424f7e9c), func_0x41da7c6a(&DAT_424b03bc),
       piVar3 = piStack_e4, _DAT_424b03bc == -1)) {
      iStack_e8 = iVar1;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 1;
      _DAT_424b03d4 = func_0x41b89800(0x801ee124,0x4828f445,0);
      func_0x41da7ce4(&DAT_424b03bc);
      piVar3 = piStack_e4;
      iVar1 = iStack_e8;
      iVar4 = iStack_a4;
    }
    if (piVar3 != *(int **)(_DAT_424b03d4 + iStack_ec)) goto LAB_4139ad1a;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250101c) &&
       (func_0x41da7c6a(&DAT_4250101c), _DAT_4250101c == -1)) {
      iStack_e8 = iVar1;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 2;
      _DAT_42501054 = func_0x41b89800(0x801ee124,0xcb5c2b0d,0);
      func_0x41da7ce4(&DAT_4250101c);
      iVar1 = iStack_e8;
      iVar4 = iStack_a4;
    }
    iVar2 = _DAT_42501054;
    *(undefined4 *)(_DAT_42501054 + iStack_ec) = *(undefined4 *)(iVar4 + 0x424f7eec);
    *(undefined4 *)(iVar2 + 4 + iStack_ec) = *(undefined4 *)(iVar4 + 0x424f7ef0);
    *(undefined4 *)(iVar2 + 8 + iStack_ec) = *(undefined4 *)(iVar4 + 0x424f7ef4);
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42501078) &&
       (func_0x41da7c6a(&DAT_42501078), _DAT_42501078 == -1)) {
      iStack_e8 = iVar1;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 3;
      _DAT_42501028 = func_0x41b89800(0x801ee124,0x7578e734,0);
      func_0x41da7ce4(&DAT_42501078);
      iVar1 = iStack_e8;
      iVar4 = iStack_a4;
    }
    iVar2 = _DAT_42501028;
    *(undefined4 *)(_DAT_42501028 + iStack_ec) = *(undefined4 *)(iVar4 + 0x424f7ef8);
    *(undefined4 *)(iVar2 + 4 + iStack_ec) = *(undefined4 *)(iVar4 + 0x424f7efc);
    *(undefined4 *)(iVar2 + 8 + iStack_ec) = *(undefined4 *)(iVar4 + 0x424f7f00);
    piVar3 = *(int **)(iVar4 + 0x424f7eb4);
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250103c) &&
       (piStack_e4 = *(int **)(iVar4 + 0x424f7eb4), func_0x41da7c6a(&DAT_4250103c),
       piVar3 = piStack_e4, _DAT_4250103c == -1)) {
      iStack_e8 = iVar1;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 4;
      _DAT_4250106c = func_0x41b89800(0x801ee124,0x744ab071,0);
      func_0x41da7ce4(&DAT_4250103c);
      iVar1 = iStack_e8;
      iVar4 = iStack_a4;
      piVar3 = piStack_e4;
    }
    *(int **)(_DAT_4250106c + iStack_ec) = piVar3;
    iVar2 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    piVar3 = *(int **)(iVar4 + 0x424f7eb0);
    if (iVar2 < _DAT_424b03c0) {
      iStack_e8 = iVar1;
      piStack_e4 = *(int **)(iVar4 + 0x424f7eb0);
      func_0x41da7c6a(&DAT_424b03c0);
      iVar2 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
      if (_DAT_424b03c0 == -1) {
        if ((iVar2 < _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        aiStack_20[2] = 5;
        _DAT_424b03d0 = func_0x41b89800(0x801ee124,0x42aa3499,0);
        func_0x41da7ce4(&DAT_424b03c0);
        iVar2 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
      }
      iVar1 = iStack_e8;
      iVar4 = iStack_a4;
      piVar3 = piStack_e4;
    }
    *(int **)(_DAT_424b03d0 + 8 + iStack_ec) = piVar3;
    if ((iVar2 < _DAT_42501050) && (func_0x41da7c6a(&DAT_42501050), _DAT_42501050 == -1)) {
      iStack_e8 = iVar1;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 6;
      _DAT_42501070 = func_0x41b89800(0x801ee124,0x884987f9,0);
      func_0x41da7ce4(&DAT_42501050);
      iVar1 = iStack_e8;
      iVar4 = iStack_a4;
    }
    iVar2 = _DAT_42501070;
    *(undefined4 *)(_DAT_42501070 + iStack_ec) = *(undefined4 *)(iVar4 + 0x424f7f1c);
    *(undefined4 *)(iVar2 + 4 + iStack_ec) = *(undefined4 *)(iVar4 + 0x424f7f20);
    *(undefined4 *)(iVar2 + 8 + iStack_ec) = *(undefined4 *)(iVar4 + 0x424f7f24);
    piVar3 = *(int **)(iVar4 + 0x424f7ec0);
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425006ec) &&
       (piStack_e4 = *(int **)(iVar4 + 0x424f7ec0), func_0x41da7c6a(&DAT_425006ec),
       piVar3 = piStack_e4, _DAT_425006ec == -1)) {
      iStack_e8 = iVar1;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 7;
      _DAT_425008c8 = func_0x41b89800(0x72822e7f,0x53fa9c10,0);
      func_0x41da7ce4(&DAT_425006ec);
      iVar1 = iStack_e8;
      iVar4 = iStack_a4;
      piVar3 = piStack_e4;
    }
    *(int **)(_DAT_425008c8 + iStack_ec) = piVar3;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42501068) &&
       (func_0x41da7c6a(&DAT_42501068), _DAT_42501068 == -1)) {
      iStack_e8 = iVar1;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 8;
      _DAT_4250105c = func_0x41b89800(0x801ee124,0xe9c65a3b,0);
      _DAT_4250105c = _DAT_4250105c + 4;
      func_0x41da7ce4(&DAT_42501068);
      iVar1 = iStack_e8;
      iVar4 = iStack_a4;
    }
    iVar2 = iStack_a4;
    piVar3 = (int *)(iVar4 + 0x424f7f28);
    if (_DAT_4250105c == 0) {
      ppiStack_90 = &piStack_e0;
      uStack_40 = 0x6c665f6d;
      uStack_3c = 0x6b637544;
      uStack_38 = 0x65657053;
      uStack_34 = 100;
      uStack_50 = 0x425f5444;
      uStack_4c = 0x50657361;
      uStack_48 = 0x6579616c;
      uStack_44 = 0x72;
      uStack_cc = 0x54d79895;
      uStack_d0 = 0xa391026b;
      uStack_c4 = 0xf19adca4;
      uStack_c8 = 0xf060f3d8;
      uStack_bc = 0x55275b47;
      uStack_c0 = 0x75297915;
      uStack_b4 = 0xff00952e;
      uStack_b8 = 0x757b0b9a;
      uStack_80 = 0x65765f6d;
      uStack_7c = 0x73614c63;
      uStack_78 = 0x736f5074;
      uStack_74 = 0x6f697469;
      uStack_70 = 0x4674416e;
      uStack_6c = 0x436c6c75;
      uStack_68 = 0x63756f72;
      uStack_64 = 0x65705368;
      uStack_60 = 0x6465;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_dc = 0x7380ec7b;
      piStack_e0 = (int *)0x552fd411;
      uStack_d4 = 0xbe4df872;
      uStack_d8 = 0x24748d56;
      uStack_8c = 0;
      uStack_a0 = 0x25207325;
      uStack_9c = 0x73252073;
      uStack_98 = 0x20736920;
      uStack_94 = 0xa30;
      aiStack_20[2] = 0xffffffff;
      piStack_e4 = (int *)(iVar4 + 0x424f7f28);
      func_0x41bc0660(&uStack_a0,&uStack_80,&uStack_50,&uStack_40);
      piVar3 = piStack_e4;
      iVar4 = iVar2;
    }
    iVar2 = _DAT_4250105c;
    *(int *)(_DAT_4250105c + iStack_ec) = *piVar3;
    *(undefined4 *)(iVar2 + 4 + iStack_ec) = *(undefined4 *)(iVar4 + 0x424f7f2c);
    piVar3 = *(int **)(iVar4 + 0x424f7eb8);
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250070c) &&
       (piStack_e4 = *(int **)(iVar4 + 0x424f7eb8), func_0x41da7c6a(&DAT_4250070c),
       piVar3 = piStack_e4, _DAT_4250070c == -1)) {
      iStack_e8 = iVar1;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 9;
      _DAT_425008d0 = func_0x41b89800(0x72822e7f,0x877b7f0d,0);
      _DAT_425008d0 = _DAT_425008d0 + -0x50;
      func_0x41da7ce4(&DAT_4250070c);
      iVar1 = iStack_e8;
      iVar4 = iStack_a4;
      piVar3 = piStack_e4;
    }
    iVar2 = iStack_a4;
    if (_DAT_425008d0 == 0) {
      ppiStack_90 = &piStack_e0;
      uStack_40 = 0x49625f6d;
      uStack_3c = 0x6f635373;
      uStack_38 = 0x646570;
      uStack_34 = 0;
      uStack_50 = 0x435f5444;
      uStack_4c = 0x616c5053;
      uStack_48 = 0x726579;
      uStack_44 = 0;
      uStack_cc = 0x54d79895;
      uStack_d0 = 0xa391026b;
      uStack_c4 = 0xf19adca4;
      uStack_c8 = 0xf060f3d8;
      uStack_80 = 0x6c665f6d;
      uStack_7c = 0x6c6c6f43;
      uStack_78 = 0x6f697369;
      uStack_74 = 0x6168436e;
      uStack_70 = 0x5465676e;
      uStack_6c = 0x656d69;
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_dc = 0x7380ec7b;
      piStack_e0 = (int *)0x552fd411;
      uStack_d4 = 0xbe4df872;
      uStack_d8 = 0x24748d56;
      uStack_8c = 0;
      uStack_a0 = 0x25207325;
      uStack_9c = 0x73252073;
      uStack_98 = 0x20736920;
      uStack_94 = 0xa30;
      aiStack_20[2] = 0xffffffff;
      piStack_e4 = piVar3;
      func_0x41bc0660(&uStack_a0,&uStack_80,&uStack_50,&uStack_40);
      iVar4 = iVar2;
      piVar3 = piStack_e4;
    }
    *(int **)(_DAT_425008d0 + iStack_ec) = piVar3;
    piVar3 = *(int **)(iVar4 + 0x424f7ebc);
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425006fc) &&
       (piStack_e4 = *(int **)(iVar4 + 0x424f7ebc), func_0x41da7c6a(&DAT_425006fc),
       piVar3 = piStack_e4, _DAT_425006fc == -1)) {
      iStack_e8 = iVar1;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 10;
      _DAT_42500658 = func_0x41b89800(0x72822e7f,0x877b7f0d,0);
      _DAT_42500658 = _DAT_42500658 + -0x54;
      func_0x41da7ce4(&DAT_425006fc);
      iVar1 = iStack_e8;
      iVar4 = iStack_a4;
      piVar3 = piStack_e4;
    }
    iVar2 = iStack_a4;
    if (_DAT_42500658 == 0) {
      ppiStack_90 = &piStack_e0;
      uStack_40 = 0x49625f6d;
      uStack_3c = 0x6f635373;
      uStack_38 = 0x646570;
      uStack_34 = 0;
      uStack_50 = 0x435f5444;
      uStack_4c = 0x616c5053;
      uStack_48 = 0x726579;
      uStack_44 = 0;
      uStack_cc = 0x54d79895;
      uStack_d0 = 0xa391026b;
      uStack_c4 = 0xf19adca4;
      uStack_c8 = 0xf060f3d8;
      uStack_80 = 0x6c665f6d;
      uStack_7c = 0x6c6c6f43;
      uStack_78 = 0x6f697369;
      uStack_74 = 0x6168436e;
      uStack_70 = 0x4f65676e;
      uStack_6c = 0x69676972;
      uStack_68 = 0x6e;
      uStack_64 = 0;
      uStack_dc = 0x7380ec7b;
      piStack_e0 = (int *)0x552fd411;
      uStack_d4 = 0xbe4df872;
      uStack_d8 = 0x24748d56;
      uStack_8c = 0;
      uStack_a0 = 0x25207325;
      uStack_9c = 0x73252073;
      uStack_98 = 0x20736920;
      uStack_94 = 0xa30;
      aiStack_20[2] = 0xffffffff;
      piStack_e4 = piVar3;
      func_0x41bc0660(&uStack_a0,&uStack_80,&uStack_50,&uStack_40);
      iVar4 = iVar2;
      piVar3 = piStack_e4;
    }
    *(int **)(_DAT_42500658 + iStack_ec) = piVar3;
    if (iVar1 == 0) goto LAB_4139a017;
    if (iStack_30 == *(int *)(iVar4 + 0x424f7ea0)) {
      iVar2 = *(int *)(iVar4 + 0x424f7ecc);
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250098c) &&
         (iStack_ec = *(int *)(iVar4 + 0x424f7ecc), func_0x41da7c6a(&DAT_4250098c),
         iVar2 = iStack_ec, _DAT_4250098c == -1)) {
        iStack_e8 = iVar1;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        aiStack_20[2] = 0xb;
        _DAT_42500948 = func_0x41b89800(0xe977eff7,0xdf43c07e,0);
        func_0x41da7ce4(&DAT_4250098c);
        iVar1 = iStack_e8;
        iVar4 = iStack_a4;
        iVar2 = iStack_ec;
      }
      *(int *)(_DAT_42500948 + iVar1) = iVar2;
      iVar2 = *(int *)(iVar4 + 0x424f7ed0);
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250095c) &&
         (iStack_ec = *(int *)(iVar4 + 0x424f7ed0), func_0x41da7c6a(&DAT_4250095c),
         iVar2 = iStack_ec, _DAT_4250095c == -1)) {
        iStack_e8 = iVar1;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        aiStack_20[2] = 0xc;
        _DAT_42500938 = func_0x41b89800(0xe977eff7,0x11d33fa2,0);
        func_0x41da7ce4(&DAT_4250095c);
        iVar1 = iStack_e8;
        iVar4 = iStack_a4;
        iVar2 = iStack_ec;
      }
      *(int *)(_DAT_42500938 + iVar1) = iVar2;
      iVar2 = *(int *)(iVar4 + 0x424f7ec8);
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250066c) &&
         (iStack_ec = *(int *)(iVar4 + 0x424f7ec8), func_0x41da7c6a(&DAT_4250066c),
         iVar2 = iStack_ec, _DAT_4250066c == -1)) {
        iStack_e8 = iVar1;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        aiStack_20[2] = 0xd;
        _DAT_424fdd80 = func_0x41b89800(0xc28f4f37,0x4f152ef8,0);
        func_0x41da7ce4(&DAT_4250066c);
        iVar1 = iStack_e8;
        iVar2 = iStack_ec;
      }
      *(int *)(_DAT_424fdd80 + iVar1) = iVar2;
    }
  }
  else {
LAB_4139ad1a:
    if (iVar1 == 0) goto LAB_4139a017;
  }
  if (*(int *)(iStack_2c * 0xc + 0x42501080) == iStack_84) {
    iStack_84 = *(undefined4 *)(iStack_2c * 0xc + 0x42501088);
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500930) &&
       (func_0x41da7c6a(&DAT_42500930), _DAT_42500930 == -1)) {
      iStack_e8 = iVar1;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 0xe;
      _DAT_42500978 = func_0x41b89800(0xc28f4f37,0x9fe8c765,0);
      func_0x41da7ce4(&DAT_42500930);
      iVar1 = iStack_e8;
    }
    *(int *)(_DAT_42500978 + iVar1) = iStack_84;
  }
LAB_4139a017:
  *unaff_FS_OFFSET = aiStack_20[0];
  return;
}


