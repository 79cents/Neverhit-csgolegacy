SEED 41b75890 function=FUN_41b75890 size=1058

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

float10 FUN_41b75890(void)

{
  float fVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_ECX;
  int *unaff_FS_OFFSET;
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
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_58;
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
  puStack_24 = (undefined1 *)&uStack_c0;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x41b708f0;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  piVar2 = aiStack_20 + 7;
  puVar3 = &uStack_c0;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500ca8) {
    func_0x41da7c6a(&DAT_42500ca8);
    piVar2 = (int *)puStack_28;
    puVar3 = (undefined4 *)puStack_24;
    if (_DAT_42500ca8 == -1) {
      iStack_58 = in_ECX;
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
      iVar4 = func_0x41b89800(0x801ee124,0x4828f445,0);
      if (iVar4 - 0x12001U < 0xfffedeff) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      _DAT_42500edc = iVar4 + 4;
      func_0x41da7ce4(&DAT_42500ca8);
      in_ECX = iStack_58;
      piVar2 = (int *)puStack_28;
      puVar3 = (undefined4 *)puStack_24;
    }
  }
  puStack_24 = (undefined1 *)puVar3;
  puStack_28 = (undefined1 *)piVar2;
  if (_DAT_42500edc == 0) {
    uStack_40 = 0x546e5f6d;
    uStack_3c = 0x426b6369;
    uStack_38 = 0x657361;
    uStack_34 = 0;
    uStack_50 = 0x425f5444;
    uStack_4c = 0x50657361;
    uStack_48 = 0x6579616c;
    uStack_44 = 0x72;
    uStack_ac = 0x796e6ae2;
    uStack_b0 = 0xce73eab9;
    uStack_a4 = 0xf61ceb27;
    uStack_a8 = 0xc07ad082;
    uStack_80 = 0x466e5f6d;
    uStack_7c = 0x6c616e69;
    uStack_78 = 0x64657250;
    uStack_74 = 0x65746369;
    uStack_70 = 0x63695464;
    uStack_6c = 0x6b;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_bc = 0xcf268488;
    uStack_c0 = 0x1c92f367;
    uStack_b4 = 0xca35df9d;
    uStack_b8 = 0x8c365cd0;
    uStack_84 = 0;
    uStack_a0 = 0x25207325;
    uStack_9c = 0x73252073;
    uStack_98 = 0x20736920;
    uStack_94 = 0xa30;
    aiStack_20[2] = 0xffffffff;
    puStack_88 = (undefined1 *)&uStack_c0;
    func_0x41bc0660(&uStack_a0,&uStack_80,&uStack_50,&uStack_40);
  }
  iVar4 = *(int *)(_DAT_42500edc + in_ECX);
  fVar1 = *(float *)(_DAT_4223ca04 + 0x20);
  *unaff_FS_OFFSET = aiStack_20[0];
  return (float10)((float)iVar4 * fVar1);
}


