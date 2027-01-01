SEED 41db97b0 function=FUN_41db97b0 size=153

void FUN_41db97b0(int param_1,undefined8 param_2)

{
  double *pdVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  
  **(undefined8 **)(param_1 + 0x14) = param_2;
  pdVar1 = *(double **)(param_1 + 0x14);
  if (NAN(*pdVar1)) {
    *(undefined4 *)pdVar1 = 0;
    *(undefined4 *)((int)pdVar1 + 4) = 0xfff80000;
  }
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 8;
  if (*(uint *)(param_1 + 0x14) < *(uint *)(param_1 + 0x18)) {
    return;
  }
  uVar2 = *(uint *)(param_1 + 0x2c);
  if (uVar2 < 0xffe3) {
    uVar4 = uVar2 + 1;
    if (uVar4 < 0xffdd) {
      uVar2 = uVar2 * 2;
      if ((uVar4 < uVar2) && (uVar4 = uVar2, 0xffdb < uVar2)) {
        uVar4 = 0xffdc;
      }
    }
    else {
      uVar4 = uVar2 + 0x29;
    }
    func_0x41dbe330(param_1,uVar4);
    if (*(uint *)(param_1 + 0x2c) < 0xffe2) {
      return;
    }
  }
  else {
    func_0x41dab660();
  }
  func_0x41dab870(param_1,0x68);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


