SEED 41db9e10 function=FUN_41db9e10 size=157

void FUN_41db9e10(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uVar3 = func_0x41dba520(param_1,param_2);
  pcVar5 = param_3;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uStack_10 = func_0x41e035f0(param_1,param_3,(int)pcVar5 - (int)(param_3 + 1));
  uStack_c = 0xfffffffb;
  puVar4 = (undefined4 *)func_0x41e08700(param_1,uVar3,&uStack_10);
  iVar2 = *(int *)(param_1 + 0x14);
  if (puVar4 == (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + -0x18);
    *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(iVar2 + -0x14);
    *(int *)(param_1 + 0x14) = iVar2 + 0x18;
    func_0x41b91289(param_1,iVar2,1);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -0x10;
    return;
  }
  *(undefined4 **)(param_1 + 0x14) = (undefined4 *)(iVar2 + -8);
  uVar3 = *(undefined4 *)(iVar2 + -4);
  *puVar4 = *(undefined4 *)(iVar2 + -8);
  puVar4[1] = uVar3;
  return;
}


