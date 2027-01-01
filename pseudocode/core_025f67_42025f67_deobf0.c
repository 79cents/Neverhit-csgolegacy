SEED 42025f67 function=FUN_42025f67 size=44

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_42025f67(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  bool bVar3;
  
  pcVar1 = (code *)func_0x42025fa2();
  if (pcVar1 == (code *)0x0) {
    bVar3 = false;
  }
  else {
    (*_DAT_42529000)(param_1);
    iVar2 = (*pcVar1)();
    bVar3 = iVar2 != 0;
  }
  return bVar3;
}


