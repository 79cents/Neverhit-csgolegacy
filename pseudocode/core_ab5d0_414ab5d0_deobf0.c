SEED 414ab5d0 function=FUN_414ab5d0 size=297

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_414ab5d0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  uint uVar3;
  float10 fVar4;
  undefined1 auStack_170 [312];
  char cStack_38;
  uint uStack_18;
  undefined1 auStack_14 [4];
  
  uStack_18 = _DAT_42262700 ^ (uint)(auStack_14 + 0x10);
  func_0x41b72a10(auStack_170);
  in_ECX[0x38] = 0;
  in_ECX[0x37] = 0;
  in_ECX[0x39] = 0;
  if ((*(byte *)(in_ECX + 0x16) & 4) == 0) {
LAB_414ab64d:
    if ((*(byte *)(in_ECX + 0x16) & 2) != 0) {
      fVar4 = (float10)func_0x414793d0(2);
      if (((float)(int)in_ECX[0x15] <= (float)fVar4) && ((int)in_ECX[0x14] <= (int)fVar4))
      goto LAB_414ab68e;
    }
    *(undefined1 *)((int)in_ECX + 0x19) = 0;
    iVar1 = in_ECX[1];
    uVar3 = *(uint *)(iVar1 + 0xb0) & 0xfffffbff;
  }
  else {
    fVar4 = (float10)func_0x414793d0(3);
    if (((float)fVar4 < (float)(int)in_ECX[0x15]) || ((int)fVar4 < (int)in_ECX[0x14]))
    goto LAB_414ab64d;
LAB_414ab68e:
    *(undefined1 *)((int)in_ECX + 0x19) = 1;
    iVar1 = in_ECX[1];
    uVar3 = *(uint *)(iVar1 + 0xb0) | 0x400;
  }
  *(uint *)(iVar1 + 0xb0) = uVar3;
  if (cStack_38 == '\0') {
    uVar2 = func_0x413f8870(*in_ECX,in_ECX[0x13]);
    in_ECX[0x38] = uVar2;
    uVar2 = func_0x413f3a40(*in_ECX,in_ECX[0x13],param_1);
    in_ECX[0x37] = uVar2;
    in_ECX[0x39] = *(undefined4 *)(in_ECX[1] + 0x58);
  }
  func_0x41da7c5c();
  return;
}


