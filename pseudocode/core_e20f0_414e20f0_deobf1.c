SEED 414e20f0 function=FUN_414e20f0 size=1358

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_414e20f0(int param_1)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  int *piVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char extraout_DL;
  ushort uVar9;
  int iVar10;
  int iVar11;
  int *unaff_FS_OFFSET;
  float10 fVar12;
  float fVar13;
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
  iVar11 = _DAT_424b1c74 + _DAT_424f4b7c;
  iVar6 = (*(int *)(_DAT_4223f428 + 0x4d2c) % 0x96) * 0x98;
  if (*(int *)(iVar6 + 0x424f7e98) == *(int *)(_DAT_4223f428 + 0x4d2c)) {
    iVar10 = *(int *)(iVar6 + 0x424f7e9c);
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
        iStack_64 = iVar11;
        iStack_34 = iVar10;
        _DAT_42506cc4 = (int *)(**(code **)(iRam598bd310 + 0x40))(&uStack_60);
        func_0x41da7ce4(&DAT_425073e8);
        iVar10 = iStack_34;
        iVar11 = iStack_64;
      }
    }
    aiStack_20[2] = 0xffffffff;
    fVar12 = (float10)(**(code **)(*_DAT_42506cc4 + 0x30))();
    fVar13 = 0.0;
    if (0.0 <= (float)fVar12 * _DAT_4205aa00) {
      fVar13 = (float)fVar12 * _DAT_4205aa00;
    }
    if (_DAT_4205a554 <= fVar13) {
      fVar13 = _DAT_4205a554;
    }
    iVar8 = (int)(fVar13 / *(float *)(_DAT_4223ca04 + 0x20) + _DAT_4205a518);
    iVar1 = iVar11 + iVar8;
    iVar7 = (iVar1 - param_1) + 1;
    iVar6 = iVar10;
    if (iVar8 + iVar1 < param_1 + iVar10) {
      iVar6 = iVar7;
    }
    if (param_1 + iVar10 < iVar11) {
      iVar6 = iVar7;
    }
  }
  else {
    piVar4 = aiStack_20 + 7;
    puVar5 = auStack_a0;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425073e8) {
      func_0x41da7c6a(&DAT_425073e8);
      piVar4 = (int *)puStack_28;
      puVar5 = puStack_24;
      if (_DAT_425073e8 == -1) {
        iVar6 = unaff_FS_OFFSET[0xc];
        iVar6 = *(int *)(iVar6 + 0xa8) + *(int *)(iVar6 + 0xa4) + *(int *)(iVar6 + 0xb8) +
                *(int *)(iVar6 + 0xbc) + *(int *)(iVar6 + 100);
        uStack_90 = 0x20;
        if (iVar6 != 0x20) {
          aiStack_20[2] = 0;
          bVar2 = (byte)iVar6 & 7;
          uVar9 = (ushort)((uint)(int)extraout_DL >> 0x10);
          uVar3 = CONCAT11((extraout_DL >> 7) << bVar2 | (byte)(extraout_DL >> 7) >> 8 - bVar2,
                           extraout_DL);
          iStack_64 = iVar11;
                    /* WARNING: Could not recover jumptable at 0x414e2516. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar11 = (*(code *)((uint)(uVar9 >> 8) | (uVar9 & 0xff) << 8 | (uVar3 & 0xff00) << 8 |
                             (uint)uVar3 << 0x18))();
          return iVar11;
        }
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
        iStack_64 = iVar11;
        _DAT_42506cc4 = (int *)(**(code **)(iRam598bd310 + 0x40))(&uStack_60);
        func_0x41da7ce4(&DAT_425073e8);
        iVar11 = iStack_64;
        piVar4 = (int *)puStack_28;
        puVar5 = puStack_24;
      }
    }
    puStack_24 = puVar5;
    puStack_28 = (undefined1 *)piVar4;
    aiStack_20[2] = 0xffffffff;
    fVar12 = (float10)(**(code **)(*_DAT_42506cc4 + 0x30))();
    fVar13 = 0.0;
    if (0.0 <= (float)fVar12 * _DAT_4205aa00) {
      fVar13 = (float)fVar12 * _DAT_4205aa00;
    }
    if (_DAT_4205a554 <= fVar13) {
      fVar13 = _DAT_4205a554;
    }
    iVar6 = (iVar11 - param_1) + (int)(fVar13 / *(float *)(_DAT_4223ca04 + 0x20) + _DAT_4205a518);
  }
  *unaff_FS_OFFSET = aiStack_20[0];
  return iVar6;
}


