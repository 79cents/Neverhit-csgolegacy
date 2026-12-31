SEED 412a24c0 function=FUN_412a24c0 size=51

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_412a24c0(void)

{
  code *pcVar1;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  uint uStack_4;
  
  uStack_4 = _DAT_42262700 ^ (uint)&uStack_10;
  uStack_8 = 0;
  uStack_c = 0x42178d1f;
  uStack_10 = 0x4205a0c0;
  func_0x4200a118(&uStack_10,0x421baf9c);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


