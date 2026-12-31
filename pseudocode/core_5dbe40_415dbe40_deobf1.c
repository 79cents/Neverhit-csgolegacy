SEED 415dbe40 function=FUN_415dbe40 size=1067

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_415dbe40(void)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *unaff_FS_OFFSET;
  int aiStack_28 [2];
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)aiStack_28;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x415a53d0;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  iVar3 = *_DAT_424afd68;
  piVar2 = aiStack_28;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7a8) &&
     (func_0x41da7c6a(&DAT_424fd7a8), piVar2 = (int *)puStack_20, _DAT_424fd7a8 == -1)) {
    aiStack_28[0] = iVar3;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_1c[2] = 0;
    _DAT_424b0020 = func_0x41b89800(0xbc62981a,0xdd6c43f,0);
    func_0x41da7ce4(&DAT_424fd7a8);
    piVar2 = (int *)puStack_20;
  }
  puStack_20 = (undefined1 *)piVar2;
  aiStack_1c[2] = 0xffffffff;
  iVar3 = func_0x413130e0();
  uVar4 = 1;
  if (iVar3 == 0) goto LAB_415dc07b;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03b4) &&
     (func_0x41da7c6a(&DAT_424b03b4), _DAT_424b03b4 == -1)) {
    aiStack_28[0] = iVar3;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_1c[2] = 1;
    _DAT_424b0028 = func_0x41b89800(0xa6703ee9,0xe443550a,0);
    func_0x41da7ce4(&DAT_424b03b4);
    iVar3 = aiStack_28[0];
  }
  uVar4 = 1;
  sVar1 = *(short *)(_DAT_424b0028 + iVar3);
  aiStack_1c[2] = 0xffffffff;
  aiStack_28[1] = 0x28f31b40;
  iVar3 = (**(code **)(iRam28f31b40 + 0x34))();
  if ((iVar3 != 0) || (sVar1 != 0x31)) {
    aiStack_28[1] = 0x28f31ad8;
    iVar3 = (**(code **)(iRam28f31ad8 + 0x34))();
    if ((iVar3 != 0) || (sVar1 == 0x31)) {
      iVar3 = func_0x41b68fe0();
      if ((iVar3 == 0) || (iVar3 = func_0x41b68fe0(), *(int *)(iVar3 + 200) != 0))
      goto LAB_415dc07b;
      aiStack_28[1] = 0x2e19bbe8;
      iVar3 = (**(code **)(iRam2e19bbe8 + 0x34))();
      if (iVar3 != 0) goto LAB_415dc07b;
    }
  }
  uVar4 = 0;
LAB_415dc07b:
  *unaff_FS_OFFSET = aiStack_1c[0];
  return uVar4;
}


