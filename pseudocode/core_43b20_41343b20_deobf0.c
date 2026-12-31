SEED 41343b20 function=FUN_41343b20 size=19

undefined4 FUN_41343b20(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 < 0x41) {
    uVar1 = *(undefined4 *)(param_1 * 4 + 0x424f45b0);
  }
  return uVar1;
}


