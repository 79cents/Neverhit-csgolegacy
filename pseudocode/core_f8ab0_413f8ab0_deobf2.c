SEED 413f8ab0 function=FUN_413f8ab0 size=2254

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_413f8ab0(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *in_ECX;
  int *unaff_FS_OFFSET;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 *puStack_8c;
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
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = (undefined1 *)&uStack_a0;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x413f80d0;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  piVar1 = aiStack_20 + 7;
  puVar2 = &uStack_a0;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdda0) {
    func_0x41da7c6a(&DAT_424fdda0);
    piVar1 = (int *)puStack_28;
    puVar2 = (undefined4 *)puStack_24;
    if (_DAT_424fdda0 == -1) {
      puStack_8c = in_ECX;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 0;
      _DAT_425006e8 = func_0x41b89800(0x66a47c54,0x9e175fdd,0);
      func_0x41da7ce4(&DAT_424fdda0);
      in_ECX = puStack_8c;
      piVar1 = (int *)puStack_28;
      puVar2 = (undefined4 *)puStack_24;
    }
  }
  puStack_24 = (undefined1 *)puVar2;
  puStack_28 = (undefined1 *)piVar1;
  aiStack_20[2] = 0xffffffff;
  if (_DAT_425006e8 == 0) {
    uStack_40 = 0x6f435f6d;
    uStack_3c = 0x73696c6c;
    uStack_38 = 0x6e6f69;
    uStack_34 = 0;
    uStack_60 = 0x425f5444;
    uStack_5c = 0x45657361;
    uStack_58 = 0x7469746e;
    uStack_54 = 0x79;
    uStack_70 = 0x6f435f6d;
    uStack_6c = 0x73696c6c;
    uStack_68 = 0x6e6f69;
    uStack_64 = 0;
    uStack_9c = 0x7380ec7b;
    uStack_a0 = 0x552fd411;
    uStack_94 = 0xbe4df872;
    uStack_98 = 0x24748d56;
    uStack_84 = 0;
    uStack_80 = 0x25207325;
    uStack_7c = 0x73252073;
    uStack_78 = 0x20736920;
    uStack_74 = 0xa30;
    puStack_88 = (undefined1 *)&uStack_a0;
    func_0x41bc0660(&uStack_80,&uStack_70,&uStack_60,&uStack_40);
  }
  iStack_44 = _DAT_425006e8;
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
  *in_ECX = *puVar2;
  in_ECX[1] = puVar2[1];
  in_ECX[2] = puVar2[2];
  puStack_8c = in_ECX;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7ac) &&
     (func_0x41da7c6a(&DAT_424fd7ac), _DAT_424fd7ac == -1)) {
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_20[2] = 1;
    _DAT_424f4b24 = func_0x41b89800(0x66a47c54,0xa07b2cb7,0);
    func_0x41da7ce4(&DAT_424fd7ac);
  }
  iVar3 = _DAT_424f4b24;
  puStack_8c[3] = *(undefined4 *)(_DAT_424f4b24 + (int)param_1);
  puStack_8c[4] = *(undefined4 *)(iVar3 + 4 + (int)param_1);
  puStack_8c[5] = *(undefined4 *)(iVar3 + 8 + (int)param_1);
  aiStack_20[2] = 0xffffffff;
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x2c))();
  puStack_8c[0xf] = *puVar2;
  puStack_8c[0x10] = puVar2[1];
  puStack_8c[0x11] = puVar2[2];
  puStack_8c[9] = *(undefined4 *)((int)param_1 + iStack_44 + 8);
  puStack_8c[10] = *(undefined4 *)((int)param_1 + iStack_44 + 0xc);
  puStack_8c[0xb] = *(undefined4 *)((int)param_1 + iStack_44 + 0x10);
  puStack_8c[0xc] = *(undefined4 *)((int)param_1 + iStack_44 + 0x14);
  puStack_8c[0xd] = *(undefined4 *)((int)param_1 + iStack_44 + 0x18);
  puStack_8c[0xe] = *(undefined4 *)((int)param_1 + iStack_44 + 0x1c);
  iVar3 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
  if (iVar3 < _DAT_424b0408) {
    func_0x41da7c6a(&DAT_424b0408);
    iVar3 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    if (_DAT_424b0408 == -1) {
      if ((iVar3 < _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 2;
      _DAT_424f6398 = func_0x41b89800(0x801ee124,0x97b54024,0);
      func_0x41da7ce4(&DAT_424b0408);
      iVar3 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    }
  }
  puStack_8c[0x12] = *(undefined4 *)(_DAT_424f6398 + (int)param_1);
  if (iVar3 < _DAT_425006bc) {
    func_0x41da7c6a(&DAT_425006bc);
    iVar3 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    if (_DAT_425006bc == -1) {
      if ((iVar3 < _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 3;
      _DAT_425008c0 = func_0x41b89800(0x66a47c54,0xdffbc77,0);
      func_0x41da7ce4(&DAT_425006bc);
      iVar3 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    }
    else {
    }
  }
  puStack_8c[0x13] = *(undefined4 *)(_DAT_425008c0 + (int)param_1);
  if (iVar3 < _DAT_424f6640) {
    func_0x41da7c6a(&DAT_424f6640);
    if (_DAT_424f6640 == -1) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 4;
      _DAT_424b0010 = func_0x41b89800(0x801ee124,0xd2aa0d86,0);
      func_0x41da7ce4(&DAT_424f6640);
    }
  }
  iVar3 = _DAT_424b0010;
  puStack_8c[6] = *(undefined4 *)(_DAT_424b0010 + (int)param_1);
  puStack_8c[7] = *(undefined4 *)(iVar3 + 4 + (int)param_1);
  puStack_8c[8] = *(undefined4 *)(iVar3 + 8 + (int)param_1);
  func_0x4200c9a0(puStack_8c + 0x14,param_1[0xa45],param_1[0xa48] * 0x30);
  *unaff_FS_OFFSET = aiStack_20[0];
  return;
}


