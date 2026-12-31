SEED 41494a40 function=FUN_41494a40 size=667

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_41494a40(int *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int *unaff_FS_OFFSET;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iStack_40;
  undefined4 *puStack_3c;
  float *pfStack_38;
  uint uStack_34;
  undefined4 *puStack_30;
  float fStack_2c;
  uint uStack_28;
  undefined1 uStack_21;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&iStack_40;
  aiStack_1c[1] = 0x4149e780;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  aiStack_1c[2] = 0;
  func_0x414ae530(4,&uStack_21);
  puVar5 = (undefined4 *)*param_2;
  puVar4 = (undefined4 *)param_2[1];
  uStack_34 = 0;
  uStack_28 = 0;
  fVar11 = _DAT_4205ac78;
  puStack_30 = puVar4;
  for (; puVar5 != puVar4; puVar5 = puVar5 + 1) {
    pfStack_38 = (float *)*puVar5;
    iStack_40 = *_DAT_424afd68;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7ac) &&
       (fStack_2c = fVar11, func_0x41da7c6a(&DAT_424fd7ac), fVar11 = fStack_2c, _DAT_424fd7ac == -1)
       ) {
      puStack_3c = puVar5;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_1c[2] = 1;
      _DAT_424f4b24 = func_0x41b89800(0x66a47c54,0xa07b2cb7,0);
      func_0x41da7ce4(&DAT_424fd7ac);
      puVar4 = puStack_30;
      puVar5 = puStack_3c;
      fVar11 = fStack_2c;
    }
    fVar10 = *(float *)(_DAT_424f4b24 + iStack_40) - *pfStack_38;
    uVar1 = *(undefined8 *)(_DAT_424f4b24 + 4 + iStack_40);
    fVar8 = (float)uVar1 - (float)*(undefined8 *)(pfStack_38 + 1);
    fVar9 = (float)((ulonglong)uVar1 >> 0x20) -
            (float)((ulonglong)*(undefined8 *)(pfStack_38 + 1) >> 0x20);
    fVar8 = fVar9 * fVar9 + fVar10 * fVar10 + fVar8 * fVar8;
    if (fVar8 < fVar11) {
      *(float **)(*param_1 + (uStack_34 % (uint)(param_1[1] - *param_1 >> 2)) * 4) = pfStack_38;
      uStack_28 = uStack_28 + ((int)uStack_28 < 4);
      uStack_34 = uStack_34 + 1;
      puVar4 = puStack_30;
      fVar11 = fVar8;
    }
  }
  iVar7 = *param_1;
  iVar2 = param_1[1];
  uVar6 = iVar2 - iVar7 >> 2;
  iVar3 = uStack_28 - uVar6;
  if (uStack_28 < uVar6) {
    iVar7 = iVar7 + uStack_28 * 4;
  }
  else {
    if (uStack_28 < uVar6 || iVar3 == 0) goto LAB_41494d10;
    if ((uint)(param_1[2] - iVar7 >> 2) < uStack_28) {
      aiStack_1c[2] = 0;
      func_0x414ae530(uStack_28,&uStack_21);
      goto LAB_41494d10;
    }
    iVar7 = iVar2 + iVar3 * 4;
    func_0x4200cf20(iVar2,0,iVar3 * 4);
  }
  param_1[1] = iVar7;
LAB_41494d10:
  *unaff_FS_OFFSET = aiStack_1c[0];
  return param_1;
}


