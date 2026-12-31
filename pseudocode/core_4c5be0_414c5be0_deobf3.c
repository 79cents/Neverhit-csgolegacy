SEED 414c5be0 function=FUN_414c5be0 size=23258

/* WARNING: Instruction at (ram,0x414c7a3d) overlaps instruction at (ram,0x414c7a3a)
    */
/* WARNING: Removing unreachable block (ram,0x414c81a6) */
/* WARNING: Removing unreachable block (ram,0x414c80d0) */
/* WARNING: Removing unreachable block (ram,0x414c7e59) */
/* WARNING: Removing unreachable block (ram,0x414c7e96) */
/* WARNING: Removing unreachable block (ram,0x414c7ed7) */
/* WARNING: Removing unreachable block (ram,0x414c7eec) */
/* WARNING: Removing unreachable block (ram,0x414c7eb0) */
/* WARNING: Removing unreachable block (ram,0x414c7ec6) */
/* WARNING: Removing unreachable block (ram,0x414c7ece) */
/* WARNING: Removing unreachable block (ram,0x414c7f36) */
/* WARNING: Removing unreachable block (ram,0x414c810d) */
/* WARNING: Removing unreachable block (ram,0x414c8147) */
/* WARNING: Removing unreachable block (ram,0x414c815c) */
/* WARNING: Removing unreachable block (ram,0x414c8120) */
/* WARNING: Removing unreachable block (ram,0x414c8136) */
/* WARNING: Removing unreachable block (ram,0x414c813e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_414c5be0(void)

{
  code *pcVar1;
  int *piVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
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
  float fVar32;
  float fVar33;
  char cVar34;
  uint uVar35;
  uint uVar36;
  float *pfVar37;
  undefined4 *extraout_ECX;
  int iVar38;
  uint *puVar39;
  undefined4 *puVar40;
  int iVar41;
  undefined1 *puVar42;
  undefined1 *puVar43;
  undefined1 *puVar44;
  undefined4 uVar45;
  int *unaff_FS_OFFSET;
  int iVar46;
  int iVar47;
  float fVar48;
  float fVar49;
  int iVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  uint uStack00000130;
  undefined4 in_stack_00000134;
  undefined4 in_stack_00000138;
  undefined4 in_stack_0000013c;
  uint in_stack_00000140;
  undefined4 in_stack_00000144;
  undefined4 in_stack_00000148;
  undefined4 in_stack_0000014c;
  uint in_stack_00000150;
  undefined4 in_stack_00000154;
  undefined4 in_stack_00000158;
  undefined4 in_stack_0000015c;
  undefined4 in_stack_00000160;
  undefined4 in_stack_00000164;
  undefined4 in_stack_00000168;
  undefined1 auStack_7ffffffe [2147483630];
  
  puVar42 = auStack_7ffffffe + 0x7fffffee;
  puVar43 = auStack_7ffffffe + 0x7fffffee;
  func_0x41da7e70();
  *unaff_FS_OFFSET = (int)register0x00000010 + 0x1fb0;
  iVar46 = extraout_ECX[8];
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03a8) &&
     (func_0x41da7c6a(), _DAT_424b03a8 == -1)) {
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b();
      func_0x41da7ce4();
    }
    _DAT_424f4ae8 = func_0x41b89800();
    _DAT_424f4ae8 = _DAT_424f4ae8 + 8;
    func_0x41da7ce4();
  }
  if (_DAT_424f4ae8 == 0) {
    in_stack_00000144 = 0x2ed51e2c;
    in_stack_00000140 = 0x73bb8c09;
    in_stack_0000014c = 0x179d570d;
    in_stack_00000148 = 0x32d057ba;
    in_stack_00000134 = 0x4d7e7212;
    uStack00000130 = 0x3706269f;
    in_stack_0000013c = 0xe45072db;
    in_stack_00000138 = 0x268f85c8;
    func_0x41bc0660();
  }
  iVar46 = *(int *)(_DAT_424f4ae8 + iVar46);
  extraout_ECX[7] = iVar46;
  puVar44 = auStack_7ffffffe + 0x7fffffee;
  if (iVar46 == 0) goto LAB_414caa41;
  cVar34 = (*_DAT_42515c64)();
  puVar44 = auStack_7ffffffe + 0x7fffffee;
  if ((cVar34 == '\0') || (puVar44 = auStack_7ffffffe + 0x7fffffee, *(int *)extraout_ECX[7] == 0))
  goto LAB_414caa41;
  iVar46 = extraout_ECX[8];
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425058bc) &&
     (func_0x41da7c6a(), _DAT_425058bc == -1)) {
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b();
      func_0x41da7ce4();
    }
    _DAT_425058b4 = func_0x41b89800();
    _DAT_425058b4 = _DAT_425058b4 + -0x10;
    func_0x41da7ce4();
  }
  if (_DAT_425058b4 == 0) {
    in_stack_00000144 = 0x2ed51e2c;
    in_stack_00000140 = 0x73bb8c09;
    in_stack_0000014c = 0x179d570d;
    in_stack_00000148 = 0x32d057ba;
    in_stack_00000134 = 0x4d7e7212;
    uStack00000130 = 0x3706269f;
    in_stack_0000013c = 0xe45072db;
    in_stack_00000138 = 0x268f85c8;
    func_0x41bc0660();
  }
  puVar40 = extraout_ECX;
  if (*(int *)(_DAT_425058b4 + iVar46) == 0) {
    func_0x414c5af0();
    iVar46 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    if (iVar46 < _DAT_425058c4) {
      func_0x41da7c6a();
      iVar46 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
      if (_DAT_425058c4 == -1) {
        if ((iVar46 < _DAT_424b1c50) && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b();
          func_0x41da7ce4();
        }
        _DAT_425058a8 = func_0x41b89800();
        func_0x41da7ce4();
        iVar46 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
      }
    }
    if ((iVar46 < _DAT_42501af0) && (func_0x41da7c6a(), _DAT_42501af0 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      _DAT_42501aa4 = func_0x41b89800();
      func_0x41da7ce4();
    }
    uStack00000130 = 0x28914f70;
    (*(code *)0x28914f70)();
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425058bc) &&
       (func_0x41da7c6a(), _DAT_425058bc == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      _DAT_425058b4 = func_0x41b89800();
      _DAT_425058b4 = _DAT_425058b4 + -0x10;
      func_0x41da7ce4();
    }
    if (_DAT_425058b4 == 0) {
      in_stack_00000144 = 0x2ed51e2c;
      in_stack_00000140 = 0x73bb8c09;
      in_stack_0000014c = 0x179d570d;
      in_stack_00000148 = 0x32d057ba;
      in_stack_00000134 = 0x4d7e7212;
      uStack00000130 = 0x3706269f;
      in_stack_0000013c = 0xe45072db;
      in_stack_00000138 = 0x268f85c8;
      func_0x41bc0660();
    }
    cVar34 = func_0x414cc370();
    if (cVar34 == '\0') {
      in_stack_00000168 = 0;
      in_stack_00000164 = 0;
      uStack00000130 = _DAT_42078b80;
      in_stack_00000134 = uRam42078b84;
      in_stack_00000138 = uRam42078b88;
      in_stack_0000013c = uRam42078b8c;
      in_stack_00000140 = _DAT_42078b80;
      in_stack_00000144 = uRam42078b84;
      in_stack_00000148 = uRam42078b88;
      in_stack_0000014c = uRam42078b8c;
      in_stack_00000150 = _DAT_42078b80;
      in_stack_00000154 = uRam42078b84;
      in_stack_00000158 = uRam42078b88;
      in_stack_0000015c = uRam42078b8c;
      in_stack_00000160 = 0xd;
      puVar39 = (uint *)(extraout_ECX[0x3d] + 0x14);
      iVar46 = 1;
      while( true ) {
        if ((0.0 < (float)puVar39[3]) && (*puVar39 < 0xd)) {
          (&uStack00000130)[*puVar39] = iVar46 + -1;
        }
        if (iVar46 == 0xd) break;
        if ((0.0 < (float)puVar39[0x11]) && (puVar39[0xe] < 0xd)) {
          (&uStack00000130)[puVar39[0xe]] = iVar46;
        }
        iVar46 = iVar46 + 2;
        puVar39 = puVar39 + 0x1c;
      }
      iVar46 = 0xb;
      puVar39 = &uStack00000130;
      do {
        if (*puVar39 < 0xd) {
          (*(code *)0x28914f70)();
        }
        iVar46 = iVar46 + 0xe;
        puVar39 = puVar39 + 1;
      } while (iVar46 != 0xc1);
    }
    else {
      func_0x414ccba0();
      (*(code *)0x28918de0)();
      (*(code *)0x28918eb0)();
      func_0x4200cf20();
      func_0x414c5af0();
      for (uVar35 = 0; uVar35 < *(uint *)(puVar42 + 0x14); uVar35 = uVar35 + 1) {
        uVar36 = puVar40[0x3d];
        *(uint *)(puVar42 + 0xc) = uVar35 * 0x38;
        if ((1 < *(int *)(uVar36 + 0x18 + uVar35 * 0x38)) &&
           (0.0 < *(float *)(uVar36 + 0x20 + *(int *)(puVar42 + 0xc)))) {
          *(uint *)(puVar42 + 0xd0) = *(int *)(puVar42 + 0xc) + uVar36 + 0x18;
          cVar34 = *(char *)(puVar40 + 0xc);
          *(uint *)(puVar42 + 0x110) = uVar35;
          if ((cVar34 != '\0') && (puVar40[8] == *_DAT_424afd68)) {
            piVar2 = (int *)puVar40[8];
            *(undefined4 *)(puVar42 + 0xf0) = **(undefined4 **)(puVar42 + 0xd0);
            iVar46 = *piVar2;
            *(undefined4 *)(puVar42 + 0x1fc8) = 0x14;
            if (iVar46 == 0) {
              DAT_33760ca8 = DAT_33760ca8 >> ((byte)piVar2 & 0x1f);
              *(uint *)(uVar36 + 0xe305f2b9) = *(uint *)(uVar36 + 0xe305f2b9) & uVar36;
              puVar42 = (undefined1 *)*(undefined6 *)(puVar42 + 10);
              iVar46 = 0x5e897cef;
            }
            else {
              *(uint *)(puVar42 + 0x5c) = uVar36;
            }
            (**(code **)(iVar46 + 0x3dc))();
            uVar36 = *(uint *)(puVar42 + 0x5c);
          }
          *(uint *)(puVar42 + 0xf0) = uVar36 + *(int *)(puVar42 + 0xc) + 0x20;
          iVar46 = *(int *)(uVar36 + 0x10 + *(int *)(puVar42 + 0xc));
          if ((iVar46 < 1) ||
             (iVar47 = *(int *)(**(int **)(puVar42 + 0xa4) + 0xbc),
             *(undefined4 *)(puVar42 + 0x1fc8) = 0x14, iVar47 <= iVar46)) {
            *(undefined4 *)(puVar42 + 0x80) = 0x28914f70;
            *(undefined4 *)(puVar42 + 0x1fc8) = 0x14;
            (**(code **)(puVar42 + 0x80))();
            puVar40 = *(undefined4 **)(puVar42 + 0x10);
            uVar35 = *(uint *)(puVar42 + 0x110);
          }
          else {
            *(uint *)(puVar42 + 0x5c) = uVar36;
            (**(code **)(puVar42 + 0xcc))();
            iVar46 = *(int *)(puVar42 + 0x5c);
            if (*(int *)(puVar42 + 0xb0) != 0) {
              if (*(int *)(**(int **)(*(int *)(puVar42 + 0x10) + 0x1c) + 0x150) != 0) {
                func_0x41b86230();
                iVar46 = *(int *)(puVar42 + 0x5c);
              }
              *(undefined4 *)(puVar42 + 0x18) =
                   *(undefined4 *)(iVar46 + 0x2c + *(int *)(puVar42 + 0xc));
              *(undefined4 *)(puVar42 + 0x80) = 0x28918fe0;
              (**(code **)(puVar42 + 0x80))();
            }
            *(undefined4 *)(puVar42 + 0x80) = 0x28914f70;
            (**(code **)(puVar42 + 0x80))();
            (**(code **)(puVar42 + 0xec))();
            *(undefined4 *)(puVar42 + 0x80) = 0x2891ca20;
            (**(code **)(puVar42 + 0x80))();
            uVar35 = *(uint *)(puVar42 + 0x110);
            puVar40 = *(undefined4 **)(puVar42 + 0x10);
          }
        }
      }
      *(undefined4 *)(puVar42 + 0x80) = 0x282feec0;
      *(undefined4 *)(puVar42 + 0x1fc8) = 0x14;
      (**(code **)(puVar42 + 0x80))();
      puVar40 = *(undefined4 **)(puVar42 + 0x10);
      *(undefined4 *)(puVar42 + 0x115c) = 0;
      if (-1 < *(int *)(puVar42 + 0x1158)) {
        if (*(int *)(puVar42 + 0x1150) != 0) {
          pcVar1 = *(code **)(*_DAT_42501c84 + 0x14);
          *(undefined4 *)(puVar42 + 0x1fc8) = 0x11;
          (*pcVar1)();
          *(undefined4 *)(puVar42 + 0x1150) = 0;
          puVar40 = *(undefined4 **)(puVar42 + 0x10);
        }
        *(undefined4 *)(puVar42 + 0x1154) = 0;
      }
      iVar46 = *(int *)(puVar42 + 0x1148);
      if (0 < iVar46) {
        uVar35 = iVar46 + 1;
        iVar46 = iVar46 * 0x14;
        do {
          iVar46 = iVar46 + -0x14;
          iVar47 = *(int *)(puVar42 + 0x113c);
          *(undefined4 *)(iVar47 + 0xc + iVar46) = 0;
          if (-1 < *(int *)(iVar47 + 8 + iVar46)) {
            if (*(int *)(iVar47 + iVar46) != 0) {
              *(int *)(puVar42 + 0xd0) = iVar47;
              *(int *)(puVar42 + 0x14) = iVar46;
              *(uint *)(puVar42 + 0xc) = uVar35;
              pcVar1 = *(code **)(*_DAT_42501c84 + 0x14);
              *(undefined4 *)(puVar42 + 0x1fc8) = 0x12;
              (*pcVar1)();
              iVar46 = *(int *)(puVar42 + 0x14);
              iVar47 = *(int *)(puVar42 + 0xd0);
              *(undefined4 *)(iVar47 + iVar46) = 0;
              puVar40 = *(undefined4 **)(puVar42 + 0x10);
              uVar35 = *(uint *)(puVar42 + 0xc);
            }
            *(undefined4 *)(iVar47 + 4 + iVar46) = 0;
          }
          uVar35 = uVar35 - 1;
        } while (1 < uVar35);
      }
      *(undefined4 *)(puVar42 + 0x1148) = 0;
      puVar43 = puVar42;
      if ((-1 < *(int *)(puVar42 + 0x1144)) && (*(int *)(puVar42 + 0x113c) != 0)) {
        pcVar1 = *(code **)(*_DAT_42501c84 + 0x14);
        *(undefined4 *)(puVar42 + 0x1fc8) = 0x13;
        (*pcVar1)();
        puVar40 = *(undefined4 **)(puVar42 + 0x10);
      }
    }
    if (*(int *)(puVar43 + 0xb0) == 0) {
      *(undefined4 *)(puVar43 + 0x1fc8) = 0xffffffff;
      func_0x414cf390();
    }
    else {
      *(undefined4 *)(puVar43 + 0x1130) = 0;
      *(undefined1 **)(puVar43 + 0x1134) = puVar43 + 0x140;
      *(undefined4 *)(puVar43 + 0x113c) = 0;
      *(undefined4 *)(puVar43 + 0x1140) = 0;
      *(undefined4 *)(puVar43 + 0x1144) = 0;
      *(undefined4 *)(puVar43 + 0x1148) = 0;
      *(undefined4 *)(puVar43 + 0x114c) = 0;
      *(undefined4 *)(puVar43 + 0x1150) = 0;
      *(undefined4 *)(puVar43 + 0x1154) = 0;
      *(undefined4 *)(puVar43 + 0x1158) = 0;
      *(undefined4 *)(puVar43 + 0x1160) = 0;
      *(undefined4 *)(puVar43 + 0x115c) = 0;
      *(undefined4 *)(puVar43 + 0x11b0) = 0x28918de0;
      *(undefined4 *)(puVar43 + 0x1fc8) = 0x18;
      (**(code **)(puVar43 + 0x11b0))();
      *(undefined4 *)(puVar43 + 0x11b0) = 0x28918eb0;
      (**(code **)(puVar43 + 0x11b0))();
      func_0x414cf390();
      *(undefined4 *)(puVar43 + 0x11b0) = 0x282feec0;
      (**(code **)(puVar43 + 0x11b0))();
      *(undefined4 *)(puVar43 + 0x115c) = 0;
      puVar40 = *(undefined4 **)(puVar43 + 0x10);
      if (-1 < *(int *)(puVar43 + 0x1158)) {
        if (*(int *)(puVar43 + 0x1150) != 0) {
          pcVar1 = *(code **)(*_DAT_42501c84 + 0x14);
          *(undefined4 *)(puVar43 + 0x1fc8) = 0x15;
          (*pcVar1)();
          *(undefined4 *)(puVar43 + 0x1150) = 0;
          puVar40 = *(undefined4 **)(puVar43 + 0x10);
        }
        *(undefined4 *)(puVar43 + 0x1154) = 0;
      }
      iVar46 = *(int *)(puVar43 + 0x1148);
      if (0 < iVar46) {
        uVar35 = iVar46 + 1;
        iVar46 = iVar46 * 0x14;
        do {
          iVar46 = iVar46 + -0x14;
          iVar47 = *(int *)(puVar43 + 0x113c);
          *(undefined4 *)(iVar47 + 0xc + iVar46) = 0;
          if (-1 < *(int *)(iVar47 + 8 + iVar46)) {
            if (*(int *)(iVar47 + iVar46) != 0) {
              *(int *)(puVar43 + 0xb0) = iVar47;
              *(int *)(puVar43 + 0x14) = iVar46;
              *(uint *)(puVar43 + 0xc) = uVar35;
              pcVar1 = *(code **)(*_DAT_42501c84 + 0x14);
              *(undefined4 *)(puVar43 + 0x1fc8) = 0x16;
              (*pcVar1)();
              iVar46 = *(int *)(puVar43 + 0x14);
              iVar47 = *(int *)(puVar43 + 0xb0);
              *(undefined4 *)(iVar47 + iVar46) = 0;
              puVar40 = *(undefined4 **)(puVar43 + 0x10);
              uVar35 = *(uint *)(puVar43 + 0xc);
            }
            *(undefined4 *)(iVar47 + 4 + iVar46) = 0;
          }
          uVar35 = uVar35 - 1;
        } while (1 < uVar35);
      }
      *(undefined4 *)(puVar43 + 0x1148) = 0;
      if ((-1 < *(int *)(puVar43 + 0x1144)) && (*(int *)(puVar43 + 0x113c) != 0)) {
        pcVar1 = *(code **)(*_DAT_42501c84 + 0x14);
        *(undefined4 *)(puVar43 + 0x1fc8) = 0x17;
        (*pcVar1)();
        puVar40 = *(undefined4 **)(puVar43 + 0x10);
      }
    }
    uVar45 = puVar40[8];
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425058c0) &&
       (func_0x41da7c6a(), _DAT_425058c0 == -1)) {
      *(undefined4 *)(puVar43 + 0xc) = uVar45;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
        *(undefined4 *)(puVar43 + 0x1fc8) = 0x19;
      }
      *(undefined4 *)(puVar43 + 0x1fc8) = 0x19;
      _DAT_425058b0 = func_0x41b89800();
      func_0x41da7ce4();
      puVar40 = *(undefined4 **)(puVar43 + 0x10);
    }
    *(undefined4 *)(puVar43 + 0x1fc8) = 0xffffffff;
    if (_DAT_425058b0 == 0) {
      *(undefined4 *)(puVar43 + 0x144) = 0x221d1c57;
      *(undefined4 *)(puVar43 + 0x140) = 0x5b6079f2;
      *(undefined4 *)(puVar43 + 0x11b4) = *(undefined4 *)(puVar43 + 0x144);
      *(undefined4 *)(puVar43 + 0x11b0) = *(undefined4 *)(puVar43 + 0x140);
      *(undefined4 *)(puVar43 + 0x144) = 0x96241cb4;
      *(undefined4 *)(puVar43 + 0x140) = 0x65ebe0ac;
      *(undefined4 *)(puVar43 + 0x11bc) = *(undefined4 *)(puVar43 + 0x144);
      *(undefined4 *)(puVar43 + 0x11b8) = *(undefined4 *)(puVar43 + 0x140);
      *(undefined4 *)(puVar43 + 0x144) = 0x2ed51e5e;
      *(undefined4 *)(puVar43 + 0x140) = 0x16d7e066;
      *(undefined4 *)(puVar43 + 0x11c4) = *(undefined4 *)(puVar43 + 0x144);
      *(undefined4 *)(puVar43 + 0x11c0) = *(undefined4 *)(puVar43 + 0x140);
      *(undefined4 *)(puVar43 + 0x144) = 0x179d570d;
      *(undefined4 *)(puVar43 + 0x140) = 0x32d057ba;
      *(undefined4 *)(puVar43 + 0x11cc) = *(undefined4 *)(puVar43 + 0x144);
      *(undefined4 *)(puVar43 + 0x11c8) = *(undefined4 *)(puVar43 + 0x140);
      *(undefined4 *)(puVar43 + 0x144) = 0x4d7e7212;
      *(undefined4 *)(puVar43 + 0x140) = 0x3706269f;
      *(undefined4 *)(puVar43 + 0x144) = *(undefined4 *)(puVar43 + 0x144);
      *(undefined4 *)(puVar43 + 0x140) = *(undefined4 *)(puVar43 + 0x140);
      *(undefined4 *)(puVar43 + 0x19b4) = 0xe45072db;
      *(undefined4 *)(puVar43 + 0x19b0) = 0x268f85c8;
      *(undefined4 *)(puVar43 + 0x14c) = *(undefined4 *)(puVar43 + 0x19b4);
      *(undefined4 *)(puVar43 + 0x148) = *(undefined4 *)(puVar43 + 0x19b0);
      *(undefined4 *)(puVar43 + 0x19b4) = 0x2ed51e2c;
      *(undefined4 *)(puVar43 + 0x19b0) = 0x73bb8c09;
      *(undefined4 *)(puVar43 + 0x154) = *(undefined4 *)(puVar43 + 0x19b4);
      *(undefined4 *)(puVar43 + 0x150) = *(undefined4 *)(puVar43 + 0x19b0);
      *(undefined4 *)(puVar43 + 0x19b4) = 0x179d570d;
      *(undefined4 *)(puVar43 + 0x19b0) = 0x32d057ba;
      *(undefined4 *)(puVar43 + 0x15c) = *(undefined4 *)(puVar43 + 0x19b4);
      *(undefined4 *)(puVar43 + 0x158) = *(undefined4 *)(puVar43 + 0x19b0);
      puVar42 = puVar43 + 0x140;
      *(undefined1 **)(puVar43 + 0x19b0) = puVar42;
      *(undefined4 *)(puVar43 + 0x19b4) = 0;
      puVar39 = *(uint **)(puVar43 + 0x19b0);
      uVar35 = puVar39[1];
      uVar36 = puVar39[2];
      uVar3 = puVar39[3];
      *(uint *)(puVar43 + 0x11b0) = *(uint *)(puVar43 + 0x11b0) ^ *puVar39;
      *(uint *)(puVar43 + 0x11b4) = *(uint *)(puVar43 + 0x11b4) ^ uVar35;
      *(uint *)(puVar43 + 0x11b8) = *(uint *)(puVar43 + 0x11b8) ^ uVar36;
      *(uint *)(puVar43 + 0x11bc) = *(uint *)(puVar43 + 0x11bc) ^ uVar3;
      uVar35 = puVar39[5];
      uVar36 = puVar39[6];
      uVar3 = puVar39[7];
      *(uint *)(puVar43 + 0x11c0) = *(uint *)(puVar43 + 0x11c0) ^ puVar39[4];
      *(uint *)(puVar43 + 0x11c4) = *(uint *)(puVar43 + 0x11c4) ^ uVar35;
      *(uint *)(puVar43 + 0x11c8) = *(uint *)(puVar43 + 0x11c8) ^ uVar36;
      *(uint *)(puVar43 + 0x11cc) = *(uint *)(puVar43 + 0x11cc) ^ uVar3;
      *(undefined4 *)(puVar43 + 0x144) = 0xc1b0173;
      *(undefined4 *)(puVar43 + 0x140) = 0x755972db;
      *(undefined4 *)(puVar43 + 0x19b4) = *(undefined4 *)(puVar43 + 0x144);
      *(undefined4 *)(puVar43 + 0x19b0) = *(undefined4 *)(puVar43 + 0x140);
      *(undefined4 *)(puVar43 + 0x144) = 0x833e1baf;
      *(undefined4 *)(puVar43 + 0x140) = 0x47e2eca6;
      *(undefined4 *)(puVar43 + 0x19bc) = *(undefined4 *)(puVar43 + 0x144);
      *(undefined4 *)(puVar43 + 0x19b8) = *(undefined4 *)(puVar43 + 0x140);
      *(undefined4 *)(puVar43 + 0x144) = 0x2ed51e2c;
      *(undefined4 *)(puVar43 + 0x140) = 0x73bb8c09;
      *(undefined4 *)(puVar43 + 0x19c4) = *(undefined4 *)(puVar43 + 0x144);
      *(undefined4 *)(puVar43 + 0x19c0) = *(undefined4 *)(puVar43 + 0x140);
      *(undefined4 *)(puVar43 + 0x144) = 0x179d570d;
      *(undefined4 *)(puVar43 + 0x140) = 0x32d057ba;
      *(undefined4 *)(puVar43 + 0x19cc) = *(undefined4 *)(puVar43 + 0x144);
      *(undefined4 *)(puVar43 + 0x19c8) = *(undefined4 *)(puVar43 + 0x140);
      *(undefined4 *)(puVar43 + 0x144) = 0x4d7e7212;
      *(undefined4 *)(puVar43 + 0x140) = 0x3706269f;
      *(undefined4 *)(puVar43 + 0x144) = *(undefined4 *)(puVar43 + 0x144);
      *(undefined4 *)(puVar43 + 0x140) = *(undefined4 *)(puVar43 + 0x140);
      *(undefined4 *)(puVar43 + 0x24) = 0xe45072db;
      *(undefined4 *)(puVar43 + 0x20) = 0x268f85c8;
      *(undefined4 *)(puVar43 + 0x14c) = *(undefined4 *)(puVar43 + 0x24);
      *(undefined4 *)(puVar43 + 0x148) = *(undefined4 *)(puVar43 + 0x20);
      *(undefined4 *)(puVar43 + 0x24) = 0x2ed51e2c;
      *(undefined4 *)(puVar43 + 0x20) = 0x73bb8c09;
      *(undefined4 *)(puVar43 + 0x154) = *(undefined4 *)(puVar43 + 0x24);
      *(undefined4 *)(puVar43 + 0x150) = *(undefined4 *)(puVar43 + 0x20);
      *(undefined4 *)(puVar43 + 0x24) = 0x179d570d;
      *(undefined4 *)(puVar43 + 0x20) = 0x32d057ba;
      *(undefined4 *)(puVar43 + 0x15c) = *(undefined4 *)(puVar43 + 0x24);
      *(undefined4 *)(puVar43 + 0x158) = *(undefined4 *)(puVar43 + 0x20);
      *(undefined1 **)(puVar43 + 0x20) = puVar42;
      *(undefined4 *)(puVar43 + 0x24) = 0;
      puVar39 = *(uint **)(puVar43 + 0x20);
      uVar35 = puVar39[1];
      uVar36 = puVar39[2];
      uVar3 = puVar39[3];
      *(uint *)(puVar43 + 0x19b0) = *(uint *)(puVar43 + 0x19b0) ^ *puVar39;
      *(uint *)(puVar43 + 0x19b4) = *(uint *)(puVar43 + 0x19b4) ^ uVar35;
      *(uint *)(puVar43 + 0x19b8) = *(uint *)(puVar43 + 0x19b8) ^ uVar36;
      *(uint *)(puVar43 + 0x19bc) = *(uint *)(puVar43 + 0x19bc) ^ uVar3;
      uVar35 = puVar39[5];
      uVar36 = puVar39[6];
      uVar3 = puVar39[7];
      *(uint *)(puVar43 + 0x19c0) = *(uint *)(puVar43 + 0x19c0) ^ puVar39[4];
      *(uint *)(puVar43 + 0x19c4) = *(uint *)(puVar43 + 0x19c4) ^ uVar35;
      *(uint *)(puVar43 + 0x19c8) = *(uint *)(puVar43 + 0x19c8) ^ uVar36;
      *(uint *)(puVar43 + 0x19cc) = *(uint *)(puVar43 + 0x19cc) ^ uVar3;
      *(undefined4 *)(puVar43 + 0x144) = 0x221d1c57;
      *(undefined4 *)(puVar43 + 0x140) = 0x5b6079f2;
      *(undefined4 *)(puVar43 + 0x24) = *(undefined4 *)(puVar43 + 0x144);
      *(undefined4 *)(puVar43 + 0x20) = *(undefined4 *)(puVar43 + 0x140);
      *(undefined4 *)(puVar43 + 0x144) = 0x96241cb4;
      *(undefined4 *)(puVar43 + 0x140) = 0x65ebe0ac;
      *(undefined4 *)(puVar43 + 0x2c) = *(undefined4 *)(puVar43 + 0x144);
      *(undefined4 *)(puVar43 + 0x28) = *(undefined4 *)(puVar43 + 0x140);
      *(undefined4 *)(puVar43 + 0x144) = 0x2ed51e5e;
      *(undefined4 *)(puVar43 + 0x140) = 0x16d7e066;
      *(undefined4 *)(puVar43 + 0x34) = *(undefined4 *)(puVar43 + 0x144);
      *(undefined4 *)(puVar43 + 0x30) = *(undefined4 *)(puVar43 + 0x140);
      *(undefined4 *)(puVar43 + 0x144) = 0x179d570d;
      *(undefined4 *)(puVar43 + 0x140) = 0x32d057ba;
      *(undefined4 *)(puVar43 + 0x3c) = *(undefined4 *)(puVar43 + 0x144);
      *(undefined4 *)(puVar43 + 0x38) = *(undefined4 *)(puVar43 + 0x140);
      *(undefined4 *)(puVar43 + 0x144) = 0x4d7e7212;
      *(undefined4 *)(puVar43 + 0x140) = 0x3706269f;
      *(undefined4 *)(puVar43 + 0x144) = *(undefined4 *)(puVar43 + 0x144);
      *(undefined4 *)(puVar43 + 0x140) = *(undefined4 *)(puVar43 + 0x140);
      *(undefined4 *)(puVar43 + 0x84) = 0xe45072db;
      *(undefined4 *)(puVar43 + 0x80) = 0x268f85c8;
      *(undefined4 *)(puVar43 + 0x14c) = *(undefined4 *)(puVar43 + 0x84);
      *(undefined4 *)(puVar43 + 0x148) = *(undefined4 *)(puVar43 + 0x80);
      *(undefined4 *)(puVar43 + 0x84) = 0x2ed51e2c;
      *(undefined4 *)(puVar43 + 0x80) = 0x73bb8c09;
      *(undefined4 *)(puVar43 + 0x154) = *(undefined4 *)(puVar43 + 0x84);
      *(undefined4 *)(puVar43 + 0x150) = *(undefined4 *)(puVar43 + 0x80);
      *(undefined4 *)(puVar43 + 0x84) = 0x179d570d;
      *(undefined4 *)(puVar43 + 0x80) = 0x32d057ba;
      *(undefined4 *)(puVar43 + 0x15c) = *(undefined4 *)(puVar43 + 0x84);
      *(undefined4 *)(puVar43 + 0x158) = *(undefined4 *)(puVar43 + 0x80);
      *(undefined1 **)(puVar43 + 0x80) = puVar42;
      *(undefined4 *)(puVar43 + 0x84) = 0;
      puVar39 = *(uint **)(puVar43 + 0x80);
      uVar35 = puVar39[1];
      uVar36 = puVar39[2];
      uVar3 = puVar39[3];
      *(uint *)(puVar43 + 0x20) = *(uint *)(puVar43 + 0x20) ^ *puVar39;
      *(uint *)(puVar43 + 0x24) = *(uint *)(puVar43 + 0x24) ^ uVar35;
      *(uint *)(puVar43 + 0x28) = *(uint *)(puVar43 + 0x28) ^ uVar36;
      *(uint *)(puVar43 + 0x2c) = *(uint *)(puVar43 + 0x2c) ^ uVar3;
      uVar35 = puVar39[5];
      uVar36 = puVar39[6];
      uVar3 = puVar39[7];
      *(uint *)(puVar43 + 0x30) = *(uint *)(puVar43 + 0x30) ^ puVar39[4];
      *(uint *)(puVar43 + 0x34) = *(uint *)(puVar43 + 0x34) ^ uVar35;
      *(uint *)(puVar43 + 0x38) = *(uint *)(puVar43 + 0x38) ^ uVar36;
      *(uint *)(puVar43 + 0x3c) = *(uint *)(puVar43 + 0x3c) ^ uVar3;
      *(undefined4 *)(puVar43 + 0x144) = 0x3e5b5261;
      *(undefined4 *)(puVar43 + 0x140) = 0x122655ba;
      *(undefined4 *)(puVar43 + 0x84) = *(undefined4 *)(puVar43 + 0x144);
      *(undefined4 *)(puVar43 + 0x80) = *(undefined4 *)(puVar43 + 0x140);
      *(undefined4 *)(puVar43 + 0x144) = 0xe45078eb;
      *(undefined4 *)(puVar43 + 0x140) = 0x6fcece8;
      *(undefined4 *)(puVar43 + 0x8c) = *(undefined4 *)(puVar43 + 0x144);
      *(undefined4 *)(puVar43 + 0x88) = *(undefined4 *)(puVar43 + 0x140);
      *(undefined4 *)(puVar43 + 0x144) = 0x4d7e7212;
      *(undefined4 *)(puVar43 + 0x140) = 0x3706269f;
      *(undefined4 *)(puVar43 + 0x144) = *(undefined4 *)(puVar43 + 0x144);
      *(undefined4 *)(puVar43 + 0x140) = *(undefined4 *)(puVar43 + 0x140);
      *(undefined4 *)(puVar43 + 0x1c) = 0xe45072db;
      *(undefined4 *)(puVar43 + 0x18) = 0x268f85c8;
      *(undefined4 *)(puVar43 + 0x14c) = *(undefined4 *)(puVar43 + 0x1c);
      *(undefined4 *)(puVar43 + 0x148) = *(undefined4 *)(puVar43 + 0x18);
      *(undefined1 **)(puVar43 + 0x18) = puVar42;
      *(undefined4 *)(puVar43 + 0x1c) = 0;
      puVar39 = *(uint **)(puVar43 + 0x18);
      uVar35 = puVar39[1];
      uVar36 = puVar39[2];
      uVar3 = puVar39[3];
      *(uint *)(puVar43 + 0x80) = *(uint *)(puVar43 + 0x80) ^ *puVar39;
      *(uint *)(puVar43 + 0x84) = *(uint *)(puVar43 + 0x84) ^ uVar35;
      *(uint *)(puVar43 + 0x88) = *(uint *)(puVar43 + 0x88) ^ uVar36;
      *(uint *)(puVar43 + 0x8c) = *(uint *)(puVar43 + 0x8c) ^ uVar3;
      func_0x41bc0660();
    }
    func_0x414c5b60();
    *(undefined4 *)(puVar43 + 0x90) = 0;
    *(undefined4 *)(puVar43 + 0x94) = 0;
    *(undefined4 *)(puVar43 + 0x98) = 0;
    *(undefined4 *)(puVar43 + 0x9c) = 0;
    *(undefined4 *)(puVar43 + 0x80) = 0;
    *(undefined4 *)(puVar43 + 0x84) = 0;
    *(undefined4 *)(puVar43 + 0x88) = 0;
    *(undefined4 *)(puVar43 + 0x8c) = 0;
  }
  else {
    uStack00000130 = 0x28918eb0;
    (*(code *)0x28918eb0)();
    func_0x414c5af0();
    iVar46 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    if (iVar46 < _DAT_425058c4) {
      func_0x41da7c6a();
      iVar46 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
      if (_DAT_425058c4 == -1) {
        if ((iVar46 < _DAT_424b1c50) && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b();
          func_0x41da7ce4();
        }
        _DAT_425058a8 = func_0x41b89800();
        func_0x41da7ce4();
        iVar46 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
      }
    }
    if ((iVar46 < _DAT_42501af0) && (func_0x41da7c6a(), _DAT_42501af0 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      _DAT_42501aa4 = func_0x41b89800();
      func_0x41da7ce4();
    }
    uStack00000130 = 0x28914f70;
    (*(code *)0x28914f70)();
    iVar46 = extraout_ECX[8];
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425058bc) &&
       (func_0x41da7c6a(), _DAT_425058bc == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      _DAT_425058b4 = func_0x41b89800();
      _DAT_425058b4 = _DAT_425058b4 + -0x10;
      func_0x41da7ce4();
    }
    if (_DAT_425058b4 == 0) {
      in_stack_00000144 = 0x2ed51e2c;
      in_stack_00000140 = 0x73bb8c09;
      in_stack_0000014c = 0x179d570d;
      in_stack_00000148 = 0x32d057ba;
      in_stack_00000134 = 0x4d7e7212;
      uStack00000130 = 0x3706269f;
      in_stack_0000013c = 0xe45072db;
      in_stack_00000138 = 0x268f85c8;
      func_0x41bc0660();
    }
    iVar46 = *(int *)(_DAT_425058b4 + iVar46);
    cVar34 = func_0x414cc370();
    if (cVar34 == '\0') {
      in_stack_00000168 = 0;
      in_stack_00000164 = 0;
      uStack00000130 = _DAT_42078b80;
      in_stack_00000134 = uRam42078b84;
      in_stack_00000138 = uRam42078b88;
      in_stack_0000013c = uRam42078b8c;
      in_stack_00000140 = _DAT_42078b80;
      in_stack_00000144 = uRam42078b84;
      in_stack_00000148 = uRam42078b88;
      in_stack_0000014c = uRam42078b8c;
      in_stack_00000150 = _DAT_42078b80;
      in_stack_00000154 = uRam42078b84;
      in_stack_00000158 = uRam42078b88;
      in_stack_0000015c = uRam42078b8c;
      in_stack_00000160 = 0xd;
      puVar39 = (uint *)(extraout_ECX[0x3d] + 0x14);
      iVar47 = 1;
      while( true ) {
        if ((0.0 < (float)puVar39[3]) && (*puVar39 < 0xd)) {
          (&uStack00000130)[*puVar39] = iVar47 + -1;
        }
        if (iVar47 == 0xd) break;
        if ((0.0 < (float)puVar39[0x11]) && (puVar39[0xe] < 0xd)) {
          (&uStack00000130)[puVar39[0xe]] = iVar47;
        }
        iVar47 = iVar47 + 2;
        puVar39 = puVar39 + 0x1c;
      }
      iVar47 = 0xb;
      puVar39 = &uStack00000130;
      do {
        if (*puVar39 < 0xd) {
          (*(code *)0x28914f70)();
        }
        iVar47 = iVar47 + 0xe;
        puVar39 = puVar39 + 1;
      } while (iVar47 != 0xc1);
    }
    else {
      func_0x414ccba0();
      (*(code *)0x28918de0)();
      (*(code *)0x28918eb0)();
      func_0x4200cf20();
      func_0x414c5af0();
      cVar34 = *(char *)((int)extraout_ECX + 0x33);
      for (uVar35 = 0; uVar35 < 0xd - (cVar34 == '\0'); uVar35 = uVar35 + 1) {
        iVar47 = extraout_ECX[0x3d];
        iVar38 = uVar35 * 0x38;
        if ((1 < *(int *)(iVar47 + 0x18 + iVar38)) && (0.0 < *(float *)(iVar47 + 0x20 + iVar38))) {
          if ((*(char *)(extraout_ECX + 0xc) != '\0') && (extraout_ECX[8] == *_DAT_424afd68)) {
            (**(code **)(*(int *)extraout_ECX[8] + 0x3dc))();
          }
          iVar47 = *(int *)(iVar47 + 0x10 + iVar38);
          if ((iVar47 < 1) || (*(int *)(iRam00000000 + 0xbc) <= iVar47)) {
            (*(code *)0x28914f70)();
          }
          else {
            (*(code *)0x282f1100)();
            if (iVar46 != 0) {
              if (*(int *)(*(int *)extraout_ECX[7] + 0x150) != 0) {
                func_0x41b86230();
              }
              (*(code *)0x28918fe0)();
            }
            (*(code *)0x28914f70)();
            (*(code *)0x282f11b0)();
            (*(code *)0x2891ca20)();
          }
        }
      }
      (*(code *)0x282feec0)();
    }
    if (iVar46 == 0) {
      func_0x414cf390();
    }
    else {
      (*(code *)0x28918de0)();
      (*(code *)0x28918eb0)();
      func_0x414cf390();
      (*(code *)0x282feec0)();
    }
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425058c0) &&
       (func_0x41da7c6a(), _DAT_425058c0 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      _DAT_425058b0 = func_0x41b89800();
      func_0x41da7ce4();
    }
    if (_DAT_425058b0 == 0) {
      in_stack_00000144 = 0x2ed51e2c;
      in_stack_00000140 = 0x73bb8c09;
      in_stack_0000014c = 0x179d570d;
      in_stack_00000148 = 0x32d057ba;
      in_stack_00000134 = 0x4d7e7212;
      uStack00000130 = 0x3706269f;
      in_stack_0000013c = 0xe45072db;
      in_stack_00000138 = 0x268f85c8;
      func_0x41bc0660();
    }
    func_0x414c5b60();
    uStack00000130 = 0x28919ce0;
    (*(code *)0x28919ce0)();
    func_0x41b6ef10();
    uStack00000130 = 0x2891b330;
    (*(code *)0x2891b330)();
    puVar43 = auStack_7ffffffe + 0x7fffffee;
  }
  func_0x415730c0();
  *(undefined4 *)(puVar43 + 0x5c) = *puVar40;
  piVar2 = (int *)puVar40[7];
  *(undefined4 *)(puVar43 + 0x14) = puVar40[0xb];
  *(undefined4 *)(puVar43 + 0xac) = puVar40[10];
  *(undefined4 *)(puVar43 + 0xcc) = puVar40[9];
  func_0x4200cf20();
  uVar35 = *(uint *)(*piVar2 + 0x9c);
  if (0 < (int)uVar35) {
    *(int **)(puVar43 + 0xc) = piVar2;
    uVar36 = 0;
    if (uVar35 < 8) {
LAB_414c9493:
      puVar39 = (uint *)(puVar43 + uVar35 * 4 + uVar36 * -4 + 0x140);
      do {
        puVar39 = puVar39 + -1;
        *puVar39 = uVar36;
        uVar36 = uVar36 + 1;
      } while (uVar35 != uVar36);
    }
    else {
      uVar36 = uVar35 & 0xfffffff8;
      iVar41 = 0;
      iVar46 = _DAT_42078b90;
      iVar47 = iRam42078b94;
      iVar38 = iRam42078b98;
      iVar50 = iRam42078b9c;
      do {
        piVar2 = (int *)(puVar43 + iVar41 * 4 + uVar35 * 4 + 0x130);
        *piVar2 = iVar50;
        piVar2[1] = iVar38;
        piVar2[2] = iVar47;
        piVar2[3] = iVar46;
        piVar2 = (int *)(puVar43 + iVar41 * 4 + uVar35 * 4 + 0x120);
        *piVar2 = iVar50 + _DAT_42078ba0;
        piVar2[1] = iVar38 + iRam42078ba4;
        piVar2[2] = iVar47 + iRam42078ba8;
        piVar2[3] = iVar46 + iRam42078bac;
        iVar46 = iVar46 + _DAT_42078bb0;
        iVar47 = iVar47 + iRam42078bb4;
        iVar38 = iVar38 + iRam42078bb8;
        iVar50 = iVar50 + iRam42078bbc;
        iVar41 = iVar41 + -8;
      } while (-iVar41 != uVar36);
      if (uVar35 != uVar36) goto LAB_414c9493;
    }
    if ((puVar43[0x5c] & 0xf) == 0) {
      uVar35 = uVar35 + 1;
      iVar46 = *(int *)(puVar43 + 0xc);
      do {
        iVar47 = *(int *)(puVar43 + uVar35 * 4 + 0x138);
        if ((*(uint *)(*(int *)(iVar46 + 0x30) + iVar47 * 4) & *(uint *)(puVar43 + 0x14)) != 0) {
          *(int *)(puVar43 + 0xb0) = iVar47 * 3;
          *(undefined4 *)(puVar43 + 0x1fc8) = 0xffffffff;
          func_0x415736f0();
          iVar46 = *(int *)(*(int *)(*(int *)(puVar43 + 0xc) + 0x44) + iVar47 * 4);
          iVar38 = *(int *)(puVar43 + 0xb0) * 0x10;
          iVar47 = *(int *)(puVar43 + 0x5c);
          pfVar37 = (float *)(iVar46 * 0x30 + iVar47);
          if (iVar46 == -1) {
            pfVar37 = (float *)(puVar43 + 0x19b0);
          }
          iVar46 = *(int *)(puVar43 + 0xc);
          fVar4 = *pfVar37;
          fVar5 = pfVar37[1];
          fVar6 = pfVar37[2];
          fVar7 = pfVar37[3];
          fVar8 = pfVar37[4];
          fVar9 = pfVar37[5];
          fVar10 = pfVar37[6];
          fVar55 = pfVar37[7];
          fVar11 = *(float *)(puVar43 + 0x11b0);
          fVar12 = *(float *)(puVar43 + 0x11b4);
          fVar13 = *(float *)(puVar43 + 0x11b8);
          fVar14 = *(float *)(puVar43 + 0x11bc);
          fVar15 = *(float *)(puVar43 + 0x11c0);
          fVar16 = *(float *)(puVar43 + 0x11c4);
          fVar17 = *(float *)(puVar43 + 0x11c8);
          fVar18 = *(float *)(puVar43 + 0x11cc);
          fVar19 = *(float *)(puVar43 + 0x11d0);
          fVar20 = *(float *)(puVar43 + 0x11d4);
          fVar21 = *(float *)(puVar43 + 0x11d8);
          fVar22 = *(float *)(puVar43 + 0x11dc);
          *(float *)(puVar43 + 0xf0) = fVar4;
          *(float *)(puVar43 + 0xf4) = fVar5;
          *(float *)(puVar43 + 0xf8) = fVar6;
          *(float *)(puVar43 + 0xfc) = fVar7;
          *(float *)(puVar43 + 0xd0) = fVar19;
          *(float *)(puVar43 + 0xd4) = fVar20;
          *(float *)(puVar43 + 0xd8) = fVar21;
          *(float *)(puVar43 + 0xdc) = fVar22;
          *(float *)(puVar43 + 0xb0) = fVar6 * fVar19 + fVar5 * fVar15;
          *(float *)(puVar43 + 0xb4) = fVar6 * fVar20 + fVar5 * fVar16;
          *(float *)(puVar43 + 0xb8) = fVar6 * fVar21 + fVar5 * fVar17;
          *(float *)(puVar43 + 0xbc) = fVar6 * fVar22 + fVar5 * fVar18;
          fVar5 = pfVar37[8];
          fVar6 = pfVar37[9];
          fVar7 = pfVar37[10];
          fVar23 = pfVar37[0xb];
          *(uint *)(puVar43 + 0x110) = _DAT_4209fbe0 & (uint)fVar5;
          *(uint *)(puVar43 + 0x114) = uRam4209fbe4 & (uint)fVar6;
          *(uint *)(puVar43 + 0x118) = uRam4209fbe8 & (uint)fVar7;
          *(uint *)(puVar43 + 0x11c) = uRam4209fbec & (uint)fVar23;
          fVar23 = *(float *)(puVar43 + 0xd0);
          fVar24 = *(float *)(puVar43 + 0xd4);
          fVar25 = *(float *)(puVar43 + 0xd8);
          fVar26 = *(float *)(puVar43 + 0xdc);
          fVar48 = (float)(*(uint *)(puVar43 + 0xf4) & uRam4209fbe4);
          fVar49 = (float)(*(uint *)(puVar43 + 0xf8) & uRam4209fbe8);
          fVar51 = (float)(*(uint *)(puVar43 + 0xfc) & uRam4209fbec);
          fVar27 = *(float *)(puVar43 + 0xb4);
          fVar28 = *(float *)(puVar43 + 0xb8);
          fVar29 = *(float *)(puVar43 + 0xbc);
          fVar52 = (float)((uint)fVar8 & _DAT_4209fbe0);
          fVar53 = (float)((uint)fVar9 & uRam4209fbe4);
          fVar54 = (float)((uint)fVar10 & uRam4209fbe8);
          fVar55 = (float)((uint)fVar55 & uRam4209fbec);
          fVar30 = *(float *)(puVar43 + 0x110);
          fVar31 = *(float *)(puVar43 + 0x114);
          fVar32 = *(float *)(puVar43 + 0x118);
          fVar33 = *(float *)(puVar43 + 0x11c);
          pfVar37 = (float *)(iVar47 + iVar38);
          *pfVar37 = (float)(*(uint *)(puVar43 + 0xf0) & _DAT_4209fbe0) + fVar4 * fVar11 +
                     *(float *)(puVar43 + 0xb0);
          pfVar37[1] = fVar48 + fVar4 * fVar12 + fVar27;
          pfVar37[2] = fVar49 + fVar4 * fVar13 + fVar28;
          pfVar37[3] = fVar51 + fVar4 * fVar14 + fVar29;
          pfVar37 = (float *)(iVar47 + 0x10 + iVar38);
          *pfVar37 = fVar52 + fVar8 * fVar11 + fVar10 * fVar19 + fVar9 * fVar15;
          pfVar37[1] = fVar53 + fVar8 * fVar12 + fVar10 * fVar20 + fVar9 * fVar16;
          pfVar37[2] = fVar54 + fVar8 * fVar13 + fVar10 * fVar21 + fVar9 * fVar17;
          pfVar37[3] = fVar55 + fVar8 * fVar14 + fVar10 * fVar22 + fVar9 * fVar18;
          pfVar37 = (float *)(iVar47 + 0x20 + iVar38);
          *pfVar37 = fVar5 * fVar11 + fVar30 + fVar7 * fVar23 + fVar6 * fVar15;
          pfVar37[1] = fVar5 * fVar12 + fVar31 + fVar7 * fVar24 + fVar6 * fVar16;
          pfVar37[2] = fVar5 * fVar13 + fVar32 + fVar7 * fVar25 + fVar6 * fVar17;
          pfVar37[3] = fVar5 * fVar14 + fVar33 + fVar7 * fVar26 + fVar6 * fVar18;
        }
        uVar35 = uVar35 - 1;
      } while (1 < uVar35);
    }
    else {
      uVar35 = uVar35 + 1;
      iVar46 = *(int *)(puVar43 + 0xc);
      do {
        iVar47 = *(int *)(puVar43 + uVar35 * 4 + 0x138);
        if ((*(uint *)(*(int *)(iVar46 + 0x30) + iVar47 * 4) & *(uint *)(puVar43 + 0x14)) != 0) {
          *(int *)(puVar43 + 0xb0) = iVar47 * 3;
          *(undefined4 *)(puVar43 + 0x1fc8) = 0xffffffff;
          func_0x415736f0();
          iVar46 = *(int *)(*(int *)(*(int *)(puVar43 + 0xc) + 0x44) + iVar47 * 4);
          iVar38 = *(int *)(puVar43 + 0xb0) * 0x10;
          iVar47 = *(int *)(puVar43 + 0x5c);
          pfVar37 = (float *)(iVar46 * 0x30 + iVar47);
          if (iVar46 == -1) {
            pfVar37 = (float *)(puVar43 + 0x19b0);
          }
          iVar46 = *(int *)(puVar43 + 0xc);
          fVar4 = *pfVar37;
          fVar5 = pfVar37[1];
          fVar6 = pfVar37[2];
          fVar7 = pfVar37[3];
          fVar8 = pfVar37[4];
          fVar9 = pfVar37[5];
          fVar10 = pfVar37[6];
          fVar55 = pfVar37[7];
          fVar11 = *(float *)(puVar43 + 0x11b0);
          fVar12 = *(float *)(puVar43 + 0x11b4);
          fVar13 = *(float *)(puVar43 + 0x11b8);
          fVar14 = *(float *)(puVar43 + 0x11bc);
          fVar15 = *(float *)(puVar43 + 0x11c0);
          fVar16 = *(float *)(puVar43 + 0x11c4);
          fVar17 = *(float *)(puVar43 + 0x11c8);
          fVar18 = *(float *)(puVar43 + 0x11cc);
          fVar19 = *(float *)(puVar43 + 0x11d0);
          fVar20 = *(float *)(puVar43 + 0x11d4);
          fVar21 = *(float *)(puVar43 + 0x11d8);
          fVar22 = *(float *)(puVar43 + 0x11dc);
          *(float *)(puVar43 + 0xf0) = fVar4;
          *(float *)(puVar43 + 0xf4) = fVar5;
          *(float *)(puVar43 + 0xf8) = fVar6;
          *(float *)(puVar43 + 0xfc) = fVar7;
          *(float *)(puVar43 + 0xd0) = fVar19;
          *(float *)(puVar43 + 0xd4) = fVar20;
          *(float *)(puVar43 + 0xd8) = fVar21;
          *(float *)(puVar43 + 0xdc) = fVar22;
          *(float *)(puVar43 + 0xb0) = fVar6 * fVar19 + fVar5 * fVar15;
          *(float *)(puVar43 + 0xb4) = fVar6 * fVar20 + fVar5 * fVar16;
          *(float *)(puVar43 + 0xb8) = fVar6 * fVar21 + fVar5 * fVar17;
          *(float *)(puVar43 + 0xbc) = fVar6 * fVar22 + fVar5 * fVar18;
          fVar5 = pfVar37[8];
          fVar6 = pfVar37[9];
          fVar7 = pfVar37[10];
          fVar23 = pfVar37[0xb];
          *(uint *)(puVar43 + 0x110) = _DAT_4209fbe0 & (uint)fVar5;
          *(uint *)(puVar43 + 0x114) = uRam4209fbe4 & (uint)fVar6;
          *(uint *)(puVar43 + 0x118) = uRam4209fbe8 & (uint)fVar7;
          *(uint *)(puVar43 + 0x11c) = uRam4209fbec & (uint)fVar23;
          fVar23 = *(float *)(puVar43 + 0xd0);
          fVar24 = *(float *)(puVar43 + 0xd4);
          fVar25 = *(float *)(puVar43 + 0xd8);
          fVar26 = *(float *)(puVar43 + 0xdc);
          fVar48 = (float)(*(uint *)(puVar43 + 0xf4) & uRam4209fbe4);
          fVar49 = (float)(*(uint *)(puVar43 + 0xf8) & uRam4209fbe8);
          fVar51 = (float)(*(uint *)(puVar43 + 0xfc) & uRam4209fbec);
          fVar27 = *(float *)(puVar43 + 0xb4);
          fVar28 = *(float *)(puVar43 + 0xb8);
          fVar29 = *(float *)(puVar43 + 0xbc);
          fVar52 = (float)((uint)fVar8 & _DAT_4209fbe0);
          fVar53 = (float)((uint)fVar9 & uRam4209fbe4);
          fVar54 = (float)((uint)fVar10 & uRam4209fbe8);
          fVar55 = (float)((uint)fVar55 & uRam4209fbec);
          fVar30 = *(float *)(puVar43 + 0x110);
          fVar31 = *(float *)(puVar43 + 0x114);
          fVar32 = *(float *)(puVar43 + 0x118);
          fVar33 = *(float *)(puVar43 + 0x11c);
          pfVar37 = (float *)(iVar47 + iVar38);
          *pfVar37 = (float)(*(uint *)(puVar43 + 0xf0) & _DAT_4209fbe0) + fVar4 * fVar11 +
                     *(float *)(puVar43 + 0xb0);
          pfVar37[1] = fVar48 + fVar4 * fVar12 + fVar27;
          pfVar37[2] = fVar49 + fVar4 * fVar13 + fVar28;
          pfVar37[3] = fVar51 + fVar4 * fVar14 + fVar29;
          pfVar37 = (float *)(iVar47 + 0x10 + iVar38);
          *pfVar37 = fVar52 + fVar8 * fVar11 + fVar10 * fVar19 + fVar9 * fVar15;
          pfVar37[1] = fVar53 + fVar8 * fVar12 + fVar10 * fVar20 + fVar9 * fVar16;
          pfVar37[2] = fVar54 + fVar8 * fVar13 + fVar10 * fVar21 + fVar9 * fVar17;
          pfVar37[3] = fVar55 + fVar8 * fVar14 + fVar10 * fVar22 + fVar9 * fVar18;
          pfVar37 = (float *)(iVar47 + 0x20 + iVar38);
          *pfVar37 = fVar5 * fVar11 + fVar30 + fVar7 * fVar23 + fVar6 * fVar15;
          pfVar37[1] = fVar5 * fVar12 + fVar31 + fVar7 * fVar24 + fVar6 * fVar16;
          pfVar37[2] = fVar5 * fVar13 + fVar32 + fVar7 * fVar25 + fVar6 * fVar17;
          pfVar37[3] = fVar5 * fVar14 + fVar33 + fVar7 * fVar26 + fVar6 * fVar18;
        }
        uVar35 = uVar35 - 1;
      } while (1 < uVar35);
    }
  }
  iVar46 = *(int *)(puVar43 + 0x10);
  if (*(char *)(iVar46 + 0x32) == '\0') {
    *(undefined4 *)(puVar43 + 0x1fc8) = 0xffffffff;
    cVar34 = func_0x41b8ad90();
    if (cVar34 == '\0') {
      *(undefined4 *)(puVar43 + 0x138) = *(undefined4 *)(iVar46 + 0xf8);
      puVar43[0x13c] = 1;
      func_0x41b65ac0();
      func_0x41b6d170();
    }
  }
  if (((*(byte *)(iVar46 + 0x2d) & 2) != 0) && (*(char *)(iVar46 + 0x31) != '\0')) {
    *(undefined4 *)(puVar43 + 0x1fc8) = 0xffffffff;
    func_0x41b74890();
  }
  uVar45 = *(undefined4 *)(iVar46 + 0xf8);
  iVar47 = *(int *)(iVar46 + 0x20);
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425058b8) {
    *(undefined4 *)(puVar43 + 0xc) = uVar45;
    func_0x41da7c6a();
    uVar45 = *(undefined4 *)(puVar43 + 0xc);
    if (_DAT_425058b8 == -1) {
      *(int *)(puVar43 + 0x14) = iVar47;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
        *(undefined4 *)(puVar43 + 0x1fc8) = 0x1a;
      }
      *(undefined4 *)(puVar43 + 0x1fc8) = 0x1a;
      _DAT_425058ac = func_0x41b89800();
      _DAT_425058ac = _DAT_425058ac + -0x20;
      func_0x41da7ce4();
      iVar46 = *(int *)(puVar43 + 0x10);
      uVar45 = *(undefined4 *)(puVar43 + 0xc);
      iVar47 = *(int *)(puVar43 + 0x14);
    }
  }
  if (_DAT_425058ac == 0) {
    *(undefined4 *)(puVar43 + 0x144) = 0x3916157b;
    *(undefined4 *)(puVar43 + 0x140) = 0x7b6e79f2;
    *(undefined4 *)(puVar43 + 0x11b4) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x11b0) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x8d371ba9;
    *(undefined4 *)(puVar43 + 0x140) = 0x69e8eba1;
    *(undefined4 *)(puVar43 + 0x11bc) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x11b8) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x2ed51e2c;
    *(undefined4 *)(puVar43 + 0x140) = 0x73bb8c67;
    *(undefined4 *)(puVar43 + 0x11c4) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x11c0) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x179d570d;
    *(undefined4 *)(puVar43 + 0x140) = 0x32d057ba;
    *(undefined4 *)(puVar43 + 0x11cc) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x11c8) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x4d7e7212;
    *(undefined4 *)(puVar43 + 0x140) = 0x3706269f;
    *(undefined4 *)(puVar43 + 0x144) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x140) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x24) = 0xe45072db;
    *(undefined4 *)(puVar43 + 0x20) = 0x268f85c8;
    *(undefined4 *)(puVar43 + 0x14c) = *(undefined4 *)(puVar43 + 0x24);
    *(undefined4 *)(puVar43 + 0x148) = *(undefined4 *)(puVar43 + 0x20);
    *(undefined4 *)(puVar43 + 0x24) = 0x2ed51e2c;
    *(undefined4 *)(puVar43 + 0x20) = 0x73bb8c09;
    *(undefined4 *)(puVar43 + 0x154) = *(undefined4 *)(puVar43 + 0x24);
    *(undefined4 *)(puVar43 + 0x150) = *(undefined4 *)(puVar43 + 0x20);
    *(undefined4 *)(puVar43 + 0x24) = 0x179d570d;
    *(undefined4 *)(puVar43 + 0x20) = 0x32d057ba;
    *(undefined4 *)(puVar43 + 0x15c) = *(undefined4 *)(puVar43 + 0x24);
    *(undefined4 *)(puVar43 + 0x158) = *(undefined4 *)(puVar43 + 0x20);
    puVar42 = puVar43 + 0x140;
    *(undefined1 **)(puVar43 + 0x20) = puVar42;
    *(undefined4 *)(puVar43 + 0x24) = 0;
    puVar39 = *(uint **)(puVar43 + 0x20);
    *(undefined4 *)(puVar43 + 0xc) = uVar45;
    uVar35 = puVar39[1];
    uVar36 = puVar39[2];
    uVar3 = puVar39[3];
    *(uint *)(puVar43 + 0x11b0) = *(uint *)(puVar43 + 0x11b0) ^ *puVar39;
    *(uint *)(puVar43 + 0x11b4) = *(uint *)(puVar43 + 0x11b4) ^ uVar35;
    *(uint *)(puVar43 + 0x11b8) = *(uint *)(puVar43 + 0x11b8) ^ uVar36;
    *(uint *)(puVar43 + 0x11bc) = *(uint *)(puVar43 + 0x11bc) ^ uVar3;
    uVar35 = puVar39[5];
    uVar36 = puVar39[6];
    uVar3 = puVar39[7];
    *(uint *)(puVar43 + 0x11c0) = *(uint *)(puVar43 + 0x11c0) ^ puVar39[4];
    *(uint *)(puVar43 + 0x11c4) = *(uint *)(puVar43 + 0x11c4) ^ uVar35;
    *(uint *)(puVar43 + 0x11c8) = *(uint *)(puVar43 + 0x11c8) ^ uVar36;
    *(uint *)(puVar43 + 0x11cc) = *(uint *)(puVar43 + 0x11cc) ^ uVar3;
    *(undefined4 *)(puVar43 + 0x144) = 0xc1b0173;
    *(undefined4 *)(puVar43 + 0x140) = 0x755972db;
    *(undefined4 *)(puVar43 + 0x24) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x20) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x833e1baf;
    *(undefined4 *)(puVar43 + 0x140) = 0x47e2eca6;
    *(undefined4 *)(puVar43 + 0x2c) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x28) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x2ed51e2c;
    *(undefined4 *)(puVar43 + 0x140) = 0x73bb8c09;
    *(undefined4 *)(puVar43 + 0x34) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x30) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x179d570d;
    *(undefined4 *)(puVar43 + 0x140) = 0x32d057ba;
    *(undefined4 *)(puVar43 + 0x3c) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x38) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x4d7e7212;
    *(undefined4 *)(puVar43 + 0x140) = 0x3706269f;
    *(undefined4 *)(puVar43 + 0x144) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x140) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 100) = 0xe45072db;
    *(undefined4 *)(puVar43 + 0x60) = 0x268f85c8;
    *(undefined4 *)(puVar43 + 0x14c) = *(undefined4 *)(puVar43 + 100);
    *(undefined4 *)(puVar43 + 0x148) = *(undefined4 *)(puVar43 + 0x60);
    *(undefined4 *)(puVar43 + 100) = 0x2ed51e2c;
    *(undefined4 *)(puVar43 + 0x60) = 0x73bb8c09;
    *(undefined4 *)(puVar43 + 0x154) = *(undefined4 *)(puVar43 + 100);
    *(undefined4 *)(puVar43 + 0x150) = *(undefined4 *)(puVar43 + 0x60);
    *(undefined4 *)(puVar43 + 100) = 0x179d570d;
    *(undefined4 *)(puVar43 + 0x60) = 0x32d057ba;
    *(undefined4 *)(puVar43 + 0x15c) = *(undefined4 *)(puVar43 + 100);
    *(undefined4 *)(puVar43 + 0x158) = *(undefined4 *)(puVar43 + 0x60);
    *(undefined1 **)(puVar43 + 0x60) = puVar42;
    *(undefined4 *)(puVar43 + 100) = 0;
    puVar39 = *(uint **)(puVar43 + 0x60);
    uVar35 = puVar39[1];
    uVar36 = puVar39[2];
    uVar3 = puVar39[3];
    *(uint *)(puVar43 + 0x20) = *(uint *)(puVar43 + 0x20) ^ *puVar39;
    *(uint *)(puVar43 + 0x24) = *(uint *)(puVar43 + 0x24) ^ uVar35;
    *(uint *)(puVar43 + 0x28) = *(uint *)(puVar43 + 0x28) ^ uVar36;
    *(uint *)(puVar43 + 0x2c) = *(uint *)(puVar43 + 0x2c) ^ uVar3;
    uVar35 = puVar39[5];
    uVar36 = puVar39[6];
    uVar3 = puVar39[7];
    *(uint *)(puVar43 + 0x30) = *(uint *)(puVar43 + 0x30) ^ puVar39[4];
    *(uint *)(puVar43 + 0x34) = *(uint *)(puVar43 + 0x34) ^ uVar35;
    *(uint *)(puVar43 + 0x38) = *(uint *)(puVar43 + 0x38) ^ uVar36;
    *(uint *)(puVar43 + 0x3c) = *(uint *)(puVar43 + 0x3c) ^ uVar3;
    *(undefined4 *)(puVar43 + 0x144) = 0x390d135e;
    *(undefined4 *)(puVar43 + 0x140) = 0x5b6079f2;
    *(undefined4 *)(puVar43 + 100) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x60) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x91241788;
    *(undefined4 *)(puVar43 + 0x140) = 0x43e1ea8a;
    *(undefined4 *)(puVar43 + 0x6c) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x68) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x2ed51e49;
    *(undefined4 *)(puVar43 + 0x140) = 0x1ed2d879;
    *(undefined4 *)(puVar43 + 0x74) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x70) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x179d570d;
    *(undefined4 *)(puVar43 + 0x140) = 0x32d057ba;
    *(undefined4 *)(puVar43 + 0x7c) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x78) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x4d7e7212;
    *(undefined4 *)(puVar43 + 0x140) = 0x3706269f;
    *(undefined4 *)(puVar43 + 0x144) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x140) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x44) = 0xe45072db;
    *(undefined4 *)(puVar43 + 0x40) = 0x268f85c8;
    *(undefined4 *)(puVar43 + 0x14c) = *(undefined4 *)(puVar43 + 0x44);
    *(undefined4 *)(puVar43 + 0x148) = *(undefined4 *)(puVar43 + 0x40);
    *(undefined4 *)(puVar43 + 0x44) = 0x2ed51e2c;
    *(undefined4 *)(puVar43 + 0x40) = 0x73bb8c09;
    *(undefined4 *)(puVar43 + 0x154) = *(undefined4 *)(puVar43 + 0x44);
    *(undefined4 *)(puVar43 + 0x150) = *(undefined4 *)(puVar43 + 0x40);
    *(undefined4 *)(puVar43 + 0x44) = 0x179d570d;
    *(undefined4 *)(puVar43 + 0x40) = 0x32d057ba;
    *(undefined4 *)(puVar43 + 0x15c) = *(undefined4 *)(puVar43 + 0x44);
    *(undefined4 *)(puVar43 + 0x158) = *(undefined4 *)(puVar43 + 0x40);
    *(undefined1 **)(puVar43 + 0x40) = puVar42;
    *(undefined4 *)(puVar43 + 0x44) = 0;
    puVar39 = *(uint **)(puVar43 + 0x40);
    uVar35 = puVar39[1];
    uVar36 = puVar39[2];
    uVar3 = puVar39[3];
    *(uint *)(puVar43 + 0x60) = *(uint *)(puVar43 + 0x60) ^ *puVar39;
    *(uint *)(puVar43 + 100) = *(uint *)(puVar43 + 100) ^ uVar35;
    *(uint *)(puVar43 + 0x68) = *(uint *)(puVar43 + 0x68) ^ uVar36;
    *(uint *)(puVar43 + 0x6c) = *(uint *)(puVar43 + 0x6c) ^ uVar3;
    uVar35 = puVar39[5];
    uVar36 = puVar39[6];
    uVar3 = puVar39[7];
    *(uint *)(puVar43 + 0x70) = *(uint *)(puVar43 + 0x70) ^ puVar39[4];
    *(uint *)(puVar43 + 0x74) = *(uint *)(puVar43 + 0x74) ^ uVar35;
    *(uint *)(puVar43 + 0x78) = *(uint *)(puVar43 + 0x78) ^ uVar36;
    *(uint *)(puVar43 + 0x7c) = *(uint *)(puVar43 + 0x7c) ^ uVar3;
    *(undefined4 *)(puVar43 + 0x144) = 0x3e5b5261;
    *(undefined4 *)(puVar43 + 0x140) = 0x122655ba;
    *(undefined4 *)(puVar43 + 0x44) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x40) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0xe45078eb;
    *(undefined4 *)(puVar43 + 0x140) = 0x6fcece8;
    *(undefined4 *)(puVar43 + 0x4c) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x48) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x4d7e7212;
    *(undefined4 *)(puVar43 + 0x140) = 0x3706269f;
    *(undefined4 *)(puVar43 + 0x144) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x140) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x1c) = 0xe45072db;
    *(undefined4 *)(puVar43 + 0x18) = 0x268f85c8;
    *(undefined4 *)(puVar43 + 0x14c) = *(undefined4 *)(puVar43 + 0x1c);
    *(undefined4 *)(puVar43 + 0x148) = *(undefined4 *)(puVar43 + 0x18);
    *(undefined1 **)(puVar43 + 0x18) = puVar42;
    *(undefined4 *)(puVar43 + 0x1c) = 0;
    puVar39 = *(uint **)(puVar43 + 0x18);
    uVar35 = puVar39[1];
    uVar36 = puVar39[2];
    uVar3 = puVar39[3];
    *(uint *)(puVar43 + 0x40) = *(uint *)(puVar43 + 0x40) ^ *puVar39;
    *(uint *)(puVar43 + 0x44) = *(uint *)(puVar43 + 0x44) ^ uVar35;
    *(uint *)(puVar43 + 0x48) = *(uint *)(puVar43 + 0x48) ^ uVar36;
    *(uint *)(puVar43 + 0x4c) = *(uint *)(puVar43 + 0x4c) ^ uVar3;
    *(undefined4 *)(puVar43 + 0x1fc8) = 0xffffffff;
    func_0x41bc0660();
    uVar45 = *(undefined4 *)(puVar43 + 0xc);
  }
  *(undefined4 *)(_DAT_425058ac + iVar47) = uVar45;
  iVar47 = *(int *)(iVar46 + 0x20);
  uVar35 = *(uint *)(iVar46 + 0x2c);
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c8c) {
    *(uint *)(puVar43 + 0xc) = uVar35;
    func_0x41da7c6a();
    uVar35 = *(uint *)(puVar43 + 0xc);
    if (_DAT_424b1c8c == -1) {
      *(int *)(puVar43 + 0x14) = iVar47;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
        *(undefined4 *)(puVar43 + 0x1fc8) = 0x1b;
      }
      *(undefined4 *)(puVar43 + 0x1fc8) = 0x1b;
      _DAT_424f4aa8 = func_0x41b89800();
      _DAT_424f4aa8 = _DAT_424f4aa8 + 0x1c;
      func_0x41da7ce4();
      iVar46 = *(int *)(puVar43 + 0x10);
      iVar47 = *(int *)(puVar43 + 0x14);
      uVar35 = *(uint *)(puVar43 + 0xc);
    }
  }
  if (_DAT_424f4aa8 == 0) {
    *(undefined4 *)(puVar43 + 0x144) = 0x281d007d;
    *(undefined4 *)(puVar43 + 0x140) = 0x716879f2;
    *(undefined4 *)(puVar43 + 0x24) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x20) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0xe45072db;
    *(undefined4 *)(puVar43 + 0x140) = 0x43e1ea8a;
    *(undefined4 *)(puVar43 + 0x2c) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x28) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x4d7e7212;
    *(undefined4 *)(puVar43 + 0x140) = 0x3706269f;
    *(undefined4 *)(puVar43 + 0x144) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x140) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x11b4) = 0xe45072db;
    *(undefined4 *)(puVar43 + 0x11b0) = 0x268f85c8;
    *(undefined4 *)(puVar43 + 0x14c) = *(undefined4 *)(puVar43 + 0x11b4);
    *(undefined4 *)(puVar43 + 0x148) = *(undefined4 *)(puVar43 + 0x11b0);
    *(uint *)(puVar43 + 0xc) = uVar35;
    puVar42 = puVar43 + 0x140;
    *(undefined1 **)(puVar43 + 0x11b0) = puVar42;
    *(undefined4 *)(puVar43 + 0x11b4) = 0;
    puVar39 = *(uint **)(puVar43 + 0x11b0);
    uVar35 = puVar39[1];
    uVar36 = puVar39[2];
    uVar3 = puVar39[3];
    *(uint *)(puVar43 + 0x20) = *(uint *)(puVar43 + 0x20) ^ *puVar39;
    *(uint *)(puVar43 + 0x24) = *(uint *)(puVar43 + 0x24) ^ uVar35;
    *(uint *)(puVar43 + 0x28) = *(uint *)(puVar43 + 0x28) ^ uVar36;
    *(uint *)(puVar43 + 0x2c) = *(uint *)(puVar43 + 0x2c) ^ uVar3;
    *(undefined4 *)(puVar43 + 0x144) = 0xc1b0173;
    *(undefined4 *)(puVar43 + 0x140) = 0x755972db;
    *(undefined4 *)(puVar43 + 0x11b4) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x11b0) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x833e1baf;
    *(undefined4 *)(puVar43 + 0x140) = 0x47e2eca6;
    *(undefined4 *)(puVar43 + 0x11bc) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x11b8) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x2ed51e2c;
    *(undefined4 *)(puVar43 + 0x140) = 0x73bb8c09;
    *(undefined4 *)(puVar43 + 0x11c4) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x11c0) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x179d570d;
    *(undefined4 *)(puVar43 + 0x140) = 0x32d057ba;
    *(undefined4 *)(puVar43 + 0x11cc) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x11c8) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x4d7e7212;
    *(undefined4 *)(puVar43 + 0x140) = 0x3706269f;
    *(undefined4 *)(puVar43 + 0x144) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x140) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 100) = 0xe45072db;
    *(undefined4 *)(puVar43 + 0x60) = 0x268f85c8;
    *(undefined4 *)(puVar43 + 0x14c) = *(undefined4 *)(puVar43 + 100);
    *(undefined4 *)(puVar43 + 0x148) = *(undefined4 *)(puVar43 + 0x60);
    *(undefined4 *)(puVar43 + 100) = 0x2ed51e2c;
    *(undefined4 *)(puVar43 + 0x60) = 0x73bb8c09;
    *(undefined4 *)(puVar43 + 0x154) = *(undefined4 *)(puVar43 + 100);
    *(undefined4 *)(puVar43 + 0x150) = *(undefined4 *)(puVar43 + 0x60);
    *(undefined4 *)(puVar43 + 100) = 0x179d570d;
    *(undefined4 *)(puVar43 + 0x60) = 0x32d057ba;
    *(undefined4 *)(puVar43 + 0x15c) = *(undefined4 *)(puVar43 + 100);
    *(undefined4 *)(puVar43 + 0x158) = *(undefined4 *)(puVar43 + 0x60);
    *(undefined1 **)(puVar43 + 0x60) = puVar42;
    *(undefined4 *)(puVar43 + 100) = 0;
    puVar39 = *(uint **)(puVar43 + 0x60);
    uVar35 = puVar39[1];
    uVar36 = puVar39[2];
    uVar3 = puVar39[3];
    *(uint *)(puVar43 + 0x11b0) = *(uint *)(puVar43 + 0x11b0) ^ *puVar39;
    *(uint *)(puVar43 + 0x11b4) = *(uint *)(puVar43 + 0x11b4) ^ uVar35;
    *(uint *)(puVar43 + 0x11b8) = *(uint *)(puVar43 + 0x11b8) ^ uVar36;
    *(uint *)(puVar43 + 0x11bc) = *(uint *)(puVar43 + 0x11bc) ^ uVar3;
    uVar35 = puVar39[5];
    uVar36 = puVar39[6];
    uVar3 = puVar39[7];
    *(uint *)(puVar43 + 0x11c0) = *(uint *)(puVar43 + 0x11c0) ^ puVar39[4];
    *(uint *)(puVar43 + 0x11c4) = *(uint *)(puVar43 + 0x11c4) ^ uVar35;
    *(uint *)(puVar43 + 0x11c8) = *(uint *)(puVar43 + 0x11c8) ^ uVar36;
    *(uint *)(puVar43 + 0x11cc) = *(uint *)(puVar43 + 0x11cc) ^ uVar3;
    *(undefined4 *)(puVar43 + 0x144) = 0x2e3f177c;
    *(undefined4 *)(puVar43 + 0x140) = 0x584479f2;
    *(undefined4 *)(puVar43 + 100) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x60) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0xe45000b4;
    *(undefined4 *)(puVar43 + 0x140) = 0x55fce0ab;
    *(undefined4 *)(puVar43 + 0x6c) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x68) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x4d7e7212;
    *(undefined4 *)(puVar43 + 0x140) = 0x3706269f;
    *(undefined4 *)(puVar43 + 0x144) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x140) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x44) = 0xe45072db;
    *(undefined4 *)(puVar43 + 0x40) = 0x268f85c8;
    *(undefined4 *)(puVar43 + 0x14c) = *(undefined4 *)(puVar43 + 0x44);
    *(undefined4 *)(puVar43 + 0x148) = *(undefined4 *)(puVar43 + 0x40);
    *(undefined1 **)(puVar43 + 0x40) = puVar42;
    *(undefined4 *)(puVar43 + 0x44) = 0;
    puVar39 = *(uint **)(puVar43 + 0x40);
    uVar35 = puVar39[1];
    uVar36 = puVar39[2];
    uVar3 = puVar39[3];
    *(uint *)(puVar43 + 0x60) = *(uint *)(puVar43 + 0x60) ^ *puVar39;
    *(uint *)(puVar43 + 100) = *(uint *)(puVar43 + 100) ^ uVar35;
    *(uint *)(puVar43 + 0x68) = *(uint *)(puVar43 + 0x68) ^ uVar36;
    *(uint *)(puVar43 + 0x6c) = *(uint *)(puVar43 + 0x6c) ^ uVar3;
    *(undefined4 *)(puVar43 + 0x144) = 0x3e5b5261;
    *(undefined4 *)(puVar43 + 0x140) = 0x122655ba;
    *(undefined4 *)(puVar43 + 0x44) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x40) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0xe45078eb;
    *(undefined4 *)(puVar43 + 0x140) = 0x6fcece8;
    *(undefined4 *)(puVar43 + 0x4c) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x48) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x4d7e7212;
    *(undefined4 *)(puVar43 + 0x140) = 0x3706269f;
    *(undefined4 *)(puVar43 + 0x144) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x140) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x1c) = 0xe45072db;
    *(undefined4 *)(puVar43 + 0x18) = 0x268f85c8;
    *(undefined4 *)(puVar43 + 0x14c) = *(undefined4 *)(puVar43 + 0x1c);
    *(undefined4 *)(puVar43 + 0x148) = *(undefined4 *)(puVar43 + 0x18);
    *(undefined1 **)(puVar43 + 0x18) = puVar42;
    *(undefined4 *)(puVar43 + 0x1c) = 0;
    puVar39 = *(uint **)(puVar43 + 0x18);
    uVar35 = puVar39[1];
    uVar36 = puVar39[2];
    uVar3 = puVar39[3];
    *(uint *)(puVar43 + 0x40) = *(uint *)(puVar43 + 0x40) ^ *puVar39;
    *(uint *)(puVar43 + 0x44) = *(uint *)(puVar43 + 0x44) ^ uVar35;
    *(uint *)(puVar43 + 0x48) = *(uint *)(puVar43 + 0x48) ^ uVar36;
    *(uint *)(puVar43 + 0x4c) = *(uint *)(puVar43 + 0x4c) ^ uVar3;
    *(undefined4 *)(puVar43 + 0x1fc8) = 0xffffffff;
    func_0x41bc0660();
    uVar35 = *(uint *)(puVar43 + 0xc);
  }
  puVar39 = (uint *)(_DAT_424f4aa8 + 4 + iVar47);
  *puVar39 = *puVar39 | uVar35;
  iVar47 = *(int *)(iVar46 + 0x20);
  uVar35 = *(uint *)(iVar46 + 0x2c);
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c8c) {
    *(uint *)(puVar43 + 0xc) = uVar35;
    func_0x41da7c6a();
    uVar35 = *(uint *)(puVar43 + 0xc);
    if (_DAT_424b1c8c == -1) {
      *(int *)(puVar43 + 0x14) = iVar47;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
        *(undefined4 *)(puVar43 + 0x1fc8) = 0x1c;
      }
      *(undefined4 *)(puVar43 + 0x1fc8) = 0x1c;
      _DAT_424f4aa8 = func_0x41b89800();
      _DAT_424f4aa8 = _DAT_424f4aa8 + 0x1c;
      func_0x41da7ce4();
      iVar46 = *(int *)(puVar43 + 0x10);
      iVar47 = *(int *)(puVar43 + 0x14);
      uVar35 = *(uint *)(puVar43 + 0xc);
    }
  }
  if (_DAT_424f4aa8 == 0) {
    *(undefined4 *)(puVar43 + 0x144) = 0x281d007d;
    *(undefined4 *)(puVar43 + 0x140) = 0x716879f2;
    *(undefined4 *)(puVar43 + 0x24) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x20) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0xe45072db;
    *(undefined4 *)(puVar43 + 0x140) = 0x43e1ea8a;
    *(undefined4 *)(puVar43 + 0x2c) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x28) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x4d7e7212;
    *(undefined4 *)(puVar43 + 0x140) = 0x3706269f;
    *(undefined4 *)(puVar43 + 0x144) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x140) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x11b4) = 0xe45072db;
    *(undefined4 *)(puVar43 + 0x11b0) = 0x268f85c8;
    *(undefined4 *)(puVar43 + 0x14c) = *(undefined4 *)(puVar43 + 0x11b4);
    *(undefined4 *)(puVar43 + 0x148) = *(undefined4 *)(puVar43 + 0x11b0);
    *(uint *)(puVar43 + 0xc) = uVar35;
    puVar42 = puVar43 + 0x140;
    *(undefined1 **)(puVar43 + 0x11b0) = puVar42;
    *(undefined4 *)(puVar43 + 0x11b4) = 0;
    puVar39 = *(uint **)(puVar43 + 0x11b0);
    uVar35 = puVar39[1];
    uVar36 = puVar39[2];
    uVar3 = puVar39[3];
    *(uint *)(puVar43 + 0x20) = *(uint *)(puVar43 + 0x20) ^ *puVar39;
    *(uint *)(puVar43 + 0x24) = *(uint *)(puVar43 + 0x24) ^ uVar35;
    *(uint *)(puVar43 + 0x28) = *(uint *)(puVar43 + 0x28) ^ uVar36;
    *(uint *)(puVar43 + 0x2c) = *(uint *)(puVar43 + 0x2c) ^ uVar3;
    *(undefined4 *)(puVar43 + 0x144) = 0xc1b0173;
    *(undefined4 *)(puVar43 + 0x140) = 0x755972db;
    *(undefined4 *)(puVar43 + 0x11b4) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x11b0) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x833e1baf;
    *(undefined4 *)(puVar43 + 0x140) = 0x47e2eca6;
    *(undefined4 *)(puVar43 + 0x11bc) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x11b8) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x2ed51e2c;
    *(undefined4 *)(puVar43 + 0x140) = 0x73bb8c09;
    *(undefined4 *)(puVar43 + 0x11c4) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x11c0) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x179d570d;
    *(undefined4 *)(puVar43 + 0x140) = 0x32d057ba;
    *(undefined4 *)(puVar43 + 0x11cc) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x11c8) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x4d7e7212;
    *(undefined4 *)(puVar43 + 0x140) = 0x3706269f;
    *(undefined4 *)(puVar43 + 0x144) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x140) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 100) = 0xe45072db;
    *(undefined4 *)(puVar43 + 0x60) = 0x268f85c8;
    *(undefined4 *)(puVar43 + 0x14c) = *(undefined4 *)(puVar43 + 100);
    *(undefined4 *)(puVar43 + 0x148) = *(undefined4 *)(puVar43 + 0x60);
    *(undefined4 *)(puVar43 + 100) = 0x2ed51e2c;
    *(undefined4 *)(puVar43 + 0x60) = 0x73bb8c09;
    *(undefined4 *)(puVar43 + 0x154) = *(undefined4 *)(puVar43 + 100);
    *(undefined4 *)(puVar43 + 0x150) = *(undefined4 *)(puVar43 + 0x60);
    *(undefined4 *)(puVar43 + 100) = 0x179d570d;
    *(undefined4 *)(puVar43 + 0x60) = 0x32d057ba;
    *(undefined4 *)(puVar43 + 0x15c) = *(undefined4 *)(puVar43 + 100);
    *(undefined4 *)(puVar43 + 0x158) = *(undefined4 *)(puVar43 + 0x60);
    *(undefined1 **)(puVar43 + 0x60) = puVar42;
    *(undefined4 *)(puVar43 + 100) = 0;
    puVar39 = *(uint **)(puVar43 + 0x60);
    uVar35 = puVar39[1];
    uVar36 = puVar39[2];
    uVar3 = puVar39[3];
    *(uint *)(puVar43 + 0x11b0) = *(uint *)(puVar43 + 0x11b0) ^ *puVar39;
    *(uint *)(puVar43 + 0x11b4) = *(uint *)(puVar43 + 0x11b4) ^ uVar35;
    *(uint *)(puVar43 + 0x11b8) = *(uint *)(puVar43 + 0x11b8) ^ uVar36;
    *(uint *)(puVar43 + 0x11bc) = *(uint *)(puVar43 + 0x11bc) ^ uVar3;
    uVar35 = puVar39[5];
    uVar36 = puVar39[6];
    uVar3 = puVar39[7];
    *(uint *)(puVar43 + 0x11c0) = *(uint *)(puVar43 + 0x11c0) ^ puVar39[4];
    *(uint *)(puVar43 + 0x11c4) = *(uint *)(puVar43 + 0x11c4) ^ uVar35;
    *(uint *)(puVar43 + 0x11c8) = *(uint *)(puVar43 + 0x11c8) ^ uVar36;
    *(uint *)(puVar43 + 0x11cc) = *(uint *)(puVar43 + 0x11cc) ^ uVar3;
    *(undefined4 *)(puVar43 + 0x144) = 0x2e3f177c;
    *(undefined4 *)(puVar43 + 0x140) = 0x584479f2;
    *(undefined4 *)(puVar43 + 100) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x60) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0xe45000b4;
    *(undefined4 *)(puVar43 + 0x140) = 0x55fce0ab;
    *(undefined4 *)(puVar43 + 0x6c) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x68) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x4d7e7212;
    *(undefined4 *)(puVar43 + 0x140) = 0x3706269f;
    *(undefined4 *)(puVar43 + 0x144) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x140) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x44) = 0xe45072db;
    *(undefined4 *)(puVar43 + 0x40) = 0x268f85c8;
    *(undefined4 *)(puVar43 + 0x14c) = *(undefined4 *)(puVar43 + 0x44);
    *(undefined4 *)(puVar43 + 0x148) = *(undefined4 *)(puVar43 + 0x40);
    *(undefined1 **)(puVar43 + 0x40) = puVar42;
    *(undefined4 *)(puVar43 + 0x44) = 0;
    puVar39 = *(uint **)(puVar43 + 0x40);
    uVar35 = puVar39[1];
    uVar36 = puVar39[2];
    uVar3 = puVar39[3];
    *(uint *)(puVar43 + 0x60) = *(uint *)(puVar43 + 0x60) ^ *puVar39;
    *(uint *)(puVar43 + 100) = *(uint *)(puVar43 + 100) ^ uVar35;
    *(uint *)(puVar43 + 0x68) = *(uint *)(puVar43 + 0x68) ^ uVar36;
    *(uint *)(puVar43 + 0x6c) = *(uint *)(puVar43 + 0x6c) ^ uVar3;
    *(undefined4 *)(puVar43 + 0x144) = 0x3e5b5261;
    *(undefined4 *)(puVar43 + 0x140) = 0x122655ba;
    *(undefined4 *)(puVar43 + 0x44) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x40) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0xe45078eb;
    *(undefined4 *)(puVar43 + 0x140) = 0x6fcece8;
    *(undefined4 *)(puVar43 + 0x4c) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x48) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x4d7e7212;
    *(undefined4 *)(puVar43 + 0x140) = 0x3706269f;
    *(undefined4 *)(puVar43 + 0x144) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x140) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x1c) = 0xe45072db;
    *(undefined4 *)(puVar43 + 0x18) = 0x268f85c8;
    *(undefined4 *)(puVar43 + 0x14c) = *(undefined4 *)(puVar43 + 0x1c);
    *(undefined4 *)(puVar43 + 0x148) = *(undefined4 *)(puVar43 + 0x18);
    *(undefined1 **)(puVar43 + 0x18) = puVar42;
    *(undefined4 *)(puVar43 + 0x1c) = 0;
    puVar39 = *(uint **)(puVar43 + 0x18);
    uVar35 = puVar39[1];
    uVar36 = puVar39[2];
    uVar3 = puVar39[3];
    *(uint *)(puVar43 + 0x40) = *(uint *)(puVar43 + 0x40) ^ *puVar39;
    *(uint *)(puVar43 + 0x44) = *(uint *)(puVar43 + 0x44) ^ uVar35;
    *(uint *)(puVar43 + 0x48) = *(uint *)(puVar43 + 0x48) ^ uVar36;
    *(uint *)(puVar43 + 0x4c) = *(uint *)(puVar43 + 0x4c) ^ uVar3;
    *(undefined4 *)(puVar43 + 0x1fc8) = 0xffffffff;
    func_0x41bc0660();
    uVar35 = *(uint *)(puVar43 + 0xc);
  }
  puVar39 = (uint *)(_DAT_424f4aa8 + 8 + iVar47);
  *puVar39 = *puVar39 | uVar35;
  uVar45 = *_DAT_42241c50;
  iVar46 = *(int *)(iVar46 + 0x20);
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42501ca0) &&
     (func_0x41da7c6a(), _DAT_42501ca0 == -1)) {
    *(int *)(puVar43 + 0xc) = iVar46;
    *(undefined4 *)(puVar43 + 0x10) = uVar45;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b();
      func_0x41da7ce4();
      *(undefined4 *)(puVar43 + 0x1fc8) = 0x1d;
    }
    *(undefined4 *)(puVar43 + 0x1fc8) = 0x1d;
    _DAT_42501cac = func_0x41b89800();
    _DAT_42501cac = _DAT_42501cac + 4;
    func_0x41da7ce4();
    uVar45 = *(undefined4 *)(puVar43 + 0x10);
    iVar46 = *(int *)(puVar43 + 0xc);
  }
  if (_DAT_42501cac == 0) {
    *(undefined4 *)(puVar43 + 0x144) = 0x281d007d;
    *(undefined4 *)(puVar43 + 0x140) = 0x716879f2;
    *(undefined4 *)(puVar43 + 100) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x60) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0xe45072db;
    *(undefined4 *)(puVar43 + 0x140) = 0x43e1ea8a;
    *(undefined4 *)(puVar43 + 0x6c) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x68) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x4d7e7212;
    *(undefined4 *)(puVar43 + 0x140) = 0x3706269f;
    *(undefined4 *)(puVar43 + 0x144) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x140) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x11b4) = 0xe45072db;
    *(undefined4 *)(puVar43 + 0x11b0) = 0x268f85c8;
    *(undefined4 *)(puVar43 + 0x14c) = *(undefined4 *)(puVar43 + 0x11b4);
    *(undefined4 *)(puVar43 + 0x148) = *(undefined4 *)(puVar43 + 0x11b0);
    puVar42 = puVar43 + 0x140;
    *(undefined1 **)(puVar43 + 0x11b0) = puVar42;
    *(undefined4 *)(puVar43 + 0x11b4) = 0;
    puVar39 = *(uint **)(puVar43 + 0x11b0);
    uVar35 = puVar39[1];
    uVar36 = puVar39[2];
    uVar3 = puVar39[3];
    *(uint *)(puVar43 + 0x60) = *(uint *)(puVar43 + 0x60) ^ *puVar39;
    *(uint *)(puVar43 + 100) = *(uint *)(puVar43 + 100) ^ uVar35;
    *(uint *)(puVar43 + 0x68) = *(uint *)(puVar43 + 0x68) ^ uVar36;
    *(uint *)(puVar43 + 0x6c) = *(uint *)(puVar43 + 0x6c) ^ uVar3;
    *(undefined4 *)(puVar43 + 0x144) = 0xc1b0173;
    *(undefined4 *)(puVar43 + 0x140) = 0x755972db;
    *(undefined4 *)(puVar43 + 0x11b4) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x11b0) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x833e1baf;
    *(undefined4 *)(puVar43 + 0x140) = 0x47e2eca6;
    *(undefined4 *)(puVar43 + 0x11bc) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x11b8) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x2ed51e2c;
    *(undefined4 *)(puVar43 + 0x140) = 0x73bb8c09;
    *(undefined4 *)(puVar43 + 0x11c4) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x11c0) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x179d570d;
    *(undefined4 *)(puVar43 + 0x140) = 0x32d057ba;
    *(undefined4 *)(puVar43 + 0x11cc) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x11c8) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x4d7e7212;
    *(undefined4 *)(puVar43 + 0x140) = 0x3706269f;
    *(undefined4 *)(puVar43 + 0x144) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x140) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x24) = 0xe45072db;
    *(undefined4 *)(puVar43 + 0x20) = 0x268f85c8;
    *(undefined4 *)(puVar43 + 0x14c) = *(undefined4 *)(puVar43 + 0x24);
    *(undefined4 *)(puVar43 + 0x148) = *(undefined4 *)(puVar43 + 0x20);
    *(undefined4 *)(puVar43 + 0x24) = 0x2ed51e2c;
    *(undefined4 *)(puVar43 + 0x20) = 0x73bb8c09;
    *(undefined4 *)(puVar43 + 0x154) = *(undefined4 *)(puVar43 + 0x24);
    *(undefined4 *)(puVar43 + 0x150) = *(undefined4 *)(puVar43 + 0x20);
    *(undefined4 *)(puVar43 + 0x24) = 0x179d570d;
    *(undefined4 *)(puVar43 + 0x20) = 0x32d057ba;
    *(undefined4 *)(puVar43 + 0x15c) = *(undefined4 *)(puVar43 + 0x24);
    *(undefined4 *)(puVar43 + 0x158) = *(undefined4 *)(puVar43 + 0x20);
    *(undefined1 **)(puVar43 + 0x20) = puVar42;
    *(undefined4 *)(puVar43 + 0x24) = 0;
    puVar39 = *(uint **)(puVar43 + 0x20);
    uVar35 = puVar39[1];
    uVar36 = puVar39[2];
    uVar3 = puVar39[3];
    *(uint *)(puVar43 + 0x11b0) = *(uint *)(puVar43 + 0x11b0) ^ *puVar39;
    *(uint *)(puVar43 + 0x11b4) = *(uint *)(puVar43 + 0x11b4) ^ uVar35;
    *(uint *)(puVar43 + 0x11b8) = *(uint *)(puVar43 + 0x11b8) ^ uVar36;
    *(uint *)(puVar43 + 0x11bc) = *(uint *)(puVar43 + 0x11bc) ^ uVar3;
    uVar35 = puVar39[5];
    uVar36 = puVar39[6];
    uVar3 = puVar39[7];
    *(uint *)(puVar43 + 0x11c0) = *(uint *)(puVar43 + 0x11c0) ^ puVar39[4];
    *(uint *)(puVar43 + 0x11c4) = *(uint *)(puVar43 + 0x11c4) ^ uVar35;
    *(uint *)(puVar43 + 0x11c8) = *(uint *)(puVar43 + 0x11c8) ^ uVar36;
    *(uint *)(puVar43 + 0x11cc) = *(uint *)(puVar43 + 0x11cc) ^ uVar3;
    *(undefined4 *)(puVar43 + 0x144) = 0x1f0a017d;
    *(undefined4 *)(puVar43 + 0x140) = 0x7a6f79f2;
    *(undefined4 *)(puVar43 + 0x24) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x20) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x803f3faf;
    *(undefined4 *)(puVar43 + 0x140) = 0x48eae6ad;
    *(undefined4 *)(puVar43 + 0x2c) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x28) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x41967b42;
    *(undefined4 *)(puVar43 + 0x140) = 0x1cf9e06c;
    *(undefined4 *)(puVar43 + 0x34) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x30) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x179d577f;
    *(undefined4 *)(puVar43 + 0x140) = 0x57a439cf;
    *(undefined4 *)(puVar43 + 0x3c) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x38) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x4d7e7212;
    *(undefined4 *)(puVar43 + 0x140) = 0x3706269f;
    *(undefined4 *)(puVar43 + 0x144) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x140) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x44) = 0xe45072db;
    *(undefined4 *)(puVar43 + 0x40) = 0x268f85c8;
    *(undefined4 *)(puVar43 + 0x14c) = *(undefined4 *)(puVar43 + 0x44);
    *(undefined4 *)(puVar43 + 0x148) = *(undefined4 *)(puVar43 + 0x40);
    *(undefined4 *)(puVar43 + 0x44) = 0x2ed51e2c;
    *(undefined4 *)(puVar43 + 0x40) = 0x73bb8c09;
    *(undefined4 *)(puVar43 + 0x154) = *(undefined4 *)(puVar43 + 0x44);
    *(undefined4 *)(puVar43 + 0x150) = *(undefined4 *)(puVar43 + 0x40);
    *(undefined4 *)(puVar43 + 0x44) = 0x179d570d;
    *(undefined4 *)(puVar43 + 0x40) = 0x32d057ba;
    *(undefined4 *)(puVar43 + 0x15c) = *(undefined4 *)(puVar43 + 0x44);
    *(undefined4 *)(puVar43 + 0x158) = *(undefined4 *)(puVar43 + 0x40);
    *(undefined1 **)(puVar43 + 0x40) = puVar42;
    *(undefined4 *)(puVar43 + 0x44) = 0;
    puVar39 = *(uint **)(puVar43 + 0x40);
    uVar35 = puVar39[1];
    uVar36 = puVar39[2];
    uVar3 = puVar39[3];
    *(uint *)(puVar43 + 0x20) = *(uint *)(puVar43 + 0x20) ^ *puVar39;
    *(uint *)(puVar43 + 0x24) = *(uint *)(puVar43 + 0x24) ^ uVar35;
    *(uint *)(puVar43 + 0x28) = *(uint *)(puVar43 + 0x28) ^ uVar36;
    *(uint *)(puVar43 + 0x2c) = *(uint *)(puVar43 + 0x2c) ^ uVar3;
    uVar35 = puVar39[5];
    uVar36 = puVar39[6];
    uVar3 = puVar39[7];
    *(uint *)(puVar43 + 0x30) = *(uint *)(puVar43 + 0x30) ^ puVar39[4];
    *(uint *)(puVar43 + 0x34) = *(uint *)(puVar43 + 0x34) ^ uVar35;
    *(uint *)(puVar43 + 0x38) = *(uint *)(puVar43 + 0x38) ^ uVar36;
    *(uint *)(puVar43 + 0x3c) = *(uint *)(puVar43 + 0x3c) ^ uVar3;
    *(undefined4 *)(puVar43 + 0x144) = 0x3e5b5261;
    *(undefined4 *)(puVar43 + 0x140) = 0x122655ba;
    *(undefined4 *)(puVar43 + 0x44) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x40) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0xe45078eb;
    *(undefined4 *)(puVar43 + 0x140) = 0x6fcece8;
    *(undefined4 *)(puVar43 + 0x4c) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x48) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x144) = 0x4d7e7212;
    *(undefined4 *)(puVar43 + 0x140) = 0x3706269f;
    *(undefined4 *)(puVar43 + 0x144) = *(undefined4 *)(puVar43 + 0x144);
    *(undefined4 *)(puVar43 + 0x140) = *(undefined4 *)(puVar43 + 0x140);
    *(undefined4 *)(puVar43 + 0x1c) = 0xe45072db;
    *(undefined4 *)(puVar43 + 0x18) = 0x268f85c8;
    *(undefined4 *)(puVar43 + 0x14c) = *(undefined4 *)(puVar43 + 0x1c);
    *(undefined4 *)(puVar43 + 0x148) = *(undefined4 *)(puVar43 + 0x18);
    *(undefined1 **)(puVar43 + 0x18) = puVar42;
    *(undefined4 *)(puVar43 + 0x1c) = 0;
    puVar39 = *(uint **)(puVar43 + 0x18);
    uVar35 = puVar39[1];
    uVar36 = puVar39[2];
    uVar3 = puVar39[3];
    *(uint *)(puVar43 + 0x40) = *(uint *)(puVar43 + 0x40) ^ *puVar39;
    *(uint *)(puVar43 + 0x44) = *(uint *)(puVar43 + 0x44) ^ uVar35;
    *(uint *)(puVar43 + 0x48) = *(uint *)(puVar43 + 0x48) ^ uVar36;
    *(uint *)(puVar43 + 0x4c) = *(uint *)(puVar43 + 0x4c) ^ uVar3;
    *(undefined4 *)(puVar43 + 0x1fc8) = 0xffffffff;
    func_0x41bc0660();
  }
  *(undefined4 *)(_DAT_42501cac + iVar46) = uVar45;
  puVar44 = puVar43;
LAB_414caa41:
  *unaff_FS_OFFSET = *(int *)(puVar44 + 0x1fc0);
  return;
}


