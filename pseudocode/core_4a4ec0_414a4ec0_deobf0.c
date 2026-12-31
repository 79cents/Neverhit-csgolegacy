SEED 414a4ec0 function=FUN_414a4ec0 size=601

int FUN_414a4ec0(uint param_1,undefined4 *param_2)

{
  code *pcVar1;
  int iVar2;
  uint *in_ECX;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *unaff_FS_OFFSET;
  undefined1 auStack_50 [4];
  undefined4 uStack_4c;
  uint uStack_48;
  undefined1 *puStack_44;
  int iStack_40;
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint *puStack_28;
  uint uStack_24;
  undefined1 *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  puStack_20 = (undefined1 *)&uStack_3c;
  uStack_14 = (undefined1 *)0xffffffff;
  uStack_18 = 0x414b4990;
  iStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&iStack_1c;
  uVar6 = *in_ECX;
  uVar3 = ((int)(in_ECX[1] - uVar6) >> 4) * -0x1642c859 + 1;
  uVar7 = ((int)(in_ECX[2] - uVar6) >> 4) * -0x1642c859;
  uVar5 = (uVar7 >> 1) + uVar7;
  if (uVar5 <= uVar3) {
    uVar5 = uVar3;
  }
  if (0xb21642 - (uVar7 >> 1) < uVar7) {
    uVar5 = 0xb21642;
  }
  if (0xb21642 < uVar5) {
    iStack_40 = 0x414a50cf;
    func_0x412a24c0();
    goto LAB_414a50cf;
  }
  iStack_40 = uVar5 * 0x170;
  iStack_38 = iStack_40;
  uStack_3c = uVar3;
  uStack_30 = uVar5;
  puStack_28 = in_ECX;
  if (uVar5 < 0xc) {
    if (uVar5 == 0) {
      uStack_24 = 0;
      puStack_20 = (undefined1 *)&uStack_3c;
    }
    else {
      puStack_44 = (undefined1 *)0x414a4f7a;
      puStack_20 = (undefined1 *)&uStack_3c;
      uStack_24 = func_0x41da7b7c();
    }
  }
  else {
    puStack_44 = (undefined1 *)0x414a4f62;
    iStack_40 = iStack_40 + 0x23;
    puStack_20 = (undefined1 *)&uStack_3c;
    iVar2 = func_0x41da7b7c();
    uStack_24 = iVar2 + 0x23U & 0xffffffe0;
    *(int *)(uStack_24 - 4) = iVar2;
  }
  iVar2 = ((int)(param_1 - uVar6) >> 4) * 0x10;
  iStack_34 = uStack_24 + iVar2;
  uStack_2c = iVar2 + uStack_24 + 0x170;
  iStack_40 = *param_2;
  uStack_14 = (undefined1 *)0x0;
  puStack_44 = (undefined1 *)0x414a4fae;
  func_0x4148b3b0();
  uVar6 = *puStack_28;
  uVar5 = puStack_28[1];
  if (uVar5 == param_1) {
    puVar4 = puStack_28;
    if (uVar6 != param_1) {
      uVar5 = uStack_24;
      do {
        uStack_4c = 0x414a5037;
        uStack_48 = uVar5;
        puStack_44 = (undefined1 *)uVar6;
        func_0x4148e5a0();
        uVar5 = uVar5 + 0x170;
        uVar6 = uVar6 + 0x170;
      } while (uVar6 != param_1);
      goto LAB_414a504a;
    }
  }
  else {
    uVar3 = uStack_2c;
    if (uVar6 != param_1) {
      uVar5 = uStack_24;
      do {
        uStack_4c = 0x414a4fd7;
        uStack_48 = uVar5;
        puStack_44 = (undefined1 *)uVar6;
        func_0x4148e5a0();
        uVar5 = uVar5 + 0x170;
        uVar6 = uVar6 + 0x170;
      } while (uVar6 != param_1);
      uVar5 = puStack_28[1];
      uVar3 = uStack_2c;
    }
    for (; uVar5 != param_1; param_1 = param_1 + 0x170) {
      uStack_4c = 0x414a5007;
      uStack_48 = uVar3;
      puStack_44 = (undefined1 *)param_1;
      func_0x4148e5a0();
      uVar3 = uVar3 + 0x170;
    }
LAB_414a504a:
    param_1 = *puStack_28;
    puVar4 = puStack_28;
  }
  if (param_1 != 0) {
    uVar6 = puVar4[1];
    if (param_1 != uVar6) {
      do {
        puStack_44 = (undefined1 *)0x414a5067;
        func_0x4149e5f0();
        param_1 = param_1 + 0x170;
      } while (param_1 != uVar6);
      param_1 = *puVar4;
    }
    puStack_44 = (undefined1 *)(puVar4[2] - param_1);
    uVar6 = param_1;
    if (0xfff < puStack_44) {
      uVar6 = *(uint *)(param_1 - 4);
      if (0x1f < (param_1 - 4) - uVar6) {
LAB_414a50cf:
        puStack_44 = (undefined1 *)0x414a50d4;
        func_0x42028cef();
        uStack_14 = auStack_50;
        puStack_44 = auStack_50 + 0x4c;
        func_0x4149c6b0(puStack_20,puStack_20,iStack_1c);
        func_0x4149c410(uStack_18,uStack_24);
        func_0x4200a118(0,0);
        pcVar1 = (code *)swi(3);
        iVar2 = (*pcVar1)();
        return iVar2;
      }
      puStack_44 = (undefined1 *)((int)puStack_44 + 0x23);
    }
    uStack_4c = 0x414a5098;
    uStack_48 = uVar6;
    func_0x41da7be5();
  }
  *puVar4 = uStack_24;
  puVar4[1] = uStack_3c * 0x170 + uStack_24;
  puVar4[2] = iStack_38 + uStack_24;
  *unaff_FS_OFFSET = iStack_1c;
  return iStack_34;
}


