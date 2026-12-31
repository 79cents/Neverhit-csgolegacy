SEED 4148f830 function=FUN_4148f830 size=3655

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_4148f830(int param_1,undefined8 *param_2,undefined4 param_3,undefined4 param_4,int *param_5
                 ,undefined4 param_6,char *param_7)

{
  uint uVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  int *unaff_FS_OFFSET;
  bool bVar13;
  float10 fVar14;
  float fVar15;
  undefined1 in_XMM0 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float fVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  int iStack_2a0;
  undefined8 *puStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined8 uStack_a0;
  float fStack_98;
  undefined8 uStack_94;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  undefined4 uStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  int *piStack_70;
  int *piStack_6c;
  int *piStack_68;
  float fStack_64;
  int iStack_60;
  int iStack_5c;
  undefined1 uStack_58;
  undefined4 uStack_54;
  undefined8 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  float fStack_40;
  int *piStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  float fStack_28;
  float fStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&iStack_2a0;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x414ac2b0;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  piStack_2c = param_5 + 0x1c;
  func_0x414741e0(*(undefined4 *)(param_1 + 4),param_3,piStack_2c,param_2);
  piStack_3c = (int *)*_DAT_424afd68;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7a8) &&
     (func_0x41da7c6a(&DAT_424fd7a8), _DAT_424fd7a8 == -1)) {
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_1c[2] = 0;
    _DAT_424b0020 = func_0x41b89800(0xbc62981a,0xdd6c43f,0);
    func_0x41da7ce4(&DAT_424fd7a8);
  }
  aiStack_1c[2] = 0xffffffff;
  fStack_24 = (float)func_0x413130e0();
  if (fStack_24 != 0.0) {
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009b8) &&
       (func_0x41da7c6a(&DAT_425009b8), _DAT_425009b8 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_1c[2] = 1;
      _DAT_42500928 = func_0x41b89800(0xe977eff7,0x9e7e9373,0);
      func_0x41da7ce4(&DAT_425009b8);
    }
    if (0 < *(int *)(_DAT_42500928 + (int)fStack_24)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500a04) &&
         (func_0x41da7c6a(&DAT_42500a04), _DAT_42500a04 == -1)) {
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        aiStack_1c[2] = 2;
        _DAT_425009a8 = func_0x41b89800(0xc28f4f37,0x97ef4d08,0);
        func_0x41da7ce4(&DAT_42500a04);
      }
      if (((*(char *)(_DAT_425009a8 + (int)fStack_24) != '\0') &&
          (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500920)) &&
         (func_0x41da7c6a(&DAT_42500920), _DAT_42500920 == -1)) {
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        aiStack_1c[2] = 3;
        _DAT_42500970 = func_0x41b89800(0x17a05561,0x5b0604d5,0);
        func_0x41da7ce4(&DAT_42500920);
      }
    }
  }
  do {
    aiStack_1c[2] = 0xffffffff;
    iStack_2a0 = 0x28f3bfb0;
    iVar4 = (**(code **)(iRam28f3bfb0 + 0x34))();
    bVar13 = true;
    if ((iVar4 != 0) || (param_5[0x18] < 1)) goto LAB_4148fe0d;
    if ((char)param_5[0x30] == '\0') {
      func_0x414965b0();
    }
    else {
      piStack_68 = *(int **)(_DAT_424b040c + 0xe8);
      LOCK();
      _DAT_425051dc = 0;
      UNLOCK();
      LOCK();
      _DAT_42505218 = 0;
      UNLOCK();
      iStack_5c = 0;
      fStack_88 = 0.0;
      uStack_80 = 0;
      uStack_58 = 0;
      fStack_98 = *(float *)(param_2 + 1);
      piStack_6c = piStack_2c;
      fVar15 = (float)param_5[0x1e];
      fStack_8c = fVar15 - fStack_98;
      uStack_a0 = *param_2;
      piStack_3c = (int *)param_5[0x1c];
      fStack_38 = (float)param_5[0x1d];
      uVar2 = *(undefined8 *)(param_5 + 0x1c);
      uStack_34 = 0;
      uStack_30 = 0;
      fVar30 = (float)piStack_3c - (float)uStack_a0;
      fVar18 = (float)((ulonglong)uStack_a0 >> 0x20);
      fVar31 = fStack_38 - fVar18;
      fVar26 = _DAT_4205a554 /
               (SQRT(fVar31 * fVar31 + fStack_8c * fStack_8c + fVar30 * fVar30) + _DAT_4205a5cc);
      fVar30 = fVar26 * fVar30;
      fVar31 = fVar26 * fVar31;
      uStack_94 = CONCAT44(fVar31,fVar30);
      fStack_8c = fVar26 * fStack_8c;
      if (fVar31 == 0.0 && fVar30 == 0.0) {
        fStack_7c = (float)((uint)fStack_8c ^ _DAT_4205a560);
        fStack_78 = 0.0;
        fStack_74 = 0.0;
        fStack_84 = _DAT_4205abc0;
      }
      else {
        fStack_7c = fStack_8c * (float)(_DAT_4205a560 ^ (uint)fVar30);
        fVar27 = fStack_8c * (float)(uRam4205a564 ^ (uint)fVar31);
        fVar28 = fStack_8c * (float)(uRam4205a568 ^ (uint)(fVar26 * 0.0));
        fVar29 = fStack_8c * (float)(uRam4205a56c ^ (uint)(fVar26 * 0.0));
        fVar26 = fVar31 * fVar31;
        fVar22 = fVar27 * fVar27;
        auVar16._0_4_ = fVar22 + fStack_7c * fStack_7c;
        auVar16._4_4_ = fVar22 + fVar22;
        auVar16._8_4_ = fVar22 + fVar28 * fVar28;
        auVar16._12_4_ = fVar22 + fVar29 * fVar29;
        fStack_74 = fVar26 + fVar30 * fVar30;
        fVar26 = fVar26 + fVar26;
        auVar20._4_4_ = fVar26;
        auVar20._0_4_ = fStack_74;
        fVar22 = fStack_74 * fStack_74 + auVar16._0_4_;
        fVar29 = fVar26 * fVar26 + auVar16._4_4_;
        auVar20._8_4_ = fVar26;
        auVar20._12_4_ = fVar29;
        auVar19._8_8_ = auVar20._8_8_;
        auVar19._4_4_ = fVar22;
        auVar19._0_4_ = fStack_74;
        auVar16 = rsqrtps(auVar16,auVar19);
        fVar28 = fStack_74 * auVar16._0_4_;
        fVar23 = fVar22 * auVar16._4_4_;
        fVar24 = fVar26 * auVar16._8_4_;
        fVar25 = fVar29 * auVar16._12_4_;
        auVar21._0_4_ = (float)((uint)fStack_74 & _DAT_4205a540);
        auVar21._4_4_ = (float)((uint)fVar22 & uRam4205a544);
        auVar21._8_4_ = (float)((uint)fVar26 & uRam4205a548);
        auVar21._12_4_ = (float)((uint)fVar29 & uRam4205a54c);
        auVar17._0_4_ =
             (float)(-(uint)(_DAT_4206ce80 <= auVar21._0_4_) &
                    (uint)((fVar28 * auVar16._0_4_ + _DAT_4206ce70) * _DAT_4206ce60 * fVar28)) +
             _DAT_4206ce90;
        auVar17._4_4_ =
             (float)(-(uint)(fRam4206ce84 <= auVar21._4_4_) &
                    (uint)((fVar23 * auVar16._4_4_ + fRam4206ce74) * fRam4206ce64 * fVar23)) +
             fRam4206ce94;
        auVar17._8_4_ =
             (float)(-(uint)(fRam4206ce88 <= auVar21._8_4_) &
                    (uint)((fVar24 * auVar16._8_4_ + fRam4206ce78) * fRam4206ce68 * fVar24)) +
             fRam4206ce98;
        auVar17._12_4_ =
             (float)(-(uint)(fRam4206ce8c <= auVar21._12_4_) &
                    (uint)((fVar25 * auVar16._12_4_ + fRam4206ce7c) * fRam4206ce6c * fVar25)) +
             fRam4206ce9c;
        auVar16 = rcpps(auVar21,auVar17);
        fStack_84 = auVar16._0_4_;
        fStack_78 = auVar16._4_4_;
        fStack_84 = (_DAT_4206f150 - auVar17._0_4_ * fStack_84) * fStack_84 + fStack_84;
        fStack_78 = (fRam4206f154 - auVar17._4_4_ * fStack_78) * fStack_78 + fStack_78;
        fStack_88 = fVar31 * fStack_84;
        fStack_84 = (float)(_DAT_4205a560 ^ (uint)fVar30) * fStack_84;
        fStack_74 = fStack_74 * fStack_78;
        fStack_7c = fStack_78 * fStack_7c;
        fStack_78 = fStack_78 * fVar27;
        fStack_28 = fStack_98;
      }
      iStack_60 = param_5[0x15];
      fVar30 = (float)uStack_a0 - (float)uVar2;
      fVar18 = fVar18 - (float)((ulonglong)uVar2 >> 0x20);
      fStack_64 = SQRT(fVar18 * fVar18 +
                       (fStack_98 - fVar15) * (fStack_98 - fVar15) + fVar30 * fVar30) +
                  _DAT_420747f0;
      in_XMM0 = ZEXT416((uint)fStack_64);
      uVar9 = *(uint *)(*(int *)(_DAT_424f639c + 0x111c) + 0x2cc);
      piStack_70 = param_5;
      piStack_2c = piStack_68;
      fStack_24 = fVar15;
      if (uVar9 < 0x10) {
        fVar18 = *(float *)(_DAT_424b040c + 0xf0);
        iVar4 = uVar9 * 0x4b8;
        if ((((*(char *)((_DAT_424f639c + iVar4 + 0x13fd) -
                        (uint)(*(char *)(_DAT_424f639c + 0x13fe + iVar4) == '\0')) != '\0') &&
             ((*(byte *)(_DAT_424f639c + iVar4 + 0x14ec +
                        (uint)*(byte *)(_DAT_424f639c + 0x14f4 + iVar4) * 4) & 8) != 0)) &&
            (DAT_42505215 == '\0')) && (0 < _DAT_4250527c)) {
          fVar18 = _DAT_42505280;
        }
        fStack_24 = (float)param_5[0x19];
        uStack_58 = fVar18 == (float)piStack_68 && *(char *)((int)param_5 + 0x96) != '\0';
        if ((fVar18 == (float)piStack_68) &&
           (((param_5[0x2c] & param_5[0x2d]) != 0xffffffff ||
            ((param_5[0x2f] & param_5[0x2e]) != 0xffffffff)))) {
          func_0x4200cf20(&iStack_2a0,0,0x200);
          uVar9 = 0;
          iVar4 = 0;
          do {
            bVar8 = (byte)uVar9 & 0x1f;
            uVar10 = 1 << ((byte)uVar9 & 0x1f);
            uVar11 = uVar10;
            uVar1 = 0 << bVar8 | 1U >> 0x20 - bVar8;
            if ((uVar9 & 0x20) != 0) {
              uVar11 = 0;
              uVar1 = uVar10;
            }
            if ((uVar11 & param_5[(uVar9 >> 6) * 2 + 0x2c]) != 0 ||
                (uVar1 & param_5[(uVar9 >> 6) * 2 + 0x2d]) != 0) {
              (&iStack_2a0)[iVar4] = *(int *)(uVar9 * 4 + 0x4223908c);
              iVar4 = iVar4 + 1;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 != 0x80);
          iStack_5c = iVar4 - (int)fStack_24;
          uStack_48 = 0;
          LOCK();
          uStack_4c = 0;
          UNLOCK();
          uStack_54 = 0x414ad910;
          puStack_50 = &uStack_a0;
          aiStack_1c[2] = 0xffffffff;
          func_0x414b2930(&iStack_2a0,iVar4);
        }
        else {
          iStack_5c = 0x80 - (int)fStack_24;
          uStack_294 = 0;
          LOCK();
          uStack_298 = 0;
          UNLOCK();
          iStack_2a0 = 0x414ad910;
          puStack_29c = &uStack_a0;
          fStack_24 = fVar15;
          func_0x414b2930(0x4223908c,0x80);
        }
        fVar15 = (float)_DAT_42505218 * _DAT_42077fb8;
        param_5[0x29] = (int)fVar15;
        bVar13 = param_5[0x18] <= (int)fVar15;
LAB_4148fe0d:
        *param_7 = bVar13;
        cVar3 = func_0x413f6d50();
        if (cVar3 != '\0') goto LAB_4148fe1e;
        iVar4 = param_5[1];
        bVar13 = false;
        if (((*(byte *)(iVar4 + 0xb1) & 8) != 0) || (*(char *)((int)param_5 + 0x17) != '\0'))
        goto LAB_4148fe72;
        if (*(char *)(iVar4 + 0xa6) == '\0') {
          if ((*(char *)(iVar4 + 0xa5) == '\0') && (*(int *)(iVar4 + 0xac) != _DAT_424f4b18)) {
            if ((*(char *)((int)param_5 + 0x15) != '\0') &&
               (*(int *)(iVar4 + 0xa8) != _DAT_424f4b18)) {
              if ((char)param_5[5] != '\0') goto LAB_4148fe1e;
              _DAT_4224230c = _DAT_424f4b7c;
              _DAT_42242308 = (**(code **)(*(int *)(*param_5 + 8) + 0x28))();
              iVar4 = _DAT_424b004c;
              if ((DAT_425009e9 != '\0' || DAT_425009bc != '\0') ||
                 (_DAT_4223fe20 <= *(int *)(_DAT_4223f428 + 0x4d30))) goto LAB_4148fe70;
              iVar5 = (**(code **)(*(int *)(*param_5 + 8) + 0x28))();
              if (*(int *)(iVar4 + 0x10 + iVar5 * 0x10940) == 0) {
LAB_41490130:
                bVar8 = 1;
              }
              else {
                puVar12 = (undefined4 *)(iVar4 + iVar5 * 0x10940);
                piStack_3c = (int *)*puVar12;
                fStack_24 = (float)puVar12[3];
                piVar6 = (int *)(**(code **)(*_DAT_425051e0 + 8))();
                fVar15 = (float)*piVar6;
                iStack_2a0 = _DAT_424b1c74 + _DAT_424f4b7c;
                fVar14 = (float10)func_0x4148b150();
                fStack_40 = (float)fVar14;
                iVar4 = *(int *)(_DAT_4223f428 + 0x4d2c) + 1;
                if (_DAT_424f4b18 <= iVar4) goto LAB_41490130;
                iVar5 = _DAT_424f4b18;
                piStack_2c = (int *)fStack_40;
                fStack_28 = fVar15;
                while (((fVar18 = fStack_24, piVar6 = piStack_3c, iVar7 = (iVar4 % 0x96) * 0x98,
                        iVar4 != *(int *)(iVar7 + 0x424f7e98) ||
                        ((float)*(int *)(iVar7 + 0x424f7ea0) != fVar15)) ||
                       ((*(char *)(iVar7 + 0x424f7eab) == '\0' ||
                        (*(char *)(iVar7 + 0x424f7eaa) == '\0'))))) {
LAB_41490069:
                  iVar4 = iVar4 + 1;
                  if (iVar5 <= iVar4) goto LAB_41490130;
                }
                iVar5 = *(int *)(*(int *)(*piStack_3c + 4) +
                                (*(int *)(*piStack_3c + 8) - 1U & (uint)fStack_24) * 4);
                aiStack_1c[2] = 0xffffffff;
                cVar3 = func_0x41400bf0(*(undefined4 *)(iVar5 + 0x94),piStack_2c,iVar5 + 0xa4,
                                        &iStack_2a0,iVar7 + 0x424f7e9c);
                iVar5 = *piVar6;
                if (cVar3 == '\0') {
                  if (*(char *)(*(int *)(*(int *)(iVar5 + 4) +
                                        (*(int *)(iVar5 + 8) - 1U & (uint)fVar18) * 4) + 0xa4) ==
                      '\0') goto LAB_41490130;
                  iVar5 = _DAT_424f4b18;
                  fVar15 = fStack_28;
                  goto LAB_41490069;
                }
                bVar8 = 1;
                if (*(char *)(*(int *)(*(int *)(iVar5 + 4) +
                                      (*(int *)(iVar5 + 8) - 1U & (uint)fVar18) * 4) + 0xa4) != '\0'
                   ) {
                  _DAT_42242310 = _DAT_424f4b18;
                  bVar8 = 0;
                }
              }
              bVar13 = false;
              if ((DAT_424b1c9c != '\0') || (DAT_425007f0 == '\0')) goto LAB_4148fe72;
              **(byte **)(_DAT_424fdd5c + 0x2c) = bVar8 ^ 1;
            }
          }
          else {
LAB_4148fe1e:
            if ((((DAT_4223f42c == '\0') || (_DAT_424f4b7c + -1 != _DAT_425056e4)) &&
                (cVar3 = func_0x414965f0(), cVar3 != '\0')) &&
               (cVar3 = func_0x4148c910(param_3), cVar3 != '\0')) {
              bVar13 = *param_7 != '\0';
              goto LAB_4148fe72;
            }
          }
        }
LAB_4148fe70:
        bVar13 = false;
LAB_4148fe72:
        *unaff_FS_OFFSET = aiStack_1c[0];
        return bVar13;
      }
    }
    func_0x412af300();
    fStack_28 = in_XMM0._0_4_;
    func_0x41da7c6a(&DAT_424b03bc);
    iVar4 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    if (_DAT_424b03bc == -1) {
      if ((iVar4 < _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_1c[2] = 4;
      _DAT_424b03d4 = func_0x41b89800(0x801ee124,0x4828f445,0);
      func_0x41da7ce4(&DAT_424b03bc);
      iVar4 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    }
    auVar16 = ZEXT416((uint)fStack_28);
    piVar6 = (int *)(float)*(int *)(_DAT_424b03d4 + (int)piStack_3c);
    if (iVar4 < _DAT_425009a4) {
      piStack_3c = (int *)(float)*(int *)(_DAT_424b03d4 + (int)piStack_3c);
      func_0x41da7c6a(&DAT_425009a4);
      auVar16 = ZEXT416((uint)fStack_28);
      piVar6 = piStack_3c;
      if (_DAT_425009a4 == -1) {
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdd94) &&
           (func_0x41da7c6a(&DAT_424fdd94), _DAT_424fdd94 == -1)) {
          _DAT_42500888 = 0;
          uRam4250088c = 0;
          uRam42500890 = 0;
          uRam42500894 = 0;
          _DAT_4250089c = 0;
          _DAT_42500898 = 0;
          func_0x41da7e9b(0x41348a10);
          func_0x41da7ce4(&DAT_424fdd94);
        }
        aiStack_1c[2] = 5;
        _DAT_42500958 = func_0x41b77ff0(0xb395226d,0x58fae904);
        func_0x41da7ce4(&DAT_425009a4);
        auVar16 = ZEXT416((uint)fStack_28);
        piVar6 = piStack_3c;
      }
    }
    in_XMM0._4_12_ = auVar16._4_12_;
    in_XMM0._0_4_ = auVar16._0_4_ * (float)piVar6;
    bVar13 = true;
    if (*(float *)(_DAT_42500958 + (int)fStack_24) <= in_XMM0._0_4_) goto LAB_4148fe72;
  } while( true );
}


