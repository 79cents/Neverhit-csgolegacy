SEED 4149fb10 function=FUN_4149fb10 size=1310

/* WARNING: Instruction at (ram,0x4149ffb8) overlaps instruction at (ram,0x4149ffb3)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_4149fb10(void)

{
  float fVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint unaff_EBX;
  undefined1 *puVar9;
  undefined1 *puVar10;
  float fVar11;
  uint unaff_EDI;
  int *unaff_FS_OFFSET;
  float in_XMM1_Da;
  int iStack_28;
  float fStack_24;
  undefined1 *puStack_20;
  int iStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  
  puVar10 = (undefined1 *)((int)register0x00000010 + -4);
  puVar9 = (undefined1 *)((int)register0x00000010 + -4);
  puStack_20 = (undefined1 *)&iStack_28;
  uStack_14 = 0xffffffff;
  uStack_18 = 0x41493c70;
  iStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&iStack_1c;
  if (_DAT_425008cc < _DAT_42505220) {
    iVar7 = -(_DAT_42505220 - _DAT_424f4b18);
    if (iVar7 < 0) {
      iVar7 = _DAT_42505220 - _DAT_424f4b18;
    }
    iVar8 = _DAT_4223dc24 + 7;
    if (-1 < _DAT_4223dc24) {
      iVar8 = _DAT_4223dc24;
    }
    if (iVar7 <= iVar8 >> 3) {
      fVar11 = (float)*_DAT_424afd68;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408) &&
         (func_0x41da7c6a(&DAT_424b0408), _DAT_424b0408 == -1)) {
        fStack_24 = fVar11;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        uStack_14 = 0;
        _DAT_424f6398 = func_0x41b89800(0x801ee124,0x97b54024,0);
        func_0x41da7ce4(&DAT_424b0408);
        fVar11 = fStack_24;
      }
      if ((*(byte *)(_DAT_424f6398 + (int)fVar11) & 1) == 0) {
        uStack_14 = 0xffffffff;
        cVar3 = func_0x4148e8e0();
        if ((cVar3 == '\0') || (pcVar5 = (char *)func_0x41b70940(), *pcVar5 == '\t'))
        goto LAB_4149fc51;
      }
      if (*(char *)(_DAT_42500648 + 0x2cc) == '\0') {
        fVar11 = (float)*_DAT_424afd68;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424f6640) &&
           (func_0x41da7c6a(&DAT_424f6640), _DAT_424f6640 == -1)) {
          fStack_24 = fVar11;
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
             (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
          }
          uStack_14 = 1;
          _DAT_424b0010 = func_0x41b89800(0x801ee124,0xd2aa0d86,0);
          func_0x41da7ce4(&DAT_424f6640);
          fVar11 = fStack_24;
        }
        uVar2 = *(uint *)(*(int *)(_DAT_424f639c + 0x111c) + 0x2cc);
        if (uVar2 < 0x10) {
          fVar1 = *(float *)(_DAT_424b0010 + 4 + (int)fVar11);
          fStack_24 = SQRT(fVar1 * fVar1 +
                           *(float *)(_DAT_424b0010 + (int)fVar11) *
                           *(float *)(_DAT_424b0010 + (int)fVar11));
          iVar7 = uVar2 * 0x4b8;
          if (*(char *)((_DAT_424f639c + iVar7 + 0x13fd) -
                       (uint)(*(char *)(_DAT_424f639c + 0x13fe + iVar7) == '\0')) != '\0') {
            if (*(char *)(_DAT_424f639c + (0xa9d - (uint)(*(char *)(_DAT_424f639c + 0xa9e) == '\0'))
                         ) == '\0') {
LAB_4149fd4a:
              cVar3 = (char)((*(uint *)(_DAT_424f639c + iVar7 + 0x14ec +
                                       (uint)*(byte *)(_DAT_424f639c + 0x14f4 + iVar7) * 4) & 4) >>
                            2);
            }
            else {
              unaff_EDI = (uint)*(byte *)(*(int *)(_DAT_424f639c + 0xa58) + 0x294);
              cVar3 = '\x01';
              if ((*(byte *)(*(int *)(_DAT_424f639c + 0xa58) + 0x28c + unaff_EDI * 4) & 2) == 0)
              goto LAB_4149fd4a;
            }
            if ((cVar3 != '\0') && (bVar4 = true, _DAT_4206cdbc < fStack_24)) goto LAB_4149fc53;
          }
          puVar9 = (undefined1 *)((int)register0x00000010 + -4);
          fVar11 = (float)_DAT_425051e0;
          in_XMM1_Da = fStack_24;
          if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdd68)
          goto LAB_4149ff26;
        }
        else {
          uStack_14 = 0xffffffff;
          func_0x412af300();
LAB_4149ff26:
          fStack_24 = in_XMM1_Da;
          func_0x41da7c6a(&DAT_424fdd68);
          puVar9 = (undefined1 *)((int)register0x00000010 + -4);
          if (_DAT_424fdd68 == -1) {
            iStack_28 = (int)fVar11;
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b(0x412e8b30);
              func_0x41da7ce4(&DAT_424b1c50);
            }
            uStack_14 = 2;
            iVar7 = 0;
            _DAT_42500358 = func_0x41b89800(0xc28f4f37,0xc0f65740);
            uVar2 = _DAT_42500358 - 0x12001;
            if (uVar2 < 0xfffedeff) {
              uVar6 = CONCAT22((short)(_DAT_42500358 >> 0x10),CONCAT11(0x47,(char)_DAT_42500358));
              puVar10 = (undefined1 *)((int)register0x00000010 + -5);
              if ((unaff_EBX & 0x8000) == 0 && puVar10 != (undefined1 *)0x0) {
                _DAT_42500358 = uVar6 | 0xc58361f7;
                (&DAT_6adf7446)
                [CONCAT22((short)(unaff_EBX >> 0x10),
                          CONCAT11(uVar2 < 0xfffedefe | (char)(unaff_EBX >> 8) << 1,(char)unaff_EBX)
                         )] = (&DAT_6adf7446)
                              [CONCAT22((short)(unaff_EBX >> 0x10),
                                        CONCAT11(uVar2 < 0xfffedefe | (char)(unaff_EBX >> 8) << 1,
                                                 (char)unaff_EBX))] << ((byte)uVar2 & 0x1f);
              }
              else {
                pcVar5 = (char *)(((unaff_EDI - *(int *)(_DAT_42500358 + 0x7153694c)) -
                                  (uint)(0x54fa8130 < uVar6 ||
                                        CARRY4(uVar6 + 0xab057ecf,(uint)(uVar6 < 0x6b108475)))) +
                                 -0x8f2fade);
                *pcVar5 = *pcVar5 - ((char)(uVar6 + 0xab057ecf) + (uVar6 < 0x6b108475));
                puVar10 = (undefined1 *)(iVar7 + -0x2e);
                _DAT_6adf7446 = uStack_18;
                _DAT_42500358 = uStack_18;
              }
            }
            func_0x41da7ce4(&DAT_424fdd68);
            fStack_24 = *(float *)(puVar10 + -0x20);
            fVar11 = *(float *)(puVar10 + -0x24);
            puVar9 = puVar10;
          }
        }
        bVar4 = *(float *)(_DAT_42505204 + 0x134 +
                          (uint)(*(int *)(_DAT_42500358 + (int)fVar11) != 0) * 4) * _DAT_4207567c <
                fStack_24;
        goto LAB_4149fc53;
      }
    }
  }
LAB_4149fc51:
  bVar4 = false;
  puVar9 = (undefined1 *)((int)register0x00000010 + -4);
LAB_4149fc53:
  *unaff_FS_OFFSET = *(int *)(puVar9 + -0x18);
  return bVar4;
}


