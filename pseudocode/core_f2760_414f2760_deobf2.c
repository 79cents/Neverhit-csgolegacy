SEED 414f2760 function=FUN_414f2760 size=647

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_414f2760(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *unaff_FS_OFFSET;
  uint uStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&uStack_24;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x414f2740;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  if (param_1 != 0) {
    iVar3 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    puVar1 = &uStack_24;
    if (iVar3 < _DAT_424b03b4) {
      func_0x41da7c6a(&DAT_424b03b4);
      iVar3 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
      puVar1 = (uint *)puStack_20;
      if (_DAT_424b03b4 == -1) {
        if (iVar3 < _DAT_424b1c50) {
          func_0x41da7c6a(&DAT_424b1c50);
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
          }
        }
        aiStack_1c[2] = 0;
        _DAT_424b0028 = func_0x41b89800(0xa6703ee9,0xe443550a,0);
        func_0x41da7ce4(&DAT_424b03b4);
        iVar3 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
        puVar1 = (uint *)puStack_20;
      }
    }
    puStack_20 = (undefined1 *)puVar1;
    uVar4 = (uint)*(ushort *)(_DAT_424b0028 + param_1);
    if (iVar3 < _DAT_42500a04) {
      func_0x41da7c6a(&DAT_42500a04);
      if (_DAT_42500a04 == -1) {
        uStack_24 = uVar4;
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
        aiStack_1c[2] = 1;
        _DAT_425009a8 = func_0x41b89800(0xc28f4f37,0x97ef4d08,0);
        func_0x41da7ce4(&DAT_42500a04);
        uVar4 = uStack_24;
      }
    }
    if ((*(char *)(_DAT_425009a8 + param_1) != '\0') && ((uVar2 = 0, uVar4 == 4 || (uVar4 == 10))))
    goto LAB_414f2805;
    aiStack_1c[2] = 0xffffffff;
    iVar3 = func_0x41b68fe0();
    if (iVar3 != 0) {
      uVar4 = *(int *)(iVar3 + 200) - 7;
      uVar2 = CONCAT31((int3)(uVar4 >> 8),(uVar4 & 0xfffffffd) != 0);
      goto LAB_414f2805;
    }
  }
  uVar2 = 0;
LAB_414f2805:
  *unaff_FS_OFFSET = aiStack_1c[0];
  return uVar2;
}


