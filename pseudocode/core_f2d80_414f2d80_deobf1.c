SEED 414f2d80 function=FUN_414f2d80 size=380

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_414f2d80(void)

{
  uint *puVar1;
  uint **ppuVar2;
  char cVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  int unaff_EDI;
  int *unaff_FS_OFFSET;
  char in_AF;
  undefined8 uVar8;
  undefined4 uVar9;
  uint *puStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&puStack_24;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x414e1800;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  puVar1 = (uint *)*_DAT_424afd68;
  ppuVar2 = &puStack_24;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7a8) &&
     (func_0x41da7c6a(&DAT_424fd7a8), ppuVar2 = (uint **)puStack_20, _DAT_424fd7a8 == -1)) {
    puStack_24 = puVar1;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_1c[2] = 0;
    uVar9 = 0;
    uVar4 = 0xdd6c43f;
    while( true ) {
      uVar8 = func_0x41b89800(0xbc62981a,uVar4,uVar9);
      uVar6 = (uint)((ulonglong)uVar8 >> 0x20);
      if (0xfffedefe < (int)uVar8 - 0x12001U) break;
      *puVar1 = *puVar1 & 0x73;
      uVar7 = uVar6 + *(uint *)(unaff_EDI + 0x74);
      pbVar5 = (byte *)CONCAT22((short)((ulonglong)uVar8 >> 0x10),
                                CONCAT11(((int)uVar7 < 0) << 7 | (uVar7 == 0) << 6 | in_AF << 4 |
                                         ((POPCOUNT(uVar7 & 0xff) & 1U) == 0) << 2 | 2U |
                                         CARRY4(uVar6,*(uint *)(unaff_EDI + 0x74)),(char)uVar8));
      if ((int)uVar7 < 0) {
        do {
        } while ((*pbVar5 & 0x7e) != 0);
        cVar3 = (char)uVar8 + 'v';
        out((short)CONCAT31((int3)(uVar7 >> 8),0x48),cVar3);
        return CONCAT31((int3)((uint)pbVar5 >> 8),cVar3);
      }
    }
    _DAT_424b0020 = (int)uVar8;
    func_0x41da7ce4(&DAT_424fd7a8);
    ppuVar2 = (uint **)puStack_20;
  }
  puStack_20 = (undefined1 *)ppuVar2;
  aiStack_1c[2] = 0xffffffff;
  uVar4 = func_0x413130e0();
  uVar4 = func_0x414f2a50(uVar4);
  *unaff_FS_OFFSET = aiStack_1c[0];
  return uVar4;
}


