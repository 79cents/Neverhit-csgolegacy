SEED 414f2240 function=FUN_414f2240 size=111

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_414f2240(void)

{
  if (*(char *)(_DAT_424f639c + (0xc7d - (uint)(*(char *)(_DAT_424f639c + 0xc7e) == '\0'))) != '\0')
  {
    return true;
  }
  if (((DAT_4223f42c == '\0') &&
      (*(int *)(*(int *)(_DAT_424f639c + 0xb48) + 0x184 +
               (uint)*(byte *)(*(int *)(_DAT_424f639c + 0xb48) + 0x18c) * 4) != 2)) ||
     (*(char *)(_DAT_424f639c + (0xb8d - (uint)(*(char *)(_DAT_424f639c + 0xb8e) == '\0'))) == '\0')
     ) {
    return false;
  }
  return *(int *)(*(int *)(_DAT_424f639c + 0xb48) + 0x184 +
                 (uint)*(byte *)(*(int *)(_DAT_424f639c + 0xb48) + 0x18c) * 4) == 2;
}


