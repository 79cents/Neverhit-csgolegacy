SEED 414f2a50 function=FUN_414f2a50 size=741

/* WARNING: Instruction at (ram,0x414f2c59) overlaps instruction at (ram,0x414f2c58)
    */
/* WARNING: Removing unreachable block (ram,0x414f2d24) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_414f2a50(void)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  int *extraout_ECX;
  int *piVar9;
  int iVar10;
  uint unaff_EBX;
  uint uVar11;
  uint unaff_EDI;
  int *unaff_FS_OFFSET;
  undefined2 uVar12;
  int iStack_24;
  undefined1 *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  puStack_20 = (undefined1 *)&iStack_24;
  uStack_14 = 0xffffffff;
  uStack_18 = 0x414f2750;
  iStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&iStack_1c;
  iVar6 = *_DAT_424afd68;
  pcVar8 = (char *)((int)register0x00000010 + -4);
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03bc) {
LAB_414f2c58:
    func_0x41da7c6a(&DAT_424b03bc);
    pcVar8 = (char *)((int)register0x00000010 + -4);
    if (_DAT_424b03bc == -1) {
      uVar11 = unaff_EBX;
      iStack_24 = iVar6;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        goto code_r0x414f2d2b;
      }
      do {
        uStack_14 = 0;
        uVar12 = 0;
        uVar7 = func_0x41b89800(0x801ee124,0x4828f445);
        piVar9 = (int *)(uVar7 - 0x12001);
        pcVar8 = (char *)((int)register0x00000010 + -4);
        if ((int *)0xfffedefe < piVar9) {
LAB_414f2ce3:
          _DAT_424b03d4 = uVar7;
          func_0x41da7ce4(&DAT_424b03bc);
          iVar6 = *(int *)(pcVar8 + -0x20);
          break;
        }
        pcVar2 = (code *)swi(4);
        if (SBORROW4((int)piVar9,-0x12102)) {
          uVar7 = (*pcVar2)();
          piVar9 = extraout_ECX;
        }
        unaff_EBX = uVar7 & 0xffffff05;
        bVar5 = (byte)uVar11;
        if ((POPCOUNT((byte)uVar7 & 5) & 1U) != 0) goto LAB_414f2c58_1;
        *(bool *)(unaff_EDI + 0x1a82721b) = (uVar7 & 5) == 0;
        DAT_c77410e5 = bVar5 - 0x1d;
        unaff_EDI = (unaff_EDI - *piVar9) - (uint)(0x1c < bVar5);
        pcVar8 = (char *)in(uVar12);
        if ((POPCOUNT(unaff_EDI & 0xff) & 1U) != 0) {
          uVar7 = (int)register0x00000010 - 4;
          goto LAB_414f2ce3;
        }
        *pcVar8 = *pcVar8 + (char)pcVar8;
code_r0x414f2d2b:
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
        uVar11 = unaff_EBX;
      } while( true );
    }
  }
  iVar6 = *(int *)(_DAT_424b03d4 + iVar6);
  if ((((DAT_42500974 == '\0') || (DAT_424b1c9c != '\0')) || (_DAT_42500660 < 1)) ||
     (DAT_425009dc != '\0')) goto LAB_414f2c24;
  if ((*(char *)(_DAT_424f639c + (0xc7d - (uint)(*(char *)(_DAT_424f639c + 0xc7e) == '\0'))) == '\0'
      ) && (((DAT_4223f42c == '\0' &&
             (*(int *)(*(int *)(_DAT_424f639c + 0xb48) + 0x184 +
                      (uint)*(byte *)(*(int *)(_DAT_424f639c + 0xb48) + 0x18c) * 4) != 2)) ||
            ((*(char *)(_DAT_424f639c + (0xb8d - (uint)(*(char *)(_DAT_424f639c + 0xb8e) == '\0')))
              == '\0' ||
             (*(int *)(*(int *)(_DAT_424f639c + 0xb48) + 0x184 +
                      (uint)*(byte *)(*(int *)(_DAT_424f639c + 0xb48) + 0x18c) * 4) != 2)))))) {
    pcVar8[-0xffffffff00000010] = -1;
    pcVar8[-0xffffffff0000000f] = -1;
    pcVar8[-0xffffffff0000000e] = -1;
    pcVar8[-0xffffffff0000000d] = -1;
    cVar4 = func_0x414f2760(*(undefined4 *)(pcVar8 + 8));
    if (*(char *)(_DAT_424f639c + (0xc7d - (uint)(*(char *)(_DAT_424f639c + 0xc7e) == '\0'))) !=
        '\0') goto LAB_414f2bd0;
    if (cVar4 != '\x01' || _DAT_425057f4 < 1) goto LAB_414f2c24;
    iVar3 = _DAT_42500660;
    if (_DAT_425057f4 < _DAT_42500660) {
      iVar3 = _DAT_425057f4;
    }
  }
  else {
    if ((_DAT_425007f8 != *(int *)(_DAT_4223f428 + 0x4d2c)) &&
       (*(int *)(_DAT_4223f428 + 0x4d2c) <= _DAT_4223fe28)) goto LAB_414f2c24;
    pcVar8[-0xffffffff00000010] = -1;
    pcVar8[-0xffffffff0000000f] = -1;
    pcVar8[-0xffffffff0000000e] = -1;
    pcVar8[-0xffffffff0000000d] = -1;
    func_0x414f2760(*(undefined4 *)(pcVar8 + 8));
LAB_414f2bd0:
    iVar3 = _DAT_42500660;
    if (_DAT_4250580c != 0) {
      iVar1 = *(int *)((_DAT_42505808 - 1U & 0xf) * 4 + 0x42505810);
      iVar10 = _DAT_42500660;
      if (0 < iVar1) {
        iVar10 = iVar1;
      }
      if (iVar1 < _DAT_42500660) {
        iVar3 = iVar10;
      }
    }
  }
  if (0 < iVar3) {
    iVar6 = func_0x414e20f0(iVar3 + *(int *)(_DAT_4223f428 + 0x4d30) + 1);
    iVar6 = iVar6 + *(int *)(_DAT_4223f428 + 0x4d30);
  }
LAB_414f2c24:
  *unaff_FS_OFFSET = *(int *)(pcVar8 + -0x18);
  return iVar6;
LAB_414f2c58_1:
  *(byte *)(uVar11 - 0x75) = *(byte *)(uVar11 - 0x75) | (byte)uVar12;
  *(char *)(unaff_EBX + 0x3d8304c4) = *(char *)(unaff_EBX + 0x3d8304c4) + bVar5;
  goto LAB_414f2c58;
}


