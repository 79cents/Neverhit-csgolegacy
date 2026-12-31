SEED 4149dfe0 function=FUN_4149dfe0 size=1449

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4149dfe0(void)

{
  uint *puVar1;
  undefined1 uVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  char cVar8;
  uint uVar6;
  int iVar7;
  undefined1 *in_ECX;
  int iVar9;
  int iVar10;
  int iVar11;
  int unaff_ESI;
  byte *pbVar12;
  undefined1 *puVar13;
  int *unaff_FS_OFFSET;
  byte in_AF;
  bool bVar14;
  float10 fVar15;
  float in_XMM1_Da;
  undefined6 uVar16;
  int iStackY_60;
  undefined1 auStack_4c [4];
  float fStack_48;
  uint uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  float fStack_34;
  int iStack_30;
  int iStack_2c;
  undefined1 *puStack_28;
  byte *pbStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = auStack_4c;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x414b4910;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  iVar11 = _DAT_424f639c;
  pbVar12 = *(byte **)(*(int *)(_DAT_424f639c + 0x5d64) + 0x2cc);
  puStack_28 = in_ECX;
  if (pbVar12 < (byte *)0x10) {
    uStack_44 = *(uint *)(*(int *)(_DAT_424f639c + 0x1012c) + 0x2cc);
    pbStack_24 = pbVar12;
    puStack_20 = auStack_4c;
    if (0xf < uStack_44) goto LAB_4149e374;
    iStack_30 = _DAT_424f639c;
    unaff_ESI = _DAT_425051e0;
    puStack_20 = auStack_4c;
    puVar13 = auStack_4c;
    if (_DAT_424b03b4 <= *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8))
    goto LAB_4149e06f;
  }
  else {
    func_0x412af300();
LAB_4149e374:
    func_0x412af300();
    puVar13 = puStack_20;
  }
  puStack_20 = puVar13;
  func_0x41da7c6a();
  if (_DAT_424b03b4 == -1) {
    iStack_2c = unaff_ESI;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b();
      func_0x41da7ce4();
    }
    aiStack_1c[2] = 0;
    _DAT_424b0028 = func_0x41b89800(0xa6703ee9,0xe443550a,0);
    iStackY_60 = 0x4149e40d;
    func_0x41da7ce4(&DAT_424b03b4);
    iVar11 = iStack_30;
    unaff_ESI = iStack_2c;
  }
LAB_4149e06f:
  iVar7 = iVar11 + 0x5dd0;
  iStack_2c = CONCAT22(iStack_2c._2_2_,*(short *)(_DAT_424b0028 + unaff_ESI));
  pbVar12 = pbStack_24;
  puVar13 = puStack_28;
  if (*(short *)(_DAT_424b0028 + unaff_ESI) == 0x1f) {
    iVar11 = 1;
    if (1 < *(int *)(puStack_28 + 0x50)) {
      iVar11 = *(int *)(puStack_28 + 0x50);
    }
    iVar9 = 100;
    if (iVar11 < 100) {
      iVar9 = iVar11;
    }
    iVar10 = iVar9 + 5;
  }
  else {
    iVar11 = *(int *)(iVar7 + (int)pbStack_24 * 0xa30 + 0x7f4 +
                     (uint)*(byte *)(iVar11 + 0x65cc + (int)pbStack_24 * 0xa30) * 4);
    if (iVar11 < 0x65) {
      if (iVar11 == 100) {
        iVar11 = 5;
        if (5 < *(int *)(puStack_28 + 0x50)) {
          iVar11 = *(int *)(puStack_28 + 0x50);
        }
        bVar14 = SBORROW4(iVar11,100);
        iVar9 = iVar11 + -100;
        iVar10 = 100;
        goto LAB_4149e1b9;
      }
      if (0 < iVar11) goto LAB_4149e1b1;
      iStack_38 = 9;
      if (9 < *(int *)(puStack_28 + 0x50)) {
        iStack_38 = *(int *)(puStack_28 + 0x50);
      }
      in_XMM1_Da = *(float *)(_DAT_42505204 + 0xdc);
      iStack_3c = _DAT_425051e0;
      iStack_40 = iVar7;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03b4)
      goto LAB_4149e42a;
      goto LAB_4149e14b;
    }
    iVar10 = *(int *)(puStack_28 + 0x50) + iVar11 + -100;
  }
  while( true ) {
    iVar9 = iStack_30;
    *(int *)(puVar13 + 0x54) = iVar10;
    iVar10 = (int)pbVar12 * 0xa30;
    iVar11 = iVar7 + iVar10;
    uVar6 = *(uint *)(iVar11 + 0x5c4 + (uint)*(byte *)(iVar7 + 0x5cc + iVar10) * 4);
    *(uint *)(puVar13 + 0x60) = uVar6;
    pbVar12 = *(byte **)(iVar11 + 0x184 + (uint)*(byte *)(iVar7 + 0x18c + iVar10) * 4);
    *(byte **)(puVar13 + 0x58) = pbVar12;
    *(undefined4 *)(puVar13 + 0x5c) =
         *(undefined4 *)(iVar11 + 0x28c + (uint)*(byte *)(iVar7 + 0x294 + iVar10) * 4);
    if (((_DAT_425008cc != _DAT_425057f8) || (DAT_42500974 == '\0')) || (DAT_42501cb4 == '\0'))
    goto LAB_4149e275;
    uVar3 = *(uint *)(*(int *)(_DAT_424f639c + 0x5d64) + 0x2cc);
    if (uVar3 < 0x10) break;
    aiStack_1c[2] = 0xffffffff;
    func_0x412af300();
LAB_4149e42a:
    fStack_34 = in_XMM1_Da;
    func_0x41da7c6a();
    puStack_28 = puVar13;
    in_XMM1_Da = fStack_34;
    if (_DAT_424b03b4 == -1) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      aiStack_1c[2] = 1;
      iVar11 = -0x598fc117;
      uVar16 = func_0x41b89800(0xa6703ee9,0xe443550a,0);
      _DAT_424b0028 = (uint)uVar16;
      uVar6 = _DAT_424b0028 - 0x12001;
      if (uVar6 < 0xfffedeff) {
        uVar2 = in((short)((uint6)uVar16 >> 0x20));
        *puVar13 = uVar2;
        LOCK();
        puVar1 = (uint *)(CONCAT22((short)(uVar6 >> 0x10),(ushort)(byte)uVar6) * 8 + 0x406b7afc);
        uVar6 = *puVar1;
        *puVar1 = _DAT_424b0028;
        UNLOCK();
        bVar4 = (byte)uVar6;
        in_AF = 9 < (bVar4 & 0xf) | in_AF;
        DAT_ae5f7234 = bVar4 + in_AF * -6 + (0x99 < bVar4) * -0x60;
        in_AF = 9 < (DAT_ae5f7234 & 0xf) | in_AF;
        bVar5 = DAT_ae5f7234 + in_AF * -6 +
                (0x99 < DAT_ae5f7234 || *pbVar12 < (byte)puVar13[1]) * -0x60;
        pbVar12 = (byte *)(iStackY_60 + 0x3d7be10d);
        bVar4 = *pbVar12;
        *pbVar12 = *pbVar12 + bVar5;
        cVar8 = ((char)(uVar6 >> 8) - *(char *)(iStackY_60 + 0x36)) - CARRY1(bVar4,bVar5);
        _DAT_424b0028 = CONCAT22((short)(uVar6 >> 0x10),CONCAT11(cVar8,bVar5));
        if (iStackY_60 == 1 || cVar8 != '\0') {
          _DAT_424b0028 = CONCAT31((int3)(_DAT_424b0028 >> 8),bVar5) ^ 0xb9;
        }
        *(uint *)(iVar11 + 0xc) = *(uint *)(iVar11 + 0xc) ^ 0x6e;
      }
      iStackY_60 = 0x4149e4da;
      func_0x41da7ce4(&DAT_424b03b4);
      pbVar12 = pbStack_24;
      in_XMM1_Da = fStack_34;
    }
LAB_4149e14b:
    in_XMM1_Da = in_XMM1_Da * _DAT_4206db5c * (float)(iStack_38 + 1);
    iVar7 = (int)in_XMM1_Da;
    if (*(short *)(_DAT_424b0028 + iStack_3c) == 0x28) {
      bVar14 = SBORROW4(iVar7,0x46);
      iVar11 = iVar7 + -0x46;
      iVar9 = 0x46;
LAB_4149e18c:
      if (bVar14 == iVar11 < 0) {
        iVar7 = iVar9;
      }
    }
    else if (*(short *)(_DAT_424b0028 + iStack_3c) == 9) {
      bVar14 = SBORROW4(iVar7,0x69);
      iVar11 = iVar7 + -0x69;
      iVar9 = 0x69;
      goto LAB_4149e18c;
    }
    iVar9 = *(int *)(_DAT_42505204 + 0xf0) + -5;
    iVar11 = 1;
    if (1 < iVar7) {
      iVar11 = iVar7;
    }
    if (iVar9 < iVar7) {
      iVar11 = iVar9;
    }
    iVar7 = iStack_40;
LAB_4149e1b1:
    iVar10 = *(int *)(puStack_28 + 0x50) + 5;
    bVar14 = SBORROW4(iVar11,iVar10);
    iVar9 = iVar11 - iVar10;
LAB_4149e1b9:
    puVar13 = puStack_28;
    if (bVar14 != iVar9 < 0) {
      iVar10 = iVar11;
    }
  }
  iVar11 = uVar3 * 0xa30;
  uVar3 = *(uint *)(_DAT_424f639c + iVar11 + 0x64ac +
                   (uint)*(byte *)(_DAT_424f639c + 0x64b4 + iVar11) * 4);
  uVar6 = (int)((float)(int)uVar6 * _DAT_4205a518);
  if (uVar3 != 0xffffffff) {
    uVar6 = uVar3;
  }
  *(uint *)(puVar13 + 0x60) = uVar6;
LAB_4149e275:
  iVar11 = iStack_30 + 0x10198;
  if ((int)uVar6 < 1) {
    *(undefined4 *)(puVar13 + 0x60) = 0;
    *(undefined4 *)(puVar13 + 100) = 0;
    iVar7 = 0;
  }
  else if (uVar6 < 100) {
    pbStack_24 = (byte *)(float)(int)uVar6;
    fVar15 = (float10)func_0x42030090((double)(_DAT_42074ce0 * (float)pbStack_24));
    fStack_48 = (float)fVar15;
    *(int *)(puVar13 + 100) = (int)fVar15;
    fVar15 = (float10)func_0x42030090((double)((float)pbStack_24 * _DAT_42078010));
    iVar7 = (int)fVar15;
  }
  else {
    *(undefined4 *)(puVar13 + 0x60) = 100;
    *(undefined4 *)(puVar13 + 100) = 0x80;
    iVar7 = 0x20;
  }
  iVar10 = uStack_44 * 0x5d8;
  iVar11 = iVar11 + iVar10;
  *(int *)(puVar13 + 0x68) = iVar7;
  uVar6 = *(uint *)(iVar11 + 0x58c + (uint)*(byte *)(iVar9 + 0x1072c + iVar10) * 4);
  *(uint *)(puVar13 + 0xcc) = uVar6;
  puVar13[0xcb] = 0;
  if ((((short)iStack_2c == 0x1f) ||
      (*(int *)(iVar11 + 0x484 + (uint)*(byte *)(iVar9 + 0x10624 + iVar10) * 4) == 2)) ||
     ((uVar6 & 0x3f) == 0x3f)) {
    puVar13[0xcb] = 1;
  }
  *unaff_FS_OFFSET = aiStack_1c[0];
  return;
}


