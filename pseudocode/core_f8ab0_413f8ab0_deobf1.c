SEED 413f8ab0 function=FUN_413f8ab0 size=2331

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x413f918c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_413f8ab0(void)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *in_ECX;
  undefined4 extraout_ECX;
  char *pcVar8;
  int *piVar9;
  int *piVar10;
  uint *puVar11;
  undefined4 *puVar12;
  uint *puVar13;
  int *unaff_FS_OFFSET;
  bool bVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  uint uStack_a0;
  undefined4 *puStack_9c;
  undefined1 *puStack_98;
  undefined1 *puStack_94;
  undefined4 *puStack_90;
  undefined4 *puStack_8c;
  undefined4 uStack_88;
  uint uStack_84;
  undefined1 auStack_80 [88];
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  piVar10 = aiStack_20 + 7;
  puVar13 = &uStack_a0;
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = (undefined1 *)&uStack_a0;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x413f80d0;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  piVar9 = aiStack_20 + 7;
  puVar11 = &uStack_a0;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdda0) &&
     (func_0x41da7c6a(&DAT_424fdda0), piVar9 = aiStack_20 + 7, puVar11 = &uStack_a0,
     _DAT_424fdda0 == -1)) {
    piVar9 = aiStack_20 + 7;
    puVar11 = &uStack_a0;
    puStack_8c = in_ECX;
    if (_DAT_424b1c50 <= *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8))
    goto LAB_413f8f11;
    func_0x41da7c6a(&DAT_424b1c50);
    piVar9 = aiStack_20 + 7;
    puVar11 = &uStack_a0;
    if (_DAT_424b1c50 != -1) goto LAB_413f8f11;
    _DAT_424f4b04 = 0;
    _DAT_424f4b08 = 0;
    _DAT_424f4b0c = 0;
    goto LAB_413f9292;
  }
LAB_413f8b17:
  puVar13 = puVar11;
  piVar10 = piVar9;
  piVar9 = *(int **)((int)piVar10 + 8);
  puVar13[0x22] = 0xffffffff;
  if (_DAT_425006e8 == 0) {
    puVar13[1] = 0xe98017;
    *puVar13 = 0x3a6c8b7c;
    puVar13[0x19] = puVar13[1];
    puVar13[0x18] = *puVar13;
    puVar13[1] = 0xbe4df872;
    *puVar13 = 0x241ae23f;
    puVar13[0x1b] = puVar13[1];
    puVar13[0x1a] = *puVar13;
    puVar13[1] = 0x7380ec7b;
    *puVar13 = 0x552fd411;
    puVar13[1] = puVar13[1];
    *puVar13 = *puVar13;
    puVar13[0x11] = 0xbe4df872;
    puVar13[0x10] = 0x24748d56;
    puVar13[3] = puVar13[0x11];
    puVar13[2] = puVar13[0x10];
    puVar13[0x10] = (uint)puVar13;
    puVar13[0x11] = 0;
    puVar11 = (uint *)puVar13[0x10];
    uVar7 = puVar11[1];
    uVar2 = puVar11[2];
    uVar3 = puVar11[3];
    puVar13[0x18] = puVar13[0x18] ^ *puVar11;
    puVar13[0x19] = puVar13[0x19] ^ uVar7;
    puVar13[0x1a] = puVar13[0x1a] ^ uVar2;
    puVar13[0x1b] = puVar13[0x1b] ^ uVar3;
    puVar13[1] = 0x36e59f1a;
    *puVar13 = 0x17708055;
    puVar13[0x11] = puVar13[1];
    puVar13[0x10] = *puVar13;
    puVar13[1] = 0xbe4df80b;
    *puVar13 = 0x501df938;
    puVar13[0x13] = puVar13[1];
    puVar13[0x12] = *puVar13;
    puVar13[1] = 0x7380ec7b;
    *puVar13 = 0x552fd411;
    puVar13[1] = puVar13[1];
    *puVar13 = *puVar13;
    puVar13[0xd] = 0xbe4df872;
    puVar13[0xc] = 0x24748d56;
    puVar13[3] = puVar13[0xd];
    puVar13[2] = puVar13[0xc];
    puVar13[0xc] = (uint)puVar13;
    puVar13[0xd] = 0;
    puVar11 = (uint *)puVar13[0xc];
    uVar7 = puVar11[1];
    uVar2 = puVar11[2];
    uVar3 = puVar11[3];
    puVar13[0x10] = puVar13[0x10] ^ *puVar11;
    puVar13[0x11] = puVar13[0x11] ^ uVar7;
    puVar13[0x12] = puVar13[0x12] ^ uVar2;
    puVar13[0x13] = puVar13[0x13] ^ uVar3;
    puVar13[1] = 0xe98017;
    *puVar13 = 0x3a6c8b7c;
    puVar13[0xd] = puVar13[1];
    puVar13[0xc] = *puVar13;
    puVar13[1] = 0xbe4df872;
    *puVar13 = 0x241ae23f;
    puVar13[0xf] = puVar13[1];
    puVar13[0xe] = *puVar13;
    puVar13[1] = 0x7380ec7b;
    *puVar13 = 0x552fd411;
    puVar13[1] = puVar13[1];
    *puVar13 = *puVar13;
    puVar13[9] = 0xbe4df872;
    puVar13[8] = 0x24748d56;
    puVar13[3] = puVar13[9];
    puVar13[2] = puVar13[8];
    puVar13[8] = (uint)puVar13;
    puVar13[9] = 0;
    puVar11 = (uint *)puVar13[8];
    uVar7 = puVar11[1];
    uVar2 = puVar11[2];
    uVar3 = puVar11[3];
    puVar13[0xc] = puVar13[0xc] ^ *puVar11;
    puVar13[0xd] = puVar13[0xd] ^ uVar7;
    puVar13[0xe] = puVar13[0xe] ^ uVar2;
    puVar13[0xf] = puVar13[0xf] ^ uVar3;
    puVar13[1] = 0xa5cc08;
    *puVar13 = 0x700fa734;
    puVar13[9] = puVar13[1];
    puVar13[8] = *puVar13;
    puVar13[1] = 0xbe4df242;
    *puVar13 = 0x407e476;
    puVar13[0xb] = puVar13[1];
    puVar13[10] = *puVar13;
    puVar13[1] = 0x7380ec7b;
    *puVar13 = 0x552fd411;
    puVar13[1] = puVar13[1];
    *puVar13 = *puVar13;
    puVar13[7] = 0xbe4df872;
    puVar13[6] = 0x24748d56;
    puVar13[3] = puVar13[7];
    puVar13[2] = puVar13[6];
    puVar13[6] = (uint)puVar13;
    puVar13[7] = 0;
    puVar11 = (uint *)puVar13[6];
    uVar7 = puVar11[1];
    uVar2 = puVar11[2];
    uVar3 = puVar11[3];
    puVar13[8] = puVar13[8] ^ *puVar11;
    puVar13[9] = puVar13[9] ^ uVar7;
    puVar13[10] = puVar13[10] ^ uVar2;
    puVar13[0xb] = puVar13[0xb] ^ uVar3;
    piVar9 = *(int **)((int)piVar10 + 8);
    func_0x41bc0660(puVar13 + 8,puVar13 + 0xc,puVar13 + 0x10,puVar13 + 0x18);
  }
  puVar13[0x17] = _DAT_425006e8;
  puVar5 = (undefined4 *)(**(code **)(*piVar9 + 0x28))();
  *in_ECX = *puVar5;
  in_ECX[1] = puVar5[1];
  in_ECX[2] = puVar5[2];
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7ac) &&
     (func_0x41da7c6a(&DAT_424fd7ac), _DAT_424fd7ac == -1)) {
    puVar13[5] = (uint)in_ECX;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    puVar13[0x22] = 1;
    _DAT_424f4b24 = func_0x41b89800(0x66a47c54,0xa07b2cb7,0);
    func_0x41da7ce4(&DAT_424fd7ac);
    in_ECX = (undefined4 *)puVar13[5];
    piVar9 = *(int **)((int)piVar10 + 8);
  }
  iVar6 = _DAT_424f4b24;
  in_ECX[3] = *(undefined4 *)(_DAT_424f4b24 + (int)piVar9);
  in_ECX[4] = *(undefined4 *)(iVar6 + 4 + (int)piVar9);
  in_ECX[5] = *(undefined4 *)(iVar6 + 8 + (int)piVar9);
  pcVar1 = *(code **)(*piVar9 + 0x2c);
  puVar13[0x22] = 0xffffffff;
  puVar5 = (undefined4 *)(*pcVar1)();
  in_ECX[0xf] = *puVar5;
  in_ECX[0x10] = puVar5[1];
  in_ECX[0x11] = puVar5[2];
  iVar6 = puVar13[0x17];
  in_ECX[9] = *(undefined4 *)((int)piVar9 + iVar6 + 8);
  in_ECX[10] = *(undefined4 *)((int)piVar9 + iVar6 + 0xc);
  in_ECX[0xb] = *(undefined4 *)((int)piVar9 + iVar6 + 0x10);
  in_ECX[0xc] = *(undefined4 *)((int)piVar9 + iVar6 + 0x14);
  in_ECX[0xd] = *(undefined4 *)((int)piVar9 + iVar6 + 0x18);
  in_ECX[0xe] = *(undefined4 *)((int)piVar9 + iVar6 + 0x1c);
  iVar6 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
  if (iVar6 < _DAT_424b0408) {
    puVar13[5] = (uint)in_ECX;
    func_0x41da7c6a(&DAT_424b0408);
    iVar6 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    if (_DAT_424b0408 == -1) {
      if ((iVar6 < _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      puVar13[0x22] = 2;
      uVar16 = 0x413f9161;
      uVar15 = func_0x41b89800(0x801ee124,0x97b54024,0);
      puVar5 = (undefined4 *)((ulonglong)uVar15 >> 0x20);
      uVar7 = (int)uVar15 - 0x12001;
      if (uVar7 < 0xfffedeff) {
        *in_ECX = uVar16;
        uVar16 = in(0x7a);
        cVar4 = ((char)uVar16 + '\x16') -
                (7 < (byte)uVar15 || CARRY1((byte)uVar15 - 8,uVar7 < 0xfffedefe));
        uVar16 = CONCAT31((int3)((uint)uVar16 >> 8),cVar4);
        puVar12 = puVar13;
        uVar15 = CONCAT44(puVar5,uVar16);
        if (cVar4 != '\0') goto LAB_413f917b;
        piVar10 = (int *)*puVar5;
        uVar15 = CONCAT44(puVar5,uVar16);
        goto LAB_413f917b;
      }
      _DAT_424f6398 = (int)uVar15;
      func_0x41da7ce4(&DAT_424b0408);
      iVar6 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
      in_ECX = (undefined4 *)puVar13[5];
      piVar9 = *(int **)((int)piVar10 + 8);
    }
    else {
      in_ECX = (undefined4 *)puVar13[5];
    }
  }
  in_ECX[0x12] = *(undefined4 *)(_DAT_424f6398 + (int)piVar9);
  if (iVar6 < _DAT_425006bc) {
    puVar13[5] = (uint)in_ECX;
    func_0x41da7c6a(&DAT_425006bc);
    iVar6 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    if (_DAT_425006bc == -1) {
      if ((iVar6 < _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
        puVar13[0x22] = 3;
      }
      puVar13[0x22] = 3;
      uVar7 = func_0x41b89800(0x66a47c54,0xdffbc77,0);
      goto code_r0x413f91fd;
    }
    in_ECX = (undefined4 *)puVar13[5];
  }
  do {
    in_ECX[0x13] = *(undefined4 *)(_DAT_425008c0 + (int)piVar9);
    if ((_DAT_424f6640 <= iVar6) || (func_0x41da7c6a(&DAT_424f6640), _DAT_424f6640 != -1)) {
LAB_413f8e79:
      iVar6 = _DAT_424b0010;
      in_ECX[6] = *(undefined4 *)(_DAT_424b0010 + (int)piVar9);
      in_ECX[7] = *(undefined4 *)(iVar6 + 4 + (int)piVar9);
      in_ECX[8] = *(undefined4 *)(iVar6 + 8 + (int)piVar9);
      func_0x4200c9a0(in_ECX + 0x14,piVar9[0xa45],piVar9[0xa48] * 0x30);
      *unaff_FS_OFFSET = puVar13[0x20];
      return;
    }
    puVar13[5] = (uint)in_ECX;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
      puVar13[0x22] = 4;
    }
    puVar13[0x22] = 4;
    uVar15 = func_0x41b89800(0x801ee124,0xd2aa0d86,0);
    iVar6 = (int)uVar15;
    if (0xfffedefe < iVar6 - 0x12001U) {
      _DAT_424b0010 = iVar6;
      func_0x41da7ce4(&DAT_424f6640);
      in_ECX = (undefined4 *)puVar13[5];
      piVar9 = *(int **)((int)piVar10 + 8);
      goto LAB_413f8e79;
    }
    puVar12 = puVar13;
    if (iVar6 - 0x12001U == 1 || (char)in_ECX == *(char *)(iVar6 + -0x2d72d589)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
LAB_413f917b:
    pcVar8 = (char *)((ulonglong)uVar15 >> 0x20);
    *pcVar8 = *pcVar8 << 1;
    puVar13 = puVar12 + 1;
    out(*puVar12,(short)((ulonglong)uVar15 >> 0x20));
    in_ECX = (undefined4 *)((int)in_ECX + -1);
    uVar7 = ((uint)uVar15 ^ 0x30cbe962) & 0xef72d7de;
code_r0x413f91fd:
    if (uVar7 - 0x12001 < 0xfffedeff) {
      bVar14 = uVar7 == 1;
      uVar15 = func_0x24f10de7();
      uStack_a0 = uStack_84;
      uStack_84 = (uint)uVar15;
      uStack_88 = extraout_ECX;
      puStack_8c = (undefined4 *)((ulonglong)uVar15 >> 0x20);
      puStack_90 = in_ECX;
      puStack_94 = auStack_80;
      puStack_98 = (undefined1 *)piVar10;
      puStack_9c = puVar13;
      if (bVar14) break;
      uVar7 = (uint)uVar15 & 0xac3b3bdd;
      if (*(char *)(CONCAT22((short)((uint)extraout_ECX >> 0x10),CONCAT11(0x70,(char)extraout_ECX))
                   + 0x50) != (char)extraout_ECX) {
        return;
      }
    }
    else {
      _DAT_425008c0 = uVar7;
      func_0x41da7ce4(&DAT_425006bc);
      uVar7 = _DAT_42518540;
    }
    iVar6 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + uVar7 * 4) + 8);
    in_ECX = (undefined4 *)puVar13[5];
    piVar9 = *(int **)((int)piVar10 + 8);
  } while( true );
LAB_413f9292:
  func_0x41da7e9b(0x412e8b30);
  func_0x41da7ce4(&DAT_424b1c50);
  piVar9 = piVar10;
  puVar11 = puVar13;
LAB_413f8f11:
  puVar11[0x22] = 0;
  _DAT_425006e8 = func_0x41b89800(0x66a47c54,0x9e175fdd,0);
  func_0x41da7ce4(&DAT_424fdda0);
  in_ECX = (undefined4 *)puVar11[5];
  goto LAB_413f8b17;
}


