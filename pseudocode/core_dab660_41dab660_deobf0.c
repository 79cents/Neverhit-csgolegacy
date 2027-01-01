SEED 41dab660 function=FUN_41dab660 size=61

void FUN_41dab660(void)

{
  uint *puVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 8);
  puVar1 = (uint *)(iVar2 + 0x260);
  *puVar1 = *puVar1 & 0xffffffef;
  *(undefined1 *)(in_ECX + 7) = 0;
  *(undefined4 *)(iVar2 + 0xf8) = 0;
  uVar4 = func_0x41dabcc0();
  if ((uVar4 & 2) != 0) {
    func_0x41b9113f();
  }
  func_0x41b91120();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


