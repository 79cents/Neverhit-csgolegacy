SEED 414fe0f0 function=FUN_414fe0f0 size=107

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_414fe0f0(undefined8 *param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  int in_ECX;
  uint uStack_c;
  
  uStack_c = _DAT_42262700 ^ (uint)&uStack_c;
  puVar1 = *(undefined8 **)(in_ECX + 8);
  if (puVar1 == *(undefined8 **)(in_ECX + 0xc)) {
    func_0x41503480(puVar1,param_1,&param_2);
  }
  else {
    *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param_1 + 1);
    *puVar1 = *param_1;
    *(undefined4 *)((int)puVar1 + 0xc) = param_2;
    *(undefined4 *)(puVar1 + 2) = *_DAT_4223ca04;
    *(undefined4 *)((int)puVar1 + 0x14) = 0x3f800000;
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 0x18;
  }
  func_0x41da7c5c();
  return;
}


