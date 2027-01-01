SEED 41db90d0 function=FUN_41db90d0 size=145

void FUN_41db90d0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  code *pcVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 unaff_ESI;
  
  puVar5 = (undefined4 *)func_0x41dba520(param_1,param_2);
  uVar1 = puVar5[1];
  puVar2 = *(undefined4 **)(param_1 + 0x14);
  *puVar2 = *puVar5;
  puVar2[1] = uVar1;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 8;
  if (*(uint *)(param_1 + 0x14) < *(uint *)(param_1 + 0x18)) {
    return;
  }
  uVar3 = *(uint *)(param_1 + 0x2c);
  if (uVar3 < 0xffe3) {
    uVar6 = uVar3 + 1;
    if (uVar6 < 0xffdd) {
      uVar3 = uVar3 * 2;
      if ((uVar6 < uVar3) && (uVar6 = uVar3, 0xffdb < uVar3)) {
        uVar6 = 0xffdc;
      }
    }
    else {
      uVar6 = uVar3 + 0x29;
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
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}


