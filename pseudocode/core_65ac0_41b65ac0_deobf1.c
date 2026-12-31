SEED 41b65ac0 function=FUN_41b65ac0 size=5363

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

byte * FUN_41b65ac0(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int *piVar2;
  int **ppiVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  byte *in_ECX;
  undefined4 *puVar8;
  byte *pbVar9;
  int *unaff_FS_OFFSET;
  int *piStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  byte *pbStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 *puStack_78;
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
  puStack_24 = (undefined1 *)&piStack_c0;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x41b73950;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  *in_ECX = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x28] = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x2b] = 0;
  in_ECX[0x2c] = 0;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  piVar2 = aiStack_20 + 7;
  ppiVar3 = &piStack_c0;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408) &&
     (func_0x41da7c6a(&DAT_424b0408), piVar2 = (int *)puStack_28, ppiVar3 = (int **)puStack_24,
     _DAT_424b0408 == -1)) {
    pbStack_94 = in_ECX;
    if (_DAT_424b1c50 <= *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8))
    goto LAB_41b667c1;
    func_0x41da7c6a(&DAT_424b1c50);
    if (_DAT_424b1c50 != -1) goto LAB_41b667c1;
    _DAT_424f4b04 = 0;
    _DAT_424f4b08 = 0;
    _DAT_424f4b0c = 0;
    goto code_r0x41b66de8;
  }
  while( true ) {
    puStack_24 = (undefined1 *)ppiVar3;
    puStack_28 = (undefined1 *)piVar2;
    *in_ECX = *(byte *)(_DAT_424f6398 + param_1) & 1;
    puVar8 = (undefined4 *)(_DAT_4223ca04 + 0x10);
    if (param_3 != '\0') {
      puVar8 = &param_2;
    }
    *(undefined4 *)(in_ECX + 4) = *puVar8;
    iVar5 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    pbStack_94 = in_ECX;
    if (iVar5 < _DAT_424b03c0) {
      func_0x41da7c6a(&DAT_424b03c0);
      iVar5 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
      if (_DAT_424b03c0 == -1) {
        if ((iVar5 < _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        aiStack_20[2] = 1;
        _DAT_424b03d0 = func_0x41b89800(0x801ee124,0x42aa3499,0);
        func_0x41da7ce4(&DAT_424b03c0);
        iVar5 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
      }
      else {
      }
    }
    *(undefined4 *)(pbStack_94 + 8) = *(undefined4 *)(_DAT_424b03d0 + 8 + param_1);
    pbVar9 = pbStack_94;
    if ((iVar5 < _DAT_425006fc) && (func_0x41da7c6a(&DAT_425006fc), _DAT_425006fc == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 2;
      _DAT_42500658 = func_0x41b89800(0x72822e7f,0x877b7f0d,0);
      _DAT_42500658 = _DAT_42500658 + -0x54;
      func_0x41da7ce4(&DAT_425006fc);
      pbVar9 = pbStack_94;
    }
    if (_DAT_42500658 == 0) {
      uStack_60 = 0x49625f6d;
      uStack_5c = 0x6f635373;
      uStack_58 = 0x646570;
      uStack_54 = 0;
      uStack_70 = 0x435f5444;
      uStack_6c = 0x616c5053;
      uStack_68 = 0x726579;
      uStack_64 = 0;
      uStack_ac = 0x796e6ae2;
      uStack_b0 = 0xce73eab9;
      uStack_a4 = 0xf61ceb27;
      uStack_a8 = 0xc07ad082;
      uStack_50 = 0x6c665f6d;
      uStack_4c = 0x6c6c6f43;
      uStack_48 = 0x6f697369;
      uStack_44 = 0x6168436e;
      uStack_40 = 0x4f65676e;
      uStack_3c = 0x69676972;
      uStack_38 = 0x6e;
      uStack_34 = 0;
      uStack_bc = 0xcf268488;
      piStack_c0 = (int *)0x1c92f367;
      uStack_b4 = 0xca35df9d;
      uStack_b8 = 0x8c365cd0;
      uStack_74 = 0;
      uStack_90 = 0x25207325;
      uStack_8c = 0x73252073;
      uStack_88 = 0x20736920;
      uStack_84 = 0xa30;
      aiStack_20[2] = 0xffffffff;
      puStack_78 = (undefined1 *)&piStack_c0;
      func_0x41bc0660(&uStack_90,&uStack_50,&uStack_70,&uStack_60);
    }
    *(undefined4 *)(pbVar9 + 0xc) = *(undefined4 *)(_DAT_42500658 + param_1);
    pbStack_94 = pbVar9;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250070c) &&
       (func_0x41da7c6a(&DAT_4250070c), _DAT_4250070c == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 3;
      _DAT_425008d0 = func_0x41b89800(0x72822e7f,0x877b7f0d,0);
      _DAT_425008d0 = _DAT_425008d0 + -0x50;
      func_0x41da7ce4(&DAT_4250070c);
    }
    if (_DAT_425008d0 == 0) {
      uStack_60 = 0x49625f6d;
      uStack_5c = 0x6f635373;
      uStack_58 = 0x646570;
      uStack_54 = 0;
      uStack_70 = 0x435f5444;
      uStack_6c = 0x616c5053;
      uStack_68 = 0x726579;
      uStack_64 = 0;
      uStack_ac = 0x796e6ae2;
      uStack_b0 = 0xce73eab9;
      uStack_a4 = 0xf61ceb27;
      uStack_a8 = 0xc07ad082;
      uStack_50 = 0x6c665f6d;
      uStack_4c = 0x6c6c6f43;
      uStack_48 = 0x6f697369;
      uStack_44 = 0x6168436e;
      uStack_40 = 0x5465676e;
      uStack_3c = 0x656d69;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_bc = 0xcf268488;
      piStack_c0 = (int *)0x1c92f367;
      uStack_b4 = 0xca35df9d;
      uStack_b8 = 0x8c365cd0;
      uStack_74 = 0;
      uStack_90 = 0x25207325;
      uStack_8c = 0x73252073;
      uStack_88 = 0x20736920;
      uStack_84 = 0xa30;
      aiStack_20[2] = 0xffffffff;
      puStack_78 = (undefined1 *)&piStack_c0;
      func_0x41bc0660(&uStack_90,&uStack_50,&uStack_70,&uStack_60);
    }
    *(undefined4 *)(pbStack_94 + 0x10) = *(undefined4 *)(_DAT_425008d0 + param_1);
    iVar5 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    if (iVar5 < _DAT_424fd7ac) {
      func_0x41da7c6a(&DAT_424fd7ac);
      iVar5 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
      if (_DAT_424fd7ac == -1) {
        if ((iVar5 < _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        aiStack_20[2] = 4;
        _DAT_424f4b24 = func_0x41b89800(0x66a47c54,0xa07b2cb7,0);
        func_0x41da7ce4(&DAT_424fd7ac);
        iVar5 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
      }
      else {
      }
    }
    iVar1 = _DAT_424f4b24;
    *(undefined4 *)(pbStack_94 + 0x14) = *(undefined4 *)(_DAT_424f4b24 + param_1);
    *(undefined4 *)(pbStack_94 + 0x18) = *(undefined4 *)(iVar1 + 4 + param_1);
    *(undefined4 *)(pbStack_94 + 0x1c) = *(undefined4 *)(iVar1 + 8 + param_1);
    pbVar9 = pbStack_94;
    if ((iVar5 < _DAT_424fdda0) && (func_0x41da7c6a(&DAT_424fdda0), _DAT_424fdda0 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 5;
      _DAT_425006e8 = func_0x41b89800(0x66a47c54,0x9e175fdd,0);
      func_0x41da7ce4(&DAT_424fdda0);
      pbVar9 = pbStack_94;
    }
    if (_DAT_425006e8 == 0) {
      uStack_50 = 0x6f435f6d;
      uStack_4c = 0x73696c6c;
      uStack_48 = 0x6e6f69;
      uStack_44 = 0;
      uStack_60 = 0x425f5444;
      uStack_5c = 0x45657361;
      uStack_58 = 0x7469746e;
      uStack_54 = 0x79;
      uStack_70 = 0x6f435f6d;
      uStack_6c = 0x73696c6c;
      uStack_68 = 0x6e6f69;
      uStack_64 = 0;
      uStack_bc = 0xcf268488;
      piStack_c0 = (int *)0x1c92f367;
      uStack_b4 = 0xca35df9d;
      uStack_b8 = 0x8c365cd0;
      uStack_74 = 0;
      uStack_90 = 0x25207325;
      uStack_8c = 0x73252073;
      uStack_88 = 0x20736920;
      uStack_84 = 0xa30;
      aiStack_20[2] = 0xffffffff;
      puStack_78 = (undefined1 *)&piStack_c0;
      func_0x41bc0660(&uStack_90,&uStack_70,&uStack_60,&uStack_50);
    }
    *(undefined4 *)(pbVar9 + 0x20) = *(undefined4 *)(_DAT_425006e8 + 0x1c + param_1);
    iVar5 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    if (*_DAT_424afd68 != param_1) break;
    if ((iVar5 < _DAT_42506c90) && (func_0x41da7c6a(&DAT_42506c90), _DAT_42506c90 == -1)) {
      pbStack_94 = pbVar9;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 6;
      _DAT_42506c8c = func_0x41b89800(0x801ee124,0x3c4b0e07,0);
      func_0x41da7ce4(&DAT_42506c90);
      pbVar9 = pbStack_94;
    }
    if (*(int *)(_DAT_42506c8c + param_1) != 0) {
      iVar5 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
      break;
    }
    aiStack_20[2] = 0xffffffff;
    piStack_c0 = &iRam5325d3e8;
    cVar4 = (**(code **)(iRam5325d3e8 + 0x174))();
    iVar5 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    if (cVar4 != '\0') break;
    pbStack_94 = pbVar9;
    if ((_DAT_425008c4 <= iVar5) || (func_0x41da7c6a(&DAT_425008c4), _DAT_425008c4 != -1)) {
LAB_41b66559:
      iVar5 = _DAT_424fdd7c;
      if (_DAT_424fdd7c == 0) {
        uStack_50 = 0x64616564;
        uStack_4c = 0x67616c66;
        uStack_48 = 0;
        uStack_44 = 0;
        uStack_60 = 0x425f5444;
        uStack_5c = 0x50657361;
        uStack_58 = 0x6579616c;
        uStack_54 = 0x72;
        uStack_70 = 0x56746547;
        uStack_6c = 0x61757369;
        uStack_68 = 0x676e416c;
        uStack_64 = 0x73656c;
        uStack_bc = 0xcf268488;
        piStack_c0 = (int *)0x1c92f367;
        uStack_b4 = 0xca35df9d;
        uStack_b8 = 0x8c365cd0;
        uStack_74 = 0;
        uStack_90 = 0x25207325;
        uStack_8c = 0x73252073;
        uStack_88 = 0x20736920;
        uStack_84 = 0xa30;
        aiStack_20[2] = 0xffffffff;
        puStack_78 = (undefined1 *)&piStack_c0;
        func_0x41bc0660(&uStack_90,&uStack_70,&uStack_60,&uStack_50);
        iVar5 = _DAT_424fdd7c;
      }
      goto LAB_41b66515;
    }
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_20[2] = 7;
    uVar6 = func_0x41b89800(0x801ee124,0xdb4286d,0);
    if (0xfffedefe < uVar6 - 0x12001) {
      _DAT_424fdd7c = uVar6 + 4;
      func_0x41da7ce4(&DAT_425008c4);
      goto LAB_41b66559;
    }
    if (-0x12103 < (int)(uVar6 - 0x12001)) {
      in(0x7e);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    pcVar7 = (char *)(uVar6 | 0x4b);
    *pcVar7 = *pcVar7 + (char)pcVar7;
    *pcVar7 = *pcVar7 + (char)pcVar7;
code_r0x41b66de8:
    func_0x41da7e9b(0x412e8b30);
    func_0x41da7ce4(&DAT_424b1c50);
LAB_41b667c1:
    aiStack_20[2] = 0;
    _DAT_424f6398 = func_0x41b89800(0x801ee124,0x97b54024,0);
    func_0x41da7ce4(&DAT_424b0408);
    in_ECX = pbStack_94;
    piVar2 = (int *)puStack_28;
    ppiVar3 = (int **)puStack_24;
  }
  pbStack_94 = pbVar9;
  if ((iVar5 < _DAT_42500674) && (func_0x41da7c6a(&DAT_42500674), _DAT_42500674 == -1)) {
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_20[2] = 8;
    _DAT_42500650 = func_0x41b89800(0x72822e7f,0xaf16f14c,0);
    func_0x41da7ce4(&DAT_42500674);
  }
  iVar5 = _DAT_42500650;
LAB_41b66515:
  *(undefined4 *)(pbStack_94 + 0x24) = *(undefined4 *)(iVar5 + param_1);
  *(undefined4 *)(pbStack_94 + 0x28) = *(undefined4 *)(iVar5 + 4 + param_1);
  *(undefined4 *)(pbStack_94 + 0x2c) = *(undefined4 *)(iVar5 + 8 + param_1);
  *unaff_FS_OFFSET = aiStack_20[0];
  return pbStack_94;
}


