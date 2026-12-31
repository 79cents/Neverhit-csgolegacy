SEED 41dac0c0 function=FUN_41dac0c0 size=32

void FUN_41dac0c0(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  
  uVar2 = func_0x41e04ab0(param_1,param_2,&param_3);
  func_0x41daba70(param_1,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


