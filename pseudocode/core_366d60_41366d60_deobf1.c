SEED 41366d60 function=FUN_41366d60 size=1112

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_41366d60(void)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 *in_ECX;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  float fVar8;
  int *unaff_FS_OFFSET;
  bool bVar9;
  float fVar10;
  undefined1 auStack_30 [4];
  undefined4 *puStack_2c;
  float fStack_28;
  float fStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = auStack_30;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x41366780;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  fStack_24 = _DAT_424f4b18;
  iVar4 = (int)_DAT_424f4b18 + -1;
  uVar5 = 0;
  while ((iVar3 = iVar4 % 0x96, iVar4 != *(int *)(iVar3 * 0x98 + 0x424f7e98) &&
         (iVar7 = (uVar5 ^ 0xfffffffe) + (int)_DAT_424f4b18, iVar3 = iVar7 % 0x96,
         *(int *)(iVar3 * 0x98 + 0x424f7e98) != iVar7))) {
    uVar5 = uVar5 + 2;
    iVar4 = iVar4 + -2;
    if (uVar5 == 0x96) {
LAB_41367068:
      bVar9 = false;
LAB_4136706a:
      *unaff_FS_OFFSET = aiStack_1c[0];
      return bVar9;
    }
  }
  if (*(char *)(iVar3 * 0x98 + 0x424f7ee8) == '\0') {
    fVar8 = *(float *)(iVar3 * 0x98 + 0x424f7ee4);
    if (0.0 < fVar8) {
      puStack_2c = in_ECX;
      puVar1 = auStack_30;
      if (((((DAT_42500974 != '\0') && (puVar1 = auStack_30, DAT_424b1c9c == '\0')) &&
           (puVar1 = auStack_30, 0 < _DAT_42500660)) && (puVar1 = auStack_30, DAT_42500968 == '\0'))
         && (((DAT_425009dc != '\0' || (puVar1 = auStack_30, _DAT_424f4b18 == _DAT_4223fe28)) &&
             (puVar1 = auStack_30, DAT_42500954 == '\0')))) {
        aiStack_1c[2] = 0xffffffff;
        fStack_28 = fVar8;
        cVar2 = func_0x414f2240();
        puVar1 = puStack_20;
        if (cVar2 != '\0') {
          iVar4 = func_0x414e20f0(*(int *)(_DAT_4223f428 + 0x4d30) + 1);
          puVar1 = puStack_20;
          if (fStack_28 <
              (float)(iVar4 + *(int *)(_DAT_4223f428 + 0x4d30) + -1) *
              *(float *)(_DAT_4223ca04 + 0x20)) {
            if (*(int *)(_DAT_4223f428 + 0x4d30) != 0) goto LAB_41367042;
            *(uint *)(_DAT_424b03cc + 0x30) = *(uint *)(_DAT_424b03cc + 0x30) & 0xfffff7fe;
            if ((DAT_424b1c9c == '\0') && (DAT_425007f0 != '\0')) {
              **(undefined1 **)(_DAT_424fdd5c + 0x2c) = 1;
            }
            *(undefined1 *)*puStack_2c = 0;
            bVar9 = true;
            goto LAB_4136706a;
          }
        }
      }
      puStack_20 = puVar1;
      puVar6 = *(undefined4 **)(_DAT_424b03cc + 0x30);
      fVar8 = *_DAT_424afd68;
      fVar10 = *(float *)(_DAT_4223ca04 + 0x20);
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03bc) &&
         (fStack_24 = *(float *)(_DAT_4223ca04 + 0x20), func_0x41da7c6a(&DAT_424b03bc),
         fVar10 = fStack_24, _DAT_424b03bc == -1)) {
        puStack_2c = puVar6;
        fStack_28 = fVar8;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        aiStack_1c[2] = 0;
        _DAT_424b03d4 = func_0x41b89800(0x801ee124,0x4828f445,0);
        func_0x41da7ce4(&DAT_424b03bc);
        puVar6 = puStack_2c;
        fVar8 = fStack_28;
        fVar10 = fStack_24;
      }
      aiStack_1c[2] = 0xffffffff;
      iVar4 = func_0x41b75d10(fVar10 * (float)*(int *)(_DAT_424b03d4 + (int)fVar8),puVar6);
      bVar9 = iVar4 == 1;
      goto LAB_4136706a;
    }
    goto LAB_41367068;
  }
  bVar9 = false;
  if (((((*(uint *)(_DAT_424b03cc + 0x30) & 0x801) != 0) || (DAT_42500974 == '\0')) ||
      (bVar9 = false, DAT_424b1c9c != '\0')) || ((_DAT_42500660 < 1 || (DAT_42500968 != '\0'))))
  goto LAB_4136706a;
  if (DAT_425009dc == '\0') {
    bVar9 = false;
    if ((_DAT_424f4b18 != _DAT_4223fe28) || (DAT_42500954 != '\0')) goto LAB_4136706a;
  }
  else if (DAT_42500954 != '\0') goto LAB_41367068;
  aiStack_1c[2] = 0xffffffff;
  puStack_20 = auStack_30;
  cVar2 = func_0x414f2240();
  if (cVar2 != '\0') {
LAB_41367042:
    if ((DAT_424b1c9c == '\0') && (DAT_425007f0 != '\0')) {
      **(undefined1 **)(_DAT_424fdd5c + 0x2c) = 1;
    }
    *(undefined1 *)(_DAT_424fdd5c + 0x30) = 1;
  }
  goto LAB_41367068;
}


