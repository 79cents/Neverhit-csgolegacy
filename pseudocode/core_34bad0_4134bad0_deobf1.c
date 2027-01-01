SEED 4134bad0 function=FUN_4134bad0 size=333

undefined4 * FUN_4134bad0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *in_ECX;
  int *unaff_FS_OFFSET;
  uint uStack_34;
  undefined4 *puStack_30;
  uint uStack_2c;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  undefined1 *puStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  
  puStack_20 = (undefined1 *)&uStack_34;
  uStack_14 = 0xffffffff;
  puStack_18 = (undefined4 *)0x41360260;
  iStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&iStack_1c;
  *in_ECX = 0x4205a0e4;
  puVar4 = in_ECX + 1;
  in_ECX[2] = 0;
  in_ECX[1] = 0;
  func_0x4200ac82(param_1 + 4,puVar4);
  *in_ECX = 0x4206d5e0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[8] = 0;
  in_ECX[7] = 0;
  uStack_2c = *(uint *)(param_1 + 0x1c);
  if (*(uint *)(param_1 + 0x20) < 0x10) {
    puStack_30 = (undefined4 *)(param_1 + 0xc);
  }
  else {
    puStack_30 = *(undefined4 **)(param_1 + 0xc);
  }
  puStack_28 = puVar4;
  if ((int)uStack_2c < 0) {
    uStack_14 = 0;
    func_0x412cbf50();
    *puStack_18 = 0x4205a0e4;
    puVar4 = (undefined4 *)func_0x4200ace5(iStack_1c);
    return puVar4;
  }
  if (uStack_2c < 0x10) {
    in_ECX[7] = uStack_2c;
    in_ECX[8] = 0xf;
    uVar3 = puStack_30[1];
    uVar1 = puStack_30[2];
    uVar2 = puStack_30[3];
    in_ECX[3] = *puStack_30;
    in_ECX[4] = uVar3;
    in_ECX[5] = uVar1;
    in_ECX[6] = uVar2;
  }
  else {
    in_ECX[8] = 0xf;
    uStack_34 = 0x16;
    if (0x16 < (uStack_2c | 0xf)) {
      uStack_34 = uStack_2c | 0xf;
    }
    uStack_14 = 0;
    puStack_24 = in_ECX;
    uVar3 = func_0x41da7b7c(uStack_34 + 1);
    puStack_24[3] = uVar3;
    puStack_24[7] = uStack_2c;
    puStack_24[8] = uStack_34;
    func_0x4200c9a0(uVar3,puStack_30,uStack_2c + 1);
    in_ECX = puStack_24;
  }
  *unaff_FS_OFFSET = iStack_1c;
  return in_ECX;
}


