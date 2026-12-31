SEED 414961e0 function=FUN_414961e0 size=518

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_414961e0(undefined4 *param_1,int param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *unaff_FS_OFFSET;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&iStack_2c;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x414b49b0;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  iVar5 = _DAT_425051e0;
  iVar3 = CONCAT31((int3)((uint)aiStack_1c >> 8),1);
  if (((DAT_425009e9 != '\0' || DAT_425009bc != '\0') || (iVar3 = 0, DAT_42505215 != '\0')) ||
     (param_1[4] == 0)) goto LAB_414962f6;
  piVar1 = &iStack_2c;
  if (_DAT_425051e0 == 0) {
LAB_41496275:
    puStack_20 = (undefined1 *)piVar1;
    piVar1 = (int *)*param_1;
    uVar4 = param_1[3];
    iStack_2c = param_2 + -1;
    iStack_28 = param_3 + 1;
    iVar5 = *piVar1;
    iVar5 = *(int *)(*(int *)(iVar5 + 4) + (*(int *)(iVar5 + 8) - 1U & uVar4) * 4);
    aiStack_1c[2] = 0xffffffff;
    cVar2 = func_0x41400bf0(*(undefined4 *)(iVar5 + 0x94),0x3e4ccccd,iVar5 + 0xa4,&iStack_28,
                            &iStack_2c);
    if ((cVar2 != '\0') &&
       (iVar5 = *piVar1, uVar4 = *(int *)(iVar5 + 8) - 1U & uVar4,
       iVar3 = CONCAT31((int3)(uVar4 >> 8),1),
       *(char *)(*(int *)(*(int *)(iVar5 + 4) + uVar4 * 4) + 0xa4) != '\0')) goto LAB_414962f6;
  }
  else {
    piVar1 = &iStack_2c;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03b4) {
      func_0x41da7c6a(&DAT_424b03b4);
      piVar1 = (int *)puStack_20;
      if (_DAT_424b03b4 == -1) {
        iStack_24 = iVar5;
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
        iVar5 = func_0x41b89800(0xa6703ee9,0xe443550a,0);
        if (iVar5 - 0x12001U < 0xfffedeff) {
          return iVar5;
        }
        _DAT_424b0028 = iVar5;
        func_0x41da7ce4(&DAT_424b03b4);
        iVar5 = iStack_24;
        piVar1 = (int *)puStack_20;
      }
    }
    puStack_20 = (undefined1 *)piVar1;
    piVar1 = (int *)puStack_20;
    if (*(short *)(_DAT_424b0028 + iVar5) != 0x40) goto LAB_41496275;
  }
  iVar3 = 0;
LAB_414962f6:
  *unaff_FS_OFFSET = aiStack_1c[0];
  return iVar3;
}


