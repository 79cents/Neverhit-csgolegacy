SEED 414134a0 function=FUN_414134a0 size=986

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_414134a0(void)

{
  char cVar1;
  int iVar2;
  ushort uVar3;
  undefined4 unaff_EBX;
  uint uVar4;
  int *unaff_FS_OFFSET;
  int iStack_2c;
  ushort uStack_26;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&iStack_2c;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x41412fd0;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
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
  uVar3 = CONCAT11(1,(char)unaff_EBX);
  if (iVar2 == 0) {
    uStack_24 = 0x28f36348;
    iVar2 = (**(code **)(iRam28f36348 + 0x34))();
    uVar3 = CONCAT11(iVar2 != 6,(char)unaff_EBX);
  }
  uVar4 = CONCAT22((short)((uint)unaff_EBX >> 0x10),uVar3);
  iStack_2c = *_DAT_4223fe60;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42502b50) {
    func_0x41da7c6a(&DAT_42502b50);
    if (_DAT_42502b50 == -1) {
      uStack_26 = uVar3;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        func_0x41da7c6a(&DAT_424b1c50);
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
      }
      aiStack_1c[2] = 0;
      _DAT_42502b6c = func_0x41b89800(0x89b4ae59,0x58fcc2a4,0);
      func_0x41da7ce4(&DAT_42502b50);
      uVar4 = (uint)uStack_26;
    }
  }
  cVar1 = *(char *)(_DAT_42502b6c + iStack_2c);
  *unaff_FS_OFFSET = aiStack_1c[0];
  return CONCAT31((int3)(uVar4 >> 8),(byte)uVar4 & (byte)(uVar4 >> 8) & cVar1 != '\0');
}


