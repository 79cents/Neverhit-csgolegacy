SEED 41db9be0 function=FUN_41db9be0 size=163

void FUN_41db9be0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  code *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 unaff_ESI;
  
  if (*(uint *)(*(int *)(param_1 + 8) + 0xc) <= *(uint *)(*(int *)(param_1 + 8) + 8)) {
    func_0x41dac370();
  }
  uVar4 = func_0x41e04f90(param_1,param_2,param_3);
  puVar1 = *(undefined4 **)(param_1 + 0x14);
  *puVar1 = uVar4;
  puVar1[1] = 0xfffffff4;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 8;
  if (*(uint *)(param_1 + 0x14) < *(uint *)(param_1 + 0x18)) {
    return;
  }
  uVar2 = *(uint *)(param_1 + 0x2c);
  if (uVar2 < 0xffe3) {
    uVar5 = uVar2 + 1;
    if (uVar5 < 0xffdd) {
      uVar2 = uVar2 * 2;
      if ((uVar5 < uVar2) && (uVar5 = uVar2, 0xffdb < uVar2)) {
        uVar5 = 0xffdc;
      }
    }
    else {
      uVar5 = uVar2 + 0x29;
    }
    func_0x41dbe330(param_1,uVar5);
    if (*(uint *)(param_1 + 0x2c) < 0xffe2) {
      return;
    }
  }
  else {
    func_0x41dab660(unaff_ESI);
  }
  func_0x41dab870(param_1,0x68);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


