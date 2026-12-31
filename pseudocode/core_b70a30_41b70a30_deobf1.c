SEED 41b70a30 function=FUN_41b70a30 size=3929

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

bool FUN_41b70a30(int param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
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
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  int iStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = (undefined1 *)&ppiStack_c0;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x41b70a20;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  if (param_1 != 0) {
    bVar5 = true;
    if (in_ECX == param_1) goto LAB_41b71239;
    ppiStack_c0 = (int **)&iRam28f36348;
    iStack_54 = in_ECX;
    iVar2 = (**(code **)(iRam28f36348 + 0x34))();
    if (iVar2 == 6) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42515d90) &&
         (func_0x41da7c6a(&DAT_42515d90), _DAT_42515d90 == -1)) {
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        aiStack_20[2] = 0;
        _DAT_42515db0 = func_0x41b89800(0x72822e7f,0xd3001122,0);
        func_0x41da7ce4(&DAT_42515d90);
      }
      iVar2 = *(int *)(_DAT_42515db0 + param_1);
      if (iVar2 != -1) {
        piStack_30 = (int *)iVar2;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42515d90) &&
           (func_0x41da7c6a(&DAT_42515d90), _DAT_42515d90 == -1)) {
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
             (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
          }
          aiStack_20[2] = 1;
          _DAT_42515db0 = func_0x41b89800(0x72822e7f,0xd3001122,0);
          func_0x41da7ce4(&DAT_42515d90);
        }
        bVar5 = piStack_30 == (int *)*(int *)(_DAT_42515db0 + iStack_54);
        goto LAB_41b71239;
      }
    }
    else {
      piVar4 = (int *)(iStack_54 + 8);
      cVar1 = (**(code **)(*(int *)(iStack_54 + 8) + 0x24))();
      iVar2 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
      if (cVar1 == '\0') {
        if (iVar2 < _DAT_424fdd98) {
          func_0x41da7c6a(&DAT_424fdd98);
          iVar2 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
          if (_DAT_424fdd98 == -1) {
            if ((iVar2 < _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b(0x412e8b30);
              func_0x41da7ce4(&DAT_424b1c50);
            }
            aiStack_20[2] = 4;
            _DAT_424fddbc = func_0x41b89800(0x66a47c54,0x44294a51,0);
            func_0x41da7ce4(&DAT_424fdd98);
            iVar2 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
          }
        }
        piVar4 = *(int **)(_DAT_424fddbc + param_1);
        if (iVar2 < _DAT_424fdd98) {
          func_0x41da7c6a(&DAT_424fdd98);
          if (_DAT_424fdd98 == -1) {
            piStack_30 = piVar4;
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b(0x412e8b30);
              func_0x41da7ce4(&DAT_424b1c50);
            }
            aiStack_20[2] = 5;
            _DAT_424fddbc = func_0x41b89800(0x66a47c54,0x44294a51,0);
            func_0x41da7ce4(&DAT_424fdd98);
            piVar4 = piStack_30;
          }
        }
        if (piVar4 == *(int **)(_DAT_424fddbc + iStack_54)) {
LAB_41b711f8:
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42515d68) &&
             (func_0x41da7c6a(&DAT_42515d68), _DAT_42515d68 == -1)) {
            aiStack_20[2] = 6;
            uStack_bc = 0xcf268488;
            ppiStack_c0 = (int **)0x1c92f367;
            uStack_b4 = 0xca35df9d;
            uStack_b8 = 0x8c365cd0;
            uStack_ac = 0x796e6ae2;
            uStack_b0 = 0xce73eab9;
            uStack_a4 = 0xf61ceb27;
            uStack_a8 = 0xc07ad082;
            uStack_6c = 0;
            uStack_50 = 0x745f706d;
            uStack_4c = 0x6d6d6165;
            uStack_48 = 0x73657461;
            uStack_44 = 0x6572615f;
            uStack_40 = 0x656e655f;
            uStack_3c = 0x7365696d;
            uStack_38 = 0;
            uStack_34 = 0;
            puStack_70 = (undefined1 *)&ppiStack_c0;
            _DAT_42515d80 = (int *)(**(code **)(iRam598bd310 + 0x40))(&uStack_50);
            func_0x41da7ce4(&DAT_42515d68);
          }
          bVar5 = true;
          if (_DAT_42515d80 != (int *)0x0) {
            aiStack_20[2] = 0xffffffff;
            iVar2 = (**(code **)(*_DAT_42515d80 + 0x34))();
            bVar5 = iVar2 == 0;
          }
          goto LAB_41b71239;
        }
      }
      else {
        if ((iVar2 < _DAT_42515ce0) && (func_0x41da7c6a(&DAT_42515ce0), _DAT_42515ce0 == -1)) {
          ppiStack_c0 = &piRam2836c72b;
          _DAT_42515c80 = piRam2836c72b;
          func_0x41da7ce4(&DAT_42515ce0);
        }
        if ((_DAT_42515c80 != (int *)0x0) && (iStack_54 = *_DAT_42515c80, iStack_54 != 0)) {
          piStack_30 = piVar4;
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42515da8) &&
             (func_0x41da7c6a(&DAT_42515da8), _DAT_42515da8 == -1)) {
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b(0x412e8b30);
              func_0x41da7ce4(&DAT_424b1c50);
            }
            aiStack_20[2] = 2;
            _DAT_42515da0 = func_0x41b89800(0x3f0159f1,0xaf8166a1,0);
            func_0x41da7ce4(&DAT_42515da8);
          }
          aiStack_20[2] = 0xffffffff;
          if (_DAT_42515da0 == 0) {
            puStack_70 = (undefined1 *)0x54695f6d;
            uStack_6c = 0x6d6165;
            uStack_68 = 0;
            uStack_64 = 0;
            uStack_ac = 0x796e6ae2;
            uStack_b0 = 0xce73eab9;
            uStack_a4 = 0xf61ceb27;
            uStack_a8 = 0xc07ad082;
            uStack_50 = 0x505f5444;
            uStack_4c = 0x6579616c;
            uStack_48 = 0x73655272;
            uStack_44 = 0x6372756f;
            uStack_40 = 0x65;
            uStack_3c = 0;
            uStack_38 = 0;
            uStack_34 = 0;
            uStack_a0 = 0x54695f6d;
            uStack_9c = 0x6d6165;
            uStack_98 = 0;
            uStack_94 = 0;
            uStack_bc = 0xcf268488;
            ppiStack_c0 = (int **)0x1c92f367;
            uStack_b4 = 0xca35df9d;
            uStack_b8 = 0x8c365cd0;
            uStack_84 = 0;
            uStack_80 = 0x25207325;
            uStack_7c = 0x73252073;
            uStack_78 = 0x20736920;
            uStack_74 = 0xa30;
            puStack_88 = (undefined1 *)&ppiStack_c0;
            func_0x41bc0660(&uStack_80,&uStack_a0,&uStack_50,&puStack_70);
          }
          iVar3 = _DAT_42515da0 + iStack_54;
          iVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x28))();
          iStack_2c = *(int *)(iVar3 + iVar2 * 4);
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42515da8) &&
             (func_0x41da7c6a(&DAT_42515da8), _DAT_42515da8 == -1)) {
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b(0x412e8b30);
              func_0x41da7ce4(&DAT_424b1c50);
            }
            aiStack_20[2] = 3;
            _DAT_42515da0 = func_0x41b89800(0x3f0159f1,0xaf8166a1,0);
            func_0x41da7ce4(&DAT_42515da8);
          }
          aiStack_20[2] = 0xffffffff;
          if (_DAT_42515da0 == 0) {
            puStack_70 = (undefined1 *)0x54695f6d;
            uStack_6c = 0x6d6165;
            uStack_68 = 0;
            uStack_64 = 0;
            uStack_ac = 0x796e6ae2;
            uStack_b0 = 0xce73eab9;
            uStack_a4 = 0xf61ceb27;
            uStack_a8 = 0xc07ad082;
            uStack_50 = 0x505f5444;
            uStack_4c = 0x6579616c;
            uStack_48 = 0x73655272;
            uStack_44 = 0x6372756f;
            uStack_40 = 0x65;
            uStack_3c = 0;
            uStack_38 = 0;
            uStack_34 = 0;
            uStack_a0 = 0x54695f6d;
            uStack_9c = 0x6d6165;
            uStack_98 = 0;
            uStack_94 = 0;
            uStack_bc = 0xcf268488;
            ppiStack_c0 = (int **)0x1c92f367;
            uStack_b4 = 0xca35df9d;
            uStack_b8 = 0x8c365cd0;
            uStack_84 = 0;
            uStack_80 = 0x25207325;
            uStack_7c = 0x73252073;
            uStack_78 = 0x20736920;
            uStack_74 = 0xa30;
            puStack_88 = (undefined1 *)&ppiStack_c0;
            func_0x41bc0660(&uStack_80,&uStack_a0,&uStack_50,&puStack_70);
          }
          iVar3 = _DAT_42515da0 + iStack_54;
          iVar2 = (**(code **)(*piStack_30 + 0x28))();
          if (iStack_2c == *(int *)(iVar3 + iVar2 * 4)) goto LAB_41b711f8;
        }
      }
    }
  }
  bVar5 = false;
LAB_41b71239:
  *unaff_FS_OFFSET = aiStack_20[0];
  return bVar5;
}


