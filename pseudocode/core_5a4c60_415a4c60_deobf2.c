SEED 415a4c60 function=FUN_415a4c60 size=533

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_415a4c60(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *unaff_FS_OFFSET;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = (undefined1 *)&uStack_60;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x4159f580;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  piVar1 = aiStack_20 + 7;
  puVar2 = &uStack_60;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42507bdc) &&
     (func_0x41da7c6a(&DAT_42507bdc), piVar1 = (int *)puStack_28, puVar2 = (undefined4 *)puStack_24,
     iVar6 = _DAT_42500c44, _DAT_42507bdc == -1)) {
    for (; iVar6 != _DAT_42500c48; iVar6 = iVar6 + 0x10) {
      if (*(code **)(iVar6 + 0xc) == FUN_415a4c60) {
        if (iVar6 != _DAT_42500c48) {
          _DAT_4250823c = *(code **)(iVar6 + 8);
          func_0x41da7ce4(&DAT_42507bdc);
          piVar1 = (int *)puStack_28;
          puVar2 = (undefined4 *)puStack_24;
          goto LAB_415a4cb8;
        }
        break;
      }
    }
    uVar5 = 0;
  }
  else {
LAB_415a4cb8:
    puStack_24 = (undefined1 *)puVar2;
    puStack_28 = (undefined1 *)piVar1;
    iVar6 = _DAT_42500648;
    if (((*_DAT_424afd68 != 0) && (param_3 != 0)) &&
       (_DAT_424f4b18 == *(int *)(_DAT_42500648 + 0x2ac))) {
      uStack_5c = 0xba5a7287;
      uStack_60 = 0xd7e76ff9;
      uStack_54 = 0x4066ccae;
      uStack_58 = 0x2d725d76;
      uStack_4c = 0;
      uStack_40 = 0x706f7264;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      puStack_50 = (undefined1 *)&uStack_60;
      iVar4 = func_0x4200d2f0(param_3,&uStack_40);
      if (iVar4 != 0) {
        if (*(char *)(iVar6 + 0x2b4) == '\0') {
          aiStack_20[2] = 0xffffffff;
          cVar3 = func_0x415dbe40();
          iVar6 = _DAT_42500648;
          if (cVar3 != '\0') {
            *(undefined4 *)(_DAT_42500648 + 0x2b0) = *(undefined4 *)(_DAT_4223f428 + 0x4d2c);
            uVar5 = 0;
            goto LAB_415a4e1e;
          }
        }
        *(undefined1 *)(iVar6 + 0x2b4) = 0;
      }
    }
    aiStack_20[2] = 0xffffffff;
    uVar5 = (*_DAT_4250823c)(param_1,param_2,param_3);
  }
LAB_415a4e1e:
  *unaff_FS_OFFSET = aiStack_20[0];
  return uVar5;
}


