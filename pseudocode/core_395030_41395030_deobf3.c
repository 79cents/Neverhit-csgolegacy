SEED 41395030 function=FUN_41395030 size=3554

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_41395030(int param_1,char param_2)

{
  int *piVar1;
  int **ppiVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  code *UNRECOVERED_JUMPTABLE;
  float fVar5;
  int iVar6;
  int iVar7;
  int *unaff_FS_OFFSET;
  float10 fVar8;
  int *piStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  float fStack_98;
  int iStack_94;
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
  int iStack_48;
  float fStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = (undefined1 *)&piStack_b0;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x413a0e70;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  if (((((*(int *)(in_ECX + 0xc) != *(int *)(param_1 + 4)) ||
        (*(int *)(in_ECX + 0x10) != *(int *)(param_1 + 0x30))) ||
       (*(float *)(in_ECX + 0x14) != *(float *)(param_1 + 0xc))) ||
      ((*(float *)(in_ECX + 0x18) != *(float *)(param_1 + 0x10) ||
       (*(float *)(in_ECX + 0x1c) != *(float *)(param_1 + 0x14))))) ||
     ((*(float *)(in_ECX + 0x20) != *(float *)(param_1 + 0x24) ||
      (*(float *)(in_ECX + 0x24) != *(float *)(param_1 + 0x28))))) {
    piVar1 = aiStack_20 + 7;
    ppiVar2 = &piStack_b0;
    if (*(int *)(in_ECX + 0xc) != -1) {
      func_0x413999e0();
      piVar1 = (int *)puStack_28;
      ppiVar2 = (int **)puStack_24;
    }
    puStack_24 = (undefined1 *)ppiVar2;
    puStack_28 = (undefined1 *)piVar1;
    *_DAT_4223f36c = *(undefined4 *)(param_1 + 0x40);
    *_DAT_4223f344 = *_DAT_424afd68;
    *(int *)(_DAT_422406a4 + *_DAT_424afd68) = param_1;
    piStack_b0 = &iRam28f25b30;
    (**(code **)(iRam28f25b30 + 4))();
    iRam2d39023c = *_DAT_424afd68;
    piStack_b0 = &iRam2d390238;
    (**(code **)(iRam2d390238 + 4))();
    piStack_b0 = &iRam2d393150;
    (**(code **)(iRam2d393150 + 0x54))();
    iVar7 = *_DAT_424afd68;
    iStack_84 = in_ECX;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdda0) &&
       (func_0x41da7c6a(), _DAT_424fdda0 == -1)) {
      iStack_94 = iVar7;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      aiStack_20[2] = 0;
      _DAT_425006e8 = func_0x41b89800(0x66a47c54,0x9e175fdd);
      func_0x41da7ce4(&DAT_424fdda0);
      iVar7 = iStack_94;
    }
    if (_DAT_425006e8 == 0) {
      uStack_40 = 0x6f435f6d;
      uStack_3c = 0x73696c6c;
      uStack_38 = 0x6e6f69;
      uStack_34 = 0;
      uStack_60 = 0x425f5444;
      uStack_5c = 0x45657361;
      uStack_58 = 0x7469746e;
      uStack_54 = 0x79;
      uStack_70 = 0x6f435f6d;
      uStack_6c = 0x73696c6c;
      uStack_68 = 0x6e6f69;
      uStack_64 = 0;
      uStack_ac = 0x7380ec7b;
      piStack_b0 = (int *)0x552fd411;
      uStack_a4 = 0xbe4df872;
      uStack_a8 = 0x24748d56;
      uStack_8c = 0;
      uStack_80 = 0x25207325;
      uStack_7c = 0x73252073;
      uStack_78 = 0x20736920;
      uStack_74 = 0xa30;
      aiStack_20[2] = 0xffffffff;
      puStack_90 = (undefined1 *)&piStack_b0;
      func_0x41bc0660(&uStack_80,&uStack_70,&uStack_60);
    }
    iVar6 = *_DAT_424afd68;
    fStack_98 = (float)_DAT_425006e8;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408) &&
       (func_0x41da7c6a(), _DAT_424b0408 == -1)) {
      iStack_94 = iVar7;
      iStack_48 = iVar6;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      aiStack_20[2] = 1;
      _DAT_424f6398 = func_0x41b89800(0x801ee124,0x97b54024);
      func_0x41da7ce4(&DAT_424b0408);
      iVar6 = iStack_48;
      iVar7 = iStack_94;
    }
    aiStack_20[2] = 0xffffffff;
    fStack_98 = (float)((int)fStack_98 + iVar7);
    UNRECOVERED_JUMPTABLE = (code *)((*(uint *)(_DAT_424f6398 + iVar6) & 2) >> 1);
    piStack_b0 = &iRam2d390238;
    uVar3 = (**(code **)(iRam2d390238 + 0x1c))();
    iVar7 = unaff_FS_OFFSET[0xc];
    piStack_b0 = (int *)0x20;
    if (*(int *)(iVar7 + 0xa8) + *(int *)(iVar7 + 0xa4) + *(int *)(iVar7 + 0xb8) +
        *(int *)(iVar7 + 0xbc) + *(int *)(iVar7 + 100) != 0x20) {
                    /* WARNING: Jumptable at 0x41395958 did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    piStack_b0 = &iRam2d390238;
    uVar4 = (**(code **)(iRam2d390238 + 0x18))(UNRECOVERED_JUMPTABLE);
    piStack_b0 = (int *)0x283bcc90;
    (*(code *)0x283bcc90)(uVar4,uVar3);
    piStack_b0 = &iRam28f25b30;
    (**(code **)(iRam28f25b30 + 4))(0);
    iVar7 = *_DAT_424afd68;
    fStack_98 = (float)iVar7;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7ac) &&
       (func_0x41da7c6a(&DAT_424fd7ac), _DAT_424fd7ac == -1)) {
      iStack_94 = iVar7;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 2;
      _DAT_424f4b24 = func_0x41b89800(0x66a47c54,0xa07b2cb7,0);
      func_0x41da7ce4(&DAT_424fd7ac);
    }
    aiStack_20[2] = 0xffffffff;
    func_0x41b739d0((int)fStack_98 + _DAT_424f4b24);
    iVar7 = iStack_84;
    if (param_2 == '\0') {
      func_0x413a0e90();
    }
    fVar5 = (float)*_DAT_424afd68;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250101c) &&
       (func_0x41da7c6a(&DAT_4250101c), _DAT_4250101c == -1)) {
      fStack_98 = fVar5;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 3;
      _DAT_42501054 = func_0x41b89800(0x801ee124,0xcb5c2b0d,0);
      func_0x41da7ce4(&DAT_4250101c);
      fVar5 = fStack_98;
      iVar7 = iStack_84;
    }
    fStack_98 = *(float *)(_DAT_42501054 + (int)fVar5);
    aiStack_20[2] = 0xffffffff;
    piStack_b0 = &iRam28f3c6c8;
    fVar8 = (float10)(**(code **)(iRam28f3c6c8 + 0x30))();
    fStack_44 = (float)fVar8;
    fStack_98 = fStack_98 * fStack_44;
    iVar6 = *_DAT_424afd68;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425006b8) &&
       (func_0x41da7c6a(&DAT_425006b8), _DAT_425006b8 == -1)) {
      iStack_94 = iVar6;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 4;
      _DAT_425006e4 = func_0x41b89800(0x72822e7f,0x815fa4b3,0);
      func_0x41da7ce4(&DAT_425006b8);
      iVar6 = iStack_94;
      iVar7 = iStack_84;
    }
    *(float *)(_DAT_425006e4 + iVar6) = fStack_98;
    *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(iVar7 + 0x18) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(iVar7 + 0x1c) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(iVar7 + 0x20) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(iVar7 + 0x24) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(iVar7 + 0x28) = *(undefined4 *)(_DAT_4223ca04 + 0x10);
  }
  *unaff_FS_OFFSET = aiStack_20[0];
  return;
}


