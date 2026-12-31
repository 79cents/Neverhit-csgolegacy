SEED 41370710 function=FUN_41370710 size=681

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_41370710(int param_1,int param_2,float param_3)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int extraout_EDX;
  int extraout_EDX_00;
  int *unaff_FS_OFFSET;
  float10 fVar5;
  float fStack_34;
  float fStack_30;
  float fStack_28;
  int *piStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&fStack_34;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x4136f1c0;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  pfVar2 = &fStack_34;
  if ((param_2 != 1) && (pfVar2 = &fStack_34, _DAT_42500a10 != (int *)0x0)) {
    iVar3 = (**(code **)(*_DAT_42500a10 + 0x34))();
    fStack_34 = 0.0;
    pfVar2 = (float *)puStack_20;
    if (iVar3 != 0) goto LAB_41370a98;
  }
  puStack_20 = (undefined1 *)pfVar2;
  iVar3 = unaff_FS_OFFSET[0xb];
  if ((*(int *)(*(int *)(iVar3 + _DAT_42518540 * 4) + 8) < _DAT_424fdd98) &&
     (func_0x41da7c6a(&DAT_424fdd98), iVar3 = extraout_EDX, _DAT_424fdd98 == -1)) {
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_1c[2] = 0;
    _DAT_424fddbc = func_0x41b89800(0x66a47c54,0x44294a51,0);
    func_0x41da7ce4(&DAT_424fdd98);
    iVar3 = extraout_EDX_00;
  }
  iVar1 = *(int *)(_DAT_424fddbc + param_1);
  iVar4 = unaff_FS_OFFSET[0xc];
  iVar4 = *(int *)(iVar4 + 0xa8) + *(int *)(iVar4 + 0xa4) + *(int *)(iVar4 + 0xb8) +
          *(int *)(iVar4 + 0xbc) + *(int *)(iVar4 + 100);
  if (iVar1 == 3) {
    piStack_24 = (int *)0x2e1980d8;
  }
  else {
    piStack_24 = (int *)0x20;
    if (iVar4 != 0x20) {
      aiStack_1c[2] = 0xffffffff;
                    /* WARNING: Could not recover jumptable at 0x4137089a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar5 = (float10)(*(code *)CONCAT22((short)((uint)iVar4 >> 0x10),
                                          CONCAT11((byte)((uint)iVar4 >> 8) |
                                                   (byte)((uint)iVar3 >> 0x10),(char)iVar4)))();
      return fVar5;
    }
    piStack_24 = (int *)0x2e1981a8;
  }
  aiStack_1c[2] = 0xffffffff;
  fVar5 = (float10)(**(code **)(*piStack_24 + 0x30))();
  fStack_34 = (float)fVar5;
  param_2 = param_2 + -1;
  switch(param_2) {
  case 0:
    iVar3 = unaff_FS_OFFSET[0xc];
    if (iVar1 == 3) {
      piStack_24 = (int *)0x2e198140;
    }
    else {
      piStack_24 = (int *)0x20;
      if (*(int *)(iVar3 + 0xa8) + *(int *)(iVar3 + 0xa4) + *(int *)(iVar3 + 0xb8) +
          *(int *)(iVar3 + 0xbc) + *(int *)(iVar3 + 100) != 0x20) {
                    /* WARNING: Could not recover jumptable at 0x41370a23. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        fVar5 = (float10)(*(code *)CONCAT22((short)((uint)param_2 >> 0x10),
                                            (ushort)param_2 &
                                            ((ushort)(byte)((uint)(aiStack_1c + 6) >> 0x18) |
                                            (ushort)((((uint)(aiStack_1c + 6) >> 0x10 & 0xff) <<
                                                     0x10) >> 8))))();
        return fVar5;
      }
      piStack_24 = (int *)0x2e198210;
    }
    fVar5 = (float10)(**(code **)(*piStack_24 + 0x30))();
    fStack_28 = (float)fVar5;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < iRam42500884) &&
       (fStack_30 = fStack_28, func_0x41da7c6a(0x42500884), iRam42500884 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_1c[2] = 1;
      iRam42500850 = func_0x41b89800(0x72822e7f,0x358ec3ad,0);
      func_0x41da7ce4(0x42500884);
    }
    if (*(char *)(iRam42500850 + param_1) != '\0') {
      fStack_28 = fStack_28 * fRam4205a518;
    }
    fStack_34 = fStack_28 * param_3;
    break;
  case 1:
  case 3:
  case 4:
  case 7:
    break;
  case 2:
    fStack_34 = fStack_34 * fRam4206db5c;
    break;
  case 5:
  case 6:
    fStack_34 = fStack_34 * fRam4206db58;
    break;
  default:
    fStack_34 = _DAT_4205a554;
  }
LAB_41370a98:
  *unaff_FS_OFFSET = aiStack_1c[0];
  return (float10)fStack_34;
}


