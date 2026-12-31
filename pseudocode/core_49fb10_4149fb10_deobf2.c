SEED 4149fb10 function=FUN_4149fb10 size=1268

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_4149fb10(void)

{
  float fVar1;
  uint uVar2;
  int *piVar3;
  char cVar4;
  bool bVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  int *unaff_FS_OFFSET;
  float in_XMM1_Da;
  int iStack_28;
  float fStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&iStack_28;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x41493c70;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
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
      fVar9 = (float)*_DAT_424afd68;
      piVar3 = &iStack_28;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408) &&
         (func_0x41da7c6a(&DAT_424b0408), piVar3 = (int *)puStack_20, _DAT_424b0408 == -1)) {
        fStack_24 = fVar9;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        aiStack_1c[2] = 0;
        _DAT_424f6398 = func_0x41b89800(0x801ee124,0x97b54024,0);
        func_0x41da7ce4(&DAT_424b0408);
        fVar9 = fStack_24;
        piVar3 = (int *)puStack_20;
      }
      puStack_20 = (undefined1 *)piVar3;
      if ((*(byte *)(_DAT_424f6398 + (int)fVar9) & 1) == 0) {
        aiStack_1c[2] = 0xffffffff;
        cVar4 = func_0x4148e8e0();
        if ((cVar4 == '\0') || (pcVar6 = (char *)func_0x41b70940(), *pcVar6 == '\t'))
        goto LAB_4149fc51;
      }
      if (*(char *)(_DAT_42500648 + 0x2cc) == '\0') {
        fVar9 = (float)*_DAT_424afd68;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424f6640) &&
           (func_0x41da7c6a(&DAT_424f6640), _DAT_424f6640 == -1)) {
          fStack_24 = fVar9;
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
             (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
          }
          aiStack_1c[2] = 1;
          _DAT_424b0010 = func_0x41b89800(0x801ee124,0xd2aa0d86,0);
          func_0x41da7ce4(&DAT_424f6640);
          fVar9 = fStack_24;
        }
        uVar2 = *(uint *)(*(int *)(_DAT_424f639c + 0x111c) + 0x2cc);
        if (uVar2 < 0x10) {
          fVar1 = *(float *)(_DAT_424b0010 + 4 + (int)fVar9);
          fStack_24 = SQRT(fVar1 * fVar1 +
                           *(float *)(_DAT_424b0010 + (int)fVar9) *
                           *(float *)(_DAT_424b0010 + (int)fVar9));
          iVar7 = uVar2 * 0x4b8;
          if (*(char *)((_DAT_424f639c + iVar7 + 0x13fd) -
                       (uint)(*(char *)(_DAT_424f639c + 0x13fe + iVar7) == '\0')) != '\0') {
            if ((*(char *)(_DAT_424f639c +
                          (0xa9d - (uint)(*(char *)(_DAT_424f639c + 0xa9e) == '\0'))) == '\0') ||
               (cVar4 = '\x01',
               (*(byte *)(*(int *)(_DAT_424f639c + 0xa58) + 0x28c +
                         (uint)*(byte *)(*(int *)(_DAT_424f639c + 0xa58) + 0x294) * 4) & 2) == 0)) {
              cVar4 = (char)((*(uint *)(_DAT_424f639c + iVar7 + 0x14ec +
                                       (uint)*(byte *)(_DAT_424f639c + 0x14f4 + iVar7) * 4) & 4) >>
                            2);
            }
            if ((cVar4 != '\0') && (bVar5 = true, _DAT_4206cdbc < fStack_24)) goto LAB_4149fc53;
          }
          fVar9 = (float)_DAT_425051e0;
          in_XMM1_Da = fStack_24;
          if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdd68)
          goto LAB_4149ff26;
        }
        else {
          aiStack_1c[2] = 0xffffffff;
          func_0x412af300();
LAB_4149ff26:
          fStack_24 = in_XMM1_Da;
          func_0x41da7c6a(&DAT_424fdd68);
          if (_DAT_424fdd68 == -1) {
            iStack_28 = (int)fVar9;
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b(0x412e8b30);
              func_0x41da7ce4(&DAT_424b1c50);
            }
            aiStack_1c[2] = 2;
            _DAT_42500358 = func_0x41b89800(0xc28f4f37,0xc0f65740,0);
            func_0x41da7ce4(&DAT_424fdd68);
            fVar9 = (float)iStack_28;
          }
        }
        bVar5 = *(float *)(_DAT_42505204 + 0x134 +
                          (uint)(*(int *)(_DAT_42500358 + (int)fVar9) != 0) * 4) * _DAT_4207567c <
                fStack_24;
        goto LAB_4149fc53;
      }
    }
  }
LAB_4149fc51:
  bVar5 = false;
LAB_4149fc53:
  *unaff_FS_OFFSET = aiStack_1c[0];
  return bVar5;
}


