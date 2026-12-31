SEED 41400bf0 function=FUN_41400bf0 size=445

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_41400bf0(float param_1,float param_2,undefined1 *param_3,int *param_4,int *param_5)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  bool bVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  
  uStack_10 = _DAT_42262700 ^ (uint)&fStack_20;
  if (_DAT_42501ca4 == (int *)0x0) {
    if (_DAT_42241c4c != 0) goto LAB_41400c39;
  }
  else {
    iVar1 = (**(code **)(*_DAT_42501ca4 + 0x34))();
    if (iVar1 != 0 || _DAT_42241c4c != 0) {
LAB_41400c39:
      if (param_5 == (int *)0x0) {
        iVar1 = func_0x414f2d80();
      }
      else {
        iVar1 = *param_5;
      }
      fStack_1c = *(float *)(_DAT_4223ca04 + 0x20);
      fStack_20 = (float)iVar1;
      uStack_14 = 0x2e18d9f8;
      fVar4 = (float10)(**(code **)(iRam2e18d9f8 + 0x30))();
      fStack_18 = (float)fVar4;
      fVar5 = *(float *)(in_ECX + 0x435944) + *(float *)(in_ECX + 0x435940);
      fVar6 = 0.0;
      if (0.0 <= fVar5) {
        fVar6 = fVar5;
      }
      if (param_3 != (undefined1 *)0x0) {
        if (param_4 == (int *)0x0) {
          piVar2 = (int *)0x4250097c;
          if (DAT_425009e9 == '\0' && DAT_425009bc == '\0') {
            piVar2 = (int *)&DAT_424f4b7c;
          }
          iVar1 = *piVar2 + _DAT_424b1c74;
        }
        else {
          iVar1 = *param_4;
        }
        *param_3 = (float)(int)((float)iVar1 * *(float *)(_DAT_4223ca04 + 0x20) - fStack_18) <
                   param_1;
      }
      bVar3 = (float)((uint)((param_1 - fStack_1c * fStack_20) +
                            (float)(-(uint)(fStack_18 < fVar5) & (uint)fStack_18 |
                                   ~-(uint)(fStack_18 < fVar5) & (uint)fVar6)) & _DAT_4205a540) <=
              param_2;
      goto LAB_41400dbe;
    }
  }
  bVar3 = true;
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = 1;
  }
LAB_41400dbe:
  func_0x41da7c5c();
  return bVar3;
}


