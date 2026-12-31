SEED 41da8afc function=FUN_41da8afc size=53

void FUN_41da8afc(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [20];
  
  uVar2 = func_0x41da8b31(*(undefined4 *)(param_1 * 4 + 0x420f2ec8));
  func_0x41da8b37(*(undefined4 *)(param_1 * 4 + 0x420f2ee4),uVar2);
  func_0x4200a118(auStack_18,0x42203d7c);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


