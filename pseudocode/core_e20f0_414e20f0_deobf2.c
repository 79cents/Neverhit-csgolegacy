SEED 414e20f0 function=FUN_414e20f0 size=1313

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_414e20f0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *unaff_FS_OFFSET;
  float10 fVar9;
  float fVar10;
  undefined1 auStack_a0 [8];
  undefined4 *puStack_98;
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
  int iStack_34;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = auStack_a0;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x414f2230;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  iVar8 = _DAT_424b1c74 + _DAT_424f4b7c;
  iVar4 = (*(int *)(_DAT_4223f428 + 0x4d2c) % 0x96) * 0x98;
  if (*(int *)(iVar4 + 0x424f7e98) == *(int *)(_DAT_4223f428 + 0x4d2c)) {
    iVar7 = *(int *)(iVar4 + 0x424f7e9c);
    puStack_28 = (undefined1 *)(aiStack_20 + 7);
    puStack_24 = auStack_a0;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425073e8) {
      puStack_28 = (undefined1 *)(aiStack_20 + 7);
      puStack_24 = auStack_a0;
      func_0x41da7c6a(&DAT_425073e8);
      if (_DAT_425073e8 == -1) {
        uStack_8c = 0xf3558726;
        uStack_90 = 0x652b5d77;
        uStack_84 = 0x9fde38d7;
        uStack_88 = 0x2a5410d4;
        uStack_7c = 0x37fbd824;
        uStack_80 = 0xd3eb6ec9;
        uStack_74 = 0xe769d15;
        uStack_78 = 0x5b79ae16;
        puStack_98 = &uStack_90;
        uStack_94 = 0;
        uStack_60 = 0x635f7673;
        uStack_5c = 0x6b636f6c;
        uStack_58 = 0x72726f63;
        uStack_54 = 0x69746365;
        uStack_50 = 0x6d5f6e6f;
        uStack_4c = 0x73636573;
        uStack_48 = 0;
        uStack_44 = 0;
        aiStack_20[2] = 1;
        iStack_64 = iVar8;
        iStack_34 = iVar7;
        _DAT_42506cc4 = (int *)(**(code **)(iRam598bd310 + 0x40))(&uStack_60);
        func_0x41da7ce4(&DAT_425073e8);
        iVar7 = iStack_34;
        iVar8 = iStack_64;
      }
    }
    aiStack_20[2] = 0xffffffff;
    fVar9 = (float10)(**(code **)(*_DAT_42506cc4 + 0x30))();
    fVar10 = 0.0;
    if (0.0 <= (float)fVar9 * _DAT_4205aa00) {
      fVar10 = (float)fVar9 * _DAT_4205aa00;
    }
    if (_DAT_4205a554 <= fVar10) {
      fVar10 = _DAT_4205a554;
    }
    iVar6 = (int)(fVar10 / *(float *)(_DAT_4223ca04 + 0x20) + _DAT_4205a518);
    iVar1 = iVar8 + iVar6;
    iVar5 = (iVar1 - param_1) + 1;
    iVar4 = iVar7;
    if (iVar6 + iVar1 < param_1 + iVar7) {
      iVar4 = iVar5;
    }
    if (param_1 + iVar7 < iVar8) {
      iVar4 = iVar5;
    }
  }
  else {
    piVar2 = aiStack_20 + 7;
    puVar3 = auStack_a0;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425073e8) {
      func_0x41da7c6a(&DAT_425073e8);
      piVar2 = (int *)puStack_28;
      puVar3 = puStack_24;
      if (_DAT_425073e8 == -1) {
        uStack_8c = 0xf3558726;
        uStack_90 = 0x652b5d77;
        uStack_84 = 0x9fde38d7;
        uStack_88 = 0x2a5410d4;
        uStack_7c = 0x37fbd824;
        uStack_80 = 0xd3eb6ec9;
        uStack_74 = 0xe769d15;
        uStack_78 = 0x5b79ae16;
        puStack_98 = &uStack_90;
        uStack_94 = 0;
        uStack_60 = 0x635f7673;
        uStack_5c = 0x6b636f6c;
        uStack_58 = 0x72726f63;
        uStack_54 = 0x69746365;
        uStack_50 = 0x6d5f6e6f;
        uStack_4c = 0x73636573;
        uStack_48 = 0;
        uStack_44 = 0;
        aiStack_20[2] = 0;
        iStack_64 = iVar8;
        _DAT_42506cc4 = (int *)(**(code **)(iRam598bd310 + 0x40))(&uStack_60);
        func_0x41da7ce4(&DAT_425073e8);
        iVar8 = iStack_64;
        piVar2 = (int *)puStack_28;
        puVar3 = puStack_24;
      }
    }
    puStack_24 = puVar3;
    puStack_28 = (undefined1 *)piVar2;
    aiStack_20[2] = 0xffffffff;
    fVar9 = (float10)(**(code **)(*_DAT_42506cc4 + 0x30))();
    fVar10 = 0.0;
    if (0.0 <= (float)fVar9 * _DAT_4205aa00) {
      fVar10 = (float)fVar9 * _DAT_4205aa00;
    }
    if (_DAT_4205a554 <= fVar10) {
      fVar10 = _DAT_4205a554;
    }
    iVar4 = (iVar8 - param_1) + (int)(fVar10 / *(float *)(_DAT_4223ca04 + 0x20) + _DAT_4205a518);
  }
  *unaff_FS_OFFSET = aiStack_20[0];
  return iVar4;
}


