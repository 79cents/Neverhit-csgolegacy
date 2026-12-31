SEED 413f6d50 function=FUN_413f6d50 size=65

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_413f6d50(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar1 = *(int *)(in_ECX + 0x40) + 8;
  if (iVar1 <= _DAT_4223dc24 / 2) {
    iVar1 = _DAT_4223dc24 / 2;
  }
  iVar2 = _DAT_4223e328 + 0x10;
  if (iVar1 < _DAT_4223e328 + 0x10) {
    iVar2 = iVar1;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),
                  iVar2 + *(int *)(in_ECX + 0x84) < _DAT_424b1c74 + _DAT_424f4b7c);
}


