SEED 413f4d70 function=FUN_413f4d70 size=6240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_413f4d70(int param_1)

{
  int iVar1;
  int in_ECX;
  int *unaff_FS_OFFSET;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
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
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = (undefined1 *)&uStack_d0;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x413f9570;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  iVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x28))();
  *(undefined1 *)(iVar1 * 0x48 + 0x424b34fc) = 0;
  iVar1 = *(undefined4 *)(in_ECX + 0x4c);
  iStack_38 = in_ECX;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425006bc) {
    iStack_64 = *(undefined4 *)(in_ECX + 0x4c);
    func_0x41da7c6a(&DAT_425006bc);
    iVar1 = iStack_64;
    if (_DAT_425006bc == -1) {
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
      _DAT_425008c0 = func_0x41b89800(0x66a47c54,0xdffbc77,0);
      func_0x41da7ce4(&DAT_425006bc);
      in_ECX = iStack_38;
      iVar1 = iStack_64;
    }
  }
  *(int *)(_DAT_425008c0 + param_1) = iVar1;
  iVar1 = *(undefined4 *)(in_ECX + 0x48);
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408) {
    iStack_64 = *(undefined4 *)(in_ECX + 0x48);
    func_0x41da7c6a(&DAT_424b0408);
    iVar1 = iStack_64;
    if (_DAT_424b0408 == -1) {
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
      _DAT_424f6398 = func_0x41b89800(0x801ee124,0x97b54024,0);
      func_0x41da7ce4(&DAT_424b0408);
      iVar1 = iStack_64;
      in_ECX = iStack_38;
    }
  }
  *(int *)(_DAT_424f6398 + param_1) = iVar1;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7ac) {
    func_0x41da7c6a(&DAT_424fd7ac);
    if (_DAT_424fd7ac == -1) {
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
      _DAT_424f4b24 = func_0x41b89800(0x66a47c54,0xa07b2cb7,0);
      func_0x41da7ce4(&DAT_424fd7ac);
      in_ECX = iStack_38;
    }
  }
  iVar1 = _DAT_424f4b24;
  *(undefined4 *)(_DAT_424f4b24 + param_1) = *(undefined4 *)(in_ECX + 0xc);
  *(undefined4 *)(iVar1 + 4 + param_1) = *(undefined4 *)(in_ECX + 0x10);
  *(undefined4 *)(iVar1 + 8 + param_1) = *(undefined4 *)(in_ECX + 0x14);
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424f6640) {
    func_0x41da7c6a(&DAT_424f6640);
    if (_DAT_424f6640 == -1) {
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
      _DAT_424b0010 = func_0x41b89800(0x801ee124,0xd2aa0d86,0);
      func_0x41da7ce4(&DAT_424f6640);
      in_ECX = iStack_38;
    }
  }
  iVar1 = _DAT_424b0010;
  *(undefined4 *)(_DAT_424b0010 + param_1) = *(undefined4 *)(in_ECX + 0x18);
  *(undefined4 *)(iVar1 + 4 + param_1) = *(undefined4 *)(in_ECX + 0x1c);
  *(undefined4 *)(iVar1 + 8 + param_1) = *(undefined4 *)(in_ECX + 0x20);
  aiStack_20[2] = 0xffffffff;
  func_0x41b73790(in_ECX + 0x3c);
  func_0x41b739d0(in_ECX);
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdda0) {
    func_0x41da7c6a(&DAT_424fdda0);
    if (_DAT_424fdda0 == -1) {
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
      _DAT_425006e8 = func_0x41b89800(0x66a47c54,0x9e175fdd,0);
      func_0x41da7ce4(&DAT_424fdda0);
      in_ECX = iStack_38;
    }
  }
  if (_DAT_425006e8 == 0) {
    uStack_90 = 0x6f435f6d;
    uStack_8c = 0x73696c6c;
    uStack_88 = 0x6e6f69;
    uStack_84 = 0;
    uStack_50 = 0x425f5444;
    uStack_4c = 0x45657361;
    uStack_48 = 0x7469746e;
    uStack_44 = 0x79;
    uStack_60 = 0x6f435f6d;
    uStack_5c = 0x73696c6c;
    uStack_58 = 0x6e6f69;
    uStack_54 = 0;
    uStack_cc = 0x7380ec7b;
    uStack_d0 = 0x552fd411;
    uStack_c4 = 0xbe4df872;
    uStack_c8 = 0x24748d56;
    uStack_94 = 0;
    uStack_b0 = 0x25207325;
    uStack_ac = 0x73252073;
    uStack_a8 = 0x20736920;
    uStack_a4 = 0xa30;
    aiStack_20[2] = 0xffffffff;
    puStack_98 = (undefined1 *)&uStack_d0;
    func_0x41bc0660(&uStack_b0,&uStack_60,&uStack_50,&uStack_90);
  }
  iVar1 = *(int *)(_DAT_425006e8 + 4 + param_1);
  iStack_64 = _DAT_425006e8 + param_1;
  if (iVar1 != 0) {
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250070c) {
      func_0x41da7c6a(&DAT_4250070c);
      if (_DAT_4250070c == -1) {
        iStack_30 = iVar1;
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
        aiStack_20[2] = 5;
        _DAT_425008d0 = func_0x41b89800(0x72822e7f,0x877b7f0d,0);
        _DAT_425008d0 = _DAT_425008d0 + -0x50;
        func_0x41da7ce4(&DAT_4250070c);
        in_ECX = iStack_38;
        iVar1 = iStack_30;
      }
    }
    if (_DAT_425008d0 == 0) {
      uStack_50 = 0x49625f6d;
      uStack_4c = 0x6f635373;
      uStack_48 = 0x646570;
      uStack_44 = 0;
      uStack_60 = 0x435f5444;
      uStack_5c = 0x616c5053;
      uStack_58 = 0x726579;
      uStack_54 = 0;
      uStack_bc = 0x54d79895;
      uStack_c0 = 0xa391026b;
      uStack_b4 = 0xf19adca4;
      uStack_b8 = 0xf060f3d8;
      uStack_90 = 0x6c665f6d;
      uStack_8c = 0x6c6c6f43;
      uStack_88 = 0x6f697369;
      uStack_84 = 0x6168436e;
      uStack_80 = 0x5465676e;
      uStack_7c = 0x656d69;
      uStack_78 = 0;
      uStack_74 = 0;
      uStack_cc = 0x7380ec7b;
      uStack_d0 = 0x552fd411;
      uStack_c4 = 0xbe4df872;
      uStack_c8 = 0x24748d56;
      uStack_94 = 0;
      uStack_b0 = 0x25207325;
      uStack_ac = 0x73252073;
      uStack_a8 = 0x20736920;
      uStack_a4 = 0xa30;
      aiStack_20[2] = 0xffffffff;
      puStack_98 = (undefined1 *)&uStack_d0;
      func_0x41bc0660(&uStack_b0,&uStack_90,&uStack_60,&uStack_50);
    }
    iStack_30 = *(int *)(_DAT_425008d0 + iVar1);
    iVar1 = *(int *)(iStack_64 + 4);
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425006fc) {
      func_0x41da7c6a(&DAT_425006fc);
      if (_DAT_425006fc == -1) {
        iStack_34 = iVar1;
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
        aiStack_20[2] = 6;
        _DAT_42500658 = func_0x41b89800(0x72822e7f,0x877b7f0d,0);
        _DAT_42500658 = _DAT_42500658 + -0x54;
        func_0x41da7ce4(&DAT_425006fc);
        in_ECX = iStack_38;
        iVar1 = iStack_34;
      }
    }
    if (_DAT_42500658 == 0) {
      uStack_50 = 0x49625f6d;
      uStack_4c = 0x6f635373;
      uStack_48 = 0x646570;
      uStack_44 = 0;
      uStack_60 = 0x435f5444;
      uStack_5c = 0x616c5053;
      uStack_58 = 0x726579;
      uStack_54 = 0;
      uStack_bc = 0x54d79895;
      uStack_c0 = 0xa391026b;
      uStack_b4 = 0xf19adca4;
      uStack_b8 = 0xf060f3d8;
      uStack_90 = 0x6c665f6d;
      uStack_8c = 0x6c6c6f43;
      uStack_88 = 0x6f697369;
      uStack_84 = 0x6168436e;
      uStack_80 = 0x4f65676e;
      uStack_7c = 0x69676972;
      uStack_78 = 0x6e;
      uStack_74 = 0;
      uStack_cc = 0x7380ec7b;
      uStack_d0 = 0x552fd411;
      uStack_c4 = 0xbe4df872;
      uStack_c8 = 0x24748d56;
      uStack_94 = 0;
      uStack_b0 = 0x25207325;
      uStack_ac = 0x73252073;
      uStack_a8 = 0x20736920;
      uStack_a4 = 0xa30;
      aiStack_20[2] = 0xffffffff;
      puStack_98 = (undefined1 *)&uStack_d0;
      func_0x41bc0660(&uStack_b0,&uStack_90,&uStack_60,&uStack_50);
    }
    iStack_34 = *(int *)(_DAT_42500658 + iVar1);
  }
  iVar1 = iStack_64;
  uStack_d0 = 0x283bcc90;
  aiStack_20[2] = 0xffffffff;
  (*(code *)0x283bcc90)(in_ECX + 0x24,in_ECX + 0x30);
  iVar1 = *(int *)(iVar1 + 4);
  if (iVar1 != 0) {
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250070c) {
      func_0x41da7c6a(&DAT_4250070c);
      if (_DAT_4250070c == -1) {
        iStack_2c = iVar1;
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
        aiStack_20[2] = 7;
        _DAT_425008d0 = func_0x41b89800(0x72822e7f,0x877b7f0d,0);
        _DAT_425008d0 = _DAT_425008d0 + -0x50;
        func_0x41da7ce4(&DAT_4250070c);
        iVar1 = iStack_2c;
      }
    }
    if (_DAT_425008d0 == 0) {
      uStack_50 = 0x49625f6d;
      uStack_4c = 0x6f635373;
      uStack_48 = 0x646570;
      uStack_44 = 0;
      uStack_60 = 0x435f5444;
      uStack_5c = 0x616c5053;
      uStack_58 = 0x726579;
      uStack_54 = 0;
      uStack_bc = 0x54d79895;
      uStack_c0 = 0xa391026b;
      uStack_b4 = 0xf19adca4;
      uStack_b8 = 0xf060f3d8;
      uStack_90 = 0x6c665f6d;
      uStack_8c = 0x6c6c6f43;
      uStack_88 = 0x6f697369;
      uStack_84 = 0x6168436e;
      uStack_80 = 0x5465676e;
      uStack_7c = 0x656d69;
      uStack_78 = 0;
      uStack_74 = 0;
      uStack_cc = 0x7380ec7b;
      uStack_d0 = 0x552fd411;
      uStack_c4 = 0xbe4df872;
      uStack_c8 = 0x24748d56;
      uStack_94 = 0;
      uStack_b0 = 0x25207325;
      uStack_ac = 0x73252073;
      uStack_a8 = 0x20736920;
      uStack_a4 = 0xa30;
      aiStack_20[2] = 0xffffffff;
      puStack_98 = (undefined1 *)&uStack_d0;
      func_0x41bc0660(&uStack_b0,&uStack_90,&uStack_60,&uStack_50);
    }
    *(int *)(_DAT_425008d0 + iVar1) = iStack_30;
    iVar1 = *(int *)(iStack_64 + 4);
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425006fc) {
      func_0x41da7c6a(&DAT_425006fc);
      if (_DAT_425006fc == -1) {
        iStack_64 = iVar1;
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
        aiStack_20[2] = 8;
        _DAT_42500658 = func_0x41b89800(0x72822e7f,0x877b7f0d,0);
        _DAT_42500658 = _DAT_42500658 + -0x54;
        func_0x41da7ce4(&DAT_425006fc);
        iVar1 = iStack_64;
      }
    }
    if (_DAT_42500658 == 0) {
      uStack_50 = 0x49625f6d;
      uStack_4c = 0x6f635373;
      uStack_48 = 0x646570;
      uStack_44 = 0;
      uStack_60 = 0x435f5444;
      uStack_5c = 0x616c5053;
      uStack_58 = 0x726579;
      uStack_54 = 0;
      uStack_bc = 0x54d79895;
      uStack_c0 = 0xa391026b;
      uStack_b4 = 0xf19adca4;
      uStack_b8 = 0xf060f3d8;
      uStack_90 = 0x6c665f6d;
      uStack_8c = 0x6c6c6f43;
      uStack_88 = 0x6f697369;
      uStack_84 = 0x6168436e;
      uStack_80 = 0x4f65676e;
      uStack_7c = 0x69676972;
      uStack_78 = 0x6e;
      uStack_74 = 0;
      uStack_cc = 0x7380ec7b;
      uStack_d0 = 0x552fd411;
      uStack_c4 = 0xbe4df872;
      uStack_c8 = 0x24748d56;
      uStack_94 = 0;
      uStack_b0 = 0x25207325;
      uStack_ac = 0x73252073;
      uStack_a8 = 0x20736920;
      uStack_a4 = 0xa30;
      aiStack_20[2] = 0xffffffff;
      puStack_98 = (undefined1 *)&uStack_d0;
      func_0x41bc0660(&uStack_b0,&uStack_90,&uStack_60,&uStack_50);
    }
    *(int *)(_DAT_42500658 + iVar1) = iStack_34;
  }
  func_0x4200c9a0(*(undefined4 *)(param_1 + 0x2914),iStack_38 + 0x50,
                  *(int *)(param_1 + 0x2920) * 0x30);
  *unaff_FS_OFFSET = aiStack_20[0];
  return;
}


