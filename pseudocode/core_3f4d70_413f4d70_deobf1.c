SEED 413f4d70 function=FUN_413f4d70 size=6260

/* WARNING: Instruction at (ram,0x413f62e7) overlaps instruction at (ram,0x413f62e6)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_413f4d70(int param_1)

{
  uint uVar1;
  uint *puVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int in_ECX;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined2 in_ES;
  int *unaff_FS_OFFSET;
  byte in_AF;
  undefined8 in_MM5;
  undefined8 in_MM7;
  undefined8 uVar12;
  undefined2 uVar13;
  undefined1 auStack_d0 [4];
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
  undefined4 *puStack_64;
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
  puVar10 = (undefined4 *)auStack_d0;
  puStack_24 = auStack_d0;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x413f9570;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  iVar5 = (**(code **)(*(int *)(param_1 + 8) + 0x28))();
  *(undefined1 *)(iVar5 * 0x48 + 0x424b34fc) = 0;
  puVar8 = (undefined4 *)*(undefined4 *)(in_ECX + 0x4c);
  iStack_38 = in_ECX;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425006bc) {
    puStack_64 = (undefined4 *)*(undefined4 *)(in_ECX + 0x4c);
    func_0x41da7c6a(&DAT_425006bc);
    puVar8 = puStack_64;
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
      puVar8 = puStack_64;
    }
  }
  *(undefined4 **)(_DAT_425008c0 + param_1) = puVar8;
  puVar8 = (undefined4 *)*(undefined4 *)(in_ECX + 0x48);
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408) {
    puStack_64 = (undefined4 *)*(undefined4 *)(in_ECX + 0x48);
    func_0x41da7c6a(&DAT_424b0408);
    puVar8 = puStack_64;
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
      puVar8 = puStack_64;
      in_ECX = iStack_38;
    }
  }
  *(undefined4 **)(_DAT_424f6398 + param_1) = puVar8;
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
  iVar5 = _DAT_424f4b24;
  *(undefined4 *)(_DAT_424f4b24 + param_1) = *(undefined4 *)(in_ECX + 0xc);
  *(undefined4 *)(iVar5 + 4 + param_1) = *(undefined4 *)(in_ECX + 0x10);
  *(undefined4 *)(iVar5 + 8 + param_1) = *(undefined4 *)(in_ECX + 0x14);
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
  iVar5 = _DAT_424b0010;
  *(undefined4 *)(_DAT_424b0010 + param_1) = *(undefined4 *)(in_ECX + 0x18);
  *(undefined4 *)(iVar5 + 4 + param_1) = *(undefined4 *)(in_ECX + 0x1c);
  *(undefined4 *)(iVar5 + 8 + param_1) = *(undefined4 *)(in_ECX + 0x20);
  aiStack_20[2] = 0xffffffff;
  func_0x41b73790(in_ECX + 0x3c);
  iVar5 = in_ECX;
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
    auStack_d0 = (undefined1  [4])0x552fd411;
    uStack_c4 = 0xbe4df872;
    uStack_c8 = 0x24748d56;
    uStack_94 = 0;
    uStack_b0 = 0x25207325;
    uStack_ac = 0x73252073;
    uStack_a8 = 0x20736920;
    uStack_a4 = 0xa30;
    aiStack_20[2] = 0xffffffff;
    puStack_98 = auStack_d0;
    func_0x41bc0660(&uStack_b0,&uStack_60,&uStack_50,&uStack_90);
  }
  iVar11 = *(int *)(_DAT_425006e8 + 4 + param_1);
  puStack_64 = (undefined4 *)(_DAT_425006e8 + param_1);
  if (iVar11 != 0) {
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250070c) {
      func_0x41da7c6a(&DAT_4250070c);
      if (_DAT_4250070c == -1) {
        iStack_30 = iVar11;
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
        iVar11 = iStack_30;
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
      auStack_d0 = (undefined1  [4])0x552fd411;
      uStack_c4 = 0xbe4df872;
      uStack_c8 = 0x24748d56;
      uStack_94 = 0;
      uStack_b0 = 0x25207325;
      uStack_ac = 0x73252073;
      uStack_a8 = 0x20736920;
      uStack_a4 = 0xa30;
      aiStack_20[2] = 0xffffffff;
      puStack_98 = auStack_d0;
      func_0x41bc0660(&uStack_b0,&uStack_90,&uStack_60,&uStack_50);
    }
    iStack_30 = *(int *)(_DAT_425008d0 + iVar11);
    iVar11 = puStack_64[1];
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425006fc) {
      func_0x41da7c6a(&DAT_425006fc);
      if (_DAT_425006fc == -1) {
        iStack_34 = iVar11;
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
        iVar11 = iStack_34;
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
      auStack_d0 = (undefined1  [4])0x552fd411;
      uStack_c4 = 0xbe4df872;
      uStack_c8 = 0x24748d56;
      uStack_94 = 0;
      uStack_b0 = 0x25207325;
      uStack_ac = 0x73252073;
      uStack_a8 = 0x20736920;
      uStack_a4 = 0xa30;
      aiStack_20[2] = 0xffffffff;
      puStack_98 = auStack_d0;
      func_0x41bc0660(&uStack_b0,&uStack_90,&uStack_60,&uStack_50);
    }
    iStack_34 = *(int *)(_DAT_42500658 + iVar11);
  }
  puVar8 = puStack_64;
  iVar11 = in_ECX + 0x30;
  iVar6 = in_ECX + 0x24;
  auStack_d0 = (undefined1  [4])0x283bcc90;
  aiStack_20[2] = 0xffffffff;
  (*(code *)0x283bcc90)(iVar6,iVar11);
  iVar9 = puVar8[1];
  if (iVar9 != 0) {
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250070c) {
      func_0x41da7c6a(&DAT_4250070c);
      if (_DAT_4250070c == -1) {
        iStack_2c = iVar9;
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
        iVar9 = iStack_2c;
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
      auStack_d0 = (undefined1  [4])0x552fd411;
      uStack_c4 = 0xbe4df872;
      uStack_c8 = 0x24748d56;
      uStack_94 = 0;
      uStack_b0 = 0x25207325;
      uStack_ac = 0x73252073;
      uStack_a8 = 0x20736920;
      uStack_a4 = 0xa30;
      aiStack_20[2] = 0xffffffff;
      puStack_98 = auStack_d0;
      func_0x41bc0660(&uStack_b0,&uStack_90,&uStack_60,&uStack_50);
    }
    *(int *)(_DAT_425008d0 + iVar9) = iStack_30;
    puVar8 = (undefined4 *)puStack_64[1];
    puVar10 = (undefined4 *)auStack_d0;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425006fc) {
      while( true ) {
        uVar13 = (undefined2)((uint)iVar5 >> 0x10);
        func_0x41da7c6a(&DAT_425006fc,iVar6,iVar11);
        puVar10 = (undefined4 *)auStack_d0;
        if (_DAT_425006fc != -1) break;
        puStack_64 = puVar8;
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          func_0x41da7c6a(&DAT_424b1c50,iVar6,iVar11);
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
          }
        }
        aiStack_20[2] = 8;
        uVar12 = func_0x41b89800(0x72822e7f,0x877b7f0d,0);
        uVar1 = (int)uVar12 - 0x12001;
        if (0xfffedefe < uVar1) {
          uVar7 = (int)uVar12 - 0x54;
code_r0x413f6358:
          pmulhw(in_MM7,*(undefined8 *)((ulonglong)uVar12 >> 0x20));
          puVar10 = (undefined4 *)(auStack_d0 + 1);
          *puVar8 = (int)in_MM5;
          _DAT_42500658 = CONCAT22((short)(uVar7 >> 0x10),CONCAT11(0x44,(char)uVar7));
          out(0x5a,(char)uVar7);
          func_0x41da7ce4(&DAT_425006fc);
          puVar8 = (undefined4 *)CONCAT13((undefined1)uStack_60,puStack_64._1_3_);
          break;
        }
        iVar5 = CONCAT22(uVar13,in_ES);
        in_AF = 9 < ((byte)uVar12 & 0xf) | in_AF;
        bVar3 = (byte)uVar12 + in_AF * '\x06';
        uVar7 = CONCAT31((int3)((ulonglong)uVar12 >> 8),bVar3) & 0xffff000f ^ 0xe8;
        if ((char)(bVar3 & 0xf ^ 0xe8) < '\x01') goto code_r0x413f6358;
        *(byte *)((int)puVar8 + 0xa49e) = *(byte *)((int)puVar8 + 0xa49e) | (byte)uVar1;
        uVar13 = 0x413f;
        iVar6 = func_0xaa3f62db(iVar5);
        iVar11 = CONCAT22(uVar13,in_ES);
      }
    }
    if (_DAT_42500658 == 0) {
      puVar10[1] = 0x1ce3bf08;
      *puVar10 = 0x1c4d8b7c;
      puVar10[0x21] = puVar10[1];
      puVar10[0x20] = *puVar10;
      puVar10[1] = 0xbe4df872;
      *puVar10 = 0x2410e826;
      puVar10[0x23] = puVar10[1];
      puVar10[0x22] = *puVar10;
      puVar10[1] = 0x7380ec7b;
      *puVar10 = 0x552fd411;
      puVar10[1] = puVar10[1];
      *puVar10 = *puVar10;
      puVar10[0x11] = 0xbe4df872;
      puVar10[0x10] = 0x24748d56;
      puVar10[3] = puVar10[0x11];
      puVar10[2] = puVar10[0x10];
      puVar10[0x10] = puVar10;
      puVar10[0x11] = 0;
      puVar2 = (uint *)puVar10[0x10];
      uVar1 = puVar2[1];
      uVar7 = puVar2[2];
      uVar4 = puVar2[3];
      puVar10[0x20] = puVar10[0x20] ^ *puVar2;
      puVar10[0x21] = puVar10[0x21] ^ uVar1;
      puVar10[0x22] = puVar10[0x22] ^ uVar7;
      puVar10[0x23] = puVar10[0x23] ^ uVar4;
      puVar10[1] = 0x12ecbc28;
      *puVar10 = 0x16708055;
      puVar10[0x1d] = puVar10[1];
      puVar10[0x1c] = *puVar10;
      puVar10[1] = 0xbe4df872;
      *puVar10 = 0x2406e82f;
      puVar10[0x1f] = puVar10[1];
      puVar10[0x1e] = *puVar10;
      puVar10[1] = 0x7380ec7b;
      *puVar10 = 0x552fd411;
      puVar10[1] = puVar10[1];
      *puVar10 = *puVar10;
      puVar10[0x11] = 0xbe4df872;
      puVar10[0x10] = 0x24748d56;
      puVar10[3] = puVar10[0x11];
      puVar10[2] = puVar10[0x10];
      puVar10[0x10] = puVar10;
      puVar10[0x11] = 0;
      puVar2 = (uint *)puVar10[0x10];
      uVar1 = puVar2[1];
      uVar7 = puVar2[2];
      uVar4 = puVar2[3];
      puVar10[0x1c] = puVar10[0x1c] ^ *puVar2;
      puVar10[0x1d] = puVar10[0x1d] ^ uVar1;
      puVar10[0x1e] = puVar10[0x1e] ^ uVar7;
      puVar10[0x1f] = puVar10[0x1f] ^ uVar4;
      puVar10[1] = 0x1fec8338;
      *puVar10 = 0x39498b7c;
      puVar10[0x11] = puVar10[1];
      puVar10[0x10] = *puVar10;
      puVar10[1] = 0xdf25bb1c;
      *puVar10 = 0x4b1dfe3f;
      puVar10[0x13] = puVar10[1];
      puVar10[0x12] = *puVar10;
      puVar10[1] = 0x3db0f1e7;
      *puVar10 = 0xecf46505;
      puVar10[0x15] = puVar10[1];
      puVar10[0x14] = *puVar10;
      puVar10[1] = 0xf19adca4;
      *puVar10 = 0xf060f3b6;
      puVar10[0x17] = puVar10[1];
      puVar10[0x16] = *puVar10;
      puVar10[1] = 0x7380ec7b;
      *puVar10 = 0x552fd411;
      puVar10[1] = puVar10[1];
      *puVar10 = *puVar10;
      puVar10[9] = 0xbe4df872;
      puVar10[8] = 0x24748d56;
      puVar10[3] = puVar10[9];
      puVar10[2] = puVar10[8];
      puVar10[9] = 0x54d79895;
      puVar10[8] = 0xa391026b;
      puVar10[5] = puVar10[9];
      puVar10[4] = puVar10[8];
      puVar10[9] = 0xf19adca4;
      puVar10[8] = 0xf060f3d8;
      puVar10[7] = puVar10[9];
      puVar10[6] = puVar10[8];
      puVar10[8] = puVar10;
      puVar10[9] = 0;
      puVar2 = (uint *)puVar10[8];
      uVar1 = puVar2[1];
      uVar7 = puVar2[2];
      uVar4 = puVar2[3];
      puVar10[0x10] = puVar10[0x10] ^ *puVar2;
      puVar10[0x11] = puVar10[0x11] ^ uVar1;
      puVar10[0x12] = puVar10[0x12] ^ uVar7;
      puVar10[0x13] = puVar10[0x13] ^ uVar4;
      uVar1 = puVar2[5];
      uVar7 = puVar2[6];
      uVar4 = puVar2[7];
      puVar10[0x14] = puVar10[0x14] ^ puVar2[4];
      puVar10[0x15] = puVar10[0x15] ^ uVar1;
      puVar10[0x16] = puVar10[0x16] ^ uVar7;
      puVar10[0x17] = puVar10[0x17] ^ uVar4;
      puVar10[1] = 0xa5cc08;
      *puVar10 = 0x700fa734;
      puVar10[9] = puVar10[1];
      puVar10[8] = *puVar10;
      puVar10[1] = 0xbe4df242;
      *puVar10 = 0x407e476;
      puVar10[0xb] = puVar10[1];
      puVar10[10] = *puVar10;
      puVar10[1] = 0x7380ec7b;
      *puVar10 = 0x552fd411;
      puVar10[1] = puVar10[1];
      *puVar10 = *puVar10;
      puVar10[0xf] = 0xbe4df872;
      puVar10[0xe] = 0x24748d56;
      puVar10[3] = puVar10[0xf];
      puVar10[2] = puVar10[0xe];
      puVar10[0xe] = puVar10;
      puVar10[0xf] = 0;
      puVar2 = (uint *)puVar10[0xe];
      uVar1 = puVar2[1];
      uVar7 = puVar2[2];
      uVar4 = puVar2[3];
      puVar10[8] = puVar10[8] ^ *puVar2;
      puVar10[9] = puVar10[9] ^ uVar1;
      puVar10[10] = puVar10[10] ^ uVar7;
      puVar10[0xb] = puVar10[0xb] ^ uVar4;
      puVar10[0x2e] = 0xffffffff;
      func_0x41bc0660(puVar10 + 8,puVar10 + 0x10,puVar10 + 0x1c,puVar10 + 0x20);
    }
    *(undefined4 *)(_DAT_42500658 + (int)puVar8) = puVar10[0x27];
  }
  func_0x4200c9a0(*(undefined4 *)(param_1 + 0x2914),puVar10[0x26] + 0x50,
                  *(int *)(param_1 + 0x2920) * 0x30);
  *unaff_FS_OFFSET = puVar10[0x2c];
  return;
}


