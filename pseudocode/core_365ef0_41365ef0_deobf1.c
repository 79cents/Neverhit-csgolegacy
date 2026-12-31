SEED 41365ef0 function=FUN_41365ef0 size=1794

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_41365ef0(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 **ppuVar3;
  byte bVar4;
  undefined1 uVar5;
  char cVar6;
  char *pcVar7;
  int iVar8;
  undefined3 uVar10;
  int iVar9;
  int extraout_EDX;
  int extraout_EDX_00;
  undefined4 unaff_EBX;
  undefined3 uVar12;
  int iVar11;
  int *unaff_FS_OFFSET;
  char cStackY_e6;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  char *pcStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = (undefined1 *)&puStack_80;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x41360d70;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  pcVar7 = (char *)*_DAT_424afd68;
  piVar2 = aiStack_20 + 7;
  ppuVar3 = &puStack_80;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500990) &&
     (func_0x41da7c6a(&DAT_42500990), piVar2 = (int *)puStack_28,
     ppuVar3 = (undefined4 **)puStack_24, _DAT_42500990 == -1)) {
    pcStack_74 = pcVar7;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_20[2] = 0;
    _DAT_425009d0 = func_0x41b89800(0x72822e7f,0x1d454a4,0);
    func_0x41da7ce4(&DAT_42500990);
    pcVar7 = pcStack_74;
    piVar2 = (int *)puStack_28;
    ppuVar3 = (undefined4 **)puStack_24;
  }
  puStack_24 = (undefined1 *)ppuVar3;
  puStack_28 = (undefined1 *)piVar2;
  iVar11 = CONCAT31((int3)((uint)unaff_EBX >> 8),1);
  if (pcVar7[_DAT_425009d0] != '\0') goto LAB_41366113;
  aiStack_20[2] = 0xffffffff;
  pcVar7 = (char *)func_0x41b73a30();
  iVar9 = unaff_FS_OFFSET[0xb];
  if ((*(int *)(*(int *)(iVar9 + _DAT_42518540 * 4) + 8) < _DAT_425009fc) &&
     (func_0x41da7c6a(&DAT_425009fc), iVar9 = extraout_EDX, _DAT_425009fc == -1)) {
    pcStack_74 = pcVar7;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_20[2] = 1;
    _DAT_425009b0 = func_0x41b89800(0x89b4ae59,0xb611c29b,0);
    func_0x41da7ce4(&DAT_425009fc);
    iVar9 = extraout_EDX_00;
    pcVar7 = pcStack_74;
  }
  if (pcVar7[_DAT_425009b0] != '\0') {
    pcVar7 = *(char **)(_DAT_424b03cc + 0x30);
    iVar8 = 0xe51f2e2;
    while (puVar1 = _DAT_424afd68, (iVar8 + 0xf1ae0d3eU & (uint)pcVar7) != 0) {
      pcVar7 = (char *)*_DAT_424afd68;
      uVar12 = (undefined3)((uint)iVar11 >> 8);
      if ((pcVar7 == (char *)0x0) || (iVar11 = CONCAT31(uVar12,1), (char *)0x3ffff < pcVar7))
      goto LAB_4136603f;
      aiStack_20[2] = 0xffffffff;
      *pcVar7 = *pcVar7 + '\x01';
      cStackY_e6 = cStackY_e6 - (char)((uint)iVar9 >> 8);
      uVar10 = (undefined3)((uint)puVar1 >> 8);
      bVar4 = in(0xc1);
      iVar8 = CONCAT31(uVar10,*(undefined1 *)(iVar11 + (uint)bVar4));
      out((short)iVar9,*(undefined1 *)(iVar11 + (uint)bVar4));
      if (cStackY_e6 == '\0') goto code_r0x4136602f;
    }
  }
  goto LAB_41366111;
code_r0x4136602f:
  uVar5 = in(0xca);
  pcVar7 = *(char **)CONCAT31(uVar10,uVar5);
LAB_4136603f:
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdd98) &&
     (func_0x41da7c6a(&DAT_424fdd98), _DAT_424fdd98 == -1)) {
    pcStack_74 = pcVar7;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_20[2] = 2;
    _DAT_424fddbc = func_0x41b89800(0x66a47c54,0x44294a51,0);
    func_0x41da7ce4(&DAT_424fdd98);
    pcVar7 = pcStack_74;
  }
  if (*(int *)(pcVar7 + _DAT_424fddbc) == 3) {
    pcVar7 = (char *)*_DAT_424afd68;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009f4) &&
       (func_0x41da7c6a(&DAT_425009f4), _DAT_425009f4 == -1)) {
      pcStack_74 = pcVar7;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 3;
      _DAT_42500984 = func_0x41b89800(0x72822e7f,0x309b75bc,0);
      func_0x41da7ce4(&DAT_425009f4);
      pcVar7 = pcStack_74;
    }
    if (pcVar7[_DAT_42500984] == '\0') {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500994) &&
         (func_0x41da7c6a(&DAT_42500994), _DAT_42500994 == -1)) {
        aiStack_20[2] = 4;
        uStack_6c = 0x4d7e7212;
        uStack_70 = 0x3706269f;
        uStack_64 = 0xe45072db;
        uStack_68 = 0x268f85c8;
        uStack_5c = 0x2ed51e2c;
        uStack_60 = 0x73bb8c09;
        uStack_54 = 0x179d570d;
        uStack_58 = 0x32d057ba;
        puStack_80 = &uStack_70;
        uStack_7c = 0;
        uStack_50 = 0x635f706d;
        uStack_4c = 0x61635f34;
        uStack_48 = 0x746f6e6e;
        uStack_44 = 0x5f65625f;
        uStack_40 = 0x75666564;
        uStack_3c = 0x646573;
        uStack_38 = 0;
        uStack_34 = 0;
        _DAT_42500934 = (int *)(**(code **)(iRam598bd310 + 0x40))(&uStack_50);
        func_0x41da7ce4(&DAT_42500994);
      }
      iVar11 = CONCAT31(uVar12,1);
      aiStack_20[2] = 0xffffffff;
      iVar9 = (**(code **)(*_DAT_42500934 + 0x34))();
      if ((iVar9 == 0) && (cVar6 = func_0x41b705a0(), cVar6 != '\0')) goto LAB_41366113;
    }
  }
LAB_41366111:
  iVar11 = 0;
LAB_41366113:
  *unaff_FS_OFFSET = aiStack_20[0];
  return iVar11;
}


