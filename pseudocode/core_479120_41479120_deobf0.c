SEED 41479120 function=FUN_41479120 size=643

void FUN_41479120(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  float *pfVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int *unaff_FS_OFFSET;
  int iStack_30;
  uint uStack_2c;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&iStack_30;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x414b4980;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  iVar6 = func_0x4135f5f0(*(undefined4 *)(in_ECX + 4));
  uStack_2c = -iVar6;
  if (0xffffd8f0 < uStack_2c) {
    iVar7 = func_0x41db9040();
    uStack_2c = (iVar7 - iVar6) + 1;
  }
  uStack_24 = *(undefined4 *)(in_ECX + 4);
  piVar1 = (int *)param_2[0xe];
  puVar2 = (undefined4 *)param_2[0xf];
  iStack_30 = in_ECX;
  iVar6 = func_0x41db91f0(uStack_24,0x15);
  if (iVar6 == 0) {
    func_0x41dac0c0(uStack_24,0x4217b65c,0x421785ce);
  }
  uVar5 = uStack_24;
  func_0x41db97b0(uStack_24,(double)*piVar1);
  uVar4 = uStack_2c;
  func_0x41db9e10(uVar5,uStack_2c,*puVar2);
  aiStack_1c[2] = 0;
  func_0x413d4550(uVar5,param_2[0xd],param_2[0xc],uVar4);
  pfVar3 = (float *)param_2[10];
  puVar2 = (undefined4 *)param_2[0xb];
  iVar6 = func_0x41db91f0(uStack_24,0x15);
  if (iVar6 == 0) {
    func_0x41dac0c0(uStack_24,0x4217b65c,0x42178579);
  }
  uVar5 = uStack_24;
  func_0x41db97b0(uStack_24,(double)*pfVar3);
  func_0x41db9e10(uVar5,uStack_2c,*puVar2);
  piVar1 = (int *)param_2[8];
  puVar2 = (undefined4 *)param_2[9];
  iVar6 = func_0x41db91f0(uVar5,0x15);
  if (iVar6 == 0) {
    func_0x41dac0c0(uStack_24,0x4217b65c,0x421785ce);
  }
  uVar5 = uStack_24;
  func_0x41db97b0(uStack_24,(double)*piVar1);
  func_0x41db9e10(uVar5,uStack_2c,*puVar2);
  pfVar3 = (float *)param_2[6];
  puVar2 = (undefined4 *)param_2[7];
  iVar6 = func_0x41db91f0(uVar5,0x15);
  if (iVar6 == 0) {
    func_0x41dac0c0(uStack_24,0x4217b65c,0x42178579);
  }
  uVar5 = uStack_24;
  func_0x41db97b0(uStack_24,(double)*pfVar3);
  func_0x41db9e10(uVar5,uStack_2c,*puVar2);
  piVar1 = (int *)param_2[4];
  puVar2 = (undefined4 *)param_2[5];
  iVar6 = func_0x41db91f0(uVar5,0x15);
  if (iVar6 == 0) {
    func_0x41dac0c0(uStack_24,0x4217b65c,0x421785ce);
  }
  uVar5 = uStack_24;
  func_0x41db97b0(uStack_24,(double)*piVar1);
  uVar4 = uStack_2c;
  func_0x41db9e10(uVar5,uStack_2c,*puVar2);
  func_0x413dfd40(uVar5,param_2[3],param_2[2],uVar4);
  func_0x413dfd40(uStack_24,param_2[1],*param_2,uStack_2c);
  func_0x41db9050(*(undefined4 *)(iStack_30 + 4),0xfffffffe);
  *unaff_FS_OFFSET = aiStack_1c[0];
  return;
}


