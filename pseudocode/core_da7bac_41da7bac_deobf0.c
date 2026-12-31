SEED 41da7bac function=FUN_41da7bac size=110

void FUN_41da7bac(int param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  do {
    uStack_8 = (undefined1 *)param_2;
    iStack_c = param_1;
    uStack_10 = 0x41da7bc9;
    iVar2 = func_0x42025d15();
    if (iVar2 != 0) {
      return;
    }
    uStack_8 = (undefined1 *)param_1;
    iStack_c = 0x41da7bb9;
    iVar2 = func_0x42025f67();
  } while (iVar2 != 0);
  if (param_1 == -1) {
    uStack_8 = auStack_14 + 0x10;
    func_0x41da8937();
    func_0x4200a118(auStack_14,0x421baf9c);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  uStack_8 = auStack_14 + 0x10;
  func_0x41da8c98();
  func_0x4200a118(auStack_14,0x42231ea8);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


