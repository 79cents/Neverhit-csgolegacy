SEED 41db9910 function=FUN_41db9910 size=231

void FUN_41db9910(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 unaff_ESI;
  
  if (*(uint *)(*(int *)(param_1 + 8) + 0xc) <= *(uint *)(*(int *)(param_1 + 8) + 8)) {
    func_0x41dac370();
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x10) + -8);
  if (*(char *)(iVar5 + 5) == '\b') {
    uVar4 = *(undefined4 *)(iVar5 + 8);
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + 0x24);
  }
  iVar5 = func_0x41db00f0(param_1,param_3,uVar4);
  *(undefined4 *)(iVar5 + 0x14) = param_2;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + param_3 * -8;
  while (param_3 != 0) {
    param_3 = param_3 + -1;
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 4 + param_3 * 8);
    *(undefined4 *)(iVar5 + 0x18 + param_3 * 8) =
         *(undefined4 *)(*(int *)(param_1 + 0x14) + param_3 * 8);
    *(undefined4 *)(iVar5 + 0x1c + param_3 * 8) = uVar4;
  }
  piVar1 = *(int **)(param_1 + 0x14);
  *piVar1 = iVar5;
  piVar1[1] = -9;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 8;
  if (*(uint *)(param_1 + 0x14) < *(uint *)(param_1 + 0x18)) {
    return;
  }
  uVar2 = *(uint *)(param_1 + 0x2c);
  if (uVar2 < 0xffe3) {
    uVar6 = uVar2 + 1;
    if (uVar6 < 0xffdd) {
      uVar2 = uVar2 * 2;
      if ((uVar6 < uVar2) && (uVar6 = uVar2, 0xffdb < uVar2)) {
        uVar6 = 0xffdc;
      }
    }
    else {
      uVar6 = uVar2 + 0x29;
    }
    func_0x41dbe330(param_1,uVar6);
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


