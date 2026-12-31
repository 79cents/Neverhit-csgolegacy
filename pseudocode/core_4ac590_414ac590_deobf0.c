SEED 414ac590 function=FUN_414ac590 size=154

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_414ac590(void)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(uint *)(*(int *)(_DAT_424f639c + 0x111c) + 0x2cc);
  if (0xf < uVar3) {
    func_0x412af300();
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  iVar4 = uVar3 * 0x4b8;
  if (*(char *)((_DAT_424f639c + iVar4 + 0x13fd) -
               (uint)(*(char *)(_DAT_424f639c + 0x13fe + iVar4) == '\0')) == '\0') {
    uVar3 = 0;
  }
  else {
    iVar2 = 0xa9d - (uint)(*(char *)(_DAT_424f639c + 0xa9e) == '\0');
    if ((*(char *)(_DAT_424f639c + iVar2) == '\0') ||
       (uVar3 = CONCAT31((int3)((uint)iVar2 >> 8),1),
       (*(byte *)(*(int *)(_DAT_424f639c + 0xa58) + 0x28c +
                 (uint)*(byte *)(*(int *)(_DAT_424f639c + 0xa58) + 0x294) * 4) & 2) == 0)) {
      uVar3 = (*(uint *)(_DAT_424f639c + iVar4 + 0x14ec +
                        (uint)*(byte *)(_DAT_424f639c + 0x14f4 + iVar4) * 4) & 4) >> 2;
    }
  }
  return uVar3;
}


