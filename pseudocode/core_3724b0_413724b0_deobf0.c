SEED 413724b0 function=FUN_413724b0 size=450

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_413724b0(float *param_1,float *param_2,float param_3,float param_4,float param_5,float param_6,
            float param_7,float param_8)

{
  int in_ECX;
  float10 fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar8;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  if ((*(char *)(in_ECX + 0x1b) == '\0') || (param_8._0_1_ == '\0')) {
    if ((*(float *)(in_ECX + 0x28) != 0.0) &&
       (fVar2 = *param_1 - *(float *)(in_ECX + 0x50),
       fVar5 = (float)*(undefined8 *)(param_1 + 1) - (float)*(undefined8 *)(in_ECX + 0x54),
       fVar8 = (float)((ulonglong)*(undefined8 *)(param_1 + 1) >> 0x20) -
               (float)((ulonglong)*(undefined8 *)(in_ECX + 0x54) >> 0x20),
       *(float *)(in_ECX + 0x28) <= SQRT(fVar8 * fVar8 + fVar2 * fVar2 + fVar5 * fVar5))) {
      return 1;
    }
  }
  else if ((*(int *)(in_ECX + 0x90) == *(int *)(in_ECX + 4)) ||
          (fVar2 = *param_1 - *(float *)(in_ECX + 0x50),
          fVar5 = (float)*(undefined8 *)(param_1 + 1) - (float)*(undefined8 *)(in_ECX + 0x54),
          fVar8 = (float)((ulonglong)*(undefined8 *)(param_1 + 1) >> 0x20) -
                  (float)((ulonglong)*(undefined8 *)(in_ECX + 0x54) >> 0x20),
          *(float *)(in_ECX + 0x28) <= SQRT(fVar8 * fVar8 + fVar2 * fVar2 + fVar5 * fVar5))) {
    fVar2 = *(float *)(in_ECX + 0x34);
    fVar5 = *(float *)(in_ECX + 0x2c);
    fVar8 = *(float *)(in_ECX + 0x30);
    auVar6._4_4_ = fVar5;
    auVar6._0_4_ = fVar5;
    auVar6._8_4_ = fVar5;
    auVar6._12_4_ = fVar5;
    fVar3 = (param_7 - fVar2) * (param_7 - fVar2) + (param_6 - fVar8) * (param_6 - fVar8) +
            (param_5 - fVar5) * (param_5 - fVar5);
    fVar4 = (param_2[2] - fVar2) * (param_2[2] - fVar2) +
            (param_2[1] - fVar8) * (param_2[1] - fVar8) + (*param_2 - fVar5) * (*param_2 - fVar5);
    auVar7._4_4_ = fVar4;
    auVar7._0_4_ = fVar3;
    auVar7._8_4_ = (param_8 - fVar2) * (param_8 - fVar2) + (param_6 - fVar8) * (param_6 - fVar8) +
                   (param_7 - fVar5) * (param_7 - fVar5);
    auVar7._12_4_ =
         (0.0 - fVar2) * (0.0 - fVar2) + (param_6 - fVar8) * (param_6 - fVar8) +
         (param_8 - fVar5) * (param_8 - fVar5);
    auVar7 = rsqrtps(auVar6,auVar7);
    fVar2 = fVar3 * auVar7._0_4_;
    fVar5 = fVar4 * auVar7._4_4_;
    fVar2 = (float)(-(uint)(_DAT_4206ce80 <= (float)((uint)fVar3 & _DAT_4205a540)) &
                   (uint)((fVar2 * auVar7._0_4_ + _DAT_4206ce70) * _DAT_4206ce60 * fVar2)) /
            (float)(-(uint)(fRam4206ce84 <= (float)((uint)fVar4 & uRam4205a544)) &
                   (uint)((fVar5 * auVar7._4_4_ + fRam4206ce74) * fRam4206ce64 * fVar5));
    if (fVar2 <= _DAT_4205a554) {
      fVar1 = (float10)func_0x42032780((double)*(float *)(*(int *)(in_ECX + 8) + 0x110),
                                       (double)((fVar2 * param_4 + param_3) * _DAT_4206db50));
      *(float *)(in_ECX + 0x20) = *(float *)(in_ECX + 0x20) * (float)fVar1;
      return 1;
    }
    goto LAB_4137265e;
  }
  if (_DAT_4205a554 != *(float *)(in_ECX + 0x70)) {
    return 0;
  }
LAB_4137265e:
  *(undefined4 *)(in_ECX + 0x20) = 0xbf800000;
  return 1;
}


