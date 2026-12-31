SEED 4139cbe0 function=FUN_4139cbe0 size=2447

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

float10 FUN_4139cbe0(int param_1,undefined1 *param_2,char param_3)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  byte bVar4;
  int *unaff_FS_OFFSET;
  float10 fVar5;
  float10 extraout_ST0;
  undefined1 auStack_a0 [12];
  float fStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  float fStack_84;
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
  puStack_24 = auStack_a0;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x41395000;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  if ((param_3 == '\0') ||
     (bVar4 = true, piVar1 = aiStack_20 + 7, puVar2 = auStack_a0, *(int *)(param_2 + 200) != 5)) {
    piVar1 = aiStack_20 + 7;
    puVar2 = auStack_a0;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdd68) &&
       (func_0x41da7c6a(&DAT_424fdd68), piVar1 = (int *)puStack_28, puVar2 = puStack_24,
       _DAT_424fdd68 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 0;
      _DAT_42500358 = func_0x41b89800(0xc28f4f37,0xc0f65740,0);
      func_0x41da7ce4(&DAT_424fdd68);
      piVar1 = (int *)puStack_28;
      puVar2 = puStack_24;
    }
    puStack_24 = puVar2;
    puStack_28 = (undefined1 *)piVar1;
    bVar4 = 0 < *(int *)(_DAT_42500358 + param_1);
    piVar1 = (int *)puStack_28;
    puVar2 = puStack_24;
  }
  puStack_24 = puVar2;
  puStack_28 = (undefined1 *)piVar1;
  fStack_84 = (float)*_DAT_424afd68;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408) &&
     (func_0x41da7c6a(&DAT_424b0408), _DAT_424b0408 == -1)) {
    fStack_94 = (float)CONCAT31(fStack_94._1_3_,bVar4);
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_20[2] = 1;
    _DAT_424f6398 = func_0x41b89800(0x801ee124,0x97b54024,0);
    func_0x41da7ce4(&DAT_424b0408);
    bVar4 = fStack_94._0_1_;
  }
  if ((*(byte *)(_DAT_424f6398 + (int)fStack_84) & 1) == 0) {
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03b4) &&
       (func_0x41da7c6a(&DAT_424b03b4), _DAT_424b03b4 == -1)) {
      fStack_94 = (float)CONCAT31(fStack_94._1_3_,bVar4);
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 2;
      _DAT_424b0028 = func_0x41b89800(0xa6703ee9,0xe443550a,0);
      func_0x41da7ce4(&DAT_424b03b4);
      bVar4 = fStack_94._0_1_;
    }
    if (*(short *)(_DAT_424b0028 + param_1) == 0x40) {
      fStack_84 = _DAT_4206f774;
    }
    else {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42501004) &&
         (func_0x41da7c6a(&DAT_42501004), _DAT_42501004 == -1)) {
        fStack_94 = (float)CONCAT31(fStack_94._1_3_,bVar4);
        aiStack_20[2] = 3;
        uStack_7c = 0x7380ec7b;
        uStack_80 = 0x552fd411;
        uStack_74 = 0xbe4df872;
        uStack_78 = 0x24748d56;
        uStack_6c = 0x54d79895;
        uStack_70 = 0xa391026b;
        uStack_64 = 0xf19adca4;
        uStack_68 = 0xf060f3d8;
        puStack_90 = &uStack_80;
        uStack_8c = 0;
        uStack_50 = 0x70616577;
        uStack_4c = 0x615f6e6f;
        uStack_48 = 0x735f7269;
        uStack_44 = 0x61657270;
        uStack_40 = 0x63735f64;
        uStack_3c = 0x656c61;
        uStack_38 = 0;
        uStack_34 = 0;
        _DAT_42500ff0 = (int *)(**(code **)(iRam598bd310 + 0x40))(&uStack_50);
        func_0x41da7ce4(&DAT_42501004);
        bVar4 = fStack_94._0_1_;
      }
      fStack_84 = *(float *)(param_2 + (uint)bVar4 * 4 + 0x150);
      fStack_94 = *(float *)(param_2 + (uint)bVar4 * 4 + 0x160);
      aiStack_20[2] = 0xffffffff;
      fVar5 = (float10)(**(code **)(*_DAT_42500ff0 + 0x30))();
      fStack_84 = fStack_94 * (float)fVar5 + fStack_84;
    }
  }
  else {
    fStack_84 = (float)*_DAT_424afd68;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408) &&
       (func_0x41da7c6a(&DAT_424b0408), _DAT_424b0408 == -1)) {
      fStack_94 = (float)CONCAT31(fStack_94._1_3_,bVar4);
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 4;
      _DAT_424f6398 = func_0x41b89800(0x801ee124,0x97b54024,0);
      func_0x41da7ce4(&DAT_424b0408);
      bVar4 = fStack_94._0_1_;
    }
    iVar3 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    if ((*(byte *)(_DAT_424f6398 + (int)fStack_84) & 2) == 0) {
      if ((iVar3 < _DAT_424b03b4) && (func_0x41da7c6a(&DAT_424b03b4), _DAT_424b03b4 == -1)) {
        fStack_94 = (float)CONCAT31(fStack_94._1_3_,bVar4);
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        aiStack_20[2] = 6;
        _DAT_424b0028 = func_0x41b89800(0xa6703ee9,0xe443550a,0);
        func_0x41da7ce4(&DAT_424b03b4);
        bVar4 = fStack_94._0_1_;
      }
      if (*(short *)(_DAT_424b0028 + param_1) == 0x40) {
        fStack_84 = _DAT_4206f770;
      }
      else {
        fStack_84 = *(float *)(param_2 + (uint)bVar4 * 4 + 0x150);
      }
    }
    else {
      if ((iVar3 < _DAT_424b03b4) && (func_0x41da7c6a(&DAT_424b03b4), _DAT_424b03b4 == -1)) {
        fStack_94 = (float)CONCAT31(fStack_94._1_3_,bVar4);
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        aiStack_20[2] = 5;
        iVar3 = func_0x41b89800(0xa6703ee9,0xe443550a,0);
        if (iVar3 - 0x12001U < 0xfffedeff) {
          *param_2 = (char)iVar3;
          return extraout_ST0;
        }
        _DAT_424b0028 = iVar3;
        func_0x41da7ce4(&DAT_424b03b4);
        bVar4 = fStack_94._0_1_;
      }
      if (*(short *)(_DAT_424b0028 + param_1) == 0x40) {
        fStack_84 = _DAT_4206f76c;
      }
      else {
        fStack_84 = *(float *)(param_2 + (uint)bVar4 * 4 + 0x148);
      }
    }
  }
  *unaff_FS_OFFSET = aiStack_20[0];
  return (float10)fStack_84;
}


