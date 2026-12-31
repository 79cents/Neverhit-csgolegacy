SEED 413f3a40 function=FUN_413f3a40 size=124

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_413f3a40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (((*(byte *)(in_ECX + 0xb0) & 0x20) == 0) ||
     (*(char *)(_DAT_424f639c + (0x5ed - (uint)(*(char *)(_DAT_424f639c + 0x5ee) == '\0'))) == '\0')
     ) {
    *(undefined4 *)(in_ECX + 0x8c) = 0;
    *(undefined4 *)(in_ECX + 0x58) = 0;
    return 0;
  }
  if (*(int *)(in_ECX + 0x4c) == _DAT_424f4b18) {
    return *(undefined4 *)(in_ECX + 0x8c);
  }
  uVar1 = func_0x413fe970(param_1,param_2,param_3,in_ECX + 0x58);
  *(undefined4 *)(in_ECX + 0x8c) = uVar1;
  *(int *)(in_ECX + 0x4c) = _DAT_424f4b18;
  return uVar1;
}


