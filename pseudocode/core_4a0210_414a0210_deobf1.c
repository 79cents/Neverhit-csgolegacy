SEED 414a0210 function=FUN_414a0210 size=7358

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_414a0210(float *param_1,int param_2,int param_3,char *param_4)

{
  undefined8 *puVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int *unaff_FS_OFFSET;
  float10 fVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined8 uStack_90;
  undefined4 uStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined8 uStack_68;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined8 uStack_54;
  float fStack_4c;
  float fStack_48;
  undefined8 uStack_44;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&uStack_90;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x414ab0a0;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  fVar8 = *_DAT_424afd68;
  puVar1 = &uStack_90;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250585c) {
    func_0x41da7c6a();
    puVar1 = (undefined8 *)puStack_20;
    if (_DAT_4250585c == -1) {
      fStack_38 = fVar8;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      aiStack_1c[2] = 0;
      uVar17 = 0x6441aa9;
      uVar16 = 0x72822e7f;
      _DAT_42505800 = func_0x41b89800();
      func_0x41da7ce4(&DAT_4250585c,uVar16,uVar17);
      fVar8 = fStack_38;
      puVar1 = (undefined8 *)puStack_20;
    }
  }
  puStack_20 = (undefined1 *)puVar1;
  if (*(char *)(_DAT_42505800 + (int)fVar8) == '\0') goto LAB_414a0323;
  fVar8 = _DAT_425051e0;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdd70)
  goto LAB_414a141e;
LAB_414a02d1:
  fVar13 = _DAT_425051e0;
  if (*(int *)(_DAT_425007dc + (int)fVar8) < 1) {
LAB_414a0323:
    fVar13 = _DAT_425051e0;
    if (*param_4 != '\0') goto LAB_414a049d;
    uVar6 = *(uint *)(*(int *)(_DAT_424f639c + 0x111c) + 0x2cc);
    if (uVar6 < 0x10) {
      iVar4 = uVar6 * 0x4b8;
      if (*(char *)((0x130d - (uint)(*(char *)(_DAT_424f639c + 0x130e + iVar4) == '\0')) +
                   _DAT_424f639c + iVar4) != '\0') {
        fVar8 = fVar13;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03b4) &&
           (func_0x41da7c6a(), _DAT_424b03b4 == -1)) {
          fStack_38 = fVar13;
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
          fVar8 = fStack_38;
        }
        uVar6 = (int)*(short *)(_DAT_424b0028 + (int)fVar8) - 0xb;
        if (((uVar6 < 0x1e) && ((0x38000001U >> (uVar6 & 0x1f) & 1) != 0)) ||
           ((int)*(short *)(_DAT_424b0028 + (int)fVar8) - 8U < 2)) {
          fVar8 = *_DAT_424afd68;
          if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdd78) {
            func_0x41da7c6a();
            if (_DAT_424fdd78 == -1) {
              fStack_38 = fVar8;
              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
                 && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                _DAT_424f4b04 = 0;
                _DAT_424f4b08 = 0;
                _DAT_424f4b0c = 0;
                func_0x41da7e9b();
                func_0x41da7ce4();
              }
              aiStack_1c[2] = 4;
              uVar17 = 0x877b7f0d;
              uVar16 = 0x72822e7f;
              _DAT_42500360 = func_0x41b89800();
              func_0x41da7ce4(&DAT_424fdd78,uVar16,uVar17);
              fVar8 = fStack_38;
            }
          }
          if (*(char *)(_DAT_42500360 + (int)fVar8) == '\0') {
            fVar8 = *_DAT_424afd68;
            if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250585c) {
              func_0x41da7c6a();
              if (_DAT_4250585c == -1) {
                fStack_38 = fVar8;
                if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                     _DAT_424b1c50) && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                  _DAT_424f4b04 = 0;
                  _DAT_424f4b08 = 0;
                  _DAT_424f4b0c = 0;
                  func_0x41da7e9b();
                  func_0x41da7ce4();
                }
                aiStack_1c[2] = 5;
                uVar17 = 0x6441aa9;
                uVar16 = 0x72822e7f;
                _DAT_42505800 = func_0x41b89800();
                func_0x41da7ce4(&DAT_4250585c,uVar16,uVar17);
                fVar8 = fStack_38;
              }
            }
            if (*(char *)(_DAT_42505800 + (int)fVar8) == '\0') {
              pcVar3 = (char *)((int)param_1 + 9);
              goto LAB_414a049a;
            }
          }
        }
      }
      goto LAB_414a049d;
    }
  }
  else {
    fVar7 = (float)param_3 * *(float *)(_DAT_4223ca04 + 0x20);
    fVar8 = fVar13;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250098c) {
      fStack_38 = fVar7;
      func_0x41da7c6a();
      fVar7 = fStack_38;
      if (_DAT_4250098c == -1) {
        uStack_54 = (double)CONCAT44(uStack_54._4_4_,fVar13);
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b();
          func_0x41da7ce4();
        }
        aiStack_1c[2] = 2;
        uVar17 = 0xdf43c07e;
        uVar16 = 0xe977eff7;
        _DAT_42500948 = func_0x41b89800();
        func_0x41da7ce4(&DAT_4250098c,uVar16,uVar17);
        fVar8 = (float)uStack_54;
        fVar7 = fStack_38;
      }
    }
    pcVar3 = param_4;
    if (fVar7 < *(float *)(_DAT_42500948 + (int)fVar8)) goto LAB_414a0323;
LAB_414a049a:
    *pcVar3 = '\x01';
LAB_414a049d:
    if ((*(byte *)(_DAT_424b040c + 0x1b8) & 1) == 0) {
LAB_414a050a:
      aiStack_1c[2] = 0xffffffff;
      cVar2 = func_0x4148e8e0();
      if ((cVar2 == '\0') || (pcVar3 = (char *)func_0x41b70940(), *pcVar3 == '\t'))
      goto LAB_414a1154;
    }
    else {
      fVar8 = *_DAT_424afd68;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408) {
        func_0x41da7c6a();
        if (_DAT_424b0408 == -1) {
          fStack_38 = fVar8;
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
             (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b();
            func_0x41da7ce4();
          }
          aiStack_1c[2] = 6;
          uVar17 = 0x97b54024;
          uVar16 = 0x801ee124;
          _DAT_424f6398 = func_0x41b89800();
          func_0x41da7ce4(&DAT_424b0408,uVar16,uVar17);
          fVar8 = fStack_38;
        }
      }
      if ((*(byte *)(_DAT_424f6398 + (int)fVar8) & 1) == 0) goto LAB_414a050a;
    }
    uVar6 = *(uint *)(*(int *)(_DAT_424f639c + 0x111c) + 0x2cc);
    if (uVar6 < 0x10) {
      iVar4 = uVar6 * 0x4b8;
      if (*(char *)((_DAT_424f639c + iVar4 + 0x13fd) -
                   (uint)(*(char *)(_DAT_424f639c + 0x13fe + iVar4) == '\0')) == '\0')
      goto LAB_414a10ec;
      if (*(char *)(_DAT_424f639c + (0xa9d - (uint)(*(char *)(_DAT_424f639c + 0xa9e) == '\0'))) ==
          '\0') {
LAB_414a05f1:
        if ((*(byte *)(_DAT_424f639c + iVar4 + 0x14ec +
                      (uint)*(byte *)(_DAT_424f639c + 0x14f4 + iVar4) * 4) & 4) != 0)
        goto LAB_414a060b;
      }
      else {
        if (DAT_42502be1 != '\0' || DAT_42502be8 != '\0') goto LAB_414a10ec;
        if ((*(byte *)(*(int *)(_DAT_424f639c + 0xa58) + 0x28c +
                      (uint)*(byte *)(*(int *)(_DAT_424f639c + 0xa58) + 0x294) * 4) & 2) == 0)
        goto LAB_414a05f1;
LAB_414a060b:
        if (*(char *)(_DAT_42500648 + 0x2cc) != '\0') goto LAB_414a10ec;
      }
      *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffdffff;
      if (DAT_424b1c9c != '\0') {
        *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
      }
      aiStack_1c[2] = 0xffffffff;
      func_0x41395030(param_2);
      fVar8 = _DAT_425051e0;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdd68) {
        func_0x41da7c6a();
        if (_DAT_424fdd68 == -1) {
          fStack_38 = fVar8;
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
             (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b();
            func_0x41da7ce4();
          }
          aiStack_1c[2] = 7;
          uVar17 = 0xc0f65740;
          uVar16 = 0xc28f4f37;
          _DAT_42500358 = func_0x41b89800();
          func_0x41da7ce4(&DAT_424fdd68,uVar16,uVar17);
          fVar8 = fStack_38;
        }
      }
      uVar6 = *(uint *)(*(int *)(_DAT_424f639c + 0x111c) + 0x2cc);
      if (uVar6 < 0x10) goto code_r0x414a06d7;
    }
  }
  aiStack_1c[2] = 0xffffffff;
  func_0x412af300();
LAB_414a141e:
  func_0x41da7c6a();
  if (_DAT_424fdd70 == -1) {
    fStack_38 = fVar8;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b();
      func_0x41da7ce4();
    }
    aiStack_1c[2] = 1;
    uVar17 = 0x8c03480e;
    uVar16 = 0x17a05561;
    _DAT_425007dc = func_0x41b89800();
    func_0x41da7ce4(&DAT_424fdd70,uVar16,uVar17);
    fVar8 = fStack_38;
  }
  goto LAB_414a02d1;
code_r0x414a06d7:
  fStack_5c = *(float *)(_DAT_42505204 + 0x134 +
                        (uint)(*(int *)(_DAT_42500358 + (int)fVar8) != 0 || *param_4 != '\0') * 4);
  iVar4 = uVar6 * 0x4b8;
  if ((*(char *)((_DAT_424f639c + iVar4 + 0x13fd) -
                (uint)(*(char *)(_DAT_424f639c + 0x13fe + iVar4) == '\0')) == '\0') ||
     (((*(char *)(_DAT_424f639c + (0xa9d - (uint)(*(char *)(_DAT_424f639c + 0xa9e) == '\0'))) ==
        '\0' || ((*(byte *)(*(int *)(_DAT_424f639c + 0xa58) + 0x28c +
                           (uint)*(byte *)(*(int *)(_DAT_424f639c + 0xa58) + 0x294) * 4) & 2) == 0))
      && ((*(uint *)(_DAT_424f639c + iVar4 + 0x14ec +
                    (uint)*(byte *)(_DAT_424f639c + 0x14f4 + iVar4) * 4) & 4) == 0)))) {
    fVar8 = 0.0;
    if (0.0 <= _DAT_4207567c * fStack_5c) {
      fVar8 = _DAT_4207567c * fStack_5c;
    }
  }
  else {
    fVar8 = 0.0;
  }
  fVar13 = *_DAT_424afd68;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424f6640) {
    fStack_24 = fVar8;
    func_0x41da7c6a();
    fVar8 = fStack_24;
    if (_DAT_424f6640 == -1) {
      fStack_28 = fVar13;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      aiStack_1c[2] = 8;
      uVar17 = 0xd2aa0d86;
      uVar16 = 0x801ee124;
      _DAT_424b0010 = (float)func_0x41b89800();
      func_0x41da7ce4(&DAT_424f6640,uVar16,uVar17);
      fVar13 = fStack_28;
      fVar8 = fStack_24;
    }
  }
  fStack_58 = _DAT_424b0010;
  fStack_38 = *_DAT_424afd68;
  fVar7 = *(float *)(_DAT_424b040c + 0x208);
  fVar14 = *(float *)(_DAT_424b040c + 0x20c);
  fVar15 = 0.0;
  fVar9 = 0.0;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425006f4) {
    fStack_4c = 0.0;
    fStack_48 = 0.0;
    uStack_54 = (double)*(ulonglong *)(_DAT_424b040c + 0x208);
    fStack_24 = fVar8;
    func_0x41da7c6a();
    fVar7 = (float)uStack_54;
    fVar14 = uStack_54._4_4_;
    fVar15 = fStack_4c;
    fVar9 = fStack_48;
    fVar8 = fStack_24;
    if (_DAT_425006f4 == -1) {
      fStack_28 = fVar13;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      aiStack_1c[2] = 9;
      uVar17 = 0xc947893a;
      uVar16 = 0x801ee124;
      _DAT_425007fc = func_0x41b89800();
      func_0x41da7ce4(&DAT_425006f4,uVar16,uVar17);
      fVar13 = fStack_28;
      fVar7 = (float)uStack_54;
      fVar14 = uStack_54._4_4_;
      fVar15 = fStack_4c;
      fVar9 = fStack_48;
      fVar8 = fStack_24;
    }
  }
  if (*(float *)(_DAT_425007fc + (int)fStack_38) <= fVar8) {
    fVar8 = *(float *)(_DAT_425007fc + (int)fStack_38);
  }
  fStack_38 = *_DAT_424afd68;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408) {
    uStack_54 = (double)CONCAT44(fVar14,fVar7);
    fStack_4c = fVar15;
    fStack_48 = fVar9;
    fStack_24 = fVar8;
    func_0x41da7c6a();
    fVar7 = (float)uStack_54;
    fVar14 = uStack_54._4_4_;
    fVar15 = fStack_4c;
    fVar9 = fStack_48;
    fVar8 = fStack_24;
    if (_DAT_424b0408 == -1) {
      fStack_28 = fVar13;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      aiStack_1c[2] = 10;
      uVar17 = 0x97b54024;
      uVar16 = 0x801ee124;
      _DAT_424f6398 = func_0x41b89800();
      func_0x41da7ce4(&DAT_424b0408,uVar16,uVar17);
      fVar13 = fStack_28;
      fVar7 = (float)uStack_54;
      fVar14 = uStack_54._4_4_;
      fVar15 = fStack_4c;
      fVar9 = fStack_48;
      fVar8 = fStack_24;
    }
  }
  fVar12 = SQRT(fVar14 * fVar14 + fVar7 * fVar7);
  if (((*(byte *)(_DAT_424f6398 + (int)fStack_38) & 1) == 0) || (fVar12 <= _DAT_4206cdbc)) {
LAB_414a0abe:
    if (fVar8 < fVar12) goto LAB_414a0ac7;
LAB_414a0e35:
    fVar10 = (float)*(undefined8 *)((int)fVar13 + (int)fStack_58);
    fVar13 = (float)((ulonglong)*(undefined8 *)((int)fVar13 + (int)fStack_58) >> 0x20);
    if (fVar8 < SQRT(fVar13 * fVar13 + fVar10 * fVar10)) {
      uStack_54 = (double)CONCAT44(fVar14,fVar7);
      uStack_44 = 0;
      fStack_3c = 0.0;
      uStack_68 = 0;
      fStack_60 = 0.0;
      uStack_90 = 0;
      uStack_88 = 0;
      aiStack_1c[2] = 0xffffffff;
      fStack_4c = fVar15;
      fStack_48 = fVar9;
      fStack_38 = fVar12;
      fStack_24 = fVar8;
      func_0x41574070(param_2 + 0xc,&uStack_44,&uStack_68,&uStack_90);
      if (fStack_3c != 0.0) {
        fVar8 = (float)uStack_44;
        fVar13 = (float)((ulonglong)uStack_44 >> 0x20);
        fVar7 = _DAT_4205a554 / (SQRT(fVar13 * fVar13 + fVar8 * fVar8) + _DAT_4205a5cc);
        uStack_44 = CONCAT44(fVar7 * fVar13,fVar7 * fVar8);
        fStack_3c = 0.0;
      }
      fVar8 = (float)uStack_68;
      fVar13 = (float)((ulonglong)uStack_68 >> 0x20);
      if (fStack_60 != 0.0) {
        fVar7 = _DAT_4205a554 / (SQRT(fVar13 * fVar13 + fVar8 * fVar8) + _DAT_4205a5cc);
        fVar8 = fVar8 * fVar7;
        fVar13 = fVar13 * fVar7;
        uStack_68 = CONCAT44(fVar13,fVar8);
        fStack_60 = 0.0;
      }
      fVar14 = (float)*(undefined8 *)(param_2 + 0x24);
      fVar15 = (float)((ulonglong)*(undefined8 *)(param_2 + 0x24) >> 0x20);
      fVar7 = (float)(int *)uStack_44 * fVar14 + fVar15 * fVar8;
      fVar13 = fVar13 * fVar15 + fVar14 * uStack_44._4_4_;
      fVar8 = SQRT(fVar13 * fVar13 + fVar7 * fVar7);
      if (fVar8 <= 0.0) {
LAB_414a1087:
        fVar8 = 0.0;
        param_1[1] = 0.0;
      }
      else {
        fVar13 = fVar13 * uStack_54._4_4_;
        fVar8 = (fVar13 + fVar7 * (float)uStack_54) / fVar8 + (fStack_24 - fStack_38);
        if (fVar8 <= 0.0) goto LAB_414a1087;
        uStack_54._0_4_ = fVar8;
        uStack_54._4_4_ = fVar13;
        fStack_4c = fVar13;
        fStack_48 = fVar13;
        if ((*(uint *)(param_2 + 0x30) & 4) == 0) {
          fVar8 = *_DAT_424afd68;
          if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500924) {
            func_0x41da7c6a();
            if (_DAT_42500924 == -1) {
              fStack_38 = fVar8;
              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
                 && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                _DAT_424f4b04 = 0;
                _DAT_424f4b08 = 0;
                _DAT_424f4b0c = 0;
                func_0x41da7e9b();
                func_0x41da7ce4();
              }
              aiStack_1c[2] = 0xd;
              uVar17 = 0x242ec058;
              uVar16 = 0x801ee124;
              _DAT_4250094c = func_0x41b89800();
              func_0x41da7ce4(&DAT_42500924,uVar16,uVar17);
              fVar8 = fStack_38;
            }
          }
          if ((*(char *)(_DAT_4250094c + (int)fVar8) != '\0') ||
             ((*(byte *)(_DAT_424b040c + 0x1b8) & 2) != 0)) goto LAB_414a1168;
        }
        else {
LAB_414a1168:
          fStack_38 = *_DAT_424afd68;
          if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424f4ab4) {
            func_0x41da7c6a();
            if (_DAT_424f4ab4 == -1) {
              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
                 && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                _DAT_424f4b04 = 0;
                _DAT_424f4b08 = 0;
                _DAT_424f4b0c = 0;
                func_0x41da7e9b();
                func_0x41da7ce4();
              }
              aiStack_1c[2] = 0xe;
              uVar17 = 0xf8643e5e;
              uVar16 = 0x801ee124;
              _DAT_424f63d8 = func_0x41b89800();
              func_0x41da7ce4(&DAT_424f4ab4,uVar16,uVar17);
            }
          }
          fVar8 = *(float *)(_DAT_424f63d8 + (int)fStack_38) * _DAT_4206da30 + _DAT_4205a554;
          uVar6 = -(uint)(fVar8 != 0.0);
          uStack_54._0_4_ =
               (float)uStack_54 / (float)(~uVar6 & (uint)_DAT_4205a554 | (uint)fVar8 & uVar6);
        }
        fVar13 = (float)*(undefined8 *)(param_2 + 0x24);
        fVar8 = (float)((ulonglong)*(undefined8 *)(param_2 + 0x24) >> 0x20);
        fVar8 = fVar8 * fVar8;
        fVar13 = fVar8 + fVar13 * fVar13;
        auVar11._4_4_ = fVar8;
        auVar11._0_4_ = fVar13;
        auVar11._8_4_ = fVar8;
        auVar11._12_4_ = fVar8;
        auVar11 = rsqrtss(ZEXT816(0),auVar11);
        fVar8 = auVar11._0_4_;
        fStack_2c = fVar8 * _DAT_4205a530 *
                    (fVar13 * fVar8 * fVar8 + _DAT_4205a534) * (float)uStack_54;
        fStack_38 = fStack_2c * (float)*(undefined8 *)param_1;
        fStack_34 = fStack_2c * (float)((ulonglong)*(undefined8 *)param_1 >> 0x20);
        fStack_30 = fStack_2c * 0.0;
        fStack_2c = fStack_2c * 0.0;
        *param_1 = fStack_38;
        param_1[1] = fStack_34;
        fVar8 = (float)(_DAT_424f4b18 % 10000) * _DAT_4205ac84 * *(float *)(_DAT_4223ca04 + 0x20);
        uStack_54 = (double)(ulonglong)(uint)fVar8;
        fStack_4c = 0.0;
        fStack_48 = 0.0;
        fVar5 = (float10)func_0x42030f40((double)fVar8);
        fStack_7c = (float)fVar5;
        fVar7 = SQRT(fStack_34 * fStack_34 + fStack_38 * fStack_38);
        fVar8 = (float)((uint)(((float)uStack_54 + _DAT_4205a530) - fStack_7c) & _DAT_4205a540) *
                _DAT_4206da7c + fVar7;
        fVar13 = 0.0;
        if (fVar8 == 0.0) {
          param_1[0] = 0.0;
          param_1[1] = 0.0;
          fVar8 = 0.0;
LAB_414a1301:
          fVar7 = fVar8;
        }
        else {
          if (fVar7 <= 0.0) {
            fVar13 = fStack_38;
            fVar8 = fStack_34;
          }
          else {
            fVar8 = fVar8 / fVar7;
            fVar13 = fVar8 * fStack_38;
            fVar8 = fVar8 * fStack_34;
            *(ulonglong *)param_1 = CONCAT44(fVar8,fVar13);
          }
          fVar7 = _DAT_42075678;
          if ((fVar8 <= _DAT_42075678) && (fVar7 = _DAT_42075684, _DAT_42075684 <= fVar8))
          goto LAB_414a1301;
        }
        param_1[1] = fVar7;
        fVar8 = _DAT_42075678;
        if ((fVar13 <= _DAT_42075678) && (fVar8 = _DAT_42075684, _DAT_42075684 <= fVar13)) {
          fVar8 = fVar13;
        }
      }
      *param_1 = fVar8;
    }
  }
  else {
    uStack_54 = (double)CONCAT44(fVar14,fVar7);
    uStack_44._4_4_ = (float)((ulonglong)uStack_44 >> 0x20);
    aiStack_1c[2] = 0xffffffff;
    uStack_44._0_4_ = (int *)0x28f25d58;
    fStack_4c = fVar15;
    fStack_48 = fVar9;
    fStack_38 = fVar12;
    fStack_24 = fVar8;
    fVar5 = (float10)(**(code **)(iRam28f25d58 + 0x30))();
    fStack_84 = (float)fVar5;
    fStack_28 = fStack_84;
    if (fStack_84 <= fStack_38) {
      fStack_28 = fStack_38;
    }
    uStack_44 = CONCAT44(uStack_44._4_4_,0x28f25c88);
    fVar5 = (float10)(**(code **)(iRam28f25c88 + 0x30))();
    fStack_80 = (float)fVar5;
    fVar8 = fStack_38 -
            fStack_28 * fStack_80 * *(float *)(_DAT_4223ca04 + 0x20) *
            *(float *)(_DAT_424b040c + 0x238);
    fVar12 = 0.0;
    if (0.0 <= fVar8) {
      fVar12 = fVar8;
    }
    fVar8 = fStack_24;
    if (fVar12 != fStack_38) {
      fVar9 = fVar12 / fStack_38;
      fVar7 = (float)uStack_54 * fVar9;
      fVar14 = uStack_54._4_4_ * fVar9;
      fVar15 = fStack_4c * fVar9;
      fVar9 = fStack_48 * fVar9;
      goto LAB_414a0abe;
    }
    fVar12 = fStack_38;
    fVar7 = (float)uStack_54;
    fVar14 = uStack_54._4_4_;
    fVar15 = fStack_4c;
    fVar9 = fStack_48;
    if (fStack_38 <= fStack_24) goto LAB_414a0e35;
LAB_414a0ac7:
    iVar4 = _DAT_424b040c;
    fStack_38 = fVar12;
    fVar5 = (float10)func_0x4202f7d0((double)(float)(*(uint *)(_DAT_424b040c + 0x20c) ^
                                                    _DAT_4205a560),
                                     (double)(float)(*(uint *)(_DAT_424b040c + 0x208) ^
                                                    _DAT_4205a560));
    fStack_78 = (float)fVar5;
    uStack_54 = (double)((fStack_78 * _DAT_420756ac + *(float *)(param_2 + 0x10)) * _DAT_4206d040);
    fVar5 = (float10)func_0x420338d0(uStack_54);
    fStack_70 = (float)fVar5;
    fStack_58 = fStack_70;
    fVar5 = (float10)func_0x42030390(uStack_54);
    fStack_74 = (float)fVar5;
    fVar8 = *_DAT_424afd68;
    uStack_54 = (double)CONCAT44(uStack_54._4_4_,
                                 *(float *)(iVar4 + 0x238) * *(float *)(_DAT_4223ca04 + 0x20));
    fStack_24 = fStack_74;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408) {
      func_0x41da7c6a();
      if (_DAT_424b0408 == -1) {
        fStack_28 = fVar8;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b();
          func_0x41da7ce4();
        }
        aiStack_1c[2] = 0xb;
        uVar17 = 0x97b54024;
        uVar16 = 0x801ee124;
        _DAT_424f6398 = func_0x41b89800();
        func_0x41da7ce4(&DAT_424b0408,uVar16,uVar17);
        fVar8 = fStack_28;
      }
    }
    iVar4 = unaff_FS_OFFSET[0xc];
    if ((*(byte *)(_DAT_424f6398 + (int)fVar8) & 1) == 0) {
      uStack_44 = CONCAT44(uStack_44._4_4_,0x2d371268);
    }
    else {
      uStack_44 = CONCAT44(uStack_44._4_4_,0x20);
      if (*(int *)(iVar4 + 0xa8) + *(int *)(iVar4 + 0xa4) + *(int *)(iVar4 + 0xb8) +
          *(int *)(iVar4 + 0xbc) + *(int *)(iVar4 + 100) != 0x20) {
        aiStack_1c[2] = 0xffffffff;
        (*(code *)0x0)();
        return;
      }
      uStack_44 = CONCAT44(uStack_44._4_4_,0x28f25cf0);
    }
    aiStack_1c[2] = 0xffffffff;
    fVar5 = (float10)(**(code **)(*(int *)uStack_44 + 0x30))();
    fStack_6c = (float)fVar5;
    fVar13 = (float)uStack_54 * fStack_6c;
    fVar8 = _DAT_42075678;
    if (_DAT_4205a554 <= fStack_5c * fVar13 - fStack_38) {
      fVar8 = *_DAT_424afd68;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408) {
        uStack_54 = (double)CONCAT44(uStack_54._4_4_,fVar13);
        func_0x41da7c6a();
        fVar13 = (float)uStack_54;
        if (_DAT_424b0408 == -1) {
          fStack_5c = fVar8;
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
             (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b();
            func_0x41da7ce4();
          }
          aiStack_1c[2] = 0xc;
          uVar17 = 0x97b54024;
          uVar16 = 0x801ee124;
          _DAT_424f6398 = func_0x41b89800();
          func_0x41da7ce4(&DAT_424b0408,uVar16,uVar17);
          fVar8 = fStack_5c;
          fVar13 = (float)uStack_54;
        }
      }
      if ((*(byte *)(_DAT_424f6398 + (int)fVar8) & 1) == 0) {
        fVar8 = _DAT_42075678;
        if (fVar13 != 0.0) {
          fVar8 = fStack_38 / fVar13;
          if (fStack_38 / fVar13 <= _DAT_42075684) {
            fVar8 = _DAT_42075684;
          }
          if (_DAT_42075678 <= fVar8) {
            fVar8 = _DAT_42075678;
          }
        }
      }
      else {
        fVar8 = _DAT_4206da84;
      }
    }
    fVar13 = _DAT_42075678;
    fVar14 = fStack_24 * fVar8;
    *param_1 = fVar14;
    fVar8 = fStack_58 * fVar8;
    param_1[1] = fVar8;
    fVar7 = fVar13;
    if ((fVar8 <= fVar13) && (fVar7 = _DAT_42075684, _DAT_42075684 <= fVar8)) {
      fVar7 = fVar8;
    }
    param_1[1] = fVar7;
    if ((fVar14 <= fVar13) && (fVar13 = _DAT_42075684, _DAT_42075684 <= fVar14)) {
      fVar13 = fVar14;
    }
    *param_1 = fVar13;
  }
  *(undefined1 *)(param_1 + 2) = 1;
LAB_414a10ec:
  if (*(char *)((int)param_1 + 9) != '\0') {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) | 0x800;
  }
  if (*(char *)(param_1 + 2) == '\0') {
LAB_414a1137:
    if (*(char *)((int)param_1 + 9) == '\0') goto LAB_414a1154;
  }
  else {
    *(float *)(param_2 + 0x24) = *param_1;
    *(float *)(param_2 + 0x28) = param_1[1];
    if (*(char *)(param_1 + 2) == '\0') goto LAB_414a1137;
  }
  aiStack_1c[2] = 0xffffffff;
  func_0x41395030(param_2,*param_4);
LAB_414a1154:
  *unaff_FS_OFFSET = aiStack_1c[0];
  return;
}


