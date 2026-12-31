SEED 41da7e70 function=FUN_41da7e70 size=43

void FUN_41da7e70(void)

{
  undefined1 *in_EAX;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 uStack00000000;
  undefined1 auStack_4 [4];
  
  puVar2 = (undefined4 *)((int)&uStack00000000 - (int)in_EAX & ~-(uint)(&uStack00000000 < in_EAX));
  for (puVar1 = (undefined4 *)((uint)auStack_4 & 0xfffff000); puVar2 < puVar1;
      puVar1 = puVar1 + -0x400) {
  }
  *puVar2 = _uStack00000000;
  return;
}


