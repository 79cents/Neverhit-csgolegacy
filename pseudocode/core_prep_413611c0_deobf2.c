SEED 413611c0 function=FUN_413611c0 size=2437

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_413611c0(void)

{
  char cVar1;
  char *pcVar2;
  int in_ECX;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int *unaff_FS_OFFSET;
  undefined1 auStack_154 [36];
  float fStack_130;
  undefined8 uStack_12c;
  float fStack_c0;
  float fStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = auStack_154;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x413611b0;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  *(undefined1 *)(in_ECX + 0x2cc) = 0;
  *(undefined1 *)(in_ECX + 0xe) = 0;
  func_0x41362a50();
  if (DAT_425009e9 == '\0') {
    *(undefined2 *)(in_ECX + 0x28) = 0;
    *(undefined4 *)(in_ECX + 0x30) = 0;
    *(undefined4 *)(in_ECX + 0x34) = 0;
    *(undefined4 *)(in_ECX + 0x38) = 0;
    *(undefined4 *)(in_ECX + 0x3c) = 0;
  }
  if ((*(char *)(_DAT_424f639c + (0x16a85 - (uint)(*(char *)(_DAT_424f639c + 0x16a86) == '\0'))) ==
       '\0') || (cVar1 = func_0x414134a0(), cVar1 != '\0')) goto LAB_41361743;
  fVar4 = (float)*_DAT_424afd68;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408) &&
     (func_0x41da7c6a(&DAT_424b0408), _DAT_424b0408 == -1)) {
    fStack_44 = fVar4;
    iStack_24 = in_ECX;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_1c[2] = 0;
    _DAT_424f6398 = func_0x41b89800(0x801ee124,0x97b54024,0);
    func_0x41da7ce4(&DAT_424b0408);
    fVar4 = fStack_44;
    in_ECX = iStack_24;
  }
  if ((*(byte *)(_DAT_424f6398 + (int)fVar4) & 0x40) != 0) goto LAB_41361743;
  aiStack_1c[2] = 0xffffffff;
  cVar1 = func_0x41b6abd0();
  if ((((cVar1 != '\0') || (*(char *)(_DAT_424fdd5c + 0x30) != '\0')) ||
      (fStack_44 = 4.48416e-44, (*(uint *)(_DAT_424b03cc + 0x30) & 0x63a) != 0)) ||
     (iStack_24 = in_ECX, pcVar2 = (char *)func_0x41b70940(), *pcVar2 != '\x02')) goto LAB_41361743;
  *(undefined1 *)(in_ECX + 0xe) = 1;
  fStack_44 = *(float *)(_DAT_424b03cc + 0xc);
  uStack_40 = *(undefined4 *)(_DAT_424b03cc + 0x10);
  uStack_3c = 0;
  uStack_38 = 0;
  iStack_28 = *(int *)(_DAT_424b03cc + 0x14);
  iVar5 = *_DAT_424afd68;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408) &&
     (func_0x41da7c6a(&DAT_424b0408), _DAT_424b0408 == -1)) {
    iStack_34 = iVar5;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_1c[2] = 1;
    _DAT_424f6398 = func_0x41b89800(0x801ee124,0x97b54024,0);
    func_0x41da7ce4(&DAT_424b0408);
    iVar5 = iStack_34;
  }
  uVar3 = *(undefined4 *)(_DAT_424f6398 + iVar5);
  iVar5 = *_DAT_424afd68;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424f6640) &&
     (func_0x41da7c6a(&DAT_424f6640), _DAT_424f6640 == -1)) {
    uStack_30 = uVar3;
    iStack_2c = iVar5;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_1c[2] = 2;
    _DAT_424b0010 = func_0x41b89800(0x801ee124,0xd2aa0d86,0);
    func_0x41da7ce4(&DAT_424f6640);
    uVar3 = uStack_30;
    iVar5 = iStack_2c;
  }
  iVar5 = iVar5 + _DAT_424b0010;
  iStack_34 = *_DAT_424afd68;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7ac) &&
     (func_0x41da7c6a(&DAT_424fd7ac), _DAT_424fd7ac == -1)) {
    uStack_30 = uVar3;
    iStack_2c = iVar5;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_1c[2] = 3;
    _DAT_424f4b24 = func_0x41b89800(0x66a47c54,0xa07b2cb7,0);
    func_0x41da7ce4(&DAT_424fd7ac);
    iVar5 = iStack_2c;
    uVar3 = uStack_30;
  }
  aiStack_1c[2] = 0xffffffff;
  func_0x41468ba0(*_DAT_424afd68,iStack_34 + _DAT_424f4b24,iVar5,uVar3,0);
  iVar5 = _DAT_424b03cc;
  *(undefined8 *)(_DAT_424b03cc + 0xc) = _DAT_424afd74;
  *(undefined4 *)(iVar5 + 0x14) = _DAT_424afd7c;
  func_0x4146b2e0(iVar5);
  iVar6 = iStack_24;
  iVar5 = _DAT_424b03cc;
  *(ulonglong *)(_DAT_424b03cc + 0xc) = CONCAT44(uStack_40,fStack_44);
  *(int *)(iVar5 + 0x14) = iStack_28;
  fVar4 = (float)((ulonglong)uStack_12c >> 0x20);
  if (_DAT_4205a580 <=
      fVar4 * fVar4 + fStack_130 * fStack_130 + (float)uStack_12c * (float)uStack_12c)
  goto LAB_41361743;
  *(undefined1 *)(iStack_24 + 0x2cc) = 1;
  fStack_44 = (float)CONCAT31(fStack_44._1_3_,*(char *)(iStack_24 + 0xd) == '\0');
  iVar5 = *_DAT_424afd68;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500924) &&
     (func_0x41da7c6a(&DAT_42500924), _DAT_42500924 == -1)) {
    iStack_28 = iVar5;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_1c[2] = 4;
    _DAT_4250094c = func_0x41b89800(0x801ee124,0x242ec058,0);
    func_0x41da7ce4(&DAT_42500924);
    iVar6 = iStack_24;
    iVar5 = iStack_28;
  }
  fStack_44 = *(float *)(((uint)fStack_44 & 0xff) * 4 + 0x4206da28);
  if (*(char *)(_DAT_4250094c + iVar5) == '\0') {
    iVar5 = *_DAT_424afd68;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408) &&
       (func_0x41da7c6a(&DAT_424b0408), _DAT_424b0408 == -1)) {
      iStack_28 = iVar5;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_1c[2] = 5;
      _DAT_424f6398 = func_0x41b89800(0x801ee124,0x97b54024,0);
      func_0x41da7ce4(&DAT_424b0408);
      iVar6 = iStack_24;
      iVar5 = iStack_28;
    }
    if ((*(byte *)(_DAT_424f6398 + iVar5) & 2) != 0) goto LAB_4136170f;
  }
  else {
LAB_4136170f:
    fStack_44 = fStack_44 / (fStack_c0 * _DAT_4206da30 + _DAT_4205a554);
  }
  *(byte *)(iVar6 + 0xd) = *(byte *)(iVar6 + 0xd) ^ 1;
  *(float *)(_DAT_424b03cc + 0x24) = fStack_44;
  _DAT_424fdda8 = _DAT_424f4b7c;
LAB_41361743:
  *unaff_FS_OFFSET = aiStack_1c[0];
  return;
}


