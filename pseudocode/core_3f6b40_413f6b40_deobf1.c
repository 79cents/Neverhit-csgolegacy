SEED 413f6b40 function=FUN_413f6b40 size=471

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_413f6b40(int *param_1,float param_2)

{
  int in_ECX;
  int iVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float afStack_18 [2];
  uint uStack_10;
  
  uStack_10 = _DAT_42262700 ^ (uint)afStack_18;
  afStack_18[1] = 3.4754394e-11;
  fVar2 = (float10)(**(code **)(iRam2e18d9f8 + 0x30))();
  afStack_18[0] = (float)fVar2;
  fVar4 = *(float *)(in_ECX + 0x435944) + *(float *)(in_ECX + 0x435940);
  fVar3 = 0.0;
  if (0.0 <= fVar4) {
    fVar3 = fVar4;
  }
  fVar3 = (float)(-(uint)(afStack_18[0] < fVar4) & (uint)afStack_18[0] |
                 ~-(uint)(afStack_18[0] < fVar4) & (uint)fVar3);
  fVar4 = _DAT_4205a554 / *(float *)(_DAT_4223ca04 + 0x20);
  iVar5 = (int)(fVar4 * (param_2 + _DAT_420747e0) + _DAT_4205a520);
  iVar6 = (int)(fVar4 * (param_2 + fRam420747e4) + fRam4205a524);
  if (iVar5 < iVar6) {
    iVar1 = iVar5;
    do {
      if ((float)((uint)(((float)iVar1 * *(float *)(_DAT_4223ca04 + 0x20) + fVar3) -
                        (*(float *)(_DAT_424b004c + 0x435940) + param_2)) & _DAT_4205a540) <=
          _DAT_4205a9fc) {
        if (iVar1 < *param_1) {
          iVar1 = *param_1;
        }
        *param_1 = iVar1;
        break;
      }
      iVar1 = iVar1 + 1;
    } while (iVar6 != iVar1);
  }
  do {
    if (iVar6 <= iVar5) goto LAB_413f6d36;
    iVar6 = iVar6 + -1;
  } while (_DAT_4205a9fc <
           (float)((uint)(((float)iVar6 * *(float *)(_DAT_4223ca04 + 0x20) + fVar3) -
                         (*(float *)(_DAT_424b004c + 0x435940) + param_2)) & _DAT_4205a540));
  iVar5 = *param_1;
  if (iVar6 < *param_1) {
    iVar5 = iVar6;
  }
  *param_1 = iVar5;
LAB_413f6d36:
  func_0x41da7c5c();
  return;
}


