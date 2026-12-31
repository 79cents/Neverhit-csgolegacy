SEED 412f6f30 function=FUN_412f6f30 size=2199

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1 * FUN_412f6f30(int *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  float fVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  undefined1 *in_ECX;
  int iVar13;
  int *unaff_FS_OFFSET;
  int *piStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int iStack_bc;
  undefined1 *puStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = (undefined1 *)&piStack_e0;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x41305a70;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  *in_ECX = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  in_ECX[0x24] = 0;
  piVar11 = (int *)(**(code **)(*param_1 + 0x14))();
  iVar12 = (**(code **)(*piVar11 + 0x20))();
  if (iVar12 == 0) goto LAB_412f75f8;
  piStack_e0 = &iRam5326d560;
  iStack_bc = (**(code **)(iRam5326d560 + 0x80))(iVar12);
  *in_ECX = 0;
  if (iStack_bc == 0) goto LAB_412f75f8;
  iVar12 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
  iStack_b4 = param_3;
  if (param_3 == 0) {
    if ((iVar12 < _DAT_424b1c8c) && (func_0x41da7c6a(&DAT_424b1c8c), _DAT_424b1c8c == -1)) {
      puStack_b8 = in_ECX;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 0;
      _DAT_424f4aa8 = func_0x41b89800(0xbf9a8bcf,0xea6ce0d2,0);
      _DAT_424f4aa8 = _DAT_424f4aa8 + 0x1c;
      func_0x41da7ce4(&DAT_424b1c8c);
      in_ECX = puStack_b8;
    }
    if (_DAT_424f4aa8 == 0) {
      uStack_40 = 0x466e5f6d;
      uStack_3c = 0x6563726f;
      uStack_38 = 0x656e6f42;
      uStack_34 = 0;
      uStack_cc = 0x2ed51e2c;
      uStack_d0 = 0x73bb8c09;
      uStack_c4 = 0x179d570d;
      uStack_c8 = 0x32d057ba;
      uStack_80 = 0x425f5444;
      uStack_7c = 0x41657361;
      uStack_78 = 0x616d696e;
      uStack_74 = 0x676e6974;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_b0 = 0x6f425f6d;
      uStack_ac = 0x6341656e;
      uStack_a8 = 0x73736563;
      uStack_a4 = 0x726f;
      uStack_dc = 0x4d7e7212;
      piStack_e0 = (int *)0x3706269f;
      uStack_d4 = 0xe45072db;
      uStack_d8 = 0x268f85c8;
      uStack_94 = 0;
      uStack_90 = 0x25207325;
      uStack_8c = 0x73252073;
      uStack_88 = 0x20736920;
      uStack_84 = 0xa30;
      aiStack_20[2] = 0xffffffff;
      puStack_98 = (undefined1 *)&piStack_e0;
      func_0x41bc0660(&uStack_90,&uStack_b0,&uStack_80,&uStack_40);
    }
    iStack_b4 = *(int *)(_DAT_424f4aa8 + (int)param_1);
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424f46dc)
    goto LAB_412f7610;
  }
  else if (iVar12 < _DAT_424f46dc) {
LAB_412f7610:
    func_0x41da7c6a(&DAT_424f46dc);
    if (_DAT_424f46dc == -1) {
      puStack_b8 = in_ECX;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 1;
      _DAT_424f4abc = func_0x41b89800(0xbf9a8bcf,0xe24c2fb9,0);
      func_0x41da7ce4(&DAT_424f46dc);
      in_ECX = puStack_b8;
    }
  }
  iVar12 = *(int *)(_DAT_424f4abc + (int)param_1);
  if ((iVar12 <= *(int *)(iStack_bc + 0xac)) &&
     (iStack_bc = iStack_bc + *(int *)(iStack_bc + 0xb0),
     param_2 <= *(int *)(iStack_bc + 4 + iVar12 * 0xc))) {
    iVar13 = iStack_bc + iVar12 * 0xc + *(int *)(iStack_bc + 8 + iVar12 * 0xc);
    iStack_bc = param_2 * 0x44;
    fVar2 = *(float *)(iVar13 + 0x30 + iStack_bc);
    *(float *)(in_ECX + 0x20) = fVar2;
    *(int *)(in_ECX + 4) = param_2;
    iVar12 = *(int *)(iVar13 + iStack_bc) * 0x30;
    puVar1 = (undefined4 *)(iStack_b4 + 0x20 + iVar12);
    uVar4 = puVar1[1];
    uVar5 = puVar1[2];
    uVar6 = puVar1[3];
    *(undefined4 *)(in_ECX + 0x48) = *puVar1;
    *(undefined4 *)(in_ECX + 0x4c) = uVar4;
    *(undefined4 *)(in_ECX + 0x50) = uVar5;
    *(undefined4 *)(in_ECX + 0x54) = uVar6;
    puVar1 = (undefined4 *)(iStack_b4 + iVar12);
    uVar4 = *puVar1;
    uVar5 = puVar1[1];
    uVar6 = puVar1[2];
    uVar7 = puVar1[3];
    puVar1 = (undefined4 *)(iStack_b4 + 0x10 + iVar12);
    uVar8 = puVar1[1];
    uVar9 = puVar1[2];
    uVar10 = puVar1[3];
    *(undefined4 *)(in_ECX + 0x38) = *puVar1;
    *(undefined4 *)(in_ECX + 0x3c) = uVar8;
    *(undefined4 *)(in_ECX + 0x40) = uVar9;
    *(undefined4 *)(in_ECX + 0x44) = uVar10;
    *(undefined4 *)(in_ECX + 0x28) = uVar4;
    *(undefined4 *)(in_ECX + 0x2c) = uVar5;
    *(undefined4 *)(in_ECX + 0x30) = uVar6;
    *(undefined4 *)(in_ECX + 0x34) = uVar7;
    bVar3 = _DAT_4205abc0 == fVar2;
    *(int *)(in_ECX + 0x58) = iVar13 + iStack_bc;
    in_ECX[0x24] = bVar3;
    if (bVar3) {
      iStack_b4 = iVar13 + iStack_bc + 0x24;
      aiStack_20[2] = 0xffffffff;
      func_0x41574fb0(&piStack_e0,iVar13 + 8 + iStack_bc,iStack_b4);
      *(ulonglong *)(in_ECX + 8) = CONCAT44(uStack_dc,piStack_e0);
      *(undefined4 *)(in_ECX + 0x10) = uStack_d8;
      func_0x41574fb0(&piStack_e0,iVar13 + 0x14 + iStack_bc,iStack_b4);
      *(ulonglong *)(in_ECX + 0x14) = CONCAT44(uStack_dc,piStack_e0);
      *(undefined4 *)(in_ECX + 0x1c) = uStack_d8;
    }
    else {
      *(float *)(in_ECX + 8) =
           *(float *)(iVar13 + 0x10 + iStack_bc) * *(float *)(in_ECX + 0x30) +
           *(float *)(in_ECX + 0x34) +
           *(float *)(iVar13 + 0xc + iStack_bc) * *(float *)(in_ECX + 0x2c) +
           *(float *)(iVar13 + 8 + iStack_bc) * *(float *)(in_ECX + 0x28);
      *(float *)(in_ECX + 0xc) =
           *(float *)(iVar13 + 0x10 + iStack_bc) * *(float *)(in_ECX + 0x40) +
           *(float *)(in_ECX + 0x44) +
           *(float *)(iVar13 + 0xc + iStack_bc) * *(float *)(in_ECX + 0x3c) +
           *(float *)(iVar13 + 8 + iStack_bc) * *(float *)(in_ECX + 0x38);
      *(float *)(in_ECX + 0x10) =
           *(float *)(iVar13 + 0x10 + iStack_bc) * *(float *)(in_ECX + 0x50) +
           *(float *)(in_ECX + 0x54) +
           *(float *)(iVar13 + 0xc + iStack_bc) * *(float *)(in_ECX + 0x4c) +
           *(float *)(iVar13 + 8 + iStack_bc) * *(float *)(in_ECX + 0x48);
      *(float *)(in_ECX + 0x14) =
           *(float *)(in_ECX + 0x28) * *(float *)(iVar13 + 0x14 + iStack_bc) +
           *(float *)(in_ECX + 0x34) +
           *(float *)(in_ECX + 0x30) * *(float *)(iVar13 + 0x1c + iStack_bc) +
           *(float *)(in_ECX + 0x2c) * *(float *)(iVar13 + 0x18 + iStack_bc);
      *(float *)(in_ECX + 0x18) =
           *(float *)(in_ECX + 0x38) * *(float *)(iVar13 + 0x14 + iStack_bc) +
           *(float *)(in_ECX + 0x44) +
           *(float *)(in_ECX + 0x40) * *(float *)(iVar13 + 0x1c + iStack_bc) +
           *(float *)(in_ECX + 0x3c) * *(float *)(iVar13 + 0x18 + iStack_bc);
      *(float *)(in_ECX + 0x1c) =
           *(float *)(in_ECX + 0x48) * *(float *)(iVar13 + 0x14 + iStack_bc) +
           *(float *)(in_ECX + 0x54) +
           *(float *)(in_ECX + 0x50) * *(float *)(iVar13 + 0x1c + iStack_bc) +
           *(float *)(in_ECX + 0x4c) * *(float *)(iVar13 + 0x18 + iStack_bc);
    }
    *in_ECX = 1;
  }
LAB_412f75f8:
  *unaff_FS_OFFSET = aiStack_20[0];
  return in_ECX;
}


