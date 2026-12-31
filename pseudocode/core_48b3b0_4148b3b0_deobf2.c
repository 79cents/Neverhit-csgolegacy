SEED 4148b3b0 function=FUN_4148b3b0 size=2020

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * FUN_4148b3b0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  int *piVar5;
  int *unaff_FS_OFFSET;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int *piStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  int iStack_94;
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
  int iStack_54;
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
  puStack_24 = (undefined1 *)&uStack_e0;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x414b48f0;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  *in_ECX = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[6] = 0;
  in_ECX[5] = 0;
  *(undefined2 *)(in_ECX + 7) = 1;
  *(undefined1 *)((int)in_ECX + 0x1e) = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 100;
  *(undefined1 *)(in_ECX + 0x30) = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0;
  in_ECX[0x34] = 0;
  in_ECX[0x35] = 0;
  in_ECX[0x36] = -1;
  in_ECX[0x4f] = 0;
  in_ECX[0x50] = 0;
  in_ECX[0x51] = 0;
  in_ECX[0x52] = 0;
  in_ECX[0x53] = 0;
  in_ECX[0x54] = 0;
  in_ECX[0x55] = 0;
  in_ECX[0x56] = 0;
  in_ECX[0x57] = 0;
  in_ECX[0x58] = 0;
  in_ECX[0x59] = 0;
  in_ECX[0x5a] = 0;
  *(undefined4 *)((int)in_ECX + 0x129) = 0;
  *(undefined4 *)((int)in_ECX + 0x12d) = 0;
  *(undefined4 *)((int)in_ECX + 0x131) = 0;
  *(undefined4 *)((int)in_ECX + 0x135) = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  in_ECX[0x49] = 0;
  in_ECX[0x4a] = 0;
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  in_ECX[0x45] = 0;
  in_ECX[0x46] = 0;
  in_ECX[0x3f] = 0;
  in_ECX[0x40] = 0;
  in_ECX[0x41] = 0;
  in_ECX[0x42] = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x3d] = 0;
  in_ECX[0x3e] = 0;
  in_ECX[0x37] = 0;
  in_ECX[0x38] = 0;
  in_ECX[0x39] = 0;
  in_ECX[0x3a] = 0;
  if (param_1 != 0) {
    piVar5 = in_ECX + 0x4f;
    piVar1 = aiStack_20 + 7;
    puVar2 = &uStack_e0;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03a8) {
      func_0x41da7c6a(&DAT_424b03a8);
      piVar1 = (int *)puStack_28;
      puVar2 = (undefined4 *)puStack_24;
      if (_DAT_424b03a8 == -1) {
        piStack_b8 = in_ECX;
        piStack_b4 = piVar5;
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
        aiStack_20[2] = 3;
        _DAT_424f4ae8 = func_0x41b89800(0xbf9a8bcf,0xb8bc46d7,0);
        _DAT_424f4ae8 = _DAT_424f4ae8 + 8;
        func_0x41da7ce4(&DAT_424b03a8);
        piVar5 = piStack_b4;
        in_ECX = piStack_b8;
        piVar1 = (int *)puStack_28;
        puVar2 = (undefined4 *)puStack_24;
      }
    }
    puStack_24 = (undefined1 *)puVar2;
    puStack_28 = (undefined1 *)piVar1;
    if (_DAT_424f4ae8 == 0) {
      uStack_50 = 0x4c685f6d;
      uStack_4c = 0x74686769;
      uStack_48 = 0x4f676e69;
      uStack_44 = 0x69676972;
      uStack_40 = 0x6e;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_cc = 0x680fab6c;
      uStack_d0 = 0x71051289;
      uStack_c4 = 0xde62c9cd;
      uStack_c8 = 0x70d25146;
      uStack_80 = 0x425f5444;
      uStack_7c = 0x41657361;
      uStack_78 = 0x616d696e;
      uStack_74 = 0x676e6974;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_b0 = 0x53705f6d;
      uStack_ac = 0x69647574;
      uStack_a8 = 0x7264486f;
      uStack_a4 = 0;
      uStack_dc = 0x23695a6e;
      uStack_e0 = 0x64825b07;
      uStack_d4 = 0x6fca658f;
      uStack_d8 = 0x671b4784;
      uStack_9c = 0;
      uStack_90 = 0x25207325;
      uStack_8c = 0x73252073;
      uStack_88 = 0x20736920;
      uStack_84 = 0xa30;
      aiStack_20[2] = 0;
      piStack_b8 = in_ECX;
      piStack_b4 = piVar5;
      puStack_a0 = (undefined1 *)&uStack_e0;
      func_0x41bc0660(&uStack_90,&uStack_b0,&uStack_80,&uStack_50);
      piVar5 = piStack_b4;
      in_ECX = piStack_b8;
    }
    if ((*(int **)(_DAT_424f4ae8 + param_1) != (int *)0x0) &&
       (iVar3 = **(int **)(_DAT_424f4ae8 + param_1), iVar3 != 0)) {
      iStack_94 = *in_ECX;
      piStack_b8 = in_ECX;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424f46dc) {
        iStack_54 = iVar3;
        func_0x41da7c6a(&DAT_424f46dc);
        iVar3 = iStack_54;
        if (_DAT_424f46dc == -1) {
          piStack_b4 = piVar5;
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
          aiStack_20[2] = 2;
          _DAT_424f4abc = func_0x41b89800(0xbf9a8bcf,0xe24c2fb9,0);
          func_0x41da7ce4(&DAT_424f46dc);
          iVar3 = iStack_54;
          piVar5 = piStack_b4;
        }
      }
      in_ECX = piStack_b8;
      if (*(int *)(_DAT_424f4abc + iStack_94) <= *(int *)(iVar3 + 0xac)) {
        aiStack_20[2] = 0;
        piStack_b4 = piVar5;
        iVar3 = (**(code **)(*(int *)(*piStack_b8 + 8) + 0x28))();
        in_ECX = piStack_b8;
        piStack_b8[0x13] = iVar3;
        iVar3 = *piStack_b8;
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c7c) {
          func_0x41da7c6a(&DAT_424b1c7c);
          if (_DAT_424b1c7c == -1) {
            iStack_94 = iVar3;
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
            _DAT_424f4a88 = func_0x41b89800(0x801ee124,0x7977b670,0);
            func_0x41da7ce4(&DAT_424b1c7c);
            iVar3 = iStack_94;
            in_ECX = piStack_b8;
          }
        }
        iVar4 = 1;
        if (1 < *(int *)(_DAT_424f4a88 + iVar3)) {
          iVar4 = *(int *)(_DAT_424f4a88 + iVar3);
        }
        in_ECX[0x14] = iVar4;
        goto LAB_4148b853;
      }
    }
    *in_ECX = 0;
  }
LAB_4148b853:
  *unaff_FS_OFFSET = aiStack_20[0];
  return in_ECX;
}


