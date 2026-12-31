SEED 414bb150 function=FUN_414bb150 size=184

int FUN_414bb150(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int *unaff_FS_OFFSET;
  uint uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&uStack_2c;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x414c5ae0;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  iVar2 = func_0x4135f5f0(*(undefined4 *)(in_ECX + 4));
  uStack_2c = -iVar2;
  if (0xffffd8f0 < uStack_2c) {
    iVar3 = func_0x41db9040(*(undefined4 *)(in_ECX + 4));
    uStack_2c = (iVar3 - iVar2) + 1;
  }
  uStack_24 = *(undefined4 *)(in_ECX + 4);
  aiStack_1c[2] = 0;
  iStack_28 = in_ECX;
  func_0x4145bf00(uStack_24,*param_2);
  uVar1 = uStack_24;
  func_0x41db9e10(uStack_24,uStack_2c,*param_1);
  func_0x41db9050(uVar1,0xffffffff);
  func_0x41db9050(*(undefined4 *)(iStack_28 + 4),0xfffffffe);
  *unaff_FS_OFFSET = aiStack_1c[0];
  return iStack_28;
}


