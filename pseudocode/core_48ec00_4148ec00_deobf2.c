SEED 4148ec00 function=FUN_4148ec00 size=1223

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4148ec00(void)

{
  bool bVar1;
  float *pfVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  int unaff_EBX;
  int unaff_EDI;
  int *unaff_FS_OFFSET;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fStack_34;
  float fStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&fStack_34;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x414b48d0;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  pfVar2 = &fStack_34;
  if (*(char *)(in_ECX + 0x19) == '\0') {
    uVar6 = *(uint *)(*(int *)(_DAT_424f639c + 0x1012c) + 0x2cc);
    if (uVar6 < 0x10) {
      iVar4 = uVar6 * 0x5d8;
      if (((((*(char *)((0x1052d - (uint)(*(char *)(_DAT_424f639c + 0x1052e + iVar4) == '\0')) +
                       _DAT_424f639c + iVar4) == '\0') ||
            (_DAT_4205a518 < *(float *)(_DAT_42505204 + 0xdc))) || (DAT_42500974 == '\0')) ||
          ((*(char *)(_DAT_424f639c + (0xc7d - (uint)(*(char *)(_DAT_424f639c + 0xc7e) == '\0'))) ==
            '\0' || (_DAT_425057f4 < 1)))) || (_DAT_42500660 < 1)) goto LAB_4148ef2a;
      puStack_20 = (undefined1 *)&fStack_34;
      if ((*(byte *)(in_ECX + 0x58) & 4) == 0) {
LAB_4148edf3:
        if ((*(byte *)(in_ECX + 0x58) & 2) == 0) goto LAB_4148ef2a;
        fVar8 = (float10)func_0x414793d0(2);
        fStack_30 = (float)fVar8;
        if (fStack_30 < (float)*(int *)(in_ECX + 0x54)) goto LAB_4148ef2a;
        iVar7 = (int)fVar8;
        iVar4 = *(int *)(in_ECX + 0x50);
        if (iVar7 < iVar4) goto LAB_4148ef2a;
      }
      else {
        puStack_20 = (undefined1 *)&fStack_34;
        fVar8 = (float10)func_0x414793d0(3);
        fStack_34 = (float)fVar8;
        if (fStack_34 < (float)*(int *)(in_ECX + 0x54)) goto LAB_4148edf3;
        iVar7 = (int)fVar8;
        iVar4 = *(int *)(in_ECX + 0x50);
        if (iVar7 < iVar4) goto LAB_4148edf3;
      }
      if (iVar7 < 1) goto LAB_4148ef2a;
      uVar5 = (iVar4 + iVar7 + -1) / iVar7;
      uVar6 = 1;
      if (1 < (int)uVar5) {
        uVar6 = uVar5;
      }
      pfVar2 = (float *)puStack_20;
      if (2 < uVar6) goto LAB_4148ef2a;
      goto LAB_4148ec39;
    }
    func_0x412af300();
LAB_4148efeb:
    func_0x41da7c6a(&DAT_424b03bc);
    if (_DAT_424b03bc == -1) {
      iStack_2c = in_ECX;
      iStack_28 = unaff_EDI;
      iStack_24 = unaff_EBX;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_1c[2] = 1;
      _DAT_424b03d4 = func_0x41b89800(0x801ee124,0x4828f445,0);
      func_0x41da7ce4(&DAT_424b03bc);
      unaff_EBX = iStack_24;
      in_ECX = iStack_2c;
      unaff_EDI = iStack_28;
    }
LAB_4148eee4:
    iVar4 = unaff_EDI - *(int *)(_DAT_424b03d4 + unaff_EBX);
LAB_4148eef6:
    bVar1 = false;
LAB_4148eef8:
    if (*(char *)(_DAT_424fdd5c + 0x14) == '\0') {
      if (bVar1) goto LAB_4148ed22;
    }
    else {
      iVar7 = *(int *)(_DAT_424fdd5c + 0xc);
      if (bVar1) {
        iVar4 = iVar7;
      }
      else if (iVar4 <= iVar7) {
        iVar4 = iVar7;
      }
    }
    if (iVar4 + -1 <= _DAT_4250527c) goto LAB_4148ef2a;
  }
  else {
LAB_4148ec39:
    puStack_20 = (undefined1 *)pfVar2;
    iVar4 = func_0x41343b20(*(undefined4 *)(in_ECX + 0x4c));
    if (iVar4 == 0) goto LAB_4148ef2a;
    iVar7 = *_DAT_424afd68;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424f6640) &&
       (func_0x41da7c6a(&DAT_424f6640), _DAT_424f6640 == -1)) {
      iStack_2c = in_ECX;
      iStack_28 = iVar4;
      iStack_24 = iVar7;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_1c[2] = 0;
      _DAT_424b0010 = func_0x41b89800(0x801ee124,0xd2aa0d86,0);
      func_0x41da7ce4(&DAT_424f6640);
      iVar7 = iStack_24;
      in_ECX = iStack_2c;
      iVar4 = iStack_28;
    }
    fVar9 = (float)*(undefined8 *)(_DAT_424b0010 + iVar7);
    fVar10 = (float)((ulonglong)*(undefined8 *)(_DAT_424b0010 + iVar7) >> 0x20);
    if (fVar10 * fVar10 + fVar9 * fVar9 <= _DAT_4206cdc0) goto LAB_4148ef2a;
    uVar5 = _DAT_424f4b7c - *(int *)(iVar4 + 0x74);
    uVar6 = -uVar5;
    if ((int)uVar6 < 0) {
      uVar6 = uVar5;
    }
    if ((2 < uVar6) ||
       ((float)((ulonglong)_DAT_42505208 >> 0x20) *
        (float)((ulonglong)*(undefined8 *)(iVar4 + 0x78) >> 0x20) +
        (float)_DAT_42505208 * (float)*(undefined8 *)(iVar4 + 0x78) < _DAT_4206cee4))
    goto LAB_4148ef2a;
    if ((DAT_42505215 == '\0') && ((DAT_424b1c9d != '\0' && (0 < _DAT_4250527c)))) {
      bVar1 = true;
      if (DAT_42500974 != '\0') {
        aiStack_1c[2] = 0xffffffff;
        cVar3 = func_0x414f2240();
        if (cVar3 != '\0') {
          if (DAT_425009dc != '\0') {
            unaff_EBX = *_DAT_424afd68;
            unaff_EDI = _DAT_4250367c;
            if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03bc)
            goto LAB_4148efeb;
            goto LAB_4148eee4;
          }
          iVar4 = _DAT_425057f4;
          goto LAB_4148eef6;
        }
      }
      goto LAB_4148eef8;
    }
  }
LAB_4148ed22:
  *(undefined1 *)(in_ECX + 0x1a) = 1;
LAB_4148ef2a:
  *unaff_FS_OFFSET = aiStack_1c[0];
  return;
}


