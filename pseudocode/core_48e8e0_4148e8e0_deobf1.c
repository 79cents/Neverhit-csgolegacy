SEED 4148e8e0 function=FUN_4148e8e0 size=457

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_4148e8e0(void)

{
  int *piVar1;
  uint uVar2;
  int unaff_ESI;
  int *unaff_FS_OFFSET;
  int iStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&iStack_24;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x414b4940;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  uVar2 = *(uint *)(*(int *)(_DAT_424f639c + 0x111c) + 0x2cc);
  if (uVar2 < 0x10) {
    if (*(char *)((0x13fd - (uint)(*(char *)(_DAT_424f639c + 0x13fe + uVar2 * 0x4b8) == '\0')) +
                 _DAT_424f639c + uVar2 * 0x4b8) != '\0') {
      if (_DAT_425051e0 == 0) {
LAB_4148e99b:
        uVar2 = (*(uint *)(_DAT_424f639c + uVar2 * 0x4b8 + 0x14ec +
                          (uint)*(byte *)(_DAT_424f639c + 0x14f4 + uVar2 * 0x4b8) * 4) & 2) >> 1;
        goto LAB_4148e9b8;
      }
      unaff_ESI = _DAT_425051e0;
      puStack_20 = (undefined1 *)&iStack_24;
      piVar1 = &iStack_24;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03b4)
      goto LAB_4148e9cf;
      goto LAB_4148e971;
    }
  }
  else {
    func_0x412af300();
    piVar1 = (int *)puStack_20;
LAB_4148e9cf:
    puStack_20 = (undefined1 *)piVar1;
    func_0x41da7c6a(&DAT_424b03b4);
    if (_DAT_424b03b4 == -1) {
      iStack_24 = unaff_ESI;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
      goto LAB_4148ea67;
      goto LAB_4148ea05;
    }
LAB_4148e971:
    while (*(short *)(_DAT_424b0028 + unaff_ESI) != 0x40) {
      uVar2 = *(uint *)(*(int *)(_DAT_424f639c + 0x111c) + 0x2cc);
      if (uVar2 < 0x10) goto LAB_4148e99b;
      aiStack_1c[2] = 0xffffffff;
      func_0x412af300();
LAB_4148ea67:
      func_0x41da7c6a(&DAT_424b1c50);
      if (_DAT_424b1c50 == -1) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
LAB_4148ea05:
      aiStack_1c[2] = 0;
      _DAT_424b0028 = func_0x41b89800(0xa6703ee9,0xe443550a,0);
      func_0x41da7ce4(&DAT_424b03b4);
      unaff_ESI = iStack_24;
    }
  }
  uVar2 = 0;
LAB_4148e9b8:
  *unaff_FS_OFFSET = aiStack_1c[0];
  return uVar2;
}


