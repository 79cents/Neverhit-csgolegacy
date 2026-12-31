SEED 414b8870 function=FUN_414b8870 size=409

int FUN_414b8870(uint param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  uint *in_ECX;
  uint uVar4;
  int *unaff_FS_OFFSET;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  undefined1 *puStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  uint *puStack_2c;
  uint uStack_28;
  uint uStack_24;
  undefined1 *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  puStack_20 = (undefined1 *)&uStack_38;
  uStack_14 = (uint *)0xffffffff;
  uStack_18 = 0x414c5a80;
  iStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&iStack_1c;
  uVar1 = *in_ECX;
  uStack_38 = ((int)(in_ECX[1] - uVar1) >> 5) * 0x4c489345 + 1;
  uVar4 = ((int)(in_ECX[2] - uVar1) >> 5) * 0x4c489345;
  uStack_28 = (uVar4 >> 1) + uVar4;
  if (uStack_28 <= uStack_38) {
    uStack_28 = uStack_38;
  }
  if (0x10f3a - (uVar4 >> 1) < uVar4) {
    uStack_28 = 0x10f3a;
  }
  if (0x10f3a < uStack_28) {
    puStack_3c = (undefined1 *)0x414b89d2;
    func_0x412a24c0();
    uStack_14 = &uStack_48;
    puStack_3c = (undefined1 *)((int)register0x00000010 + -4);
    func_0x414bab70(uStack_18,iStack_1c);
    func_0x4200a118(0,0);
    pcVar2 = (code *)swi(3);
    iVar3 = (*pcVar2)();
    return iVar3;
  }
  puStack_2c = in_ECX;
  if (uStack_28 == 0) {
    uStack_24 = 0;
    puStack_20 = (undefined1 *)&uStack_38;
  }
  else {
    iStack_40 = uStack_28 * 0xf1a0;
    puStack_3c = (undefined1 *)0x20;
    iStack_44 = 0x414b8915;
    puStack_20 = (undefined1 *)&uStack_38;
    uStack_24 = func_0x41da7bac();
  }
  iStack_30 = ((int)(param_1 - uVar1) >> 5) * 0x20;
  iStack_34 = iStack_30 + uStack_24;
  puStack_3c = (undefined1 *)*param_3;
  uStack_14 = (uint *)0x0;
  iStack_40 = param_2;
  iStack_44 = 0x414b893d;
  func_0x414b8a10();
  uVar1 = *puStack_2c;
  uVar4 = puStack_2c[1];
  iStack_44 = param_1 - uVar1;
  uStack_48 = uVar1;
  func_0x4200c9a0(uStack_24);
  iStack_44 = uVar4 - param_1;
  if (iStack_44 != 0) {
    uStack_48 = param_1;
    func_0x4200c9a0(uStack_24 + iStack_30 + 0xf1a0);
  }
  uVar4 = uStack_24;
  if (uVar1 != 0) {
    uStack_48 = puStack_2c[2] - uVar1;
    iStack_44 = (uint)(0xfff < uStack_48) * 0x10 + 0x10;
    func_0x41da7bf3(uVar1);
  }
  *puStack_2c = uVar4;
  puStack_2c[1] = uStack_38 * 0xf1a0 + uVar4;
  puStack_2c[2] = uStack_28 * 0xf1a0 + uVar4;
  *unaff_FS_OFFSET = iStack_1c;
  return iStack_34;
}


