SEED 414ac330 function=FUN_414ac330 size=573

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_414ac330(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = (undefined1 *)&uStack_90;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x414b4970;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  piVar1 = aiStack_20 + 7;
  puVar2 = &uStack_90;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425057fc) {
    func_0x41da7c6a(&DAT_425057fc);
    piVar1 = (int *)puStack_28;
    puVar2 = (undefined4 *)puStack_24;
    if (_DAT_425057fc == -1) {
      uStack_6c = 0x680fab6c;
      uStack_70 = 0x71051289;
      uStack_64 = 0xde62c9cd;
      uStack_68 = 0x70d25146;
      puStack_60 = &uStack_80;
      uStack_50 = 0x38203735;
      uStack_4c = 0x39462042;
      uStack_48 = 0x20423820;
      uStack_44 = 0x30203734;
      uStack_40 = 0x33382043;
      uStack_3c = 0x20384620;
      uStack_38 = 0x3130;
      uStack_34 = 0;
      uStack_7c = 0x23695a6e;
      uStack_80 = 0x64825b07;
      uStack_74 = 0x6fca658f;
      uStack_78 = 0x671b4784;
      uStack_5c = 0;
      uStack_90 = 0x65696c63;
      uStack_8c = 0x642e746e;
      uStack_88 = 0x6c6c;
      uStack_84 = 0;
      uVar3 = (*_DAT_421b8dfc)(&uStack_90);
      aiStack_20[2] = 0;
      _DAT_425057f0 = (code *)func_0x412a3310(uVar3,&uStack_50,0);
      func_0x41da7ce4(&DAT_425057fc);
      piVar1 = (int *)puStack_28;
      puVar2 = (undefined4 *)puStack_24;
    }
  }
  puStack_24 = (undefined1 *)puVar2;
  puStack_28 = (undefined1 *)piVar1;
  aiStack_20[2] = 0xffffffff;
  (*_DAT_425057f0)(1);
  *unaff_FS_OFFSET = aiStack_20[0];
  return;
}


