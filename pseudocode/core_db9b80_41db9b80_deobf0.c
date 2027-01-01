SEED 41db9b80 function=FUN_41db9b80 size=179

void FUN_41db9b80(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  code *pcVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 unaff_ESI;
  
  piVar5 = (int *)func_0x41dba520(param_1,param_2);
  if (param_3 < *(uint *)(*piVar5 + 0x18)) {
    puVar6 = (undefined4 *)(*(int *)(*piVar5 + 8) + param_3 * 8);
  }
  else {
    puVar6 = (undefined4 *)func_0x41e05520();
  }
  puVar1 = *(undefined4 **)(param_1 + 0x14);
  if (puVar6 == (undefined4 *)0x0) {
    puVar1[1] = 0xffffffff;
  }
  else {
    uVar2 = puVar6[1];
    *puVar1 = *puVar6;
    puVar1[1] = uVar2;
  }
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 8;
  if (*(uint *)(param_1 + 0x14) < *(uint *)(param_1 + 0x18)) {
    return;
  }
  uVar3 = *(uint *)(param_1 + 0x2c);
  if (uVar3 < 0xffe3) {
    uVar7 = uVar3 + 1;
    if (uVar7 < 0xffdd) {
      uVar3 = uVar3 * 2;
      if ((uVar7 < uVar3) && (uVar7 = uVar3, 0xffdb < uVar3)) {
        uVar7 = 0xffdc;
      }
    }
    else {
      uVar7 = uVar3 + 0x29;
    }
    func_0x41dbe330(param_1,uVar7);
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


