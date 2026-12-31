SEED 4148cae0 function=FUN_4148cae0 size=5931

/* WARNING: Instruction at (ram,0x4148d25c) overlaps instruction at (ram,0x4148d259)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0x4148d28d) */
/* WARNING: Removing unreachable block (ram,0x4148d296) */
/* WARNING: Removing unreachable block (ram,0x4148d25c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_4148cae0(int param_1,int param_2)

{
  byte bVar1;
  int **ppiVar2;
  char cVar3;
  int *piVar4;
  code *UNRECOVERED_JUMPTABLE;
  float fVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *unaff_ESI;
  int *unaff_EDI;
  int *unaff_FS_OFFSET;
  bool bVar11;
  bool bVar12;
  float fVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  int *apiStack_2bc [128];
  undefined8 uStack_bc;
  float fStack_b4;
  int iStack_b0;
  undefined8 uStack_ac;
  float fStack_a4;
  undefined8 uStack_a0;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  int iStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined1 uStack_64;
  undefined4 uStack_60;
  undefined8 *puStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  float fStack_28;
  int *piStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)apiStack_2bc;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x4148bce0;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  uVar10 = *(uint *)(_DAT_424f639c[0x447] + 0x2cc);
  if (uVar10 < 0x10) {
    if (((*(char *)((int)_DAT_424f639c +
                   ((uVar10 * 0x4b8 + 0x13fd) -
                   (uint)(*(char *)((int)_DAT_424f639c + uVar10 * 0x4b8 + 0x13fe) == '\0'))) == '\0'
         ) || ((((*(char *)((int)_DAT_424f639c +
                           (0xa9d - (uint)(*(char *)((int)_DAT_424f639c + 0xa9e) == '\0'))) == '\0'
                 || ((*(byte *)(_DAT_424f639c[0x296] + 0x28c +
                               (uint)(*(char *)(_DAT_424f639c[0x296] + 0x294) != '\0') * 4) & 1) ==
                     0)) &&
                ((DAT_42500974 == '\0' ||
                 (((_DAT_42500660 < 1 ||
                   (*(char *)((int)_DAT_424f639c +
                             (0xc7d - (uint)(*(char *)((int)_DAT_424f639c + 0xc7e) == '\0'))) ==
                    '\0')) ||
                  ((*(byte *)(_DAT_424f639c +
                             uVar10 * 0x12e +
                             ((char)_DAT_424f639c[uVar10 * 0x12e + 0x57f] != '\0') + 0x57d) & 1) ==
                   0)))))) &&
               ((*(byte *)(_DAT_424f639c +
                          uVar10 * 0x12e + *(byte *)(_DAT_424f639c + uVar10 * 0x12e + 0x53d) + 0x53b
                          ) & 1) == 0)))) || (DAT_425009e9 != '\0' || DAT_425009bc != '\0')) {
LAB_4148d7b7:
      uVar10 = 0;
      goto LAB_4148d7b9;
    }
    uVar10 = 0;
    if ((DAT_42505214 != '\0') || (_DAT_425052b0 < 1)) goto LAB_4148d7b9;
    unaff_ESI = _DAT_425051e0;
    puStack_20 = (undefined1 *)apiStack_2bc;
    ppiVar2 = apiStack_2bc;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03b4)
    goto LAB_4148dce3;
  }
  else {
    func_0x412af300();
    ppiVar2 = (int **)puStack_20;
LAB_4148dce3:
    puStack_20 = (undefined1 *)ppiVar2;
    func_0x41da7c6a(&DAT_424b03b4);
    if (_DAT_424b03b4 == -1) {
      piStack_24 = unaff_ESI;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
      goto LAB_4148e1bb;
      goto LAB_4148dd21;
    }
  }
  while( true ) {
    uVar10 = 0;
    if ((*(short *)(_DAT_424b0028 + (int)unaff_ESI) == 0x1f) ||
       (*(short *)(_DAT_424b0028 + (int)unaff_ESI) == 0x40)) break;
    if ((DAT_425052b8 & 1) == 0) {
      aiStack_1c[2] = 0xffffffff;
      cVar3 = func_0x414a5130(_DAT_425052dc);
      if (cVar3 == '\0') goto LAB_4148d7b7;
    }
    if ((DAT_424b1c9d == '\0') || (_DAT_4223bef4 == -1)) {
LAB_4148cf86:
      if ((_DAT_425051f4 == _DAT_425008cc) && (_DAT_425051d0 == _DAT_425008cc)) {
        iVar6 = -(_DAT_424f4b7c - _DAT_42501cbc);
        if (iVar6 < 0) {
          iVar6 = _DAT_424f4b7c - _DAT_42501cbc;
        }
        if (iVar6 <= _DAT_4223dc24) {
          aiStack_1c[2] = 0xffffffff;
          apiStack_2bc[0] = (int *)0x2cf551dc;
          piVar4 = _DAT_425051d8;
          do {
            piVar4 = (int *)(**(code **)(*apiStack_2bc[0] + 0xc))(piVar4);
            if (piVar4 == (int *)0x0) goto LAB_4148d2c2;
          } while (*piVar4 == 0);
          cVar3 = (**(code **)(*piVar4 + 0x278))();
          if (cVar3 != '\0') goto LAB_4148d5d5;
        }
      }
LAB_4148d2c2:
      uVar10 = 0;
      if ((DAT_424f4aa4 == '\0') || (_DAT_4223c654 == -1)) break;
      aiStack_1c[2] = 0xffffffff;
      apiStack_2bc[0] = (int *)0x2cf551dc;
      piVar4 = (int *)(**(code **)(iRam2cf551dc + 0xc))(_DAT_4223c654);
      if (piVar4 == (int *)0x0) goto LAB_4148d7b7;
      if (*piVar4 == 0) {
        *unaff_EDI = *piVar4;
        _DAT_dfa2037a = piVar4[1];
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      cVar3 = (**(code **)(*piVar4 + 0x278))();
      if (cVar3 == '\0') goto LAB_4148d7b7;
    }
    else {
      aiStack_1c[2] = 0xffffffff;
      apiStack_2bc[0] = (int *)0x2cf551dc;
      piVar4 = (int *)(**(code **)(iRam2cf551dc + 0xc))(_DAT_4223bef4);
      if (piVar4 == (int *)0x0) goto LAB_4148cf86;
      UNRECOVERED_JUMPTABLE = (code *)*piVar4;
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        bVar11 = false;
        bVar12 = false;
        uRam72ae69a2 = 0x4148cf6f;
        UNRECOVERED_JUMPTABLE = (code *)func_0x20f0753b();
        if (!bVar11 && !bVar12) {
                    /* WARNING: Could not recover jumptable at 0x4148cf1b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar10 = (*UNRECOVERED_JUMPTABLE)();
          return uVar10;
        }
      }
      cVar3 = (**(code **)(UNRECOVERED_JUMPTABLE + 0x278))();
      if (cVar3 == '\0') goto LAB_4148cf86;
    }
LAB_4148d5d5:
    iVar6 = (**(code **)(piVar4[2] + 0x28))();
    if ((iVar6 < 1) || (*(int *)(_DAT_4223ca04 + 0x18) < iVar6)) {
      UNRECOVERED_JUMPTABLE = (code *)swi(1);
      uVar10 = (*UNRECOVERED_JUMPTABLE)();
      return uVar10;
    }
    fVar13 = *_DAT_424afd68;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7a8) &&
       (func_0x41da7c6a(&DAT_424fd7a8), _DAT_424fd7a8 == -1)) {
      fStack_3c = fVar13;
      piStack_24 = piVar4;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_1c[2] = 1;
      _DAT_424b0020 = func_0x41b89800(0xbc62981a,0xdd6c43f,0);
      func_0x41da7ce4(&DAT_424fd7a8);
      piVar4 = piStack_24;
      fVar13 = fStack_3c;
    }
    aiStack_1c[2] = 0xffffffff;
    fVar5 = (float)func_0x413130e0();
    if (fVar5 != 0.0) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009b8) &&
         (func_0x41da7c6a(&DAT_425009b8), _DAT_425009b8 == -1)) {
        fStack_3c = fVar13;
        fStack_28 = fVar5;
        piStack_24 = piVar4;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        aiStack_1c[2] = 2;
        _DAT_42500928 = func_0x41b89800(0xe977eff7,0x9e7e9373,0);
        func_0x41da7ce4(&DAT_425009b8);
        fVar5 = fStack_28;
        piVar4 = piStack_24;
        fVar13 = fStack_3c;
      }
      if (0 < *(int *)(_DAT_42500928 + (int)fVar5)) {
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500a04) &&
           (func_0x41da7c6a(&DAT_42500a04), _DAT_42500a04 == -1)) {
          fStack_3c = fVar13;
          fStack_28 = fVar5;
          piStack_24 = piVar4;
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
             (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
          }
          aiStack_1c[2] = 3;
          _DAT_425009a8 = func_0x41b89800(0xc28f4f37,0x97ef4d08,0);
          func_0x41da7ce4(&DAT_42500a04);
          fVar5 = fStack_28;
          piVar4 = piStack_24;
          fVar13 = fStack_3c;
        }
        if (*(char *)(_DAT_425009a8 + (int)fVar5) != '\0') {
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500920) &&
             (func_0x41da7c6a(&DAT_42500920), _DAT_42500920 == -1)) {
            fStack_3c = fVar13;
            fStack_28 = fVar5;
            piStack_24 = piVar4;
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b(0x412e8b30);
              func_0x41da7ce4(&DAT_424b1c50);
            }
            aiStack_1c[2] = 4;
            _DAT_42500970 = func_0x41b89800(0x17a05561,0x5b0604d5,0);
            func_0x41da7ce4(&DAT_42500920);
            fVar5 = fStack_28;
            piVar4 = piStack_24;
            fVar13 = fStack_3c;
          }
          if (0 < *(int *)(_DAT_42500970 + (int)fVar5)) {
            iVar6 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
            fVar16 = *(float *)(_DAT_4223ca04 + 0x20);
            if (iVar6 < _DAT_424b03bc) {
              fStack_3c = fVar13;
              fStack_2c = *(float *)(_DAT_4223ca04 + 0x20);
              fStack_28 = fVar5;
              piStack_24 = piVar4;
              func_0x41da7c6a(&DAT_424b03bc);
              iVar6 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
              if (_DAT_424b03bc == -1) {
                if ((iVar6 < _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)
                   ) {
                  _DAT_424f4b04 = 0;
                  _DAT_424f4b08 = 0;
                  _DAT_424f4b0c = 0;
                  func_0x41da7e9b(0x412e8b30);
                  func_0x41da7ce4(&DAT_424b1c50);
                }
                aiStack_1c[2] = 5;
                _DAT_424b03d4 = func_0x41b89800(0x801ee124,0x4828f445,0);
                func_0x41da7ce4(&DAT_424b03bc);
                iVar6 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
              }
              fVar5 = fStack_28;
              piVar4 = piStack_24;
              fVar13 = fStack_3c;
              fVar16 = fStack_2c;
            }
            fVar28 = (float)*(int *)(_DAT_424b03d4 + (int)fVar13);
            if ((iVar6 < _DAT_425009a4) &&
               (fStack_3c = (float)*(int *)(_DAT_424b03d4 + (int)fVar13), fStack_2c = fVar16,
               func_0x41da7c6a(&DAT_425009a4), fVar16 = fStack_2c, fVar28 = fStack_3c,
               _DAT_425009a4 == -1)) {
              fStack_28 = fVar5;
              piStack_24 = piVar4;
              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdd94)
                 && (func_0x41da7c6a(&DAT_424fdd94), _DAT_424fdd94 == -1)) {
                _DAT_42500888 = 0;
                uRam4250088c = 0;
                uRam42500890 = 0;
                uRam42500894 = 0;
                _DAT_4250089c = 0;
                _DAT_42500898 = 0;
                func_0x41da7e9b(0x41348a10);
                func_0x41da7ce4(&DAT_424fdd94);
              }
              aiStack_1c[2] = 6;
              _DAT_42500958 = func_0x41b77ff0(0xb395226d,0x58fae904);
              func_0x41da7ce4(&DAT_425009a4);
              fVar5 = fStack_28;
              piVar4 = piStack_24;
              fVar16 = fStack_2c;
              fVar28 = fStack_3c;
            }
            if (*(float *)(_DAT_42500958 + (int)fVar5) <= fVar16 * fVar28) goto LAB_4148d7b7;
          }
        }
      }
    }
    if ((DAT_42500974 != '\0') && (DAT_42501cb4 != '\0')) goto LAB_4148d7b7;
    aiStack_1c[2] = 0xffffffff;
    cVar3 = func_0x414ab0b0(piVar4);
    if ((cVar3 == '\0') ||
       (fVar13 = *(float *)(_DAT_424b040c + 0x214) - _DAT_425052bc,
       fVar5 = (float)*(undefined8 *)(_DAT_424b040c + 0x218) - (float)_DAT_425052c0,
       fVar16 = (float)((ulonglong)*(undefined8 *)(_DAT_424b040c + 0x218) >> 0x20) -
                (float)((ulonglong)_DAT_425052c0 >> 0x20),
       fVar16 * fVar16 + fVar13 * fVar13 + fVar5 * fVar5 < _DAT_4205a554)) goto LAB_4148d7b7;
    iStack_48 = 0;
    iStack_44 = 0;
    uStack_40 = 0;
    piStack_24 = (int *)(param_1 + _DAT_425052b0);
    aiStack_1c[2] = 7;
    func_0x4149b660(piVar4,piStack_24,param_2 + _DAT_425052b0,&DAT_425052c8,&iStack_48,1,0);
    uVar10 = 0;
    if (iStack_48 == iStack_44) goto LAB_4148dc1a;
    fStack_b4 = _DAT_425052d0;
    uStack_bc = _DAT_425052c8;
    iStack_b0 = (int)piStack_24;
    apiStack_2bc[3] = (int *)0x0;
    LOCK();
    apiStack_2bc[2] = (int *)0x0;
    UNLOCK();
    apiStack_2bc[0] = (int *)0x414a2500;
    apiStack_2bc[1] = (int *)&uStack_bc;
    func_0x41494d80(iStack_48,(iStack_44 - iStack_48 >> 4) * -0x1642c859);
    iVar6 = func_0x41477af0(&iStack_48);
    unaff_EDI = _DAT_424f639c;
    uVar10 = 0;
    if ((iVar6 == 0) || (fVar13 = (float)(iVar6 + 0x70), *(char *)(iVar6 + 0xc0) == '\0'))
    goto LAB_4148dc1a;
    LOCK();
    _DAT_425051dc = 0;
    UNLOCK();
    LOCK();
    _DAT_42505218 = 0;
    UNLOCK();
    iStack_68 = 0;
    fStack_94 = 0.0;
    uStack_8c = 0;
    uStack_64 = 0;
    fStack_a4 = _DAT_425052d0;
    fStack_28 = _DAT_425052b4;
    fStack_74 = _DAT_425052b4;
    piStack_24 = *(int **)(iVar6 + 0x78);
    fStack_98 = (float)piStack_24 - _DAT_425052d0;
    uStack_ac = _DAT_425052c8;
    fStack_3c = *(float *)(iVar6 + 0x70);
    fStack_38 = *(float *)(iVar6 + 0x74);
    uStack_34 = 0;
    uStack_30 = 0;
    fVar16 = fStack_3c - (float)_DAT_425052c8;
    fVar5 = (float)((ulonglong)_DAT_425052c8 >> 0x20);
    fVar28 = fStack_38 - fVar5;
    fVar24 = _DAT_4205a554 /
             (SQRT(fVar28 * fVar28 + fStack_98 * fStack_98 + fVar16 * fVar16) + _DAT_4205a5cc);
    fVar16 = fVar24 * fVar16;
    fVar28 = fVar24 * fVar28;
    uStack_a0 = CONCAT44(fVar28,fVar16);
    fStack_98 = fVar24 * fStack_98;
    if (fVar16 == 0.0 && fVar28 == 0.0) {
      fStack_88 = (float)((uint)fStack_98 ^ _DAT_4205a560);
      fStack_84 = 0.0;
      fStack_80 = 0.0;
      fStack_90 = _DAT_4205abc0;
    }
    else {
      fStack_88 = fStack_98 * (float)(_DAT_4205a560 ^ (uint)fVar16);
      fVar25 = fStack_98 * (float)(uRam4205a564 ^ (uint)fVar28);
      fVar26 = fStack_98 * (float)(uRam4205a568 ^ (uint)(fVar24 * 0.0));
      fVar27 = fStack_98 * (float)(uRam4205a56c ^ (uint)(fVar24 * 0.0));
      fVar24 = fVar28 * fVar28;
      fVar20 = fVar25 * fVar25;
      auVar14._0_4_ = fVar20 + fStack_88 * fStack_88;
      auVar14._4_4_ = fVar20 + fVar20;
      auVar14._8_4_ = fVar20 + fVar26 * fVar26;
      auVar14._12_4_ = fVar20 + fVar27 * fVar27;
      fStack_80 = fVar24 + fVar16 * fVar16;
      fVar24 = fVar24 + fVar24;
      auVar18._4_4_ = fVar24;
      auVar18._0_4_ = fStack_80;
      fVar20 = fStack_80 * fStack_80 + auVar14._0_4_;
      fVar27 = fVar24 * fVar24 + auVar14._4_4_;
      auVar18._8_4_ = fVar24;
      auVar18._12_4_ = fVar27;
      auVar17._8_8_ = auVar18._8_8_;
      auVar17._4_4_ = fVar20;
      auVar17._0_4_ = fStack_80;
      auVar14 = rsqrtps(auVar14,auVar17);
      fVar26 = fStack_80 * auVar14._0_4_;
      fVar21 = fVar20 * auVar14._4_4_;
      fVar22 = fVar24 * auVar14._8_4_;
      fVar23 = fVar27 * auVar14._12_4_;
      fStack_4c = _DAT_425052d0;
      auVar19._0_4_ = (float)((uint)fStack_80 & _DAT_4205a540);
      auVar19._4_4_ = (float)((uint)fVar20 & uRam4205a544);
      auVar19._8_4_ = (float)((uint)fVar24 & uRam4205a548);
      auVar19._12_4_ = (float)((uint)fVar27 & uRam4205a54c);
      auVar15._0_4_ =
           (float)(-(uint)(_DAT_4206ce80 <= auVar19._0_4_) &
                  (uint)((fVar26 * auVar14._0_4_ + _DAT_4206ce70) * _DAT_4206ce60 * fVar26)) +
           _DAT_4206ce90;
      auVar15._4_4_ =
           (float)(-(uint)(fRam4206ce84 <= auVar19._4_4_) &
                  (uint)((fVar21 * auVar14._4_4_ + fRam4206ce74) * fRam4206ce64 * fVar21)) +
           fRam4206ce94;
      auVar15._8_4_ =
           (float)(-(uint)(fRam4206ce88 <= auVar19._8_4_) &
                  (uint)((fVar22 * auVar14._8_4_ + fRam4206ce78) * fRam4206ce68 * fVar22)) +
           fRam4206ce98;
      auVar15._12_4_ =
           (float)(-(uint)(fRam4206ce8c <= auVar19._12_4_) &
                  (uint)((fVar23 * auVar14._12_4_ + fRam4206ce7c) * fRam4206ce6c * fVar23)) +
           fRam4206ce9c;
      auVar14 = rcpps(auVar19,auVar15);
      fStack_90 = auVar14._0_4_;
      fStack_84 = auVar14._4_4_;
      fStack_90 = (_DAT_4206f150 - auVar15._0_4_ * fStack_90) * fStack_90 + fStack_90;
      fStack_84 = (fRam4206f154 - auVar15._4_4_ * fStack_84) * fStack_84 + fStack_84;
      fStack_94 = fVar28 * fStack_90;
      fStack_90 = (float)(_DAT_4205a560 ^ (uint)fVar16) * fStack_90;
      fStack_80 = fStack_80 * fStack_84;
      fStack_88 = fStack_84 * fStack_88;
      fStack_84 = fStack_84 * fVar25;
    }
    uStack_6c = *(undefined4 *)(iVar6 + 0x54);
    fVar16 = (float)_DAT_425052c8 - fStack_3c;
    fVar5 = fVar5 - fStack_38;
    fStack_70 = SQRT(fVar5 * fVar5 +
                     (_DAT_425052d0 - (float)piStack_24) * (_DAT_425052d0 - (float)piStack_24) +
                     fVar16 * fVar16) + _DAT_420747f0;
    uVar7 = *(uint *)(_DAT_424f639c[0x447] + 0x2cc);
    iStack_7c = iVar6;
    fStack_78 = fVar13;
    fStack_2c = fVar13;
    if (uVar7 < 0x10) {
      fVar13 = *(float *)(_DAT_424b040c + 0xf0);
      if ((((*(char *)((int)_DAT_424f639c +
                      ((uVar7 * 0x4b8 + 0x13fd) -
                      (uint)(*(char *)((int)_DAT_424f639c + uVar7 * 0x4b8 + 0x13fe) == '\0'))) !=
             '\0') &&
           ((*(byte *)(_DAT_424f639c +
                      uVar7 * 0x12e + *(byte *)(_DAT_424f639c + uVar7 * 0x12e + 0x53d) + 0x53b) & 8)
            != 0)) && (DAT_42505215 == '\0')) && (0 < _DAT_4250527c)) {
        fVar13 = _DAT_42505280;
      }
      uStack_64 = fVar13 == _DAT_425052b4 && *(char *)(iVar6 + 0x96) != '\0';
      piStack_24 = (int *)iVar6;
      if ((fVar13 == _DAT_425052b4) &&
         (((*(uint *)(iVar6 + 0xb0) & *(uint *)(iVar6 + 0xb4)) != 0xffffffff ||
          ((*(uint *)(iVar6 + 0xbc) & *(uint *)(iVar6 + 0xb8)) != 0xffffffff)))) {
        fStack_3c = *(float *)(iVar6 + 100);
        func_0x4200cf20(apiStack_2bc,0,0x200);
        uVar7 = 0;
        iVar6 = 0;
        do {
          bVar1 = (byte)uVar7 & 0x1f;
          uVar8 = 1 << ((byte)uVar7 & 0x1f);
          uVar9 = uVar8;
          uVar10 = 0 << bVar1 | 1U >> 0x20 - bVar1;
          if ((uVar7 & 0x20) != 0) {
            uVar9 = 0;
            uVar10 = uVar8;
          }
          uVar10 = uVar10 & *(uint *)((int)piStack_24 + 0xb4 + (uVar7 >> 6) * 8);
          if ((uVar9 & *(uint *)((int)piStack_24 + 0xb0 + (uVar7 >> 6) * 8)) != 0 || uVar10 != 0) {
            apiStack_2bc[iVar6] = *(int **)(uVar7 * 4 + 0x4223908c);
            iVar6 = iVar6 + 1;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 != 0x80);
        iStack_68 = iVar6 - (int)fStack_3c;
        uStack_54 = 0;
        LOCK();
        uStack_58 = 0;
        UNLOCK();
        uStack_60 = 0x414ad910;
        puStack_5c = &uStack_ac;
        aiStack_1c[2] = 7;
        func_0x414b2930(apiStack_2bc,iVar6);
      }
      else {
        iStack_68 = 0x80 - (int)*(float *)(iVar6 + 100);
        apiStack_2bc[3] = (int *)0x0;
        LOCK();
        apiStack_2bc[2] = (int *)0x0;
        UNLOCK();
        apiStack_2bc[0] = (int *)0x414ad910;
        apiStack_2bc[1] = (int *)&uStack_ac;
        func_0x414b2930(0x4223908c,0x80);
      }
      fVar13 = (float)_DAT_42505218 * _DAT_42077fb8;
      *(float *)((int)fStack_2c + 0x34) = fVar13;
      uVar10 = CONCAT31((int3)(uVar10 >> 8),*(int *)((int)piStack_24 + 0x60) <= (int)fVar13);
LAB_4148dc1a:
      func_0x41473900();
      break;
    }
    func_0x412af300();
LAB_4148e1bb:
    func_0x41da7c6a(&DAT_424b1c50);
    if (_DAT_424b1c50 == -1) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
LAB_4148dd21:
    aiStack_1c[2] = 0;
    _DAT_424b0028 = func_0x41b89800(0xa6703ee9,0xe443550a,0);
    func_0x41da7ce4(&DAT_424b03b4);
    unaff_ESI = piStack_24;
  }
LAB_4148d7b9:
  *unaff_FS_OFFSET = aiStack_1c[0];
  return uVar10;
}


