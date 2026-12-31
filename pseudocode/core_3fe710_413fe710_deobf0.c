SEED 413fe710 function=FUN_413fe710 size=88

uint FUN_413fe710(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *in_ECX;
  
  if ((uint)in_ECX[4] < 2) {
    return 0;
  }
  uVar3 = in_ECX[3];
  iVar1 = *(int *)(in_ECX[1] + (in_ECX[2] - 1 & uVar3) * 4);
  if ((*(byte *)(iVar1 + 0xb1) & 8) != 0) {
    return 0;
  }
  if (((*(byte *)(iVar1 + 0x80) & 1) == 0) ||
     ((uVar2 = uVar3 + 1, uVar3 = 0,
      (*(byte *)(*(int *)(*(int *)(*(int *)*in_ECX + 4) +
                         (uVar2 & *(int *)(*(int *)*in_ECX + 8) - 1U) * 4) + 0x80) & 1) == 0 &&
      (*(char *)(iVar1 + 0xa7) == '\0')))) {
    uVar3 = CONCAT31((int3)(uVar3 >> 8),1);
  }
  return uVar3;
}


