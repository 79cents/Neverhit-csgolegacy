SEED 413646f0 function=FUN_413646f0 size=1027

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_413646f0(float *param_1)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  int *unaff_FS_OFFSET;
  float10 fVar3;
  float fVar4;
  int iStack_64;
  undefined1 auStack_60 [12];
  undefined8 uStack_54;
  float fStack_4c;
  undefined8 uStack_48;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&iStack_64;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x41360580;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  if (DAT_425009cc == '\0') {
    func_0x412ea9c0();
    func_0x413127e0(&iStack_64);
    if (iStack_64 == 0) {
      uVar1 = 0;
    }
    else {
      iVar2 = *_DAT_424afd68;
      iStack_28 = in_ECX;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7ac) &&
         (func_0x41da7c6a(&DAT_424fd7ac), _DAT_424fd7ac == -1)) {
        iStack_24 = iVar2;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        aiStack_1c[2] = 0;
        _DAT_424f4b24 = func_0x41b89800(0x66a47c54,0xa07b2cb7,0);
        func_0x41da7ce4(&DAT_424fd7ac);
        in_ECX = iStack_28;
        iVar2 = iStack_24;
      }
      fStack_40 = *(float *)(_DAT_424f4b24 + 8 + iVar2);
      uStack_54 = *(undefined8 *)(_DAT_424f4b24 + iVar2);
      fStack_4c = fStack_40 + _DAT_4205ac70;
      uStack_48 = uStack_54;
      if (DAT_425009e9 == '\0') {
        iVar2 = *_DAT_424afd68;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03c0) &&
           (func_0x41da7c6a(&DAT_424b03c0), _DAT_424b03c0 == -1)) {
          iStack_24 = iVar2;
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
             (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
          }
          aiStack_1c[2] = 1;
          uVar1 = func_0x41b89800(0x801ee124,0x42aa3499,0);
          if (uVar1 - 0x12001 < 0xfffedeff) {
            return uVar1;
          }
          _DAT_424b03d0 = uVar1;
          func_0x41da7ce4(&DAT_424b03c0);
          in_ECX = iStack_28;
          iVar2 = iStack_24;
        }
        fVar4 = *(float *)(_DAT_424b03d0 + 8 + iVar2) + _DAT_4205a580;
      }
      else {
        fVar4 = _DAT_4206da88;
      }
      fStack_40 = fVar4 + fStack_40;
      aiStack_1c[2] = 0xffffffff;
      func_0x4136dc60(&uStack_48,&uStack_54,0x40000000,*_DAT_424afd68);
      iStack_2c = 0;
      fStack_38 = 0.0;
      fStack_3c = 0.0;
      uStack_34 = 0;
      uVar1 = func_0x41365040(&uStack_48,auStack_60,iStack_64,&fStack_3c,&iStack_2c,in_ECX);
      if ((char)uVar1 == '\0') {
        if (0 < iStack_2c) {
          *(undefined4 *)(iStack_28 + 4) = 0x7f7fffff;
        }
      }
      else {
        *param_1 = 0.0;
        if (fStack_3c != 0.0 || fStack_38 != 0.0) {
          fVar3 = (float10)func_0x4202f7d0((double)fStack_38,(double)fStack_3c);
          *param_1 = (float)fVar3 * _DAT_4206cee0;
        }
      }
    }
  }
  else {
    *param_1 = *(float *)(in_ECX + 4);
    uVar1 = (uint)(_DAT_4205ac78 != *(float *)(in_ECX + 4));
  }
  *unaff_FS_OFFSET = aiStack_1c[0];
  return uVar1;
}


