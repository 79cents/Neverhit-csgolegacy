SEED 41b68870 function=FUN_41b68870 size=887

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41b68870(undefined8 *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *in_ECX;
  int *unaff_FS_OFFSET;
  undefined8 *puStack_28;
  int *piStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&puStack_28;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x41b68cb0;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  piStack_24 = in_ECX;
  if (DAT_425007f0 == '\0') {
    puStack_28 = (undefined8 *)(**(code **)(*in_ECX + 0x28))();
    if (_DAT_424b03c0 <= *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8))
    goto LAB_41b68999;
    func_0x41da7c6a(&DAT_424b03c0);
    if (_DAT_424b03c0 != -1) goto LAB_41b68999;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
      func_0x41da7c6a(&DAT_424b1c50);
      if (_DAT_424b1c50 == -1) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
    }
    aiStack_1c[2] = 2;
    iVar3 = func_0x41b89800(0x801ee124,0x42aa3499,0);
    if (iVar3 - 0x12001U < 0xfffedeff) {
      return;
    }
  }
  else {
    iVar3 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    puStack_20 = (undefined1 *)&puStack_28;
    if (iVar3 < _DAT_424fd7ac) {
      puStack_20 = (undefined1 *)&puStack_28;
      func_0x41da7c6a(&DAT_424fd7ac);
      iVar3 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
      if (_DAT_424fd7ac == -1) {
        if (iVar3 < _DAT_424b1c50) {
          func_0x41da7c6a(&DAT_424b1c50);
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
          }
        }
        aiStack_1c[2] = 0;
        _DAT_424f4b24 = func_0x41b89800(0x66a47c54,0xa07b2cb7,0);
        func_0x41da7ce4(&DAT_424fd7ac);
        iVar3 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
      }
      in_ECX = piStack_24;
    }
    puStack_28 = (undefined8 *)(_DAT_424f4b24 + (int)in_ECX);
    if (_DAT_424b03c0 <= iVar3) goto LAB_41b68999;
    func_0x41da7c6a(&DAT_424b03c0);
    if (_DAT_424b03c0 != -1) goto LAB_41b68999;
    piStack_24 = in_ECX;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
      func_0x41da7c6a(&DAT_424b1c50);
      if (_DAT_424b1c50 == -1) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
    }
    aiStack_1c[2] = 1;
    iVar3 = func_0x41b89800(0x801ee124,0x42aa3499,0);
  }
  _DAT_424b03d0 = iVar3;
  func_0x41da7ce4(&DAT_424b03c0);
  in_ECX = piStack_24;
LAB_41b68999:
  fVar1 = *(float *)(_DAT_424b03d0 + 8 + (int)in_ECX);
  fVar2 = *(float *)(puStack_28 + 1);
  *param_1 = CONCAT44((float)((ulonglong)*(undefined8 *)(_DAT_424b03d0 + (int)in_ECX) >> 0x20) +
                      (float)((ulonglong)*puStack_28 >> 0x20),
                      (float)*(undefined8 *)(_DAT_424b03d0 + (int)in_ECX) + (float)*puStack_28);
  *(float *)(param_1 + 1) = fVar1 + fVar2;
  *unaff_FS_OFFSET = aiStack_1c[0];
  return;
}


