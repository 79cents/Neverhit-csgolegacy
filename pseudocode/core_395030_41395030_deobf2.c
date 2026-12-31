SEED 41395030 function=FUN_41395030 size=3598

/* WARNING: Instruction at (ram,0x41395520) overlaps instruction at (ram,0x4139551c)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41395030(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint *in_ECX;
  int *piVar14;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar15;
  uint *puVar16;
  uint *puVar17;
  uint uVar18;
  undefined2 in_SS;
  uint *unaff_FS_OFFSET;
  float10 fVar19;
  float fVar20;
  int iStack_c0;
  uint auStack_b0 [34];
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  uint auStack_20 [4];
  
  puVar17 = auStack_b0;
  puStack_28 = (undefined1 *)(auStack_20 + 7);
  puStack_24 = (undefined1 *)auStack_b0;
  auStack_20[2] = 0xffffffff;
  auStack_20[1] = 0x413a0e70;
  auStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (uint)auStack_20;
  if (((((in_ECX[3] != *(uint *)(param_1 + 4)) || (in_ECX[4] != *(uint *)(param_1 + 0x30))) ||
       ((float)in_ECX[5] != *(float *)(param_1 + 0xc))) ||
      (((float)in_ECX[6] != *(float *)(param_1 + 0x10) ||
       ((float)in_ECX[7] != *(float *)(param_1 + 0x14))))) ||
     (((float)in_ECX[8] != *(float *)(param_1 + 0x24) ||
      ((float)in_ECX[9] != *(float *)(param_1 + 0x28))))) {
    if (in_ECX[3] != 0xffffffff) {
      func_0x413999e0();
    }
    *_DAT_4223f36c = *(undefined4 *)(param_1 + 0x40);
    *_DAT_4223f344 = *_DAT_424afd68;
    *(int *)(_DAT_422406a4 + *_DAT_424afd68) = param_1;
    auStack_b0[0] = 0x28f25b30;
    (**(code **)(iRam28f25b30 + 4))();
    uRam2d39023c = *_DAT_424afd68;
    auStack_b0[0] = 0x2d390238;
    puVar11 = in_ECX + 0xb;
    iStack_c0 = 0x4139541e;
    (**(code **)(iRam2d390238 + 4))();
    auStack_b0[0] = 0x2d393150;
    piVar14 = (int *)0x2d393150;
    puVar16 = auStack_20 + 7;
    puVar17 = auStack_b0;
    if (*_DAT_424afd68 != 0) {
      puVar16 = auStack_20 + 7;
      puVar17 = auStack_b0;
    }
    for (; *piVar14 == 0; piVar14 = (int *)((int)piVar14 + -2)) {
      puVar16 = (uint *)0x4fe200c7;
      iStack_c0 = CONCAT22(iStack_c0._2_2_,in_SS);
      *(undefined4 *)(iStack_c0 + -4) = 0x4fe200c7;
      *(uint **)(iStack_c0 + -8) = puVar11;
      if (piVar14 != (int *)0x1) {
        *in_ECX = *in_ECX | (uint)in_ECX;
      }
      *puVar11 = *puVar17;
      pbVar1 = (byte *)((int)puVar11 + 0x92678ae);
      bVar2 = *pbVar1;
      *pbVar1 = *pbVar1 - 0x1b;
      puVar11 = (uint *)(uint)(byte)-(bVar2 < 0x1b);
      puVar17 = puVar17 + 1;
    }
    (**(code **)(*piVar14 + 0x54))();
    uVar18 = *_DAT_424afd68;
    iVar3 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    puVar17[0xb] = (uint)in_ECX;
    if ((iVar3 < _DAT_424fdda0) && (func_0x41da7c6a(), _DAT_424fdda0 == -1)) {
      puVar17[7] = uVar18;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      puVar17[0x26] = 0;
      _DAT_425006e8 = func_0x41b89800(0x66a47c54,0x9e175fdd);
      func_0x41da7ce4(&DAT_424fdda0);
      uVar18 = puVar17[7];
    }
    if (_DAT_425006e8 == 0) {
      puVar17[1] = 0xe98017;
      *puVar17 = 0x3a6c8b7c;
      puVar17[0x1d] = puVar17[1];
      puVar17[0x1c] = *puVar17;
      puVar17[1] = 0xbe4df872;
      *puVar17 = 0x241ae23f;
      puVar17[0x1f] = puVar17[1];
      puVar17[0x1e] = *puVar17;
      puVar17[1] = 0x7380ec7b;
      *puVar17 = 0x552fd411;
      puVar17[1] = puVar17[1];
      *puVar17 = *puVar17;
      puVar17[0x15] = 0xbe4df872;
      puVar17[0x14] = 0x24748d56;
      puVar17[3] = puVar17[0x15];
      puVar17[2] = puVar17[0x14];
      puVar17[0x14] = (uint)puVar17;
      puVar17[0x15] = 0;
      puVar11 = (uint *)puVar17[0x14];
      uVar15 = puVar11[1];
      uVar9 = puVar11[2];
      uVar10 = puVar11[3];
      puVar17[0x1c] = puVar17[0x1c] ^ *puVar11;
      puVar17[0x1d] = puVar17[0x1d] ^ uVar15;
      puVar17[0x1e] = puVar17[0x1e] ^ uVar9;
      puVar17[0x1f] = puVar17[0x1f] ^ uVar10;
      puVar17[1] = 0x36e59f1a;
      *puVar17 = 0x17708055;
      puVar17[0x15] = puVar17[1];
      puVar17[0x14] = *puVar17;
      puVar17[1] = 0xbe4df80b;
      *puVar17 = 0x501df938;
      puVar17[0x17] = puVar17[1];
      puVar17[0x16] = *puVar17;
      puVar17[1] = 0x7380ec7b;
      *puVar17 = 0x552fd411;
      puVar17[1] = puVar17[1];
      *puVar17 = *puVar17;
      puVar17[0x11] = 0xbe4df872;
      puVar17[0x10] = 0x24748d56;
      puVar17[3] = puVar17[0x11];
      puVar17[2] = puVar17[0x10];
      puVar17[0x10] = (uint)puVar17;
      puVar17[0x11] = 0;
      puVar11 = (uint *)puVar17[0x10];
      uVar15 = puVar11[1];
      uVar9 = puVar11[2];
      uVar10 = puVar11[3];
      puVar17[0x14] = puVar17[0x14] ^ *puVar11;
      puVar17[0x15] = puVar17[0x15] ^ uVar15;
      puVar17[0x16] = puVar17[0x16] ^ uVar9;
      puVar17[0x17] = puVar17[0x17] ^ uVar10;
      puVar17[1] = 0xe98017;
      *puVar17 = 0x3a6c8b7c;
      puVar17[0x11] = puVar17[1];
      puVar17[0x10] = *puVar17;
      puVar17[1] = 0xbe4df872;
      *puVar17 = 0x241ae23f;
      puVar17[0x13] = puVar17[1];
      puVar17[0x12] = *puVar17;
      puVar17[1] = 0x7380ec7b;
      *puVar17 = 0x552fd411;
      puVar17[1] = puVar17[1];
      *puVar17 = *puVar17;
      puVar17[0xd] = 0xbe4df872;
      puVar17[0xc] = 0x24748d56;
      puVar17[3] = puVar17[0xd];
      puVar17[2] = puVar17[0xc];
      puVar17[0xc] = (uint)puVar17;
      puVar17[0xd] = 0;
      puVar11 = (uint *)puVar17[0xc];
      uVar15 = puVar11[1];
      uVar9 = puVar11[2];
      uVar10 = puVar11[3];
      puVar17[0x10] = puVar17[0x10] ^ *puVar11;
      puVar17[0x11] = puVar17[0x11] ^ uVar15;
      puVar17[0x12] = puVar17[0x12] ^ uVar9;
      puVar17[0x13] = puVar17[0x13] ^ uVar10;
      puVar17[1] = 0xa5cc08;
      *puVar17 = 0x700fa734;
      puVar17[0xd] = puVar17[1];
      puVar17[0xc] = *puVar17;
      puVar17[1] = 0xbe4df242;
      *puVar17 = 0x407e476;
      puVar17[0xf] = puVar17[1];
      puVar17[0xe] = *puVar17;
      puVar17[1] = 0x7380ec7b;
      *puVar17 = 0x552fd411;
      puVar17[1] = puVar17[1];
      *puVar17 = *puVar17;
      puVar17[9] = 0xbe4df872;
      puVar17[8] = 0x24748d56;
      puVar17[3] = puVar17[9];
      puVar17[2] = puVar17[8];
      puVar17[8] = (uint)puVar17;
      puVar17[9] = 0;
      puVar11 = (uint *)puVar17[8];
      uVar15 = puVar11[1];
      uVar9 = puVar11[2];
      uVar10 = puVar11[3];
      puVar17[0xc] = puVar17[0xc] ^ *puVar11;
      puVar17[0xd] = puVar17[0xd] ^ uVar15;
      puVar17[0xe] = puVar17[0xe] ^ uVar9;
      puVar17[0xf] = puVar17[0xf] ^ uVar10;
      puVar17[0x26] = 0xffffffff;
      func_0x41bc0660(puVar17 + 0xc,puVar17 + 0x10,puVar17 + 0x14);
    }
    uVar15 = *_DAT_424afd68;
    puVar17[6] = _DAT_425006e8;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408) &&
       (func_0x41da7c6a(), _DAT_424b0408 == -1)) {
      puVar17[0x1a] = uVar15;
      puVar17[7] = uVar18;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
        puVar17[0x26] = 1;
      }
      puVar17[0x26] = 1;
      _DAT_424f6398 = func_0x41b89800(0x801ee124,0x97b54024);
      func_0x41da7ce4(&DAT_424b0408);
      uVar18 = puVar17[7];
      uVar15 = puVar17[0x1a];
    }
    uVar15 = *(uint *)(_DAT_424f6398 + uVar15);
    *puVar17 = 0x20;
    puVar17[0x26] = 0xffffffff;
    puVar17[6] = puVar17[6] + uVar18;
    UNRECOVERED_JUMPTABLE = (code *)((uVar15 & 2) >> 1);
    *puVar17 = 0x2d390238;
    uVar12 = (**(code **)(*(int *)*puVar17 + 0x1c))();
    uVar18 = unaff_FS_OFFSET[0xc];
    iVar3 = *(int *)(uVar18 + 0xa8);
    iVar5 = *(int *)(uVar18 + 0xa4);
    iVar6 = *(int *)(uVar18 + 0xb8);
    iVar7 = *(int *)(uVar18 + 0xbc);
    iVar8 = *(int *)(uVar18 + 100);
    *puVar17 = 0x20;
    if (*puVar17 != iVar3 + iVar5 + iVar6 + iVar7 + iVar8) {
                    /* WARNING: Jumptable at 0x41395958 did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    *puVar17 = 0x2d390238;
    uVar13 = (**(code **)(*(int *)*puVar17 + 0x18))(UNRECOVERED_JUMPTABLE);
    *puVar17 = 0x283bcc90;
    (*(code *)*puVar17)(uVar13,uVar12);
    *puVar17 = 0x20;
    *puVar17 = 0x28f25b30;
    (**(code **)(*(int *)*puVar17 + 4))(0);
    uVar18 = *_DAT_424afd68;
    puVar17[6] = uVar18;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7ac) &&
       (func_0x41da7c6a(&DAT_424fd7ac), _DAT_424fd7ac == -1)) {
      puVar17[7] = uVar18;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      puVar17[0x26] = 2;
      _DAT_424f4b24 = func_0x41b89800(0x66a47c54,0xa07b2cb7,0);
      func_0x41da7ce4(&DAT_424fd7ac);
    }
    cVar4 = *(char *)((int)puVar16 + 0xc);
    puVar17[0x26] = 0xffffffff;
    func_0x41b739d0(puVar17[6] + _DAT_424f4b24);
    uVar18 = puVar17[0xb];
    if (cVar4 == '\0') {
      func_0x413a0e90();
    }
    uVar15 = *_DAT_424afd68;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250101c) &&
       (func_0x41da7c6a(&DAT_4250101c), _DAT_4250101c == -1)) {
      puVar17[6] = uVar15;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      puVar17[0x26] = 3;
      _DAT_42501054 = func_0x41b89800(0x801ee124,0xcb5c2b0d,0);
      func_0x41da7ce4(&DAT_4250101c);
      uVar18 = puVar17[0xb];
      uVar15 = puVar17[6];
    }
    puVar17[6] = *(uint *)(_DAT_42501054 + uVar15);
    *puVar17 = 0x20;
    puVar17[0x26] = 0xffffffff;
    *puVar17 = 0x28f3c6c8;
    fVar19 = (float10)(**(code **)(*(int *)*puVar17 + 0x30))();
    puVar17[0x1b] = (uint)(float)fVar19;
    fVar20 = (float)puVar17[6] * (float)puVar17[0x1b];
    uVar15 = *_DAT_424afd68;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425006b8) {
      puVar17[6] = (uint)fVar20;
      func_0x41da7c6a(&DAT_425006b8);
      fVar20 = (float)puVar17[6];
      if (_DAT_425006b8 == -1) {
        puVar17[7] = uVar15;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        puVar17[0x26] = 4;
        _DAT_425006e4 = func_0x41b89800(0x72822e7f,0x815fa4b3,0);
        func_0x41da7ce4(&DAT_425006b8);
        uVar18 = puVar17[0xb];
        fVar20 = (float)puVar17[6];
        uVar15 = puVar17[7];
      }
    }
    *(float *)(_DAT_425006e4 + uVar15) = fVar20;
    iVar3 = *(int *)((int)puVar16 + 8);
    *(undefined4 *)(uVar18 + 0xc) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(uVar18 + 0x10) = *(undefined4 *)(iVar3 + 0x30);
    *(undefined4 *)(uVar18 + 0x14) = *(undefined4 *)(iVar3 + 0xc);
    *(undefined4 *)(uVar18 + 0x18) = *(undefined4 *)(iVar3 + 0x10);
    *(undefined4 *)(uVar18 + 0x1c) = *(undefined4 *)(iVar3 + 0x14);
    *(undefined4 *)(uVar18 + 0x20) = *(undefined4 *)(iVar3 + 0x24);
    *(undefined4 *)(uVar18 + 0x24) = *(undefined4 *)(iVar3 + 0x28);
    *(undefined4 *)(uVar18 + 0x28) = *(undefined4 *)(_DAT_4223ca04 + 0x10);
  }
  *unaff_FS_OFFSET = puVar17[0x24];
  return;
}


