SEED 41b6c700 function=FUN_41b6c700 size=1533

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_41b6c700(int param_1,int param_2)

{
  float fVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_ECX;
  int *unaff_FS_OFFSET;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uStack_c0;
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
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = (undefined1 *)&uStack_c0;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x41b6cdc0;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  if (param_1 != 0) {
    piVar2 = aiStack_20 + 7;
    puVar3 = &uStack_c0;
    if ((*(char *)(param_1 + 0x109) == '\0') &&
       (piVar2 = aiStack_20 + 7, puVar3 = &uStack_c0, *(float *)(param_1 + 0xa4) == 0.0)) {
      piVar2 = aiStack_20 + 7;
      puVar3 = &uStack_c0;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408) {
        func_0x41da7c6a(&DAT_424b0408);
        piVar2 = (int *)puStack_28;
        puVar3 = (undefined4 *)puStack_24;
        if (_DAT_424b0408 == -1) {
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
          _DAT_424f6398 = func_0x41b89800(0x801ee124,0x97b54024,0);
          func_0x41da7ce4(&DAT_424b0408);
          in_ECX = iStack_84;
          piVar2 = (int *)puStack_28;
          puVar3 = (undefined4 *)puStack_24;
        }
      }
      puStack_24 = (undefined1 *)puVar3;
      puStack_28 = (undefined1 *)piVar2;
      piVar2 = (int *)puStack_28;
      puVar3 = (undefined4 *)puStack_24;
      if ((*(byte *)(_DAT_424f6398 + in_ECX) & 1) != 0) goto LAB_41b6cb4f;
    }
    puStack_24 = (undefined1 *)puVar3;
    puStack_28 = (undefined1 *)piVar2;
    aiStack_20[2] = 0xffffffff;
    iVar4 = (**(code **)(*(int *)(in_ECX + 8) + 0x28))();
    if ((*(char *)(iVar4 * 0x48 + 0x424b34c8) != '\0') &&
       (iVar4 = *(int *)(iVar4 * 0x48 + 0x424b34cc), -1 < iVar4)) {
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c8c) {
        func_0x41da7c6a(&DAT_424b1c8c);
        if (_DAT_424b1c8c == -1) {
          iStack_84 = in_ECX;
          iStack_44 = iVar4;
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
          _DAT_424f4aa8 = func_0x41b89800(0xbf9a8bcf,0xea6ce0d2,0);
          _DAT_424f4aa8 = _DAT_424f4aa8 + 0x1c;
          func_0x41da7ce4(&DAT_424b1c8c);
          in_ECX = iStack_84;
          iVar4 = iStack_44;
        }
      }
      if (_DAT_424f4aa8 == 0) {
        uStack_40 = 0x466e5f6d;
        uStack_3c = 0x6563726f;
        uStack_38 = 0x656e6f42;
        uStack_34 = 0;
        uStack_ac = 0x796e6ae2;
        uStack_b0 = 0xce73eab9;
        uStack_a4 = 0xf61ceb27;
        uStack_a8 = 0xc07ad082;
        uStack_70 = 0x425f5444;
        uStack_6c = 0x41657361;
        uStack_68 = 0x616d696e;
        uStack_64 = 0x676e6974;
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_58 = 0;
        uStack_54 = 0;
        uStack_a0 = 0x6f425f6d;
        uStack_9c = 0x6341656e;
        uStack_98 = 0x73736563;
        uStack_94 = 0x726f;
        uStack_bc = 0xcf268488;
        uStack_c0 = 0x1c92f367;
        uStack_b4 = 0xca35df9d;
        uStack_b8 = 0x8c365cd0;
        uStack_8c = 0;
        uStack_80 = 0x25207325;
        uStack_7c = 0x73252073;
        uStack_78 = 0x20736920;
        uStack_74 = 0xa30;
        aiStack_20[2] = 0xffffffff;
        puStack_90 = (undefined1 *)&uStack_c0;
        func_0x41bc0660(&uStack_80,&uStack_a0,&uStack_70,&uStack_40);
      }
      fVar5 = *(float *)(*(int *)(_DAT_424f4aa8 + in_ECX) + 0x2c + iVar4 * 0x30) + _DAT_420ef234;
      fVar1 = *(float *)(param_2 + 8);
      if (fVar5 < fVar1) {
        fVar6 = (fVar1 - fVar5) * _DAT_420ef238 + _DAT_420ef23c;
        fVar7 = _DAT_4205a554;
        if (fVar6 <= _DAT_4205a554) {
          fVar7 = fVar6;
        }
        fVar7 = (float)(~-(uint)(fVar6 < 0.0) & (uint)fVar7);
        *(float *)(param_2 + 8) =
             (_DAT_4205aeb0 - (fVar7 + fVar7)) * fVar7 * fVar7 * (fVar5 - fVar1) + fVar1;
      }
    }
  }
LAB_41b6cb4f:
  *unaff_FS_OFFSET = aiStack_20[0];
  return;
}


