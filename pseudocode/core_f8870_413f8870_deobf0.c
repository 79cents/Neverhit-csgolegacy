SEED 413f8870 function=FUN_413f8870 size=121

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_413f8870(void)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if ((((*(byte *)(in_ECX + 0xb0) & 0x40) == 0) ||
      (*(char *)(_DAT_424f639c + (0x5ed - (uint)(*(char *)(_DAT_424f639c + 0x5ee) == '\0'))) == '\0'
      )) || (cVar1 = func_0x41b71c70(), cVar1 != '\0')) {
    *(undefined4 *)(in_ECX + 0x50) = 0;
    *(undefined4 *)(in_ECX + 0x54) = 0;
    return 0;
  }
  if (*(int *)(in_ECX + 0x54) == _DAT_424f4b18) {
    return *(undefined4 *)(in_ECX + 0x50);
  }
  uVar2 = func_0x413fe770();
  *(undefined4 *)(in_ECX + 0x50) = uVar2;
  *(int *)(in_ECX + 0x54) = _DAT_424f4b18;
  return uVar2;
}


