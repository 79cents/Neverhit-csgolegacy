SEED 414ae770 function=FUN_414ae770 size=13216

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x414af416) */
/* WARNING: Removing unreachable block (ram,0x414af407) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_414ae770(void)

{
  uint *puVar1;
  uint uVar2;
  float *pfVar3;
  char cVar4;
  short sVar5;
  char *pcVar6;
  float fVar7;
  int iVar8;
  float fVar9;
  uint uVar10;
  int iVar11;
  float unaff_EBX;
  int *unaff_FS_OFFSET;
  float10 fVar12;
  float fVar13;
  float fVar14;
  undefined1 auVar15 [16];
  undefined4 uVar16;
  undefined8 uVar17;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  int iStack_2c;
  float fStack_28;
  float fStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&fStack_5c;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x4148bcc0;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  DAT_425052e0 = 0;
  DAT_425051f8 = 0;
  fVar7 = *_DAT_424afd68;
  pfVar3 = &fStack_5c;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500990) &&
     (func_0x41da7c6a(), pfVar3 = (float *)puStack_20, _DAT_42500990 == -1)) {
    fStack_44 = fVar7;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b();
      func_0x41da7ce4();
    }
    aiStack_1c[2] = 0;
    uVar17 = 0x1d454a4;
    uVar16 = 0x72822e7f;
    _DAT_425009d0 = func_0x41b89800();
    func_0x41da7ce4(&DAT_42500990,uVar16,uVar17);
    fVar7 = fStack_44;
    pfVar3 = (float *)puStack_20;
  }
  puStack_20 = (undefined1 *)pfVar3;
  if (*(char *)(_DAT_425009d0 + (int)fVar7) != '\0') goto LAB_414af6ad;
  fVar7 = *_DAT_424afd68;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408) &&
     (func_0x41da7c6a(), _DAT_424b0408 == -1)) {
    fStack_44 = fVar7;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b();
      func_0x41da7ce4();
    }
    aiStack_1c[2] = 1;
    uVar17 = 0x97b54024;
    uVar16 = 0x801ee124;
    _DAT_424f6398 = func_0x41b89800();
    func_0x41da7ce4(&DAT_424b0408,uVar16,uVar17);
    fVar7 = fStack_44;
  }
  if ((*(byte *)(_DAT_424f6398 + (int)fVar7) & 0x40) != 0) goto LAB_414af6ad;
  aiStack_1c[2] = 0xffffffff;
  pcVar6 = (char *)func_0x41b70940();
  if ((*pcVar6 == '\b') || (cVar4 = func_0x41b6abd0(), cVar4 != '\0')) goto LAB_414af6ad;
  fVar7 = *_DAT_424afd68;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7a8) &&
     (func_0x41da7c6a(), _DAT_424fd7a8 == -1)) {
    fStack_44 = fVar7;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b();
      func_0x41da7ce4();
    }
    aiStack_1c[2] = 2;
    uVar17 = 0xdd6c43f;
    uVar16 = 0xbc62981a;
    _DAT_424b0020 = func_0x41b89800();
    func_0x41da7ce4(&DAT_424fd7a8,uVar16,uVar17);
  }
  aiStack_1c[2] = 0xffffffff;
  fVar7 = (float)func_0x413130e0();
  if (fVar7 == 0.0) goto LAB_414af6ad;
  DAT_42505215 = 0;
  iVar11 = *(int *)((int)_DAT_424b03cc + 0x38);
  if ((iVar11 != 0) && (iVar8 = (**(code **)(*(int *)((int)fVar7 + 8) + 0x28))(), iVar11 != iVar8))
  goto LAB_414af6ad;
  fVar9 = (float)func_0x41b68fe0();
  iVar11 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
  if (*(int *)((int)fVar9 + 200) == 0) {
    if ((iVar11 < _DAT_424b03b4) && (func_0x41da7c6a(), _DAT_424b03b4 == -1)) {
      fStack_44 = fVar9;
      fStack_24 = fVar7;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      aiStack_1c[2] = 3;
      uVar17 = 0xe443550a;
      uVar16 = 0xa6703ee9;
      _DAT_424b0028 = func_0x41b89800();
      func_0x41da7ce4(&DAT_424b03b4,uVar16,uVar17);
      fVar9 = fStack_44;
      fVar7 = fStack_24;
    }
    if (*(short *)(_DAT_424b0028 + (int)fVar7) != 0x1f) {
      fVar7 = *_DAT_424afd68;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009e0) &&
         (func_0x41da7c6a(), _DAT_425009e0 == -1)) {
        fStack_44 = fVar7;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b();
          func_0x41da7ce4();
        }
        aiStack_1c[2] = 4;
        uVar17 = 0xaa204824;
        uVar16 = 0x72822e7f;
        _DAT_425009c0 = func_0x41b89800();
        func_0x41da7ce4(&DAT_425009e0,uVar16,uVar17);
        fVar7 = fStack_44;
      }
      if (*(char *)(_DAT_425009c0 + (int)fVar7) == '\0') {
        fVar7 = *_DAT_424afd68;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500944) &&
           (func_0x41da7c6a(), _DAT_42500944 == -1)) {
          fStack_44 = fVar7;
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
             (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b();
            func_0x41da7ce4();
          }
          aiStack_1c[2] = 5;
          uVar17 = 0x6d4bee88;
          uVar16 = 0x72822e7f;
          _DAT_425009ec = func_0x41b89800();
          func_0x41da7ce4(&DAT_42500944,uVar16,uVar17);
          fVar7 = fStack_44;
        }
        if (*(int *)(_DAT_425009ec + (int)fVar7) == 0) {
          aiStack_1c[2] = 0xffffffff;
          func_0x41496db0();
        }
      }
      goto LAB_414af6ad;
    }
    iVar11 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
  }
  if ((iVar11 < _DAT_425009b8) && (func_0x41da7c6a(), _DAT_425009b8 == -1)) {
    fStack_44 = fVar9;
    fStack_24 = fVar7;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b();
      func_0x41da7ce4();
    }
    aiStack_1c[2] = 6;
    uVar17 = 0x9e7e9373;
    uVar16 = 0xe977eff7;
    _DAT_42500928 = func_0x41b89800();
    func_0x41da7ce4(&DAT_425009b8,uVar16,uVar17);
    fVar9 = fStack_44;
    fVar7 = fStack_24;
  }
  if (*(int *)(_DAT_42500928 + (int)fVar7) < 1) goto LAB_414af6ad;
  aiStack_1c[2] = 0xffffffff;
  cVar4 = func_0x41b756d0();
  if (cVar4 == '\0') goto LAB_414af6ad;
  _DAT_425051e0 = fVar7;
  _DAT_42505204 = fVar9;
  cVar4 = func_0x414f30c0();
  if (cVar4 != '\0') {
    if (_DAT_425057ec == 0) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03b4) &&
         (func_0x41da7c6a(), _DAT_424b03b4 == -1)) {
        fStack_24 = fVar7;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b();
          func_0x41da7ce4();
        }
        aiStack_1c[2] = 7;
        uVar17 = 0xe443550a;
        uVar16 = 0xa6703ee9;
        _DAT_424b0028 = func_0x41b89800();
        func_0x41da7ce4(&DAT_424b03b4,uVar16,uVar17);
        fVar7 = fStack_24;
      }
      if ((*(short *)(_DAT_424b0028 + (int)fVar7) == 0x40) &&
         ((*(uint *)((int)_DAT_424b03cc + 0x30) & 0x2000) == 0)) {
        fVar9 = *_DAT_424afd68;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009e0) &&
           (func_0x41da7c6a(), _DAT_425009e0 == -1)) {
          fStack_44 = fVar9;
          fStack_24 = fVar7;
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
             (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b();
            func_0x41da7ce4();
          }
          aiStack_1c[2] = 8;
          uVar17 = 0xaa204824;
          uVar16 = 0x72822e7f;
          _DAT_425009c0 = func_0x41b89800();
          func_0x41da7ce4(&DAT_425009e0,uVar16,uVar17);
          fVar9 = fStack_44;
          fVar7 = fStack_24;
        }
        if (*(char *)(_DAT_425009c0 + (int)fVar9) == '\0') {
          fStack_44 = *_DAT_424afd68;
          fStack_24 = fVar7;
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03bc) &&
             (func_0x41da7c6a(), _DAT_424b03bc == -1)) {
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b();
              func_0x41da7ce4();
            }
            aiStack_1c[2] = 9;
            uVar17 = 0x4828f445;
            uVar16 = 0x801ee124;
            _DAT_424b03d4 = func_0x41b89800();
            func_0x41da7ce4(&DAT_424b03bc,uVar16,uVar17);
          }
          fStack_30 = (float)(*(int *)(_DAT_424b03d4 + (int)fStack_44) + 1) *
                      *(float *)(_DAT_4223ca04 + 0x20);
          fStack_44 = *_DAT_424afd68;
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009b4) &&
             (func_0x41da7c6a(), _DAT_425009b4 == -1)) {
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b();
              func_0x41da7ce4();
            }
            aiStack_1c[2] = 10;
            uVar17 = 0xefba85ba;
            uVar16 = 0xbc62981a;
            _DAT_425009c8 = func_0x41b89800();
            func_0x41da7ce4(&DAT_425009b4,uVar16,uVar17);
          }
          if (*(float *)(_DAT_425009c8 + (int)fStack_44) <= fStack_30) {
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250092c)
               && (func_0x41da7c6a(), _DAT_4250092c == -1)) {
              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdd94)
                 && (func_0x41da7c6a(), _DAT_424fdd94 == -1)) {
                _DAT_42500888 = 0;
                uRam4250088c = 0;
                uRam42500890 = 0;
                uRam42500894 = 0;
                _DAT_4250089c = 0;
                _DAT_42500898 = 0;
                func_0x41da7e9b();
                func_0x41da7ce4();
              }
              aiStack_1c[2] = 0xb;
              _DAT_42500998 = func_0x41b77ff0(0x4065e83,0x1d1e1e);
              func_0x41da7ce4();
            }
            if (*(int *)(_DAT_42500998 + (int)fStack_24) == 0xd0) {
              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250098c)
                 && (func_0x41da7c6a(), _DAT_4250098c == -1)) {
                if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                     _DAT_424b1c50) && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                  _DAT_424f4b04 = 0;
                  _DAT_424f4b08 = 0;
                  _DAT_424f4b0c = 0;
                  func_0x41da7e9b();
                  func_0x41da7ce4();
                }
                aiStack_1c[2] = 0xc;
                uVar17 = 0xdf43c07e;
                uVar16 = 0xe977eff7;
                _DAT_42500948 = func_0x41b89800();
                func_0x41da7ce4(&DAT_4250098c,uVar16,uVar17);
              }
              if (fStack_30 < *(float *)(_DAT_42500948 + (int)fStack_24)) goto LAB_414aedca;
              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500930)
                 && (func_0x41da7c6a(), _DAT_42500930 == -1)) {
                if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                     _DAT_424b1c50) && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                  _DAT_424f4b04 = 0;
                  _DAT_424f4b08 = 0;
                  _DAT_424f4b0c = 0;
                  func_0x41da7e9b();
                  func_0x41da7ce4();
                }
                aiStack_1c[2] = 0xd;
                uVar17 = 0x9fe8c765;
                uVar16 = 0xc28f4f37;
                _DAT_42500978 = func_0x41b89800();
                func_0x41da7ce4(&DAT_42500930,uVar16,uVar17);
              }
              if (fStack_30 < *(float *)(_DAT_42500978 + (int)fStack_24) ||
                  fStack_30 == *(float *)(_DAT_42500978 + (int)fStack_24)) goto LAB_414aedca;
              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250095c)
                 && (func_0x41da7c6a(), _DAT_4250095c == -1)) {
                if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                     _DAT_424b1c50) && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                  _DAT_424f4b04 = 0;
                  _DAT_424f4b08 = 0;
                  _DAT_424f4b0c = 0;
                  func_0x41da7e9b();
                  func_0x41da7ce4();
                }
                aiStack_1c[2] = 0xe;
                uVar17 = 0x11d33fa2;
                uVar16 = 0xe977eff7;
                _DAT_42500938 = func_0x41b89800();
                func_0x41da7ce4(&DAT_4250095c,uVar16,uVar17);
              }
              if (*(float *)(_DAT_42500938 + (int)fStack_24) <= fStack_30) goto LAB_414aedf3;
              uVar10 = 0x800;
            }
            else {
LAB_414aedca:
              uVar10 = 1;
            }
            *(uint *)((int)_DAT_424b03cc + 0x30U) = *(uint *)((int)_DAT_424b03cc + 0x30U) | uVar10;
          }
        }
      }
    }
LAB_414aedf3:
    aiStack_1c[2] = 0xffffffff;
    func_0x4147a2a0();
  }
  if (_DAT_425057f8 != _DAT_424f4b18) {
    fStack_44 = *_DAT_424afd68;
    fVar7 = *(float *)((int)_DAT_424b03cc + 0x30);
    iVar8 = 0x800;
    cVar4 = func_0x41b6ddc0();
    iVar11 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    unaff_EBX = 0.0;
    if (cVar4 == '\0') {
      fVar9 = _DAT_425051e0;
      if (iVar11 < _DAT_424b03b4) {
        fStack_30 = _DAT_425051e0;
        iStack_2c = 0x800;
        fStack_24 = fVar7;
        func_0x41da7c6a();
        iVar11 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
        if (_DAT_424b03b4 == -1) {
          if ((iVar11 < _DAT_424b1c50) && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b();
            func_0x41da7ce4();
          }
          aiStack_1c[2] = 0xf;
          uVar17 = 0xe443550a;
          uVar16 = 0xa6703ee9;
          _DAT_424b0028 = func_0x41b89800();
          func_0x41da7ce4(&DAT_424b03b4,uVar16,uVar17);
          iVar11 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
        }
        fVar9 = fStack_30;
        fVar7 = fStack_24;
        iVar8 = iStack_2c;
      }
      unaff_EBX = (float)(uint)(*(short *)(_DAT_424b0028 + (int)fVar9) != 0x40);
    }
    if ((iVar11 < _DAT_424fd7a8) && (func_0x41da7c6a(), _DAT_424fd7a8 == -1)) {
      iStack_2c = iVar8;
      fStack_28 = unaff_EBX;
      fStack_24 = fVar7;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      aiStack_1c[2] = 0x10;
      uVar17 = 0xdd6c43f;
      uVar16 = 0xbc62981a;
      _DAT_424b0020 = func_0x41b89800();
      func_0x41da7ce4(&DAT_424fd7a8,uVar16,uVar17);
      unaff_EBX = fStack_28;
      fVar7 = fStack_24;
      iVar8 = iStack_2c;
    }
    aiStack_1c[2] = 0xffffffff;
    fStack_30 = (float)func_0x413130e0();
    if (fStack_30 != 0.0) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009b8) &&
         (func_0x41da7c6a(), _DAT_425009b8 == -1)) {
        iStack_2c = iVar8;
        fStack_28 = unaff_EBX;
        fStack_24 = fVar7;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b();
          func_0x41da7ce4();
        }
        aiStack_1c[2] = 0x11;
        uVar17 = 0x9e7e9373;
        uVar16 = 0xe977eff7;
        _DAT_42500928 = func_0x41b89800();
        func_0x41da7ce4(&DAT_425009b8,uVar16,uVar17);
        unaff_EBX = fStack_28;
        fVar7 = fStack_24;
        iVar8 = iStack_2c;
      }
      if (0 < *(int *)(_DAT_42500928 + (int)fStack_30)) {
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500a04) &&
           (func_0x41da7c6a(), _DAT_42500a04 == -1)) {
          iStack_2c = iVar8;
          fStack_28 = unaff_EBX;
          fStack_24 = fVar7;
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
             (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b();
            func_0x41da7ce4();
          }
          aiStack_1c[2] = 0x12;
          uVar17 = 0x97ef4d08;
          uVar16 = 0xc28f4f37;
          _DAT_425009a8 = func_0x41b89800();
          func_0x41da7ce4(&DAT_42500a04,uVar16,uVar17);
          unaff_EBX = fStack_28;
          fVar7 = fStack_24;
          iVar8 = iStack_2c;
        }
        if (*(char *)(_DAT_425009a8 + (int)fStack_30) != '\0') {
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500920) &&
             (func_0x41da7c6a(), _DAT_42500920 == -1)) {
            iStack_2c = iVar8;
            fStack_28 = unaff_EBX;
            fStack_24 = fVar7;
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b();
              func_0x41da7ce4();
            }
            aiStack_1c[2] = 0x13;
            uVar17 = 0x5b0604d5;
            uVar16 = 0x17a05561;
            _DAT_42500970 = func_0x41b89800();
            func_0x41da7ce4(&DAT_42500920,uVar16,uVar17);
            unaff_EBX = fStack_28;
            fVar7 = fStack_24;
            iVar8 = iStack_2c;
          }
          if (0 < *(int *)(_DAT_42500970 + (int)fStack_30)) {
            iVar11 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
            fVar9 = *(float *)(_DAT_4223ca04 + 0x20);
            if (iVar11 < _DAT_424b03bc) {
              fStack_48 = *(float *)(_DAT_4223ca04 + 0x20);
              iStack_2c = iVar8;
              fStack_28 = unaff_EBX;
              fStack_24 = fVar7;
              func_0x41da7c6a();
              iVar11 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
              if (_DAT_424b03bc == -1) {
                if ((iVar11 < _DAT_424b1c50) && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                  _DAT_424f4b04 = 0;
                  _DAT_424f4b08 = 0;
                  _DAT_424f4b0c = 0;
                  func_0x41da7e9b();
                  func_0x41da7ce4();
                }
                aiStack_1c[2] = 0x14;
                uVar17 = 0x4828f445;
                uVar16 = 0x801ee124;
                _DAT_424b03d4 = func_0x41b89800();
                func_0x41da7ce4(&DAT_424b03bc,uVar16,uVar17);
                iVar11 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
              }
              unaff_EBX = fStack_28;
              fVar7 = fStack_24;
              iVar8 = iStack_2c;
              fVar9 = fStack_48;
            }
            fVar13 = (float)*(int *)(_DAT_424b03d4 + (int)fStack_44);
            if ((iVar11 < _DAT_425009a4) &&
               (fStack_4c = (float)*(int *)(_DAT_424b03d4 + (int)fStack_44), fStack_48 = fVar9,
               func_0x41da7c6a(), fVar9 = fStack_48, fVar13 = fStack_4c, _DAT_425009a4 == -1)) {
              iStack_2c = iVar8;
              fStack_28 = unaff_EBX;
              fStack_24 = fVar7;
              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdd94)
                 && (func_0x41da7c6a(), _DAT_424fdd94 == -1)) {
                _DAT_42500888 = 0;
                uRam4250088c = 0;
                uRam42500890 = 0;
                uRam42500894 = 0;
                _DAT_4250089c = 0;
                _DAT_42500898 = 0;
                func_0x41da7e9b();
                func_0x41da7ce4();
              }
              aiStack_1c[2] = 0x15;
              _DAT_42500958 = func_0x41b77ff0(0xb395226d,0x58fae904);
              func_0x41da7ce4();
              unaff_EBX = fStack_28;
              fVar7 = fStack_24;
              iVar8 = iStack_2c;
              fVar9 = fStack_48;
              fVar13 = fStack_4c;
            }
            if (*(float *)(_DAT_42500958 + (int)fStack_30) <= fVar9 * fVar13) goto LAB_414aee10;
          }
        }
      }
    }
    fVar9 = fStack_44;
    uVar10 = (uint)fVar7 & ~((int)unaff_EBX * iVar8);
    if ((uVar10 & 1) == 0) {
      fStack_30 = (float)CONCAT31((int3)((uint)fStack_30 >> 8),(uVar10 & 0x800) != 0);
      if ((uVar10 & 0x801) == 0) goto LAB_414af6ad;
    }
    else {
      fStack_30 = 0.0;
    }
    puVar1 = (uint *)cpuid_brand_part1_info(0x80000002);
    uVar10 = puVar1[2];
    iVar11 = cpuid_brand_part2_info(0x80000003);
    unaff_EBX = *(float *)(iVar11 + 4);
    fStack_34 = 176.24797;
    if ((*(uint *)(iVar11 + 8) ^ uVar10 ^ puVar1[3] ^ *puVar1) != 0x43303f7b) {
      aiStack_1c[2] = 0xffffffff;
      uVar2 = (uint)(uVar10 < 0x3543cde8) << 0x10 | (uint)&fStack_5c & 0xffff;
                    /* WARNING: Could not recover jumptable at 0x414af475. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(uVar10 + 0xcabc3218 ^ 0x82a92134 |
                CONCAT22((short)((uint)&fStack_5c >> 0x10),
                         (ushort)(uVar2 << 6) | (ushort)(uVar2 >> 0xb))))();
      return;
    }
    if ((DAT_4223f42c != '\0') && (DAT_425009d4 != '\0')) goto LAB_414af6ad;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009e0) &&
       (func_0x41da7c6a(), _DAT_425009e0 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      aiStack_1c[2] = 0x16;
      uVar17 = 0xaa204824;
      uVar16 = 0x72822e7f;
      _DAT_425009c0 = func_0x41b89800();
      func_0x41da7ce4(&DAT_425009e0,uVar16,uVar17);
      fVar9 = fStack_44;
    }
    if (*(char *)(_DAT_425009c0 + (int)fVar9) != '\0') goto LAB_414af6ad;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500944) &&
       (func_0x41da7c6a(), _DAT_42500944 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      aiStack_1c[2] = 0x17;
      uVar17 = 0x6d4bee88;
      uVar16 = 0x72822e7f;
      _DAT_425009ec = func_0x41b89800();
      func_0x41da7ce4(&DAT_42500944,uVar16,uVar17);
      fVar9 = fStack_44;
    }
    if (*(int *)(_DAT_425009ec + (int)fVar9) != 0) goto LAB_414af6ad;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500990) &&
       (func_0x41da7c6a(), _DAT_42500990 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      aiStack_1c[2] = 0x18;
      uVar17 = 0x1d454a4;
      uVar16 = 0x72822e7f;
      _DAT_425009d0 = func_0x41b89800();
      func_0x41da7ce4(&DAT_42500990,uVar16,uVar17);
      fVar9 = fStack_44;
    }
    if (*(char *)(_DAT_425009d0 + (int)fVar9) != '\0') goto LAB_414af6ad;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408) &&
       (func_0x41da7c6a(), _DAT_424b0408 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      aiStack_1c[2] = 0x19;
      uVar17 = 0x97b54024;
      uVar16 = 0x801ee124;
      _DAT_424f6398 = func_0x41b89800();
      func_0x41da7ce4(&DAT_424b0408,uVar16,uVar17);
    }
    if ((*(byte *)(_DAT_424f6398 + (int)fStack_44) & 0x40) != 0) goto LAB_414af6ad;
    aiStack_1c[2] = 0xffffffff;
    cVar4 = func_0x41b6abd0();
    if (cVar4 != '\0') goto LAB_414af6ad;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7a8) &&
       (func_0x41da7c6a(), _DAT_424fd7a8 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      aiStack_1c[2] = 0x1a;
      uVar17 = 0xdd6c43f;
      uVar16 = 0xbc62981a;
      _DAT_424b0020 = func_0x41b89800();
      func_0x41da7ce4(&DAT_424fd7a8,uVar16,uVar17);
    }
    aiStack_1c[2] = 0xffffffff;
    fStack_24 = (float)func_0x413130e0();
    if (((fStack_24 == 0.0) || (cVar4 = func_0x41b71cf0(), cVar4 != '\0')) ||
       (iStack_2c = func_0x41b68fe0(), iStack_2c == 0)) goto LAB_414af6ad;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03b4) &&
       (func_0x41da7c6a(), _DAT_424b03b4 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      aiStack_1c[2] = 0x1b;
      uVar17 = 0xe443550a;
      uVar16 = 0xa6703ee9;
      _DAT_424b0028 = func_0x41b89800();
      func_0x41da7ce4(&DAT_424b03b4,uVar16,uVar17);
    }
    if (*(short *)(_DAT_424b0028 + (int)fStack_24) == 0x1f) {
      fStack_28 = 0.0;
    }
    else {
      fStack_28 = (float)CONCAT31((int3)((uint)iStack_2c >> 8),*(int *)(iStack_2c + 200) == 0);
    }
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009b8) &&
       (func_0x41da7c6a(), _DAT_425009b8 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      aiStack_1c[2] = 0x1c;
      uVar17 = 0x9e7e9373;
      uVar16 = 0xe977eff7;
      _DAT_42500928 = func_0x41b89800();
      func_0x41da7ce4(&DAT_425009b8,uVar16,uVar17);
    }
    if ((0 < *(int *)(_DAT_42500928 + (int)fStack_24) | fStack_28._0_1_) != 1) goto LAB_414af6ad;
    aiStack_1c[2] = 0xffffffff;
    iVar11 = func_0x414f2a50(fStack_24,0);
    fStack_28 = (float)iVar11 * *(float *)(_DAT_4223ca04 + 0x20);
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009b4) &&
       (func_0x41da7c6a(), _DAT_425009b4 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      aiStack_1c[2] = 0x1d;
      uVar17 = 0xefba85ba;
      uVar16 = 0xbc62981a;
      _DAT_425009c8 = func_0x41b89800();
      func_0x41da7ce4(&DAT_425009b4,uVar16,uVar17);
    }
    if (fStack_28 < *(float *)(_DAT_425009c8 + (int)fStack_44)) goto LAB_414af6ad;
    iVar11 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    if (fStack_30._0_1_ == '\0') {
      if ((iVar11 < _DAT_4250098c) && (func_0x41da7c6a(), _DAT_4250098c == -1)) {
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b();
          func_0x41da7ce4();
        }
        aiStack_1c[2] = 0x22;
        uVar17 = 0xdf43c07e;
        uVar16 = 0xe977eff7;
        _DAT_42500948 = func_0x41b89800();
        func_0x41da7ce4(&DAT_4250098c,uVar16,uVar17);
      }
      if (fStack_28 < *(float *)(_DAT_42500948 + (int)fStack_24)) goto LAB_414af6ad;
      iVar11 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
      if (iVar11 < _DAT_424b03b4) {
        func_0x41da7c6a();
        iVar11 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
        if (_DAT_424b03b4 == -1) {
          if ((iVar11 < _DAT_424b1c50) && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b();
            func_0x41da7ce4();
          }
          aiStack_1c[2] = 0x23;
          uVar17 = 0xe443550a;
          uVar16 = 0xa6703ee9;
          _DAT_424b0028 = func_0x41b89800();
          func_0x41da7ce4(&DAT_424b03b4,uVar16,uVar17);
          iVar11 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
        }
      }
      if (*(short *)(_DAT_424b0028 + (int)fStack_24) == 0x40) {
        if ((iVar11 < _DAT_4250092c) && (func_0x41da7c6a(), _DAT_4250092c == -1)) {
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdd94) &&
             (func_0x41da7c6a(), _DAT_424fdd94 == -1)) {
            _DAT_42500888 = 0;
            uRam4250088c = 0;
            uRam42500890 = 0;
            uRam42500894 = 0;
            _DAT_4250089c = 0;
            _DAT_42500898 = 0;
            func_0x41da7e9b();
            func_0x41da7ce4();
          }
          aiStack_1c[2] = 0x26;
          _DAT_42500998 = func_0x41b77ff0(0x4065e83,0x1d1e1e);
          func_0x41da7ce4();
        }
        if (*(int *)(_DAT_42500998 + (int)fStack_24) != 0xd0) goto LAB_414af6ad;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500930) &&
           (func_0x41da7c6a(), _DAT_42500930 == -1)) {
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
             (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b();
            func_0x41da7ce4();
          }
          aiStack_1c[2] = 0x27;
          uVar17 = 0x9fe8c765;
          uVar16 = 0xc28f4f37;
          _DAT_42500978 = func_0x41b89800();
          func_0x41da7ce4(&DAT_42500930,uVar16,uVar17);
        }
        if (fStack_28 < *(float *)(_DAT_42500978 + (int)fStack_24) ||
            fStack_28 == *(float *)(_DAT_42500978 + (int)fStack_24)) goto LAB_414af6ad;
      }
      else {
        if ((iVar11 < _DAT_425009d8) && (func_0x41da7c6a(), _DAT_425009d8 == -1)) {
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
             (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b();
            func_0x41da7ce4();
          }
          aiStack_1c[2] = 0x24;
          uVar17 = 0x1b21a495;
          uVar16 = 0x72822e7f;
          _DAT_42500940 = func_0x41b89800();
          func_0x41da7ce4(&DAT_425009d8,uVar16,uVar17);
        }
        if (0 < *(int *)(_DAT_42500940 + (int)fStack_44)) {
          if (*(char *)(iStack_2c + 0xec) == '\0') goto LAB_414af6ad;
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500a04) &&
             (func_0x41da7c6a(), _DAT_42500a04 == -1)) {
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b();
              func_0x41da7ce4();
            }
            aiStack_1c[2] = 0x25;
            uVar17 = 0x97ef4d08;
            uVar16 = 0xc28f4f37;
            _DAT_425009a8 = func_0x41b89800();
            func_0x41da7ce4(&DAT_42500a04,uVar16,uVar17);
          }
          if (*(char *)(_DAT_425009a8 + (int)fStack_24) != '\0') goto LAB_414af6ad;
        }
      }
    }
    else {
      if ((iVar11 < _DAT_4250095c) && (func_0x41da7c6a(), _DAT_4250095c == -1)) {
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b();
          func_0x41da7ce4();
        }
        aiStack_1c[2] = 0x1e;
        uVar17 = 0x11d33fa2;
        uVar16 = 0xe977eff7;
        _DAT_42500938 = func_0x41b89800();
        func_0x41da7ce4(&DAT_4250095c,uVar16,uVar17);
      }
      if (fStack_28 < *(float *)(_DAT_42500938 + (int)fStack_24)) goto LAB_414af6ad;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03b4) &&
         (func_0x41da7c6a(), _DAT_424b03b4 == -1)) {
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b();
          func_0x41da7ce4();
        }
        aiStack_1c[2] = 0x1f;
        uVar17 = 0xe443550a;
        uVar16 = 0xa6703ee9;
        _DAT_424b0028 = func_0x41b89800();
        func_0x41da7ce4(&DAT_424b03b4,uVar16,uVar17);
      }
      if (*(short *)(_DAT_424b0028 + (int)fStack_24) == 0x40) {
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009d8) &&
           (func_0x41da7c6a(), _DAT_425009d8 == -1)) {
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
             (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b();
            func_0x41da7ce4();
          }
          aiStack_1c[2] = 0x20;
          uVar17 = 0x1b21a495;
          uVar16 = 0x72822e7f;
          _DAT_42500940 = func_0x41b89800();
          func_0x41da7ce4(&DAT_425009d8,uVar16,uVar17);
        }
        if (0 < *(int *)(_DAT_42500940 + (int)fStack_44)) goto LAB_414af6ad;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250092c) &&
           (func_0x41da7c6a(), _DAT_4250092c == -1)) {
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdd94) &&
             (func_0x41da7c6a(), _DAT_424fdd94 == -1)) {
            _DAT_42500888 = 0;
            uRam4250088c = 0;
            uRam42500890 = 0;
            uRam42500894 = 0;
            _DAT_4250089c = 0;
            _DAT_42500898 = 0;
            func_0x41da7e9b();
            func_0x41da7ce4();
          }
          aiStack_1c[2] = 0x21;
          _DAT_42500998 = func_0x41b77ff0(0x4065e83,0x1d1e1e);
          func_0x41da7ce4();
        }
        if (*(int *)(_DAT_42500998 + (int)fStack_24) == 0xd0) goto LAB_414af6ad;
      }
    }
  }
LAB_414aee10:
  fVar7 = _DAT_424b03cc;
  iVar11 = unaff_FS_OFFSET[0xc];
  fStack_34 = 4.48416e-44;
  aiStack_1c[2] = 0xffffffff;
  if (*(int *)(iVar11 + 0xa8) + *(int *)(iVar11 + 0xa4) + *(int *)(iVar11 + 0xb8) +
      *(int *)(iVar11 + 0xbc) + *(int *)(iVar11 + 100) != 0x20) {
                    /* WARNING: Could not recover jumptable at 0x414aee90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)CONCAT22((short)((uint)unaff_EBX >> 0x10),(ushort)SUB41(unaff_EBX,0)))();
    return;
  }
  fStack_34 = 2.7064627e-14;
  fVar12 = (float10)(**(code **)(iRam28f3c6c8 + 0x30))();
  fStack_44 = (float)fVar12;
  if (fStack_44 == 0.0) goto LAB_414af6ad;
  fVar9 = *_DAT_424afd68;
  fStack_5c = fStack_44;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250101c) {
    fStack_40 = 0.0;
    fStack_3c = 0.0;
    fStack_38 = 0.0;
    func_0x41da7c6a();
    if (_DAT_4250101c == -1) {
      fStack_30 = fVar7;
      fStack_24 = fVar9;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      aiStack_1c[2] = 0x28;
      uVar17 = 0xcb5c2b0d;
      uVar16 = 0x801ee124;
      _DAT_42501054 = func_0x41b89800();
      func_0x41da7ce4(&DAT_4250101c,uVar16,uVar17);
      fVar9 = fStack_24;
      fVar7 = fStack_30;
    }
  }
  fVar13 = *(float *)(_DAT_42501054 + 8 + (int)fVar9);
  fVar14 = (float)*(undefined8 *)(_DAT_42501054 + (int)fVar9);
  fStack_40 = (float)((ulonglong)*(undefined8 *)(_DAT_42501054 + (int)fVar9) >> 0x20);
  if (((fVar14 == 0.0) && (fStack_40 == 0.0)) && (fVar13 == 0.0)) goto LAB_414af6ad;
  fVar13 = fVar13 * fStack_44;
  fStack_40 = fStack_40 * fStack_44;
  fStack_3c = fStack_44 * 0.0;
  fStack_38 = fStack_44 * 0.0;
  fStack_44 = (float)*(undefined8 *)((int)fVar7 + 0xc) - fVar14 * fStack_44;
  fStack_40 = (float)((ulonglong)*(undefined8 *)((int)fVar7 + 0xc) >> 0x20) - fStack_40;
  fStack_3c = 0.0 - fStack_3c;
  fStack_38 = 0.0 - fStack_38;
  *(float *)((int)fVar7 + 0xc) = fStack_44;
  *(float *)((int)fVar7 + 0x10) = fStack_40;
  *(float *)((int)fVar7 + 0x14) = *(float *)((int)fVar7 + 0x14) - fVar13;
  fStack_34 = fStack_44;
  sVar5 = func_0x42026d1b();
  if (sVar5 == 2) {
LAB_414aefca:
    fVar9 = 0.0;
  }
  else {
    fStack_34 = fStack_44;
    sVar5 = func_0x42026d1b();
    fVar9 = fStack_44;
    if (sVar5 == 1) goto LAB_414aefca;
  }
  fVar12 = (float10)func_0x42031040((double)fVar9,_DAT_4206cdc8);
  fStack_58 = (float)fVar12;
  fVar9 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_58) & (uint)fStack_58 |
                 (uint)(_DAT_4206cdd0 + fStack_58) & -(uint)(_DAT_4206cdd4 < fStack_58));
  *(uint *)((int)fVar7 + 0xc) =
       ~-(uint)(fVar9 < _DAT_4206cddc) & (uint)fVar9 |
       (uint)(_DAT_4206cdd8 + fVar9) & -(uint)(fVar9 < _DAT_4206cddc);
  fStack_44 = *(float *)((int)fVar7 + 0x10);
  fStack_34 = fStack_44;
  sVar5 = func_0x42026d1b();
  if (sVar5 == 2) {
LAB_414af07e:
    fVar9 = 0.0;
  }
  else {
    fStack_34 = fStack_44;
    sVar5 = func_0x42026d1b();
    fVar9 = fStack_44;
    if (sVar5 == 1) goto LAB_414af07e;
  }
  fVar12 = (float10)func_0x42031040((double)fVar9,_DAT_4206cdc8);
  fStack_54 = (float)fVar12;
  fVar9 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_54) & (uint)fStack_54 |
                 (uint)(_DAT_4206cdd0 + fStack_54) & -(uint)(_DAT_4206cdd4 < fStack_54));
  *(uint *)((int)fVar7 + 0x10) =
       ~-(uint)(fVar9 < _DAT_4206cddc) & (uint)fVar9 |
       (uint)(_DAT_4206cdd8 + fVar9) & -(uint)(fVar9 < _DAT_4206cddc);
  fStack_44 = *(float *)((int)fVar7 + 0x14);
  fStack_34 = fStack_44;
  sVar5 = func_0x42026d1b();
  if (sVar5 == 2) {
LAB_414af132:
    fVar9 = 0.0;
  }
  else {
    fStack_34 = fStack_44;
    sVar5 = func_0x42026d1b();
    fVar9 = fStack_44;
    if (sVar5 == 1) goto LAB_414af132;
  }
  fVar12 = (float10)func_0x42031040((double)fVar9,_DAT_4206cdc8);
  fVar9 = (float)fVar12;
  fVar9 = (float)(~-(uint)(_DAT_4206cdd4 < fVar9) & (uint)fVar9 |
                 (uint)(_DAT_4206cdd0 + fVar9) & -(uint)(_DAT_4206cdd4 < fVar9));
  fVar9 = (float)(~-(uint)(fVar9 < _DAT_4206cddc) & (uint)fVar9 |
                 (uint)(_DAT_4206cdd8 + fVar9) & -(uint)(fVar9 < _DAT_4206cddc));
  auVar15._8_8_ = 0;
  auVar15._0_8_ = *(ulonglong *)((int)fVar7 + 0xc);
  auVar15 = maxps(auVar15,_DAT_42077f90);
  auVar15 = minps(auVar15,_DAT_42077fa0);
  if (fVar9 <= _DAT_4206fc10) {
    fVar9 = _DAT_4206fc10;
  }
  *(longlong *)((int)fVar7 + 0xc) = auVar15._0_8_;
  if (_DAT_4206fc14 <= fVar9) {
    fVar9 = _DAT_4206fc14;
  }
  *(float *)((int)fVar7 + 0x14) = fVar9;
LAB_414af6ad:
  DAT_42505200 = DAT_425051f8;
  *unaff_FS_OFFSET = aiStack_1c[0];
  return;
}


