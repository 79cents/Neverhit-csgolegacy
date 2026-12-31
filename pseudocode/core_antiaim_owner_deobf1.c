SEED 41367250 function=FUN_41367250 size=18105

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x41368601) overlaps instruction at (ram,0x413685fd)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x41367879) */
/* WARNING: Removing unreachable block (ram,0x41367869) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_41367250(void)

{
  byte *pbVar1;
  int iVar2;
  undefined1 auVar3 [14];
  unkuint10 Var4;
  undefined1 auVar5 [14];
  undefined1 auVar6 [12];
  undefined1 auVar7 [14];
  undefined1 auVar8 [12];
  undefined1 auVar9 [14];
  undefined1 auVar10 [12];
  undefined1 auVar11 [14];
  undefined1 auVar12 [12];
  undefined1 auVar13 [13];
  undefined1 auVar14 [11];
  undefined1 auVar15 [13];
  undefined1 auVar16 [11];
  undefined1 auVar17 [13];
  undefined1 auVar18 [11];
  undefined1 auVar19 [13];
  undefined1 auVar20 [11];
  undefined1 auVar21 [13];
  undefined1 auVar22 [11];
  undefined1 auVar23 [14];
  undefined1 auVar24 [14];
  undefined1 auVar25 [14];
  undefined1 auVar26 [14];
  undefined1 auVar27 [14];
  uint6 uVar28;
  uint6 uVar29;
  uint6 uVar30;
  uint6 uVar31;
  uint6 uVar32;
  char cVar33;
  char cVar34;
  short sVar35;
  char *pcVar36;
  uint uVar37;
  int iVar38;
  int *piVar39;
  undefined1 *puVar40;
  undefined1 *puVar41;
  int in_ECX;
  int *extraout_ECX;
  int *piVar42;
  int *piVar43;
  undefined4 *puVar44;
  undefined1 *puVar45;
  int *piVar46;
  int *unaff_FS_OFFSET;
  int in_GS_OFFSET;
  float10 extraout_ST0;
  float10 fVar47;
  float fVar48;
  int iVar49;
  int iVar50;
  float fVar51;
  uint uVar56;
  uint uVar61;
  undefined1 in_XMM2 [16];
  undefined1 auVar52 [16];
  ushort uVar58;
  undefined1 auVar53 [16];
  ushort uVar59;
  undefined1 auVar54 [16];
  ushort uVar60;
  undefined1 auVar57 [12];
  undefined1 auVar55 [16];
  uint uVar62;
  ushort uVar65;
  ushort uVar66;
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 uStack00000000;
  undefined1 auStack_1a4 [4];
  undefined2 uStack_1a0;
  undefined1 uStack_19e;
  undefined1 uStack_19d;
  float fStack_19c;
  int **ppiStack_198;
  undefined4 uStack_194;
  int *piStack_190;
  uint uStack_180;
  int *piStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  int *piStack_150;
  int iStack_134;
  uint uStack_130;
  uint uStack_120;
  int iStack_110;
  int iStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  float fStack_c0;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int iStack_20;
  undefined3 uStack_1c;
  undefined1 uStack_19;
  uint uStack_18;
  undefined1 auStack_14 [4];
  
  puVar45 = auStack_14 + 0x10;
  puStack_28 = auStack_14 + 0x10;
  puVar41 = auStack_14 + 0x10;
  puStack_24 = (undefined1 *)&uStack_1a0;
  piVar46 = (int *)&uStack_1a0;
  uStack_18 = 0xffffffff;
  _uStack_1c = 0x41360570;
  iStack_20 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&iStack_20;
  piVar43 = (int *)&uStack_1a0;
  if ((((_DAT_424b03cc == 0) || (piVar43 = (int *)&uStack_1a0, DAT_425009f8 != '\0')) ||
      (piVar43 = (int *)&uStack_1a0,
      *(char *)(_DAT_424f639c + (0x16165 - (uint)(*(char *)(_DAT_424f639c + 0x16166) == '\0'))) ==
      '\0')) ||
     (((*(int *)(_DAT_424f639c + 0x16254 + (uint)*(byte *)(_DAT_424f639c + 0x1625c) * 4) == 0 &&
       (*(int *)(_DAT_424f639c + 0x1635c + (uint)*(byte *)(_DAT_424f639c + 0x16364) * 4) == 0)) &&
      ((*(char *)(_DAT_424f639c + (0x170a5 - (uint)(*(char *)(_DAT_424f639c + 0x170a6) == '\0'))) ==
        '\0' && (piVar43 = (int *)&uStack_1a0,
                *(char *)(_DAT_424f639c +
                         (0x16a85 - (uint)(*(char *)(_DAT_424f639c + 0x16a86) == '\0'))) == '\0'))))
     )) goto LAB_413690a1;
  auStack_1a4 = (undefined1  [4])0x4136732b;
  cVar33 = func_0x41365cf0();
  piVar43 = (int *)&uStack_1a0;
  if (cVar33 != '\0') goto LAB_413690a1;
  if (*(int *)(_DAT_4223f428 + 0x4d30) == 0) {
    *(undefined4 *)(in_ECX + 0x20) = _DAT_424b00e0;
    *(undefined4 *)(in_ECX + 0x24) = _DAT_424b00cc;
  }
  auStack_1a4 = (undefined1  [4])0x413673a9;
  pcVar36 = (char *)func_0x41b70940();
  cVar33 = *pcVar36;
  piVar43 = (int *)&uStack_1a0;
  if (cVar33 == '\b') goto LAB_413690a1;
  piStack_190 = (int *)*_DAT_424afd68;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408) {
    auStack_1a4 = (undefined1  [4])&DAT_424b0408;
    func_0x41da7c6a();
    if (_DAT_424b0408 == -1) {
      iStack_134 = CONCAT31(iStack_134._1_3_,cVar33);
      uStack_1a0 = (undefined2)in_ECX;
      uStack_19e = (undefined1)((uint)in_ECX >> 0x10);
      uStack_19d = (undefined1)((uint)in_ECX >> 0x18);
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
        func_0x41da7c6a();
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          auStack_1a4 = (undefined1  [4])0x412e8b30;
          func_0x41da7e9b();
          auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
          func_0x41da7ce4();
        }
      }
      uStack_18 = 0;
      auStack_1a4 = (undefined1  [4])0x0;
      _DAT_424f6398 = func_0x41b89800();
      func_0x41da7ce4();
      in_ECX = CONCAT13(uStack_19d,CONCAT12(uStack_19e,uStack_1a0));
      cVar33 = (char)iStack_134;
    }
  }
  piVar43 = (int *)&uStack_1a0;
  if ((*(byte *)(_DAT_424f6398 + (int)piStack_190) & 0x40) != 0) goto LAB_413690a1;
  uStack_18 = 0xffffffff;
  auStack_1a4 = (undefined1  [4])0x4136742d;
  cVar34 = func_0x41b6abd0();
  iStack_134 = CONCAT31(iStack_134._1_3_,cVar33);
  if (cVar34 != '\0') {
    piStack_150 = (int *)_DAT_424f4b7c;
    piStack_190 = (int *)_DAT_424b1c74;
    iStack_110 = _DAT_4223dc24;
    auStack_1a4 = (undefined1  [4])0x41367458;
    uVar37 = func_0x41b73a30();
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500964) {
      auStack_1a4 = (undefined1  [4])&DAT_42500964;
      func_0x41da7c6a();
      if (_DAT_42500964 == -1) {
        uStack_1a0 = (undefined2)in_ECX;
        uStack_19e = (undefined1)((uint)in_ECX >> 0x10);
        uStack_19d = (undefined1)((uint)in_ECX >> 0x18);
        uStack_180 = uVar37;
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
          func_0x41da7c6a();
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            auStack_1a4 = (undefined1  [4])0x412e8b30;
            func_0x41da7e9b();
            auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
            func_0x41da7ce4();
          }
        }
        uStack_18 = 1;
        auStack_1a4 = (undefined1  [4])0x0;
        _DAT_425009a0 = func_0x41b89800();
        func_0x41da7ce4();
        in_ECX = CONCAT13(uStack_19d,CONCAT12(uStack_19e,uStack_1a0));
        uVar37 = uStack_180;
      }
    }
    if (((~(uint)*(float *)(_DAT_425009a0 + uVar37) & 0x7f800000) != 0) &&
       (piVar43 = (int *)&uStack_1a0,
       iStack_110 / 2 + (int)piStack_190 + (int)piStack_150 <
       (int)(*(float *)(_DAT_425009a0 + uVar37) / (float)_DAT_4223ca04[8] + _DAT_4205a518)))
    goto LAB_413690a1;
  }
  uStack_18 = 0xffffffff;
  auStack_1a4 = (undefined1  [4])0x41367502;
  iStack_110 = func_0x41b70930();
  piVar43 = (int *)&uStack_1a0;
  if (iStack_110 == 0) goto LAB_413690a1;
  piStack_190 = (int *)*_DAT_424afd68;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7a8) {
    auStack_1a4 = (undefined1  [4])&DAT_424fd7a8;
    func_0x41da7c6a();
    if (_DAT_424fd7a8 == -1) {
      uStack_1a0 = (undefined2)in_ECX;
      uStack_19e = (undefined1)((uint)in_ECX >> 0x10);
      uStack_19d = (undefined1)((uint)in_ECX >> 0x18);
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
        func_0x41da7c6a();
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          auStack_1a4 = (undefined1  [4])0x412e8b30;
          func_0x41da7e9b();
          auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
          func_0x41da7ce4();
        }
      }
      uStack_18 = 2;
      auStack_1a4 = (undefined1  [4])0x0;
      _DAT_424b0020 = func_0x41b89800();
      func_0x41da7ce4();
      in_ECX = CONCAT13(uStack_19d,CONCAT12(uStack_19e,uStack_1a0));
    }
  }
  uStack_18 = 0xffffffff;
  auStack_1a4 = (undefined1  [4])0x4136757e;
  piStack_190 = (int *)func_0x413130e0();
  if (piStack_190 == (int *)0x0) goto LAB_41367b2d;
  auStack_1a4 = (undefined1  [4])0x41367593;
  iVar38 = func_0x41b68fe0();
  piVar43 = (int *)&uStack_1a0;
  if (iVar38 == 0) goto LAB_413690a1;
  if (*(int *)(iVar38 + 200) == 9) {
    iStack_100 = CONCAT31(iStack_100._1_3_,1);
    piStack_170 = &iStack_100;
    auStack_1a4 = (undefined1  [4])0x413675bf;
    cVar33 = func_0x41366d60();
    iVar38 = _DAT_424fdd5c;
    if (cVar33 != '\0') {
      piVar43 = (int *)&uStack_1a0;
      if (*(int *)(_DAT_4223f428 + 0x4d30) < _DAT_4223fe20) {
        piVar43 = (int *)&uStack_1a0;
        if ((((char)iStack_100 != '\0') && (piVar43 = (int *)&uStack_1a0, DAT_424b1c9c == '\0')) &&
           (piVar43 = (int *)&uStack_1a0, DAT_425007f0 != '\0')) {
          **(undefined1 **)(_DAT_424fdd5c + 0x2c) = 0;
          *(undefined1 *)(iVar38 + 0x30) = 1;
          piVar43 = (int *)&uStack_1a0;
        }
      }
      goto LAB_413690a1;
    }
    goto LAB_41367b2d;
  }
  piStack_150 = (int *)*_DAT_424afd68;
  uStack_1a0 = (undefined2)in_ECX;
  uStack_19e = (undefined1)((uint)in_ECX >> 0x10);
  uStack_19d = (undefined1)((uint)in_ECX >> 0x18);
  uStack_120 = *(uint *)(_DAT_424b03cc + 0x30);
  auStack_1a4 = (undefined1  [4])0x41367690;
  cVar33 = func_0x41b6ddc0();
  iVar38 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
  if (cVar33 == '\0') {
    uVar37 = 0x800;
    if (iVar38 < _DAT_424b03b4) {
      uStack_180 = 0x800;
      auStack_1a4 = (undefined1  [4])&DAT_424b03b4;
      func_0x41da7c6a();
      iVar38 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
      if (_DAT_424b03b4 == -1) {
        if (iVar38 < _DAT_424b1c50) {
          auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
          func_0x41da7c6a();
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            auStack_1a4 = (undefined1  [4])0x412e8b30;
            func_0x41da7e9b();
            auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
            func_0x41da7ce4();
          }
        }
        uStack_18 = 3;
        auStack_1a4 = (undefined1  [4])0x0;
        _DAT_424b0028 = func_0x41b89800();
        func_0x41da7ce4();
        iVar38 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
      }
      uVar37 = uStack_180;
    }
    uStack_130 = 0xffffffff;
    if (*(short *)(_DAT_424b0028 + (int)piStack_190) != 0x40) {
      uStack_130 = ~uVar37;
    }
  }
  else {
    uStack_130 = 0xffffffff;
  }
  if (iVar38 < _DAT_424fd7a8) {
    auStack_1a4 = (undefined1  [4])&DAT_424fd7a8;
    func_0x41da7c6a();
    if (_DAT_424fd7a8 == -1) {
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
        func_0x41da7c6a();
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          auStack_1a4 = (undefined1  [4])0x412e8b30;
          func_0x41da7e9b();
          auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
          func_0x41da7ce4();
        }
      }
      uStack_18 = 4;
      auStack_1a4 = (undefined1  [4])0x0;
      _DAT_424b0020 = func_0x41b89800();
      func_0x41da7ce4();
    }
  }
  uStack_18 = 0xffffffff;
  auStack_1a4 = (undefined1  [4])0x413676fd;
  uStack_180 = func_0x413130e0();
  if (uStack_180 != 0) {
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009b8) {
      auStack_1a4 = (undefined1  [4])&DAT_425009b8;
      func_0x41da7c6a();
      if (_DAT_425009b8 == -1) {
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
          func_0x41da7c6a();
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            auStack_1a4 = (undefined1  [4])0x412e8b30;
            func_0x41da7e9b();
            auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
            func_0x41da7ce4();
          }
        }
        uStack_18 = 5;
        auStack_1a4 = (undefined1  [4])0x0;
        _DAT_42500928 = func_0x41b89800();
        func_0x41da7ce4();
      }
    }
    if (*(int *)(_DAT_42500928 + uStack_180) < 1) goto LAB_413677fa;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500a04) {
      auStack_1a4 = (undefined1  [4])&DAT_42500a04;
      func_0x41da7c6a();
      if (_DAT_42500a04 == -1) {
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
          func_0x41da7c6a();
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            auStack_1a4 = (undefined1  [4])0x412e8b30;
            func_0x41da7e9b();
            auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
            func_0x41da7ce4();
          }
        }
        uStack_18 = 6;
        auStack_1a4 = (undefined1  [4])0x0;
        _DAT_425009a8 = func_0x41b89800();
        func_0x41da7ce4();
      }
    }
    if (*(char *)(_DAT_425009a8 + uStack_180) == '\0') goto LAB_413677fa;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500920) {
      auStack_1a4 = (undefined1  [4])&DAT_42500920;
      func_0x41da7c6a();
      if (_DAT_42500920 == -1) {
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
          func_0x41da7c6a();
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            auStack_1a4 = (undefined1  [4])0x412e8b30;
            func_0x41da7e9b();
            auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
            func_0x41da7ce4();
          }
        }
        uStack_18 = 7;
        auStack_1a4 = (undefined1  [4])0x0;
        _DAT_42500970 = func_0x41b89800();
        func_0x41da7ce4();
      }
    }
    if (*(int *)(_DAT_42500970 + uStack_180) < 1) goto LAB_413677fa;
    iVar38 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    fVar48 = (float)_DAT_4223ca04[8];
    if (iVar38 < _DAT_424b03bc) {
      auStack_1a4 = (undefined1  [4])&DAT_424b03bc;
      fStack_19c = (float)_DAT_4223ca04[8];
      func_0x41da7c6a();
      iVar38 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
      if (_DAT_424b03bc == -1) {
        if (iVar38 < _DAT_424b1c50) {
          auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
          func_0x41da7c6a();
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            auStack_1a4 = (undefined1  [4])0x412e8b30;
            func_0x41da7e9b();
            auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
            func_0x41da7ce4();
          }
        }
        uStack_18 = 8;
        auStack_1a4 = (undefined1  [4])0x0;
        _DAT_424b03d4 = func_0x41b89800();
        func_0x41da7ce4();
        iVar38 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
      }
      fVar48 = fStack_19c;
    }
    fVar51 = (float)*(int *)(_DAT_424b03d4 + (int)piStack_150);
    if (iVar38 < _DAT_425009a4) {
      auStack_1a4 = (undefined1  [4])&DAT_425009a4;
      fStack_19c = fVar48;
      fStack_c0 = (float)*(int *)(_DAT_424b03d4 + (int)piStack_150);
      func_0x41da7c6a();
      fVar48 = fStack_19c;
      fVar51 = fStack_c0;
      if (_DAT_425009a4 == -1) {
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdd94) {
          auStack_1a4 = (undefined1  [4])&DAT_424fdd94;
          func_0x41da7c6a();
          if (_DAT_424fdd94 == -1) {
            _DAT_42500888 = 0;
            uRam4250088c = 0;
            uRam42500890 = 0;
            uRam42500894 = 0;
            _DAT_4250089c = 0;
            _DAT_42500898 = 0;
            auStack_1a4 = (undefined1  [4])0x41348a10;
            func_0x41da7e9b();
            auStack_1a4 = (undefined1  [4])&DAT_424fdd94;
            func_0x41da7ce4();
          }
        }
        uStack_18 = 9;
        auStack_1a4 = (undefined1  [4])0x58fae904;
        _DAT_42500958 = func_0x41b77ff0();
        func_0x41da7ce4();
        fVar48 = fStack_19c;
        fVar51 = fStack_c0;
      }
    }
    if (fVar48 * fVar51 < *(float *)(_DAT_42500958 + uStack_180)) goto LAB_413677fa;
    goto LAB_41369b73;
  }
LAB_413677fa:
  uVar37 = uStack_180;
  uVar56 = uStack_130 & uStack_120;
  if ((uVar56 & 1) == 0) {
    uStack_180 = 1;
    uStack_120 = CONCAT31((int3)(uVar37 >> 8),(uVar56 & 0x800) != 0);
    in_ECX = CONCAT13(uStack_19d,CONCAT12(uStack_19e,uStack_1a0));
    if ((uVar56 & 0x801) == 0) goto LAB_41367b2d;
  }
  else {
    uStack_120 = 0;
  }
  iVar38 = cpuid_brand_part1_info(0x80000002);
  uStack_180 = *(uint *)(iVar38 + 8);
  cpuid_brand_part2_info(0x80000003);
  piStack_170 = (int *)0x43303f7b;
  in_ECX = CONCAT13(uStack_19d,CONCAT12(uStack_19e,uStack_1a0));
  if ((DAT_4223f42c == '\0') || (DAT_425009d4 == '\0')) {
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009e0) {
      auStack_1a4 = (undefined1  [4])&DAT_425009e0;
      func_0x41da7c6a();
      if (_DAT_425009e0 == -1) {
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
          func_0x41da7c6a();
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            auStack_1a4 = (undefined1  [4])0x412e8b30;
            func_0x41da7e9b();
            auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
            func_0x41da7ce4();
          }
        }
        uStack_18 = 10;
        auStack_1a4 = (undefined1  [4])0x0;
        _DAT_425009c0 = func_0x41b89800();
        func_0x41da7ce4();
        in_ECX = CONCAT13(uStack_19d,CONCAT12(uStack_19e,uStack_1a0));
      }
    }
    if (*(char *)(_DAT_425009c0 + (int)piStack_150) == '\0') {
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500944) {
        auStack_1a4 = (undefined1  [4])&DAT_42500944;
        func_0x41da7c6a();
        if (_DAT_42500944 == -1) {
          if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
            auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
            func_0x41da7c6a();
            if (_DAT_424b1c50 == -1) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              auStack_1a4 = (undefined1  [4])0x412e8b30;
              func_0x41da7e9b();
              auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
              func_0x41da7ce4();
            }
          }
          uStack_18 = 0xb;
          auStack_1a4 = (undefined1  [4])0x0;
          _DAT_425009ec = func_0x41b89800();
          func_0x41da7ce4();
          in_ECX = CONCAT13(uStack_19d,CONCAT12(uStack_19e,uStack_1a0));
        }
      }
      if (*(int *)(_DAT_425009ec + (int)piStack_150) == 0) {
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500990) {
          auStack_1a4 = (undefined1  [4])&DAT_42500990;
          func_0x41da7c6a();
          if (_DAT_42500990 == -1) {
            if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
              auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
              func_0x41da7c6a();
              if (_DAT_424b1c50 == -1) {
                _DAT_424f4b04 = 0;
                _DAT_424f4b08 = 0;
                _DAT_424f4b0c = 0;
                auStack_1a4 = (undefined1  [4])0x412e8b30;
                func_0x41da7e9b();
                auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
                func_0x41da7ce4();
              }
            }
            uStack_18 = 0xc;
            auStack_1a4 = (undefined1  [4])0x0;
            _DAT_425009d0 = func_0x41b89800();
            func_0x41da7ce4();
            in_ECX = CONCAT13(uStack_19d,CONCAT12(uStack_19e,uStack_1a0));
          }
        }
        if (*(char *)(_DAT_425009d0 + (int)piStack_150) == '\0') {
          if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408) {
            auStack_1a4 = (undefined1  [4])&DAT_424b0408;
            func_0x41da7c6a();
            if (_DAT_424b0408 == -1) {
              if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
              {
                auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
                func_0x41da7c6a();
                if (_DAT_424b1c50 == -1) {
                  _DAT_424f4b04 = 0;
                  _DAT_424f4b08 = 0;
                  _DAT_424f4b0c = 0;
                  auStack_1a4 = (undefined1  [4])0x412e8b30;
                  func_0x41da7e9b();
                  auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
                  func_0x41da7ce4();
                }
              }
              uStack_18 = 0xd;
              auStack_1a4 = (undefined1  [4])0x0;
              _DAT_424f6398 = func_0x41b89800();
              func_0x41da7ce4();
              in_ECX = CONCAT13(uStack_19d,CONCAT12(uStack_19e,uStack_1a0));
            }
          }
          if ((*(byte *)(_DAT_424f6398 + (int)piStack_150) & 0x40) == 0) {
            uStack_18 = 0xffffffff;
            auStack_1a4 = (undefined1  [4])0x413679d3;
            cVar33 = func_0x41b6abd0();
            if (cVar33 == '\0') {
              if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7a8)
              {
                auStack_1a4 = (undefined1  [4])&DAT_424fd7a8;
                func_0x41da7c6a();
                if (_DAT_424fd7a8 == -1) {
                  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                      _DAT_424b1c50) {
                    auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
                    func_0x41da7c6a();
                    if (_DAT_424b1c50 == -1) {
                      _DAT_424f4b04 = 0;
                      _DAT_424f4b08 = 0;
                      _DAT_424f4b0c = 0;
                      auStack_1a4 = (undefined1  [4])0x412e8b30;
                      func_0x41da7e9b();
                      auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
                      func_0x41da7ce4();
                    }
                  }
                  uStack_18 = 0xe;
                  auStack_1a4 = (undefined1  [4])0x0;
                  _DAT_424b0020 = func_0x41b89800();
                  func_0x41da7ce4();
                }
              }
              uStack_18 = 0xffffffff;
              auStack_1a4 = (undefined1  [4])0x41367a14;
              uStack_180 = func_0x413130e0();
              in_ECX = CONCAT13(uStack_19d,CONCAT12(uStack_19e,uStack_1a0));
              if (uStack_180 != 0) {
                auStack_1a4 = (undefined1  [4])0x41367a2b;
                cVar33 = func_0x41b71cf0();
                if (cVar33 == '\0') {
                  auStack_1a4 = (undefined1  [4])0x41367a3b;
                  uStack_130 = func_0x41b68fe0();
                  if (uStack_130 != 0) {
                    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                        _DAT_424b03b4) {
                      auStack_1a4 = (undefined1  [4])&DAT_424b03b4;
                      func_0x41da7c6a();
                      if (_DAT_424b03b4 == -1) {
                        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                            _DAT_424b1c50) {
                          auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
                          func_0x41da7c6a();
                          if (_DAT_424b1c50 == -1) {
                            _DAT_424f4b04 = 0;
                            _DAT_424f4b08 = 0;
                            _DAT_424f4b0c = 0;
                            auStack_1a4 = (undefined1  [4])0x412e8b30;
                            func_0x41da7e9b();
                            auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
                            func_0x41da7ce4();
                          }
                        }
                        uStack_18 = 0xf;
                        auStack_1a4 = (undefined1  [4])0x0;
                        _DAT_424b0028 = func_0x41b89800();
                        func_0x41da7ce4();
                      }
                    }
                    if (*(short *)(_DAT_424b0028 + uStack_180) == 0x1f) {
                      fStack_19c = 0.0;
                    }
                    else {
                      fStack_19c = (float)CONCAT31((int3)(uStack_130 >> 8),
                                                   *(int *)(uStack_130 + 200) == 0);
                    }
                    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                        _DAT_425009b8) {
                      auStack_1a4 = (undefined1  [4])&DAT_425009b8;
                      func_0x41da7c6a();
                      if (_DAT_425009b8 == -1) {
                        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                            _DAT_424b1c50) {
                          auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
                          func_0x41da7c6a();
                          if (_DAT_424b1c50 == -1) {
                            _DAT_424f4b04 = 0;
                            _DAT_424f4b08 = 0;
                            _DAT_424f4b0c = 0;
                            auStack_1a4 = (undefined1  [4])0x412e8b30;
                            func_0x41da7e9b();
                            auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
                            func_0x41da7ce4();
                          }
                        }
                        uStack_18 = 0x10;
                        auStack_1a4 = (undefined1  [4])0x0;
                        _DAT_42500928 = func_0x41b89800();
                        func_0x41da7ce4();
                      }
                    }
                    in_ECX = CONCAT13(uStack_19d,CONCAT12(uStack_19e,uStack_1a0));
                    if ((0 < *(int *)(_DAT_42500928 + uStack_180) | fStack_19c._0_1_) == 1) {
                      uStack_18 = 0xffffffff;
                      auStack_1a4 = (undefined1  [4])0x0;
                      iVar38 = func_0x414f2a50();
                      fStack_19c = (float)iVar38 * (float)_DAT_4223ca04[8];
                      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                          _DAT_425009b4) {
                        auStack_1a4 = (undefined1  [4])&DAT_425009b4;
                        func_0x41da7c6a();
                        if (_DAT_425009b4 == -1) {
                          if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                              _DAT_424b1c50) {
                            auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
                            func_0x41da7c6a();
                            if (_DAT_424b1c50 == -1) {
                              _DAT_424f4b04 = 0;
                              _DAT_424f4b08 = 0;
                              _DAT_424f4b0c = 0;
                              auStack_1a4 = (undefined1  [4])0x412e8b30;
                              func_0x41da7e9b();
                              auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
                              func_0x41da7ce4();
                            }
                          }
                          uStack_18 = 0x11;
                          auStack_1a4 = (undefined1  [4])0x0;
                          _DAT_425009c8 = func_0x41b89800();
                          func_0x41da7ce4();
                        }
                      }
                      in_ECX = CONCAT13(uStack_19d,CONCAT12(uStack_19e,uStack_1a0));
                      if (*(float *)(_DAT_425009c8 + (int)piStack_150) <= fStack_19c) {
                        iVar38 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
                        if ((char)uStack_120 == '\0') {
                          if (iVar38 < _DAT_4250098c) {
                            auStack_1a4 = (undefined1  [4])&DAT_4250098c;
                            func_0x41da7c6a();
                            if (_DAT_4250098c == -1) {
                              if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                                  _DAT_424b1c50) {
                                auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
                                func_0x41da7c6a();
                                if (_DAT_424b1c50 == -1) {
                                  _DAT_424f4b04 = 0;
                                  _DAT_424f4b08 = 0;
                                  _DAT_424f4b0c = 0;
                                  auStack_1a4 = (undefined1  [4])0x412e8b30;
                                  func_0x41da7e9b();
                                  auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
                                  func_0x41da7ce4();
                                }
                              }
                              uStack_18 = 0x16;
                              auStack_1a4 = (undefined1  [4])0x0;
                              _DAT_42500948 = func_0x41b89800();
                              func_0x41da7ce4();
                            }
                          }
                          in_ECX = CONCAT13(uStack_19d,CONCAT12(uStack_19e,uStack_1a0));
                          if (*(float *)(_DAT_42500948 + uStack_180) <= fStack_19c) {
                            iVar38 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8
                                             );
                            if (iVar38 < _DAT_424b03b4) {
                              auStack_1a4 = (undefined1  [4])&DAT_424b03b4;
                              func_0x41da7c6a();
                              iVar38 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) +
                                               8);
                              if (_DAT_424b03b4 == -1) {
                                if (iVar38 < _DAT_424b1c50) {
                                  auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
                                  func_0x41da7c6a();
                                  if (_DAT_424b1c50 == -1) {
                                    _DAT_424f4b04 = 0;
                                    _DAT_424f4b08 = 0;
                                    _DAT_424f4b0c = 0;
                                    auStack_1a4 = (undefined1  [4])0x412e8b30;
                                    func_0x41da7e9b();
                                    auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
                                    func_0x41da7ce4();
                                  }
                                }
                                uStack_18 = 0x17;
                                auStack_1a4 = (undefined1  [4])0x0;
                                _DAT_424b0028 = func_0x41b89800();
                                func_0x41da7ce4();
                                iVar38 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4)
                                                 + 8);
                              }
                            }
                            if (*(short *)(_DAT_424b0028 + uStack_180) == 0x40) {
                              if (iVar38 < _DAT_4250092c) {
                                auStack_1a4 = (undefined1  [4])&DAT_4250092c;
                                func_0x41da7c6a();
                                if (_DAT_4250092c == -1) {
                                  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) +
                                              8) < _DAT_424fdd94) {
                                    auStack_1a4 = (undefined1  [4])&DAT_424fdd94;
                                    func_0x41da7c6a();
                                    if (_DAT_424fdd94 == -1) {
                                      _DAT_42500888 = 0;
                                      uRam4250088c = 0;
                                      uRam42500890 = 0;
                                      uRam42500894 = 0;
                                      _DAT_4250089c = 0;
                                      _DAT_42500898 = 0;
                                      auStack_1a4 = (undefined1  [4])0x41348a10;
                                      func_0x41da7e9b();
                                      auStack_1a4 = (undefined1  [4])&DAT_424fdd94;
                                      func_0x41da7ce4();
                                    }
                                  }
                                  uStack_18 = 0x1a;
                                  auStack_1a4 = (undefined1  [4])0x1d1e1e;
                                  _DAT_42500998 = func_0x41b77ff0();
                                  func_0x41da7ce4();
                                }
                              }
                              in_ECX = CONCAT13(uStack_19d,CONCAT12(uStack_19e,uStack_1a0));
                              if (*(int *)(_DAT_42500998 + uStack_180) == 0xd0) {
                                if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8)
                                    < _DAT_42500930) {
                                  auStack_1a4 = (undefined1  [4])&DAT_42500930;
                                  func_0x41da7c6a();
                                  if (_DAT_42500930 == -1) {
                                    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4)
                                                + 8) < _DAT_424b1c50) {
                                      auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
                                      func_0x41da7c6a();
                                      if (_DAT_424b1c50 == -1) {
                                        _DAT_424f4b04 = 0;
                                        _DAT_424f4b08 = 0;
                                        _DAT_424f4b0c = 0;
                                        auStack_1a4 = (undefined1  [4])0x412e8b30;
                                        func_0x41da7e9b();
                                        auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
                                        func_0x41da7ce4();
                                      }
                                    }
                                    uStack_18 = 0x1b;
                                    auStack_1a4 = (undefined1  [4])0x0;
                                    _DAT_42500978 = func_0x41b89800();
                                    func_0x41da7ce4();
                                  }
                                }
                                in_ECX = CONCAT13(uStack_19d,CONCAT12(uStack_19e,uStack_1a0));
                                if (*(float *)(_DAT_42500978 + uStack_180) <= fStack_19c &&
                                    fStack_19c != *(float *)(_DAT_42500978 + uStack_180))
                                goto LAB_41369b73;
                              }
                            }
                            else {
                              if (iVar38 < _DAT_425009d8) {
                                auStack_1a4 = (undefined1  [4])&DAT_425009d8;
                                func_0x41da7c6a();
                                if (_DAT_425009d8 == -1) {
                                  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) +
                                              8) < _DAT_424b1c50) {
                                    auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
                                    func_0x41da7c6a();
                                    if (_DAT_424b1c50 == -1) {
                                      _DAT_424f4b04 = 0;
                                      _DAT_424f4b08 = 0;
                                      _DAT_424f4b0c = 0;
                                      auStack_1a4 = (undefined1  [4])0x412e8b30;
                                      func_0x41da7e9b();
                                      auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
                                      func_0x41da7ce4();
                                    }
                                  }
                                  uStack_18 = 0x18;
                                  auStack_1a4 = (undefined1  [4])0x0;
                                  _DAT_42500940 = func_0x41b89800();
                                  func_0x41da7ce4();
                                }
                              }
                              in_ECX = CONCAT13(uStack_19d,CONCAT12(uStack_19e,uStack_1a0));
                              if (*(int *)(_DAT_42500940 + (int)piStack_150) < 1) goto LAB_41369b73;
                              if (*(char *)(uStack_130 + 0xec) != '\0') {
                                if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8)
                                    < _DAT_42500a04) {
                                  auStack_1a4 = (undefined1  [4])&DAT_42500a04;
                                  func_0x41da7c6a();
                                  if (_DAT_42500a04 == -1) {
                                    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4)
                                                + 8) < _DAT_424b1c50) {
                                      auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
                                      func_0x41da7c6a();
                                      if (_DAT_424b1c50 == -1) {
                                        _DAT_424f4b04 = 0;
                                        _DAT_424f4b08 = 0;
                                        _DAT_424f4b0c = 0;
                                        auStack_1a4 = (undefined1  [4])0x412e8b30;
                                        func_0x41da7e9b();
                                        auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
                                        func_0x41da7ce4();
                                      }
                                    }
                                    uStack_18 = 0x19;
                                    auStack_1a4 = (undefined1  [4])0x0;
                                    _DAT_425009a8 = func_0x41b89800();
                                    func_0x41da7ce4();
                                  }
                                }
                                in_ECX = CONCAT13(uStack_19d,CONCAT12(uStack_19e,uStack_1a0));
                                if (*(char *)(_DAT_425009a8 + uStack_180) == '\0')
                                goto LAB_41369b73;
                              }
                            }
                          }
                        }
                        else {
                          if (iVar38 < _DAT_4250095c) {
                            auStack_1a4 = (undefined1  [4])&DAT_4250095c;
                            func_0x41da7c6a();
                            if (_DAT_4250095c == -1) {
                              if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                                  _DAT_424b1c50) {
                                auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
                                func_0x41da7c6a();
                                if (_DAT_424b1c50 == -1) {
                                  _DAT_424f4b04 = 0;
                                  _DAT_424f4b08 = 0;
                                  _DAT_424f4b0c = 0;
                                  auStack_1a4 = (undefined1  [4])0x412e8b30;
                                  func_0x41da7e9b();
                                  auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
                                  func_0x41da7ce4();
                                }
                              }
                              uStack_18 = 0x12;
                              auStack_1a4 = (undefined1  [4])0x0;
                              _DAT_42500938 = func_0x41b89800();
                              func_0x41da7ce4();
                            }
                          }
                          in_ECX = CONCAT13(uStack_19d,CONCAT12(uStack_19e,uStack_1a0));
                          if (*(float *)(_DAT_42500938 + uStack_180) <= fStack_19c) {
                            if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                                _DAT_424b03b4) {
                              auStack_1a4 = (undefined1  [4])&DAT_424b03b4;
                              func_0x41da7c6a();
                              if (_DAT_424b03b4 == -1) {
                                if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8)
                                    < _DAT_424b1c50) {
                                  auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
                                  func_0x41da7c6a();
                                  if (_DAT_424b1c50 == -1) {
                                    _DAT_424f4b04 = 0;
                                    _DAT_424f4b08 = 0;
                                    _DAT_424f4b0c = 0;
                                    auStack_1a4 = (undefined1  [4])0x412e8b30;
                                    func_0x41da7e9b();
                                    auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
                                    func_0x41da7ce4();
                                  }
                                }
                                uStack_18 = 0x13;
                                auStack_1a4 = (undefined1  [4])0x0;
                                _DAT_424b0028 = func_0x41b89800();
                                func_0x41da7ce4();
                              }
                            }
                            if (*(short *)(_DAT_424b0028 + uStack_180) != 0x40) {
LAB_41369b73:
                              piVar43 = (int *)&uStack_1a0;
                              if (*(char *)(_DAT_424f639c +
                                           (0x5ed - (uint)(*(char *)(_DAT_424f639c + 0x5ee) == '\0')
                                           )) == '\0') goto LAB_413690a1;
                              uStack_18 = 0xffffffff;
                              auStack_1a4 = (undefined1  [4])0x41369ba0;
                              cVar33 = func_0x41b71c70();
                              piVar43 = (int *)&uStack_1a0;
                              if (cVar33 != '\0') goto LAB_413690a1;
                              piStack_190 = *(int **)(_DAT_424b03cc + 0x10);
                              auStack_1a4 = (undefined1  [4])&piStack_170;
                              piStack_170 = piStack_190;
                              sVar35 = func_0x42026d1b();
                              if (sVar35 == 2) {
LAB_41369be7:
                                piStack_190 = (int *)0x0;
                              }
                              else {
                                piStack_170 = piStack_190;
                                auStack_1a4 = (undefined1  [4])&piStack_170;
                                sVar35 = func_0x42026d1b();
                                if (sVar35 == 1) goto LAB_41369be7;
                              }
                              auStack_1a4 = SUB84((ulonglong)_DAT_4206cdc8 >> 0x20,0);
                              fVar47 = (float10)func_0x42031040();
                              iVar38 = _DAT_424b03cc;
                              fVar48 = (float)fVar47;
                              fVar48 = (float)(~-(uint)(_DAT_4206cdd4 < fVar48) & (uint)fVar48 |
                                              (uint)(_DAT_4206cdd0 + fVar48) &
                                              -(uint)(_DAT_4206cdd4 < fVar48));
                              *(uint *)(_DAT_424b03cc + 0x10) =
                                   ~-(uint)(fVar48 < _DAT_4206cddc) & (uint)fVar48 |
                                   (uint)(_DAT_4206cdd8 + fVar48) & -(uint)(fVar48 < _DAT_4206cddc);
                              *(float *)(iVar38 + 0xc) = *(float *)(iVar38 + 0xc) + _DAT_4206dae4;
                              piVar43 = (int *)&uStack_1a0;
                              goto LAB_413690a1;
                            }
                            if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                                _DAT_425009d8) {
                              auStack_1a4 = (undefined1  [4])&DAT_425009d8;
                              func_0x41da7c6a();
                              if (_DAT_425009d8 == -1) {
                                if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8)
                                    < _DAT_424b1c50) {
                                  auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
                                  func_0x41da7c6a();
                                  if (_DAT_424b1c50 == -1) {
                                    _DAT_424f4b04 = 0;
                                    _DAT_424f4b08 = 0;
                                    _DAT_424f4b0c = 0;
                                    auStack_1a4 = (undefined1  [4])0x412e8b30;
                                    func_0x41da7e9b();
                                    auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
                                    func_0x41da7ce4();
                                  }
                                }
                                uStack_18 = 0x14;
                                auStack_1a4 = (undefined1  [4])0x0;
                                _DAT_42500940 = func_0x41b89800();
                                func_0x41da7ce4();
                              }
                            }
                            in_ECX = CONCAT13(uStack_19d,CONCAT12(uStack_19e,uStack_1a0));
                            if (*(int *)(_DAT_42500940 + (int)piStack_150) < 1) {
                              if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                                  _DAT_4250092c) {
                                auStack_1a4 = (undefined1  [4])&DAT_4250092c;
                                func_0x41da7c6a();
                                if (_DAT_4250092c == -1) {
                                  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) +
                                              8) < _DAT_424fdd94) {
                                    auStack_1a4 = (undefined1  [4])&DAT_424fdd94;
                                    func_0x41da7c6a();
                                    if (_DAT_424fdd94 == -1) {
                                      _DAT_42500888 = 0;
                                      uRam4250088c = 0;
                                      uRam42500890 = 0;
                                      uRam42500894 = 0;
                                      _DAT_4250089c = 0;
                                      _DAT_42500898 = 0;
                                      auStack_1a4 = (undefined1  [4])0x41348a10;
                                      func_0x41da7e9b();
                                      auStack_1a4 = (undefined1  [4])&DAT_424fdd94;
                                      func_0x41da7ce4();
                                    }
                                  }
                                  uStack_18 = 0x15;
                                  auStack_1a4 = (undefined1  [4])0x1d1e1e;
                                  _DAT_42500998 = func_0x41b77ff0();
                                  func_0x41da7ce4();
                                }
                              }
                              in_ECX = CONCAT13(uStack_19d,CONCAT12(uStack_19e,uStack_1a0));
                              if (*(int *)(_DAT_42500998 + uStack_180) != 0xd0) goto LAB_41369b73;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_41367b2d:
  uStack_1a0 = (undefined2)in_ECX;
  uStack_19e = (undefined1)((uint)in_ECX >> 0x10);
  uStack_19d = (undefined1)((uint)in_ECX >> 0x18);
  piStack_150 = (int *)0x10;
  if (((char)iStack_134 == '\t') && ((*(uint *)(_DAT_424b03cc + 0x30) & 0x618) != 0)) {
    piVar43 = (int *)&uStack_1a0;
    if ((*(int *)(_DAT_424f639c + 0x16254 + (uint)*(byte *)(_DAT_424f639c + 0x1625c) * 4) == 0) ||
       ((piVar43 = (int *)&uStack_1a0, *(char *)(_DAT_424fdd5c + 0x30) != '\0' ||
        (piVar43 = (int *)&uStack_1a0, _DAT_4223fe20 < 4)))) goto LAB_413690a1;
    iStack_134 = _DAT_424b03cc;
    if (*(int *)(_DAT_4223f428 + 0x4d30) < _DAT_4223fe20) {
      piVar43 = (int *)&uStack_1a0;
      if ((DAT_424b1c9c == '\0') && (piVar43 = (int *)&uStack_1a0, DAT_425007f0 != '\0')) {
        **(undefined1 **)(_DAT_424fdd5c + 0x2c) = 0;
        piVar43 = (int *)&uStack_1a0;
      }
      goto LAB_413690a1;
    }
    *(uint *)(_DAT_424b03cc + 0x30) = *(uint *)(_DAT_424b03cc + 0x30) & 0xfffff9e7;
  }
  piStack_150 = (int *)0x618;
  iStack_134 = CONCAT31(iStack_134._1_3_,DAT_425009cc);
  uStack_18 = 0xffffffff;
  auStack_1a4 = (undefined1  [4])0x41367c60;
  DAT_425009cc = func_0x41365ef0();
  puVar44 = (undefined4 *)CONCAT13(uStack_19d,CONCAT12(uStack_19e,uStack_1a0));
  if ((*(uint *)(_DAT_424b03cc + 0x30) & 0x20) != 0) {
    if (piStack_190 != (int *)0x0) {
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03b4) {
        auStack_1a4 = (undefined1  [4])&DAT_424b03b4;
        func_0x41da7c6a();
        if (_DAT_424b03b4 == -1) {
          if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
            auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
            func_0x41da7c6a();
            if (_DAT_424b1c50 == -1) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              auStack_1a4 = (undefined1  [4])0x412e8b30;
              func_0x41da7e9b();
              auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
              func_0x41da7ce4();
            }
          }
          uStack_18 = 0x1c;
          auStack_1a4 = (undefined1  [4])0x0;
          _DAT_424b0028 = func_0x41b89800();
          func_0x41da7ce4();
          puVar44 = (undefined4 *)CONCAT13(uStack_19d,CONCAT12(uStack_19e,uStack_1a0));
        }
      }
      if (*(short *)(_DAT_424b0028 + (int)piStack_190) == 0x31) {
        piVar43 = (int *)*_DAT_424afd68;
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500988) {
          auStack_1a4 = (undefined1  [4])&DAT_42500988;
          func_0x41da7c6a();
          if (_DAT_42500988 == -1) {
            piStack_190 = piVar43;
            if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
              auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
              func_0x41da7c6a();
              if (_DAT_424b1c50 == -1) {
                _DAT_424f4b04 = 0;
                _DAT_424f4b08 = 0;
                _DAT_424f4b0c = 0;
                auStack_1a4 = (undefined1  [4])0x412e8b30;
                func_0x41da7e9b();
                auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
                func_0x41da7ce4();
              }
            }
            uStack_18 = 0x1d;
            auStack_1a4 = (undefined1  [4])0x0;
            _DAT_42500980 = func_0x41b89800();
            func_0x41da7ce4();
            puVar44 = (undefined4 *)CONCAT13(uStack_19d,CONCAT12(uStack_19e,uStack_1a0));
            piVar43 = piStack_190;
          }
        }
        if (*(char *)(_DAT_42500980 + (int)piVar43) != '\0') goto LAB_41367d44;
      }
    }
    piVar42 = (int *)*_DAT_424afd68;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdd98) {
      auStack_1a4 = (undefined1  [4])&DAT_424fdd98;
      func_0x41da7c6a();
      if (_DAT_424fdd98 == -1) {
        piStack_190 = piVar42;
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
          func_0x41da7c6a();
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            auStack_1a4 = (undefined1  [4])0x412e8b30;
            func_0x41da7e9b();
            auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
            func_0x41da7ce4();
          }
        }
        uStack_18 = 0x1e;
        auStack_1a4 = (undefined1  [4])0x0;
        _DAT_424fddbc = func_0x41b89800();
        func_0x41da7ce4();
        puVar44 = (undefined4 *)CONCAT13(uStack_19d,CONCAT12(uStack_19e,uStack_1a0));
        piVar42 = piStack_190;
      }
    }
    piVar43 = (int *)&uStack_1a0;
    if (*(int *)(_DAT_424fddbc + (int)piVar42) != 3) goto LAB_413690a1;
    piVar42 = (int *)*_DAT_424afd68;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009f4) {
      auStack_1a4 = (undefined1  [4])&DAT_425009f4;
      func_0x41da7c6a();
      if (_DAT_425009f4 == -1) {
        piStack_190 = piVar42;
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
          func_0x41da7c6a();
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            auStack_1a4 = (undefined1  [4])0x412e8b30;
            func_0x41da7e9b();
            auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
            func_0x41da7ce4();
          }
        }
        uStack_18 = 0x1f;
        auStack_1a4 = (undefined1  [4])0x0;
        _DAT_42500984 = func_0x41b89800();
        func_0x41da7ce4();
        puVar44 = (undefined4 *)CONCAT13(uStack_19d,CONCAT12(uStack_19e,uStack_1a0));
        piVar42 = piStack_190;
      }
    }
    piVar43 = (int *)&uStack_1a0;
    if (*(char *)(_DAT_42500984 + (int)piVar42) != '\0') goto LAB_413690a1;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500994) {
      auStack_1a4 = (undefined1  [4])&DAT_42500994;
      func_0x41da7c6a();
      if (_DAT_42500994 == -1) {
        uStack_18 = 0x20;
        uStack_16c = 0x4d7e7212;
        piStack_170 = (int *)0x3706269f;
        uStack_164 = 0xe45072db;
        uStack_168 = 0x268f85c8;
        uStack_15c = 0x2ed51e2c;
        uStack_160 = 0x73bb8c09;
        uStack_154 = 0x179d570d;
        uStack_158 = 0x32d057ba;
        ppiStack_198 = &piStack_170;
        uStack_194 = 0;
        iStack_100 = 0x635f706d;
        uStack_fc = 0x61635f34;
        uStack_f8 = 0x746f6e6e;
        uStack_f4 = 0x5f65625f;
        uStack_f0 = 0x75666564;
        uStack_ec = 0x646573;
        uStack_e8 = 0;
        uStack_e4 = 0;
        auStack_1a4 = (undefined1  [4])&iStack_100;
        _DAT_42500934 = (int *)(**(code **)(iRam598bd310 + 0x40))();
        func_0x41da7ce4();
        puVar44 = (undefined4 *)CONCAT13(uStack_19d,CONCAT12(uStack_19e,uStack_1a0));
      }
    }
    uStack_18 = 0xffffffff;
    auStack_1a4 = (undefined1  [4])0x413680d5;
    iVar38 = (**(code **)(*_DAT_42500934 + 0x34))();
    piVar43 = (int *)&uStack_1a0;
    if (iVar38 != 0) goto LAB_413690a1;
    auStack_1a4 = (undefined1  [4])0x413680e2;
    cVar33 = func_0x41b705a0();
    piVar43 = (int *)&uStack_1a0;
    if (cVar33 == '\0') goto LAB_413690a1;
  }
LAB_41367d44:
  puVar44[0xab] = _DAT_424f4b18;
  if (*(int *)(_DAT_4223f428 + 0x4d30) == 0) {
    puVar44[4] = puVar44[4] + 1;
  }
  if ((DAT_425009cc == '\0') && ((_DAT_424f4b10 & (uint)piStack_150) != 0)) {
    *puVar44 = 0xffffffff;
    puVar44[1] = 0x7f7fffff;
  }
  puVar44 = (undefined4 *)CONCAT13(uStack_19d,CONCAT12(uStack_19e,uStack_1a0));
  if (((*(uint *)(_DAT_424b03cc + 0x30) & 0x20) == 0) ||
     (*(int *)(_DAT_424f639c + 0x16254 + (uint)*(byte *)(_DAT_424f639c + 0x1625c) * 4) < 1)) {
LAB_41367efe:
    if (puVar44[0x18] == _DAT_424f4b18) {
      fVar48 = (float)puVar44[0x19];
      goto LAB_41367f12;
    }
    iVar38 = *(int *)(_DAT_424f639c + 0x16254 + (uint)*(byte *)(_DAT_424f639c + 0x1625c) * 4);
    fVar48 = _DAT_4206cdec;
    if (iVar38 == 1) goto LAB_41367f12;
    if (iVar38 == 3) {
      uStack_18 = 0xffffffff;
      auStack_1a4 = (undefined1  [4])0x4136886b;
      cVar33 = func_0x41b71c70();
      if (cVar33 == '\0') {
        piVar43 = (int *)*_DAT_424afd68;
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425006b8) {
          auStack_1a4 = (undefined1  [4])&DAT_425006b8;
          func_0x41da7c6a();
          if (_DAT_425006b8 == -1) {
            piStack_190 = piVar43;
            if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
              auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
              func_0x41da7c6a();
              if (_DAT_424b1c50 == -1) {
                _DAT_424f4b04 = 0;
                _DAT_424f4b08 = 0;
                _DAT_424f4b0c = 0;
                auStack_1a4 = (undefined1  [4])0x412e8b30;
                func_0x41da7e9b();
                auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
                func_0x41da7ce4();
              }
            }
            uStack_18 = 0x25;
            auStack_1a4 = (undefined1  [4])0x0;
            _DAT_425006e4 = func_0x41b89800();
            func_0x41da7ce4();
            puVar44 = (undefined4 *)CONCAT13(uStack_19d,CONCAT12(uStack_19e,uStack_1a0));
            piVar43 = piStack_190;
          }
        }
        fVar48 = _DAT_4206dae8;
LAB_413688d7:
        fVar48 = fVar48 - *(float *)(_DAT_425006e4 + (int)piVar43);
      }
      else {
        fVar48 = _DAT_4206cdf0;
      }
      goto LAB_41367f12;
    }
    if (iVar38 == 2) {
      uStack_18 = 0xffffffff;
      auStack_1a4 = (undefined1  [4])0x41368171;
      cVar33 = func_0x41b71c70();
      fVar48 = _DAT_4206cdec;
      if (cVar33 == '\0') {
        piVar43 = (int *)*_DAT_424afd68;
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425006b8) {
          auStack_1a4 = (undefined1  [4])&DAT_425006b8;
          func_0x41da7c6a();
          if (_DAT_425006b8 == -1) {
            piStack_190 = piVar43;
            if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
              auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
              func_0x41da7c6a();
              if (_DAT_424b1c50 == -1) {
                _DAT_424f4b04 = 0;
                _DAT_424f4b08 = 0;
                _DAT_424f4b0c = 0;
                auStack_1a4 = (undefined1  [4])0x412e8b30;
                func_0x41da7e9b();
                auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
                func_0x41da7ce4();
              }
            }
            uStack_18 = 0x24;
            auStack_1a4 = (undefined1  [4])0x0;
            _DAT_425006e4 = func_0x41b89800();
            func_0x41da7ce4();
            puVar44 = (undefined4 *)CONCAT13(uStack_19d,CONCAT12(uStack_19e,uStack_1a0));
            piVar43 = piStack_190;
          }
        }
        fVar48 = _DAT_4206daec;
        goto LAB_413688d7;
      }
      goto LAB_41367f12;
    }
  }
  else {
    piVar43 = (int *)*_DAT_424afd68;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdd98) {
      auStack_1a4 = (undefined1  [4])&DAT_424fdd98;
      func_0x41da7c6a();
      if (_DAT_424fdd98 == -1) {
        piStack_190 = piVar43;
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
          func_0x41da7c6a();
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            auStack_1a4 = (undefined1  [4])0x412e8b30;
            func_0x41da7e9b();
            auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
            func_0x41da7ce4();
          }
        }
        uStack_18 = 0x21;
        auStack_1a4 = (undefined1  [4])0x0;
        _DAT_424fddbc = func_0x41b89800();
        func_0x41da7ce4();
        puVar44 = (undefined4 *)CONCAT13(uStack_19d,CONCAT12(uStack_19e,uStack_1a0));
        piVar43 = piStack_190;
      }
    }
    if (*(int *)(_DAT_424fddbc + (int)piVar43) != 3) goto LAB_41367efe;
    piVar43 = (int *)*_DAT_424afd68;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009f4) {
      auStack_1a4 = (undefined1  [4])&DAT_425009f4;
      func_0x41da7c6a();
      if (_DAT_425009f4 == -1) {
        piStack_190 = piVar43;
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
          func_0x41da7c6a();
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            auStack_1a4 = (undefined1  [4])0x412e8b30;
            func_0x41da7e9b();
            auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
            func_0x41da7ce4();
          }
        }
        uStack_18 = 0x22;
        auStack_1a4 = (undefined1  [4])0x0;
        _DAT_42500984 = func_0x41b89800();
        func_0x41da7ce4();
        puVar44 = (undefined4 *)CONCAT13(uStack_19d,CONCAT12(uStack_19e,uStack_1a0));
        piVar43 = piStack_190;
      }
    }
    if (*(char *)(_DAT_42500984 + (int)piVar43) != '\0') goto LAB_41367efe;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500994) {
      auStack_1a4 = (undefined1  [4])&DAT_42500994;
      func_0x41da7c6a();
      if (_DAT_42500994 == -1) {
        uStack_18 = 0x23;
        uStack_16c = 0x4d7e7212;
        piStack_170 = (int *)0x3706269f;
        uStack_164 = 0xe45072db;
        uStack_168 = 0x268f85c8;
        uStack_15c = 0x2ed51e2c;
        uStack_160 = 0x73bb8c09;
        uStack_154 = 0x179d570d;
        uStack_158 = 0x32d057ba;
        ppiStack_198 = &piStack_170;
        uStack_194 = 0;
        iStack_100 = 0x635f706d;
        uStack_fc = 0x61635f34;
        uStack_f8 = 0x746f6e6e;
        uStack_f4 = 0x5f65625f;
        uStack_f0 = 0x75666564;
        uStack_ec = 0x646573;
        uStack_e8 = 0;
        uStack_e4 = 0;
        auStack_1a4 = (undefined1  [4])&iStack_100;
        _DAT_42500934 = (int *)(**(code **)(iRam598bd310 + 0x40))();
        func_0x41da7ce4();
        puVar44 = (undefined4 *)CONCAT13(uStack_19d,CONCAT12(uStack_19e,uStack_1a0));
      }
    }
    uStack_18 = 0xffffffff;
    auStack_1a4 = (undefined1  [4])0x41367ee7;
    iVar38 = (**(code **)(*_DAT_42500934 + 0x34))();
    if (iVar38 != 0) goto LAB_41367efe;
    auStack_1a4 = (undefined1  [4])0x41367ef0;
    cVar33 = func_0x41b705a0();
    if (cVar33 == '\0') goto LAB_41367efe;
    fVar48 = _DAT_4206cdec;
LAB_41367f12:
    *(float *)(_DAT_424b03cc + 0xc) = fVar48;
  }
  if (((char)iStack_134 == '\0') || (DAT_425009cc == '\0')) {
    iVar38 = _DAT_424f639c;
  }
  else {
    uStack_18 = 0xffffffff;
    auStack_1a4 = (undefined1  [4])0x41367f42;
    cVar33 = func_0x41360de0();
    if (cVar33 == '\0') {
      *(undefined4 *)(_DAT_424b03cc + 0x10) = puVar44[2];
      piVar43 = (int *)&uStack_1a0;
      goto LAB_413690a1;
    }
    *(undefined1 *)(puVar44 + 0x24) = 1;
    iVar38 = _DAT_424b03cc;
    puVar44[0x25] = *(undefined4 *)(_DAT_424b03cc + 0xc);
    puVar44[0x26] = *(undefined4 *)(iVar38 + 0x10);
    puVar44[0x27] = *(undefined4 *)(iVar38 + 0x14);
    puVar44[0x26] = puVar44[2];
    iVar38 = _DAT_424f639c;
    if (*(int *)(_DAT_424f639c + 0x16254 + (uint)*(byte *)(_DAT_424f639c + 0x1625c) * 4) != 0) {
      puVar44[0x25] = 0x42b20000;
    }
  }
  if ((*(char *)(iVar38 + (0x170a5 - (uint)(*(char *)(iVar38 + 0x170a6) == '\0'))) == '\0') &&
     ((*(char *)(iVar38 + (0x16a85 - (uint)(*(char *)(iVar38 + 0x16a86) == '\0'))) == '\0' ||
      (*(int *)(iVar38 + 0x16f9c + (uint)*(byte *)(iVar38 + 0x16fa4) * 4) == 0)))) {
    *puVar44 = 0xffffffff;
    puVar44[1] = 0x7f7fffff;
  }
  else {
    auStack_1a4 = (undefined1  [4])(puVar44 + 1);
    uStack_18 = 0xffffffff;
    func_0x413646f0();
    iVar38 = _DAT_424f639c;
  }
  piVar42 = *(int **)(iVar38 + 0x1635c + (uint)*(byte *)(iVar38 + 0x16364) * 4);
  piVar43 = (int *)&uStack_1a0;
  if (((piVar42 == (int *)0x0) ||
      (piVar43 = (int *)&uStack_1a0,
      *(char *)(iVar38 + (0x16685 - (uint)(*(char *)(iVar38 + 0x16686) == '\0'))) == '\0')) ||
     (piVar43 = (int *)&uStack_1a0, DAT_424b1c9d == '\0')) {
LAB_413686d7:
    auVar57 = in_XMM2._4_12_;
    if ((*(char *)(_DAT_424f639c + (0x170a5 - (uint)(*(char *)(_DAT_424f639c + 0x170a6) == '\0')))
         == '\0') || (_DAT_4205ac78 == (float)puVar44[1])) {
      if (piVar42 == (int *)0x2) {
        *(float *)(_DAT_424b03cc + 0x10) =
             (float)*(int *)(_DAT_424f639c + 0x1656c + (uint)*(byte *)(_DAT_424f639c + 0x16574) * 4)
        ;
      }
      else {
        if (*(int *)(_DAT_424f639c + 0x16464 + (uint)*(byte *)(_DAT_424f639c + 0x1646c) * 4) == 1) {
          piVar43[0x62] = -1;
          auStack_1a4 = (undefined1  [4])0x1;
          func_0x413605b0();
          auVar57 = in_XMM2._4_12_;
        }
        iVar38 = _DAT_424b03cc;
        if (piVar42 == (int *)0x1) {
          fVar48 = *(float *)(_DAT_424b03cc + 0x10) + _DAT_4206cdd4;
          *(float *)(_DAT_424b03cc + 0x10) = fVar48;
          *(float *)(iVar38 + 0x10) =
               (float)*(int *)(_DAT_424f639c + 0x1656c +
                              (uint)*(byte *)(_DAT_424f639c + 0x16574) * 4) + fVar48;
        }
      }
LAB_413687cc:
      if (piVar42 != (int *)0x0) goto LAB_413687d4;
    }
    else {
      cVar33 = *(char *)(_DAT_424f639c +
                        (0x17195 - (uint)(*(char *)(_DAT_424f639c + 0x17196) == '\0')));
      *(undefined4 *)(_DAT_424b03cc + 0x10) = puVar44[1];
      if (cVar33 == '\0') goto LAB_413687cc;
    }
    goto LAB_41368eb2;
  }
  Var4 = CONCAT91((unkuint9)0,(char)((uint)uRam7ffe0298 >> 0x18));
  auVar14[10] = 0;
  auVar14._0_10_ = Var4;
  auVar52[4] = (char)((uint)uRam7ffe0298 >> 0x10);
  auVar52._0_4_ = uRam7ffe0298;
  auVar52._5_11_ = auVar14 << 8;
  auVar13[0xc] = 0;
  auVar13._0_12_ = auVar52._4_12_;
  auVar3._1_13_ = auVar13 << 8;
  auVar3[0] = (char)((uint)uRam7ffe0298 >> 8);
  uVar58 = (ushort)Var4;
  auVar23._10_2_ = 0;
  auVar23._0_10_ = auVar3._0_10_ << 0x10;
  auVar23._12_2_ = uVar58;
  uVar28 = CONCAT42(auVar23._10_4_,auVar52._4_2_);
  auVar57._2_10_ = (unkuint10)uVar28 << 0x10;
  auVar57._0_2_ = auVar3._0_2_;
  Var4 = CONCAT91((unkuint9)0,(char)((uint)uRam7ffe029c >> 0x18));
  auVar16[10] = 0;
  auVar16._0_10_ = Var4;
  auVar63[4] = (char)((uint)uRam7ffe029c >> 0x10);
  auVar63._0_4_ = uRam7ffe029c;
  auVar63._5_11_ = auVar16 << 8;
  auVar15[0xc] = 0;
  auVar15._0_12_ = auVar63._4_12_;
  auVar5._1_13_ = auVar15 << 8;
  auVar5[0] = (char)((uint)uRam7ffe029c >> 8);
  uVar65 = (ushort)Var4;
  auVar24._10_2_ = 0;
  auVar24._0_10_ = auVar5._0_10_ << 0x10;
  auVar24._12_2_ = uVar65;
  uVar29 = CONCAT42(auVar24._10_4_,auVar63._4_2_);
  auVar6._2_10_ = (unkuint10)uVar29 << 0x10;
  auVar6._0_2_ = auVar5._0_2_;
  Var4 = CONCAT91((unkuint9)0,(char)((uint)uRam7ffe02a0 >> 0x18));
  auVar18[10] = 0;
  auVar18._0_10_ = Var4;
  auVar53[4] = (char)((uint)uRam7ffe02a0 >> 0x10);
  auVar53._0_4_ = uRam7ffe02a0;
  auVar53._5_11_ = auVar18 << 8;
  auVar17[0xc] = 0;
  auVar17._0_12_ = auVar53._4_12_;
  auVar7._1_13_ = auVar17 << 8;
  auVar7[0] = (char)((uint)uRam7ffe02a0 >> 8);
  uVar59 = (ushort)Var4;
  auVar25._10_2_ = 0;
  auVar25._0_10_ = auVar7._0_10_ << 0x10;
  auVar25._12_2_ = uVar59;
  uVar30 = CONCAT42(auVar25._10_4_,auVar53._4_2_);
  auVar8._2_10_ = (unkuint10)uVar30 << 0x10;
  auVar8._0_2_ = auVar7._0_2_;
  Var4 = CONCAT91((unkuint9)0,(char)((uint)uRam7ffe02a4 >> 0x18));
  auVar20[10] = 0;
  auVar20._0_10_ = Var4;
  auVar64[4] = (char)((uint)uRam7ffe02a4 >> 0x10);
  auVar64._0_4_ = uRam7ffe02a4;
  auVar64._5_11_ = auVar20 << 8;
  auVar19[0xc] = 0;
  auVar19._0_12_ = auVar64._4_12_;
  auVar9._1_13_ = auVar19 << 8;
  auVar9[0] = (char)((uint)uRam7ffe02a4 >> 8);
  uVar66 = (ushort)Var4;
  auVar26._10_2_ = 0;
  auVar26._0_10_ = auVar9._0_10_ << 0x10;
  auVar26._12_2_ = uVar66;
  uVar31 = CONCAT42(auVar26._10_4_,auVar64._4_2_);
  auVar10._2_10_ = (unkuint10)uVar31 << 0x10;
  auVar10._0_2_ = auVar9._0_2_;
  Var4 = CONCAT91((unkuint9)0,(char)((uint)uRam7ffe02a8 >> 0x18));
  auVar22[10] = 0;
  auVar22._0_10_ = Var4;
  auVar54[4] = (char)((uint)uRam7ffe02a8 >> 0x10);
  auVar54._0_4_ = uRam7ffe02a8;
  auVar54._5_11_ = auVar22 << 8;
  auVar21[0xc] = 0;
  auVar21._0_12_ = auVar54._4_12_;
  auVar11._1_13_ = auVar21 << 8;
  auVar11[0] = (char)((uint)uRam7ffe02a8 >> 8);
  uVar60 = (ushort)Var4;
  auVar27._10_2_ = 0;
  auVar27._0_10_ = auVar11._0_10_ << 0x10;
  auVar27._12_2_ = uVar60;
  uVar32 = CONCAT42(auVar27._10_4_,auVar54._4_2_);
  auVar12._2_10_ = (unkuint10)uVar32 << 0x10;
  auVar12._0_2_ = auVar11._0_2_;
  in_XMM2._4_4_ = (int)uVar32 + (int)uVar31 + (int)uVar30 + (int)uVar29 + (int)uVar28;
  in_XMM2._0_4_ = auVar12._0_4_ + auVar10._0_4_ + auVar8._0_4_ + auVar6._0_4_ + auVar57._0_4_;
  in_XMM2._8_4_ = (uint)uVar60 + (uint)uVar66 + (uint)uVar59 + (uint)uVar65 + (uint)uVar58;
  in_XMM2._12_4_ = 0;
  in_XMM2 = in_XMM2 << 0x20;
  uStack_18 = 0xffffffff;
  piStack_170 = &iRam2cf551dc;
  auStack_1a4 = (undefined1  [4])_DAT_4223bef4;
  piStack_190 = piVar42;
  piVar39 = (int *)(**(code **)(iRam2cf551dc + 0xc))();
  piVar42 = piStack_190;
  puVar44 = (undefined4 *)CONCAT13(uStack_19d,CONCAT12(uStack_19e,uStack_1a0));
  piVar43 = (int *)&uStack_1a0;
  if (piVar39 == (int *)0x0) goto LAB_413686d7;
  if (*piVar39 == 0) {
    *(char *)((int)puVar44 + -0x72) = *(char *)((int)puVar44 + -0x72) + '1';
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  auStack_1a4 = (undefined1  [4])0x4136855f;
  piStack_150 = piVar39;
  cVar33 = (**(code **)(*piVar39 + 0x278))();
  piVar43 = (int *)&uStack_1a0;
  if (cVar33 == '\0') goto LAB_413686d7;
  piVar42 = piStack_150 + 2;
  auStack_1a4 = (undefined1  [4])0x41368577;
  puVar40 = (undefined1 *)(**(code **)(piStack_150[2] + 0x28))();
  piVar43 = extraout_ECX;
  if ((0 < (int)puVar40) && (piVar43 = _DAT_4223ca04, (int)puVar40 <= _DAT_4223ca04[6])) {
    puVar41 = (undefined1 *)*piVar42;
code_r0x4136858c:
    piVar43 = (int *)(auStack_1a4 + 3);
    iVar38 = CONCAT22((short)((uint)puVar41 >> 0x10),CONCAT11(0xe7,(char)puVar41));
    pbVar1 = (byte *)(in_GS_OFFSET + iVar38 + -0x348e907a);
    *pbVar1 = *pbVar1 | (byte)piVar42;
    *(int *)(puVar45 + (int)piVar42 * 8 + -0x676f875) = (int)extraout_ST0;
    auStack_1a4 = (undefined1  [4])0x413685af;
    cVar33 = (**(code **)(iVar38 + 0x24))();
    piVar42 = (int *)CONCAT31(piStack_190._0_3_,uStack_194._3_1_);
    if (cVar33 == '\0') {
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7a8) {
        auStack_1a4 = (undefined1  [4])&DAT_424fd7a8;
        func_0x41da7c6a();
        if (_DAT_424fd7a8 == -1) {
          if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
            auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
            func_0x41da7c6a();
            if (_DAT_424b1c50 == -1) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              auStack_1a4 = (undefined1  [4])0x412e8b30;
              func_0x41da7e9b();
              auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
              func_0x41da7ce4();
            }
          }
          _uStack_1c = CONCAT13(0x26,uStack_1c);
          uStack_18 = uStack_18 & 0xff000000;
          auStack_1a4 = (undefined1  [4])0x0;
          _DAT_424b0020 = func_0x41b89800();
          func_0x41da7ce4();
          puVar44 = (undefined4 *)CONCAT13(uStack_19e,CONCAT21(uStack_1a0,auStack_1a4[3]));
          piVar42 = (int *)CONCAT31(piStack_190._0_3_,uStack_194._3_1_);
        }
      }
      _uStack_1c = CONCAT13(0xff,uStack_1c);
      uStack_18 = CONCAT13(uStack_18._3_1_,0xffffff);
      auStack_1a4 = (undefined1  [4])0x413685f3;
      iVar38 = func_0x413130e0();
      if (iVar38 != 0) {
        auStack_1a4 = (undefined1  [4])0x41368602;
        cVar33 = func_0x41b6ddc0();
        piVar46 = piVar43;
        if (cVar33 != '\0') goto code_r0x4136860a;
      }
    }
    goto LAB_413686d7;
  }
  piVar42 = piVar43;
  puVar45 = puVar40;
  if (!SBORROW1(*(char *)((int)puVar44 + -0x6d),(char)piVar42)) goto code_r0x4136858c;
  pcVar36 = (char *)((int)&uStack00000000 * 9 + 0xcd83eb);
  *pcVar36 = *pcVar36 + (char)auStack_14 + '\x10';
code_r0x4136860a:
  piVar46[4] = *_DAT_424afd68;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7ac) {
    auStack_1a4 = (undefined1  [4])&DAT_424fd7ac;
    func_0x41da7c6a();
    if (_DAT_424fd7ac == -1) {
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
        func_0x41da7c6a();
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          auStack_1a4 = (undefined1  [4])0x412e8b30;
          func_0x41da7e9b();
          auStack_1a4 = (undefined1  [4])&DAT_424b1c50;
          func_0x41da7ce4();
        }
      }
      piVar46[0x62] = 0x27;
      auStack_1a4 = (undefined1  [4])0x0;
      _DAT_424f4b24 = func_0x41b89800();
      func_0x41da7ce4();
    }
  }
  auStack_1a4 = SUB84((ulonglong)(double)(_DAT_424b4714 - *(float *)(_DAT_424f4b24 + piVar46[4])) >>
                      0x20,0);
  fVar47 = (float10)func_0x4202f7d0();
  auVar57 = in_XMM2._4_12_;
  piVar46[0x52] = (int)(float)fVar47;
  *(float *)(_DAT_424b03cc + 0x10) = (float)piVar46[0x52] * _DAT_4206cee0;
  piVar43 = piVar46;
LAB_413687d4:
  iVar49 = _DAT_424f639c;
  iVar38 = _DAT_424f4b18;
  if (*(int *)(*piVar43 + 0x58) == _DAT_424f4b18) {
    fVar48 = *(float *)(_DAT_424b03cc + 0x10) + *(float *)(*piVar43 + 0x5c);
    goto code_r0x413687f0;
  }
  iVar50 = *(int *)(_DAT_424f639c + 0x1696c + (uint)*(byte *)(_DAT_424f639c + 0x16974) * 4);
  if ((iVar50 == 0) ||
     (iVar2 = *(int *)(_DAT_424f639c + 0x16864 + (uint)*(byte *)(_DAT_424f639c + 0x1686c) * 4),
     5 < iVar2 - 1U)) goto LAB_41368eb2;
  auVar55._0_4_ = (float)iVar50;
  auVar55._4_12_ = auVar57;
  switch(iVar2) {
  case 1:
    auVar55._0_4_ =
         auVar55._0_4_ * *(float *)((uint)((*(byte *)(*piVar43 + 0x10) & 1) == 0) * 4 + 0x4206daf8);
code_r0x413689fa:
    *(float *)(_DAT_424b03cc + 0x10) = auVar55._0_4_ + *(float *)(_DAT_424b03cc + 0x10);
    piVar43[0x62] = -1;
    break;
  case 2:
    if ((*(byte *)(*piVar43 + 0x10) & 1) == 0) goto code_r0x413689fa;
    break;
  case 3:
    *(undefined1 (*) [16])(piVar43 + 4) = auVar55;
    auStack_1a4 = *(undefined1 (*) [4])(_DAT_4223f428 + 0x4d2c);
    if ((undefined1  [4])iRam4223fe24 == auStack_1a4) {
      fVar48 = fRam4250096c;
    }
    else {
      piVar43[0x62] = -1;
      iRam4223fe24 = (int)auStack_1a4;
      func_0x412ea1b0();
      auStack_1a4 = (undefined1  [4])0x64;
      iVar38 = func_0x413602b0();
      if (iVar38 < 5) {
        fRam4250096c = 0.0;
        fVar48 = 0.0;
      }
      else {
        auStack_1a4 = (undefined1  [4])(piVar43[4] & _DAT_4205a540);
        piVar43[0x14] = (int)auStack_1a4;
        piVar43[0x15] = piVar43[5] & uRam4205a544;
        piVar43[0x16] = piVar43[6] & uRam4205a548;
        piVar43[0x17] = piVar43[7] & uRam4205a54c;
        piVar43[4] = piVar43[4] | _DAT_4205a560;
        piVar43[5] = piVar43[5] | uRam4205a564;
        piVar43[6] = piVar43[6] | uRam4205a568;
        piVar43[7] = piVar43[7] | uRam4205a56c;
        fVar47 = (float10)func_0x412a53c0();
        piVar43[0x50] = (int)(float)fVar47;
        auStack_1a4 = (undefined1  [4])piVar43[0x50];
        piVar43[8] = (int)auStack_1a4;
        piVar43[9] = 0;
        piVar43[10] = 0;
        piVar43[0xb] = 0;
        fVar47 = (float10)func_0x41573c40();
        piVar43[0x4f] = (int)(float)fVar47;
        fVar48 = (float)(piVar43[0x4f] & _DAT_4205a540);
        piVar43[8] = -(uint)(_DAT_4205ac7c < fVar48) & piVar43[8];
        piVar43[9] = 0;
        piVar43[10] = 0;
        piVar43[0xb] = 0;
        if (fVar48 <= _DAT_4205ac7c) {
          fVar48 = _DAT_4205ac7c;
        }
        piVar43[0x20] = (int)fVar48;
        piVar43[0x21] = 0;
        piVar43[0x22] = 0;
        piVar43[0x23] = 0;
        auStack_1a4 = (undefined1  [4])piVar43[0x14];
        fVar47 = (float10)func_0x412a53c0();
        piVar43[0x4e] = (int)(float)fVar47;
        auStack_1a4 = (undefined1  [4])piVar43[0x4e];
        piVar43[0x1c] = (int)auStack_1a4;
        piVar43[0x1d] = 0;
        piVar43[0x1e] = 0;
        piVar43[0x1f] = 0;
        fVar47 = (float10)func_0x41573c40();
        piVar43[0x4d] = (int)(float)fVar47;
        fVar48 = (float)(piVar43[0x4d] & _DAT_4205a540);
        fVar51 = (float)piVar43[0x20];
        piVar43[8] = ~-(uint)(fVar51 < fVar48) & piVar43[8] |
                     piVar43[0x1c] & -(uint)(fVar51 < fVar48);
        piVar43[9] = ~piVar43[0x21] & piVar43[9] | piVar43[0x1d] & piVar43[0x21];
        piVar43[10] = ~piVar43[0x22] & piVar43[10] | piVar43[0x1e] & piVar43[0x22];
        piVar43[0xb] = ~piVar43[0x23] & piVar43[0xb] | piVar43[0x1f] & piVar43[0x23];
        if (fVar48 <= fVar51) {
          fVar48 = fVar51;
        }
        piVar43[0x20] = (int)fVar48;
        piVar43[0x21] = 0;
        piVar43[0x22] = 0;
        piVar43[0x23] = 0;
        auStack_1a4 = (undefined1  [4])piVar43[0x14];
        fVar47 = (float10)func_0x412a53c0();
        piVar43[0x4c] = (int)(float)fVar47;
        auStack_1a4 = (undefined1  [4])piVar43[0x4c];
        piVar43[0x1c] = (int)auStack_1a4;
        piVar43[0x1d] = 0;
        piVar43[0x1e] = 0;
        piVar43[0x1f] = 0;
        fVar47 = (float10)func_0x41573c40();
        piVar43[0x4b] = (int)(float)fVar47;
        fVar48 = (float)(piVar43[0x4b] & _DAT_4205a540);
        fVar51 = (float)piVar43[0x20];
        piVar43[8] = -(uint)(fVar51 < fVar48) & piVar43[0x1c] |
                     ~-(uint)(fVar51 < fVar48) & piVar43[8];
        piVar43[9] = piVar43[0x21] & piVar43[0x1d] | ~piVar43[0x21] & piVar43[9];
        piVar43[10] = piVar43[0x22] & piVar43[0x1e] | ~piVar43[0x22] & piVar43[10];
        piVar43[0xb] = piVar43[0x23] & piVar43[0x1f] | ~piVar43[0x23] & piVar43[0xb];
        if (fVar48 <= fVar51) {
          fVar48 = fVar51;
        }
        piVar43[0x20] = (int)fVar48;
        piVar43[0x21] = 0;
        piVar43[0x22] = 0;
        piVar43[0x23] = 0;
        auStack_1a4 = (undefined1  [4])piVar43[0x14];
        fVar47 = (float10)func_0x412a53c0();
        piVar43[0x4a] = (int)(float)fVar47;
        auStack_1a4 = (undefined1  [4])piVar43[0x4a];
        piVar43[0x1c] = (int)auStack_1a4;
        piVar43[0x1d] = 0;
        piVar43[0x1e] = 0;
        piVar43[0x1f] = 0;
        fVar47 = (float10)func_0x41573c40();
        piVar43[0x49] = (int)(float)fVar47;
        fVar48 = (float)(piVar43[0x49] & _DAT_4205a540);
        fVar51 = (float)piVar43[0x20];
        piVar43[8] = -(uint)(fVar51 < fVar48) & piVar43[0x1c] |
                     ~-(uint)(fVar51 < fVar48) & piVar43[8];
        piVar43[9] = piVar43[0x21] & piVar43[0x1d] | ~piVar43[0x21] & piVar43[9];
        piVar43[10] = piVar43[0x22] & piVar43[0x1e] | ~piVar43[0x22] & piVar43[10];
        piVar43[0xb] = piVar43[0x23] & piVar43[0x1f] | ~piVar43[0x23] & piVar43[0xb];
        if (fVar48 <= fVar51) {
          fVar48 = fVar51;
        }
        piVar43[0x20] = (int)fVar48;
        piVar43[0x21] = 0;
        piVar43[0x22] = 0;
        piVar43[0x23] = 0;
        auStack_1a4 = (undefined1  [4])piVar43[0x14];
        fVar47 = (float10)func_0x412a53c0();
        piVar43[0x48] = (int)(float)fVar47;
        auStack_1a4 = (undefined1  [4])piVar43[0x48];
        piVar43[0x1c] = (int)auStack_1a4;
        piVar43[0x1d] = 0;
        piVar43[0x1e] = 0;
        piVar43[0x1f] = 0;
        fVar47 = (float10)func_0x41573c40();
        piVar43[0x47] = (int)(float)fVar47;
        fVar51 = (float)(piVar43[0x47] & _DAT_4205a540);
        auVar52 = *(undefined1 (*) [16])(piVar43 + 0x20);
        fVar48 = auVar52._0_4_;
        piVar43[8] = -(uint)(fVar48 < fVar51) & piVar43[0x1c] |
                     ~-(uint)(fVar48 < fVar51) & piVar43[8];
        piVar43[9] = auVar52._4_4_ & piVar43[0x1d] | ~auVar52._4_4_ & piVar43[9];
        piVar43[10] = auVar52._8_4_ & piVar43[0x1e] | ~auVar52._8_4_ & piVar43[10];
        piVar43[0xb] = auVar52._12_4_ & piVar43[0x1f] | ~auVar52._12_4_ & piVar43[0xb];
        if (fVar51 <= fVar48) {
          fVar51 = fVar48;
        }
        piVar43[0x20] = (int)fVar51;
        piVar43[0x21] = 0;
        piVar43[0x22] = 0;
        piVar43[0x23] = 0;
        auStack_1a4 = (undefined1  [4])piVar43[0x14];
        fVar47 = (float10)func_0x412a53c0();
        piVar43[0x46] = (int)(float)fVar47;
        auStack_1a4 = (undefined1  [4])piVar43[0x46];
        piVar43[4] = (int)auStack_1a4;
        piVar43[5] = 0;
        piVar43[6] = 0;
        piVar43[7] = 0;
        fVar47 = (float10)func_0x41573c40();
        piVar43[0x45] = (int)(float)fVar47;
        uVar37 = -(uint)((float)piVar43[0x20] < (float)(piVar43[0x45] & _DAT_4205a540));
        fVar48 = (float)(uVar37 & piVar43[4] | ~uVar37 & piVar43[8]);
        fRam4250096c = fVar48;
      }
    }
    goto code_r0x41368e82;
  case 4:
    auStack_1a4 = SUB84((ulonglong)(double)iVar50 >> 0x20,0);
    fVar47 = (float10)func_0x42031040();
    piVar43[0x51] = (int)(float)fVar47;
    if (*(int *)(*piVar43 + 0x40) == iVar38) {
      pcVar36 = (char *)(*piVar43 + 0x44);
    }
    else {
      pcVar36 = (char *)((0x16b75 - (uint)(*(char *)(iVar49 + 0x16b76) == '\0')) + iVar49);
    }
    fVar48 = (float)piVar43[0x51];
    if (*pcVar36 != '\0') {
      fVar48 = (float)(piVar43[0x51] ^ _DAT_4205a560);
    }
code_r0x41368e82:
    fVar48 = fVar48 + *(float *)(_DAT_424b03cc + 0x10);
code_r0x413687f0:
    *(float *)(_DAT_424b03cc + 0x10) = fVar48;
    piVar43[0x62] = -1;
    break;
  case 5:
    *(undefined1 (*) [16])(piVar43 + 4) = auVar55;
    iVar38 = *piVar43;
    auStack_1a4 = (undefined1  [4])(*(int *)(iVar38 + 0x10) / 3);
    piVar43[0x62] = -1;
    func_0x412ea1b0();
    auStack_1a4 = (undefined1  [4])0x5;
    uVar37 = func_0x413602b0();
    iVar38 = *(int *)((*(int *)(iVar38 + 0x10) % 3) * 4 + 0x4223fdd8 +
                     (uVar37 + (uVar37 / 3 & 0xfffffffe) * -3) * 0xc);
    if (iVar38 == 2) {
      fVar48 = (float)piVar43[4];
code_r0x41368e6b:
      fVar48 = fVar48 * _DAT_4205a530;
      goto code_r0x41368ea3;
    }
    fVar48 = (float)piVar43[4];
    if (iVar38 == 0) goto code_r0x41368a9c;
    break;
  case 6:
    iVar38 = *piVar43;
    auStack_1a4 = (undefined1  [4])(*(int *)(iVar38 + 0x10) / 5);
    piVar43[0x62] = -1;
    *(undefined1 (*) [16])(piVar43 + 4) = auVar55;
    func_0x412ea1b0();
    auStack_1a4 = (undefined1  [4])0x77;
    uVar37 = func_0x413602b0();
    fVar48 = (float)piVar43[4];
    iVar38 = *(int *)(iVar38 + 0x10);
    switch(*(undefined4 *)
            ((iVar38 + ((uint)((ulonglong)((longlong)iVar38 * 0x66666667) >> 0x21) -
                       (iVar38 >> 0x1f)) * -5) * 4 + 0x4223f478 + (uVar37 % 0x78) * 0x14)) {
    case 0:
code_r0x41368a9c:
      fVar48 = fVar48 * _DAT_4205a518;
      break;
    case 1:
      fVar48 = fVar48 * _DAT_4206cdf4;
      break;
    default:
      goto LAB_41368eb2;
    case 3:
      fVar48 = fVar48 * fRam4206daf0;
      break;
    case 4:
      goto code_r0x41368e6b;
    }
code_r0x41368ea3:
    *(float *)(_DAT_424b03cc + 0x10) = fVar48 + *(float *)(_DAT_424b03cc + 0x10);
  }
LAB_41368eb2:
  piVar43[4] = *(int *)(_DAT_424b03cc + 0x10);
  piVar43[0x62] = -1;
  auStack_1a4 = (undefined1  [4])0x41368ed6;
  cVar33 = func_0x414134a0();
  if (cVar33 == '\0') {
    if (DAT_425009cc == '\0') {
LAB_413690ff:
      if ((*(int *)(_DAT_4223f428 + 0x4d30) < _DAT_4223fe20) &&
         ((*(char *)(_DAT_424fdd5c + 0x30) == '\0' &&
          (((DAT_4223f42c == '\0' || (DAT_425009d4 == '\0')) &&
           (*(char *)(_DAT_424f639c + (0x16a85 - (uint)(*(char *)(_DAT_424f639c + 0x16a86) == '\0'))
                     ) != '\0')))))) {
        auStack_1a4 = (undefined1  [4])piVar43[0x24];
        func_0x41361e20();
        if (((*(int *)(_DAT_4223f428 + 0x4d30) == 0) && (DAT_424b1c9c == '\0')) &&
           (DAT_425007f0 != '\0')) {
          **(undefined1 **)(_DAT_424fdd5c + 0x2c) = 0;
        }
        piVar43[1] = *(int *)(_DAT_424b03cc + 0x10);
        piVar43[0x24] = *(int *)(*piVar43 + 0x18);
        piVar43[0x25] = 0;
        piVar43[0x26] = 0;
        piVar43[0x27] = 0;
        if (*(int *)(*piVar43 + 0x48) == _DAT_424f4b18) {
          fVar48 = *(float *)(*piVar43 + 0x4c);
          fVar51 = (float)piVar43[0x24];
          if ((float)piVar43[0x24] <= (float)(_DAT_4205a560 ^ (uint)fVar48)) {
            fVar51 = (float)(_DAT_4205a560 ^ (uint)fVar48);
          }
          piVar43[0x24] = (int)fVar51;
          piVar43[0x25] = piVar43[0x25];
          piVar43[0x26] = piVar43[0x26];
          piVar43[0x27] = piVar43[0x27];
        }
        else {
          fVar51 = (float)((uint)(float)*(int *)(_DAT_424f639c + 0x16c64 +
                                                (uint)*(byte *)(_DAT_424f639c + 0x16c6c) * 4) ^
                          _DAT_4205a560);
          fVar48 = (float)piVar43[0x24];
          if ((float)piVar43[0x24] <= fVar51) {
            fVar48 = fVar51;
          }
          piVar43[0x24] = (int)fVar48;
          piVar43[0x25] = piVar43[0x25];
          piVar43[0x26] = piVar43[0x26];
          piVar43[0x27] = piVar43[0x27];
          fVar48 = (float)*(int *)(_DAT_424f639c + 0x16d7c +
                                  (uint)*(byte *)(_DAT_424f639c + 0x16d84) * 4);
        }
        if (*(float *)(*piVar43 + 0x14) <= fVar48) {
          fVar48 = *(float *)(*piVar43 + 0x14);
        }
        *(undefined1 (*) [16])(piVar43 + 0x14) = ZEXT416((uint)fVar48);
        fVar47 = (float10)func_0x41360e20();
        piVar43[0x44] = (int)(float)fVar47;
        fVar48 = (float)piVar43[0x44];
        fVar51 = (float)piVar43[0x24];
        if ((float)piVar43[0x24] <= fVar48) {
          fVar51 = fVar48;
        }
        uVar37 = -(uint)((float)piVar43[0x14] < fVar48);
        uVar37 = ~uVar37 & (uint)fVar51 | piVar43[0x14] & uVar37;
        uVar56 = ~piVar43[0x15] & piVar43[0x25] | piVar43[0x15];
        uVar61 = ~piVar43[0x16] & piVar43[0x26] | piVar43[0x16];
        uVar62 = ~piVar43[0x17] & piVar43[0x27] | piVar43[0x17];
        piVar43[0x38] = uVar37;
        piVar43[0x39] = uVar56;
        piVar43[0x3a] = uVar61;
        piVar43[0x3b] = uVar62;
        piVar43[0x20] = _DAT_4205a540 & uVar37;
        piVar43[0x21] = uRam4205a544 & uVar56;
        piVar43[0x22] = uRam4205a548 & uVar61;
        piVar43[0x23] = uRam4205a54c & uVar62;
        iVar38 = func_0x41b70930();
        fVar48 = (float)_DAT_4223ca04[8];
        piVar43[0x24] = (int)(_DAT_4206ce54 * fVar48);
        piVar43[0x25] = 0;
        piVar43[0x26] = 0;
        piVar43[0x27] = 0;
        piVar43[0x14] = (int)(fVar48 * _DAT_4206cf80);
        piVar43[0x15] = 0;
        piVar43[0x16] = 0;
        piVar43[0x17] = 0;
        fVar48 = (float)*(int *)(_DAT_4223f428 + 0x4d30);
        uVar37 = *(uint *)(*piVar43 + 0x18) & _DAT_4205a540;
        piVar43[0x37] = *(int *)(*piVar43 + 0x14);
        piVar43[0x54] = uVar37;
        piVar43[0x55] = 0;
        piVar43[0x56] = 0;
        piVar43[0x57] = 0;
        piVar43[8] = uVar37;
        if (0.0 <= (float)piVar43[0x38]) {
          piVar43[8] = piVar43[0x37];
        }
        fVar51 = (float)piVar43[0x14];
        if ((float)piVar43[0x14] <= fVar48) {
          fVar51 = fVar48;
        }
        piVar43[0x14] = (int)fVar51;
        piVar43[0x15] = piVar43[0x15];
        piVar43[0x16] = piVar43[0x16];
        piVar43[0x17] = piVar43[0x17];
        piVar43[0x30] = -(uint)((float)piVar43[0x24] < fVar48);
        piVar43[0x31] = piVar43[0x25];
        piVar43[0x32] = piVar43[0x26];
        piVar43[0x33] = piVar43[0x27];
        uVar37 = _DAT_4205a560 ^ piVar43[0x20];
        uVar56 = uRam4205a564 ^ piVar43[0x21];
        uVar61 = uRam4205a568 ^ piVar43[0x22];
        uVar62 = uRam4205a56c ^ piVar43[0x23];
        piVar43[0x58] = uVar37;
        piVar43[0x59] = uVar56;
        piVar43[0x5a] = uVar61;
        piVar43[0x5b] = uVar62;
        fVar48 = (float)(~-(uint)((float)piVar43[0x38] < 0.0) & uVar37 |
                        -(uint)((float)piVar43[0x38] < 0.0) & piVar43[0x20]) + (float)piVar43[1];
        piVar43[0x1c] = (int)fVar48;
        piVar43[0x1d] = ~piVar43[0x39] & uVar56 | piVar43[0x39] & piVar43[0x21];
        piVar43[0x1e] = ~piVar43[0x3a] & uVar61 | piVar43[0x3a] & piVar43[0x22];
        piVar43[0x1f] = ~piVar43[0x3b] & uVar62 | piVar43[0x3b] & piVar43[0x23];
        piVar43[0xc] = (int)fVar48;
        piVar46 = piVar43 + 0xc;
        sVar35 = func_0x42026d1b();
        if (sVar35 == 2) {
LAB_413693cf:
          piVar43[0x1c] = 0;
          piVar43[0x1d] = 0;
          piVar43[0x1e] = 0;
          piVar43[0x1f] = 0;
        }
        else {
          piVar43[0xc] = piVar43[0x1c];
          sVar35 = func_0x42026d1b();
          if (sVar35 == 1) goto LAB_413693cf;
        }
        piVar43[0x14] = ~piVar43[0x30] & piVar43[0x14];
        piVar43[0x15] = ~piVar43[0x31] & piVar43[0x15];
        piVar43[0x16] = ~piVar43[0x32] & piVar43[0x16];
        piVar43[0x17] = ~piVar43[0x33] & piVar43[0x17];
        piVar43[0x24] = piVar43[0x24] & piVar43[0x30];
        piVar43[0x25] = piVar43[0x25] & piVar43[0x31];
        piVar43[0x26] = piVar43[0x26] & piVar43[0x32];
        piVar43[0x27] = piVar43[0x27] & piVar43[0x33];
        fVar47 = (float10)func_0x42031040();
        piVar43[0x43] = (int)(float)fVar47;
        fVar48 = (float)piVar43[0x43];
        fVar48 = (float)(~-(uint)(_DAT_4206cdd4 < fVar48) & (uint)fVar48 |
                        (uint)(_DAT_4206cdd0 + fVar48) & -(uint)(_DAT_4206cdd4 < fVar48));
        piVar43[0x1c] =
             ~-(uint)(fVar48 < _DAT_4206cddc) & (uint)fVar48 |
             (uint)(_DAT_4206cdd8 + fVar48) & -(uint)(fVar48 < _DAT_4206cddc);
        piVar43[0x1d] = 0;
        piVar43[0x1e] = 0;
        piVar43[0x1f] = 0;
        iVar38 = *(int *)(iVar38 + 0x80);
        piVar43[0x30] = iVar38;
        piVar43[0xc] = iVar38;
        sVar35 = func_0x42026d1b();
        if (sVar35 == 2) {
LAB_413694b4:
          piVar43[0x30] = 0;
        }
        else {
          piVar43[0xc] = piVar43[0x30];
          sVar35 = func_0x42026d1b();
          if (sVar35 == 1) goto LAB_413694b4;
        }
        piVar43[0x14] = piVar43[0x14] | piVar43[0x24];
        piVar43[0x15] = piVar43[0x15] | piVar43[0x25];
        piVar43[0x16] = piVar43[0x16] | piVar43[0x26];
        piVar43[0x17] = piVar43[0x17] | piVar43[0x27];
        fVar47 = (float10)func_0x42031040();
        piVar43[0x42] = (int)(float)fVar47;
        fVar48 = (float)piVar43[0x42];
        fVar48 = (float)(~-(uint)(_DAT_4206cdd4 < fVar48) & (uint)fVar48 |
                        (uint)(_DAT_4206cdd0 + fVar48) & -(uint)(_DAT_4206cdd4 < fVar48));
        fVar48 = (float)(~-(uint)(fVar48 < _DAT_4206cddc) & (uint)fVar48 |
                        (uint)(_DAT_4206cdd8 + fVar48) & -(uint)(fVar48 < _DAT_4206cddc));
        piVar43[0x30] = (int)fVar48;
        piVar43[0x31] = 0;
        piVar43[0x32] = 0;
        piVar43[0x33] = 0;
        fVar48 = fVar48 - (float)piVar43[0x1c];
        piVar43[0x24] = (int)fVar48;
        piVar43[0x25] = 0;
        piVar43[0x26] = 0;
        piVar43[0x27] = 0;
        piVar43[0xc] = (int)fVar48;
        sVar35 = func_0x42026d1b();
        if (sVar35 == 2) {
LAB_4136958b:
          piVar43[0x24] = 0;
          piVar43[0x25] = 0;
          piVar43[0x26] = 0;
          piVar43[0x27] = 0;
        }
        else {
          piVar43[0xc] = piVar43[0x24];
          sVar35 = func_0x42026d1b();
          if (sVar35 == 1) goto LAB_4136958b;
        }
        fVar47 = (float10)func_0x42031040();
        piVar43[0x41] = (int)(float)fVar47;
        fVar48 = (float)piVar43[0x41];
        fVar48 = (float)(~-(uint)(_DAT_4206cdd4 < fVar48) & (uint)fVar48 |
                        (uint)(_DAT_4206cdd0 + fVar48) & -(uint)(_DAT_4206cdd4 < fVar48));
        fVar48 = (float)(~-(uint)(fVar48 < _DAT_4206cddc) & (uint)fVar48 |
                        (uint)(_DAT_4206cdd8 + fVar48) & -(uint)(fVar48 < _DAT_4206cddc));
        fVar51 = (float)(_DAT_4205a540 & (uint)fVar48);
        if (((float)piVar43[8] < (float)piVar43[0x20] || (float)piVar43[8] == (float)piVar43[0x20])
           || ((float)piVar43[0x14] <= fVar51)) {
          if (fVar51 <= _DAT_4206cdd4 - ((float)piVar43[0x14] + (float)piVar43[8])) {
            if (fVar48 <= 0.0) {
              iVar38 = piVar43[0x1d];
              iVar49 = piVar43[0x1e];
              iVar50 = piVar43[0x1f];
              fVar48 = (float)piVar43[0x1c] + (float)piVar43[8];
            }
            else {
              iVar38 = piVar43[0x1d];
              iVar49 = piVar43[0x1e];
              iVar50 = piVar43[0x1f];
              fVar48 = (float)piVar43[0x1c] - (float)piVar43[8];
            }
            piVar43[0x1c] = (int)fVar48;
            piVar43[0x1d] = iVar38;
            piVar43[0x1e] = iVar49;
            piVar43[0x1f] = iVar50;
          }
          if ((float)piVar43[0x20] <= (float)piVar43[8] && (float)piVar43[8] != (float)piVar43[0x20]
             ) {
LAB_41369687:
            if ((DAT_424b1c9c == '\0') && (DAT_425007f0 != '\0')) {
              **(undefined1 **)(_DAT_424fdd5c + 0x2c) = 0;
            }
            if (DAT_425007f0 != '\0') goto LAB_413696b5;
          }
          else {
            fVar48 = (float)piVar43[0x30];
            piVar43[0x30] = (int)(fVar48 - (float)piVar43[1]);
            piVar43[0x31] = piVar43[0x31];
            piVar43[0x32] = piVar43[0x32];
            piVar43[0x33] = piVar43[0x33];
            piVar43[0xc] = (int)(fVar48 - (float)piVar43[1]);
            auStack_1a4 = (undefined1  [4])piVar46;
            sVar35 = func_0x42026d1b();
            if (sVar35 == 2) {
LAB_413697c5:
              piVar43[0x30] = 0;
              piVar43[0x31] = 0;
              piVar43[0x32] = 0;
              piVar43[0x33] = 0;
            }
            else {
              piVar43[0xc] = piVar43[0x30];
              auStack_1a4 = (undefined1  [4])piVar46;
              sVar35 = func_0x42026d1b();
              if (sVar35 == 1) goto LAB_413697c5;
            }
            auStack_1a4 = SUB84((ulonglong)_DAT_4206cdc8 >> 0x20,0);
            fVar47 = (float10)func_0x42031040();
            piVar43[0x40] = (int)(float)fVar47;
            fVar48 = (float)piVar43[0x40];
            fVar48 = (float)(~-(uint)(_DAT_4206cdd4 < fVar48) & (uint)fVar48 |
                            (uint)(_DAT_4206cdd0 + fVar48) & -(uint)(_DAT_4206cdd4 < fVar48));
            fVar48 = (float)(~-(uint)(fVar48 < _DAT_4206cddc) & (uint)fVar48 |
                            (uint)(_DAT_4206cdd8 + fVar48) & -(uint)(fVar48 < _DAT_4206cddc));
            if (0.0 <= (float)piVar43[0x38]) {
              if (((float)piVar43[0x58] <= fVar48 && fVar48 != (float)piVar43[0x58]) ||
                 (fVar48 <= _DAT_4206db00)) {
                if ((fVar48 < 0.0) && (_DAT_4206db00 < fVar48)) {
                  fVar48 = (float)piVar43[1] + _DAT_4206db00 + (float)piVar43[0x37];
                  goto LAB_4136993f;
                }
                goto LAB_41369687;
              }
            }
            else if ((fVar48 < (float)piVar43[0x20]) || (_DAT_4206db04 <= fVar48)) {
              if ((0.0 < fVar48) && (fVar48 < _DAT_4206db04)) {
                fVar48 = ((float)piVar43[1] + _DAT_4206db04) - (float)piVar43[0x54];
LAB_4136993f:
                piVar43[0x1c] = (int)fVar48;
                piVar43[0x1d] = 0;
                piVar43[0x1e] = 0;
                piVar43[0x1f] = 0;
              }
              goto LAB_41369687;
            }
            if ((DAT_425007f0 != '\0') && (**(char **)(_DAT_424fdd5c + 0x2c) == '\0')) {
              if (0.0 <= (float)piVar43[0x38]) {
                if ((fVar48 < 0.0) && (_DAT_4206db00 < fVar48)) {
                  piVar43[0x1c] = (int)((float)piVar43[1] - (_DAT_4206db04 - (float)piVar43[8]));
                  piVar43[0x1d] = 0;
                  piVar43[0x1e] = 0;
                  piVar43[0x1f] = 0;
                }
              }
              else if ((0.0 < fVar48) && (fVar48 < _DAT_4206db04)) {
                piVar43[0x1c] = (int)((_DAT_4206db04 - (float)piVar43[8]) + (float)piVar43[1]);
                piVar43[0x1d] = 0;
                piVar43[0x1e] = 0;
                piVar43[0x1f] = 0;
              }
              goto LAB_413696c6;
            }
          }
        }
        else {
          if (DAT_425007f0 == '\0') goto LAB_41368ede;
LAB_413696b5:
          if (**(char **)(_DAT_424fdd5c + 0x2c) == '\0') {
LAB_413696c6:
            piVar43[0xc] = piVar43[0x1c];
            auStack_1a4 = (undefined1  [4])piVar46;
            sVar35 = func_0x42026d1b();
            if (sVar35 == 2) {
LAB_413696f6:
              piVar43[0x1c] = 0;
              piVar43[0x1d] = 0;
              piVar43[0x1e] = 0;
              piVar43[0x1f] = 0;
            }
            else {
              piVar43[0xc] = piVar43[0x1c];
              auStack_1a4 = (undefined1  [4])piVar46;
              sVar35 = func_0x42026d1b();
              if (sVar35 == 1) goto LAB_413696f6;
            }
            auStack_1a4 = SUB84((ulonglong)_DAT_4206cdc8 >> 0x20,0);
            fVar47 = (float10)func_0x42031040();
            piVar43[0x3f] = (int)(float)fVar47;
            fVar48 = (float)piVar43[0x3f];
            fVar48 = (float)(~-(uint)(_DAT_4206cdd4 < fVar48) & (uint)fVar48 |
                            (uint)(_DAT_4206cdd0 + fVar48) & -(uint)(_DAT_4206cdd4 < fVar48));
            *(uint *)(_DAT_424b03cc + 0x10) =
                 ~-(uint)(fVar48 < _DAT_4206cddc) & (uint)fVar48 |
                 (uint)(_DAT_4206cdd8 + fVar48) & -(uint)(fVar48 < _DAT_4206cddc);
          }
        }
      }
    }
    else if (*(char *)(_DAT_424f639c +
                      (0x17375 - (uint)(*(char *)(_DAT_424f639c + 0x17376) == '\0'))) != '\0') {
      auStack_1a4 = (undefined1  [4])0x413690e1;
      cVar33 = func_0x41b8ad90();
      if ((cVar33 == '\0') && ((_DAT_42500660 < 1 || (DAT_424b1c9c != '\0')))) goto LAB_413690ff;
    }
  }
LAB_41368ede:
  piVar43[0xc] = piVar43[4];
  auStack_1a4 = (undefined1  [4])(piVar43 + 0xc);
  sVar35 = func_0x42026d1b();
  if (sVar35 != 2) {
    piVar43[0xc] = piVar43[4];
    auStack_1a4 = (undefined1  [4])(piVar43 + 0xc);
    func_0x42026d1b();
  }
  auStack_1a4 = SUB84((ulonglong)_DAT_4206cdc8 >> 0x20,0);
  fVar47 = (float10)func_0x42031040();
  piVar43[0x3d] = (int)(float)fVar47;
  fVar48 = (float)piVar43[0x3d];
  fVar48 = (float)(~-(uint)(_DAT_4206cdd4 < fVar48) & (uint)fVar48 |
                  (uint)(_DAT_4206cdd0 + fVar48) & -(uint)(_DAT_4206cdd4 < fVar48));
  auStack_1a4 = (undefined1  [4])
                (~-(uint)(fVar48 < _DAT_4206cddc) & (uint)fVar48 |
                (uint)(_DAT_4206cdd8 + fVar48) & -(uint)(fVar48 < _DAT_4206cddc));
  iVar38 = *piVar43;
  fVar47 = (float10)func_0x41360e20();
  piVar43[0x3e] = (int)(float)fVar47;
  *(bool *)(iVar38 + 0x2b5) = (float)piVar43[0x3e] < 0.0;
  fVar48 = *(float *)(_DAT_424b03cc + 0x10);
  if (_DAT_424afd18 != fVar48) {
    piVar43[0xc] = (int)fVar48;
    piVar43[4] = (int)fVar48;
    piVar43[5] = 0;
    piVar43[6] = 0;
    piVar43[7] = 0;
    sVar35 = func_0x42026d1b();
    if (sVar35 != 2) {
      piVar43[0xc] = piVar43[4];
      func_0x42026d1b();
    }
    fVar47 = (float10)func_0x42031040();
    piVar43[0x3c] = (int)(float)fVar47;
    fVar48 = (float)piVar43[0x3c];
    fVar48 = (float)(~-(uint)(_DAT_4206cdd4 < fVar48) & (uint)fVar48 |
                    (uint)(_DAT_4206cdd0 + fVar48) & -(uint)(_DAT_4206cdd4 < fVar48));
    fVar48 = (float)(~-(uint)(fVar48 < _DAT_4206cddc) & (uint)fVar48 |
                    (uint)(_DAT_4206cdd8 + fVar48) & -(uint)(fVar48 < _DAT_4206cddc));
    *(float *)(_DAT_424b03cc + 0x10) = fVar48;
  }
  if (((char)piVar43[0x1b] == '\0') && (DAT_425009cc != '\0')) {
    *(float *)(iVar38 + 8) = fVar48;
  }
LAB_413690a1:
  *unaff_FS_OFFSET = piVar43[0x60];
  return;
}


