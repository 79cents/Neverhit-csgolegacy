SEED 414134a0 function=FUN_414134a0 size=995

/* WARNING: Instruction at (ram,0x414138dc) overlaps instruction at (ram,0x414138d9)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_414134a0(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  undefined4 unaff_EBX;
  uint uVar5;
  uint *unaff_FS_OFFSET;
  int iStack_2c;
  ushort uStack_26;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  uint auStack_1c [3];
  
  puStack_20 = (undefined1 *)&iStack_2c;
  auStack_1c[2] = 0xffffffff;
  auStack_1c[1] = 0x41412fd0;
  auStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (uint)auStack_1c;
  uStack_24 = 0x28f362e0;
  iVar2 = (**(code **)(iRam28f362e0 + 0x34))();
  if (iVar2 != 1) {
    uStack_24 = 0x28f362e0;
    iVar2 = (**(code **)(iRam28f362e0 + 0x34))();
    unaff_EBX = CONCAT31((int3)((uint)unaff_EBX >> 8),1);
    if (iVar2 != 2) goto LAB_414136d1;
  }
  uStack_24 = 0x28f36348;
  iVar2 = (**(code **)(iRam28f36348 + 0x34))();
  unaff_EBX = CONCAT31((int3)((uint)unaff_EBX >> 8),iVar2 != 0);
LAB_414136d1:
  uStack_24 = 0x28f362e0;
  iVar2 = (**(code **)(iRam28f362e0 + 0x34))();
  uVar4 = CONCAT11(1,(char)unaff_EBX);
  if (iVar2 == 0) {
    uStack_24 = 0x28f36348;
    iVar2 = (**(code **)(iRam28f36348 + 0x34))();
    uVar4 = CONCAT11(iVar2 != 6,(char)unaff_EBX);
  }
  uVar5 = CONCAT22((short)((uint)unaff_EBX >> 0x10),uVar4);
  iStack_2c = *_DAT_4223fe60;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42502b50) &&
     (func_0x41da7c6a(&DAT_42502b50), _DAT_42502b50 == -1)) {
    uStack_26 = uVar4;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    auStack_1c[2] = 0;
    uVar3 = func_0x41b89800(0x89b4ae59,0x58fcc2a4,0);
    while( true ) {
      uVar1 = uVar3 - 0x12001;
      if (0xfffedefe < uVar1) break;
      if (-1 < (int)(uVar3 + 0x101)) goto LAB_41413917;
      if (uVar1 < 0xfffedefe) goto LAB_41413875;
      if ((int)uVar1 < -0x12101) {
        return uVar3;
      }
    }
    _DAT_42502b6c = uVar3;
    func_0x41da7ce4(&DAT_42502b50);
LAB_41413917:
    uVar5 = (uint)uStack_26;
  }
  uVar5 = CONCAT31((int3)(uVar5 >> 8),
                   (byte)uVar5 & (byte)(uVar5 >> 8) & *(char *)(_DAT_42502b6c + iStack_2c) != '\0');
  uVar3 = auStack_1c[0];
LAB_41413875:
  *unaff_FS_OFFSET = uVar3;
  return uVar5;
}


