SEED 414f2a50 function=FUN_414f2a50 size=706

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_414f2a50(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int *unaff_FS_OFFSET;
  int iStack_24;
  undefined1 *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  puStack_20 = (undefined1 *)&iStack_24;
  uStack_14 = 0xffffffff;
  uStack_18 = 0x414f2750;
  iStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&iStack_1c;
  iVar5 = *_DAT_424afd68;
  piVar3 = &iStack_24;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03bc) &&
     (func_0x41da7c6a(&DAT_424b03bc), piVar3 = (int *)puStack_20, _DAT_424b03bc == -1)) {
    iStack_24 = iVar5;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    uStack_14 = 0;
    _DAT_424b03d4 = func_0x41b89800(0x801ee124,0x4828f445,0);
    func_0x41da7ce4(&DAT_424b03bc);
    iVar5 = iStack_24;
    piVar3 = (int *)puStack_20;
  }
  puStack_20 = (undefined1 *)piVar3;
  iVar5 = *(int *)(_DAT_424b03d4 + iVar5);
  if ((((DAT_42500974 == '\0') || (DAT_424b1c9c != '\0')) || (_DAT_42500660 < 1)) ||
     (DAT_425009dc != '\0')) goto LAB_414f2c24;
  if ((*(char *)(_DAT_424f639c + (0xc7d - (uint)(*(char *)(_DAT_424f639c + 0xc7e) == '\0'))) == '\0'
      ) && (((DAT_4223f42c == '\0' &&
             (*(int *)(*(int *)(_DAT_424f639c + 0xb48) + 0x184 +
                      (uint)*(byte *)(*(int *)(_DAT_424f639c + 0xb48) + 0x18c) * 4) != 2)) ||
            ((*(char *)(_DAT_424f639c + (0xb8d - (uint)(*(char *)(_DAT_424f639c + 0xb8e) == '\0')))
              == '\0' ||
             (*(int *)(*(int *)(_DAT_424f639c + 0xb48) + 0x184 +
                      (uint)*(byte *)(*(int *)(_DAT_424f639c + 0xb48) + 0x18c) * 4) != 2)))))) {
    uStack_14 = 0xffffffff;
    cVar4 = func_0x414f2760(param_1);
    if (*(char *)(_DAT_424f639c + (0xc7d - (uint)(*(char *)(_DAT_424f639c + 0xc7e) == '\0'))) !=
        '\0') goto LAB_414f2bd0;
    if (cVar4 != '\x01' || _DAT_425057f4 < 1) goto LAB_414f2c24;
    iVar2 = _DAT_42500660;
    if (_DAT_425057f4 < _DAT_42500660) {
      iVar2 = _DAT_425057f4;
    }
  }
  else {
    if ((_DAT_425007f8 != *(int *)(_DAT_4223f428 + 0x4d2c)) &&
       (*(int *)(_DAT_4223f428 + 0x4d2c) <= _DAT_4223fe28)) goto LAB_414f2c24;
    uStack_14 = 0xffffffff;
    func_0x414f2760(param_1);
LAB_414f2bd0:
    iVar2 = _DAT_42500660;
    if (_DAT_4250580c != 0) {
      iVar1 = *(int *)((_DAT_42505808 - 1U & 0xf) * 4 + 0x42505810);
      iVar6 = _DAT_42500660;
      if (0 < iVar1) {
        iVar6 = iVar1;
      }
      if (iVar1 < _DAT_42500660) {
        iVar2 = iVar6;
      }
    }
  }
  if (0 < iVar2) {
    iVar5 = func_0x414e20f0(iVar2 + *(int *)(_DAT_4223f428 + 0x4d30) + 1);
    iVar5 = iVar5 + *(int *)(_DAT_4223f428 + 0x4d30);
  }
LAB_414f2c24:
  *unaff_FS_OFFSET = iStack_1c;
  return iVar5;
}


