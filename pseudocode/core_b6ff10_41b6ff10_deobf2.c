SEED 41b6ff10 function=FUN_41b6ff10 size=1469

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

bool FUN_41b6ff10(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  int iVar4;
  int *unaff_FS_OFFSET;
  bool bVar5;
  int **ppiStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 *puStack_90;
  undefined4 uStack_8c;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = (undefined1 *)&ppiStack_c0;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x41b6c660;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  piVar3 = (int *)(in_ECX + 8);
  cVar1 = (**(code **)(*(int *)(in_ECX + 8) + 0x24))();
  iVar2 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
  if (cVar1 == '\0') {
    if (iVar2 < _DAT_42507700) {
      func_0x41da7c6a(&DAT_42507700);
      if (_DAT_42507700 == -1) {
        iStack_84 = in_ECX;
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
        aiStack_20[2] = 0;
        _DAT_425076a8 = func_0x41b89800(0x801ee124,0xdcbb42b2,0);
        func_0x41da7ce4(&DAT_42507700);
        in_ECX = iStack_84;
      }
    }
    bVar5 = *(char *)(_DAT_425076a8 + in_ECX) == '\0';
  }
  else {
    if (iVar2 < _DAT_42515ce0) {
      func_0x41da7c6a(&DAT_42515ce0);
      if (_DAT_42515ce0 == -1) {
        ppiStack_c0 = &piRam2836c72b;
        _DAT_42515c80 = piRam2836c72b;
        func_0x41da7ce4(&DAT_42515ce0);
      }
    }
    if ((_DAT_42515c80 == (int *)0x0) || (iStack_84 = *_DAT_42515c80, iStack_84 == 0)) {
      bVar5 = false;
    }
    else {
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250065c) {
        func_0x41da7c6a(&DAT_4250065c);
        if (_DAT_4250065c == -1) {
          piStack_44 = piVar3;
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
          aiStack_20[2] = 1;
          _DAT_424fdd9c = func_0x41b89800(0x3f0159f1,0x8e064704,0);
          func_0x41da7ce4(&DAT_4250065c);
          piVar3 = piStack_44;
        }
      }
      aiStack_20[2] = 0xffffffff;
      if (_DAT_424fdd9c == 0) {
        uStack_40 = 0x41625f6d;
        uStack_3c = 0x6576696c;
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_ac = 0x796e6ae2;
        uStack_b0 = 0xce73eab9;
        uStack_a4 = 0xf61ceb27;
        uStack_a8 = 0xc07ad082;
        uStack_70 = 0x505f5444;
        uStack_6c = 0x6579616c;
        uStack_68 = 0x73655272;
        uStack_64 = 0x6372756f;
        uStack_60 = 0x65;
        uStack_5c = 0;
        uStack_58 = 0;
        uStack_54 = 0;
        uStack_a0 = 0x41625f6d;
        uStack_9c = 0x6576696c;
        uStack_98 = 0;
        uStack_94 = 0;
        uStack_bc = 0xcf268488;
        ppiStack_c0 = (int **)0x1c92f367;
        uStack_b4 = 0xca35df9d;
        uStack_b8 = 0x8c365cd0;
        uStack_8c = 0;
        uStack_80 = 0x25207325;
        uStack_7c = 0x73252073;
        uStack_78 = 0x20736920;
        uStack_74 = 0xa30;
        puStack_90 = (undefined1 *)&ppiStack_c0;
        func_0x41bc0660(&uStack_80,&uStack_a0,&uStack_70,&uStack_40);
      }
      iVar4 = _DAT_424fdd9c + iStack_84;
      iVar2 = (**(code **)(*piVar3 + 0x28))();
      bVar5 = *(char *)(iVar2 + iVar4) != '\0';
    }
  }
  *unaff_FS_OFFSET = aiStack_20[0];
  return bVar5;
}


