SEED 41427fa0 function=FUN_41427fa0 size=941

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41427fa0(int param_1,float *param_2,float *param_3)

{
  char *pcVar1;
  undefined1 auVar2 [16];
  float fVar3;
  float fVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  float fVar10;
  float fVar13;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fStack_a8;
  float fStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  float fStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_34;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_1c;
  undefined4 uStack_14;
  uint uStack_10;
  
  uStack_10 = _DAT_42262700 ^ (uint)&fStack_a8;
  if (((((*param_2 != *param_3) || (param_2[1] != param_3[1])) || (param_2[2] != param_3[2])) &&
      ((*(float *)(param_1 + 0x24) != 0.0 || (*(float *)(param_1 + 0x28) != 0.0)))) &&
     ((pcVar1 = (char *)func_0x41b70940(), *pcVar1 != '\b' &&
      (pcVar1 = (char *)func_0x41b70940(), *pcVar1 != '\t')))) {
    uStack_1c = 0;
    uStack_14 = 0;
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_34 = 0;
    uStack_2c = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    uStack_4c = 0;
    uStack_44 = 0;
    uStack_58 = 0;
    uStack_50 = 0;
    func_0x41574070(param_2,&uStack_1c,&uStack_28,&uStack_34);
    func_0x41574070(param_3,&uStack_40,&uStack_4c,&uStack_58);
    fVar3 = _DAT_42075678;
    auVar11._0_4_ = (float)uStack_1c * (float)uStack_1c;
    auVar11._4_4_ = (float)uStack_28 * (float)uStack_28;
    auVar11._8_8_ = 0;
    fStack_68 = (float)uStack_28;
    fStack_64 = uStack_1c._4_4_;
    uStack_60 = 0;
    uStack_5c = 0;
    auVar6._0_4_ = uStack_1c._4_4_ * uStack_1c._4_4_ + auVar11._0_4_;
    auVar6._4_4_ = uStack_28._4_4_ * uStack_28._4_4_ + auVar11._4_4_;
    auVar6._8_8_ = 0;
    auVar12 = rsqrtps(auVar11,auVar6);
    fVar14 = auVar6._0_4_ * auVar12._0_4_;
    fVar15 = auVar6._4_4_ * auVar12._4_4_;
    fVar17 = auVar12._8_4_ * 0.0;
    fVar18 = auVar12._12_4_ * 0.0;
    auVar7._0_4_ = (float)((uint)auVar6._0_4_ & _DAT_4205a540);
    auVar7._4_4_ = (float)((uint)auVar6._4_4_ & uRam4205a544);
    auVar7._8_8_ = 0;
    fVar14 = (float)(-(uint)(_DAT_4206ce80 <= auVar7._0_4_) &
                    (uint)((fVar14 * auVar12._0_4_ + _DAT_4206ce70) * fVar14 * _DAT_4206ce60)) +
             _DAT_4206ce90;
    fVar15 = (float)(-(uint)(fRam4206ce84 <= auVar7._4_4_) &
                    (uint)((fVar15 * auVar12._4_4_ + fRam4206ce74) * fVar15 * fRam4206ce64)) +
             fRam4206ce94;
    auVar8._4_4_ = fVar15;
    auVar8._0_4_ = fVar14;
    auVar8._8_4_ = (float)(-(uint)(fRam4206ce88 <= 0.0) &
                          (uint)((fVar17 * auVar12._8_4_ + fRam4206ce78) * fVar17 * fRam4206ce68)) +
                   fRam4206ce98;
    auVar8._12_4_ =
         (float)(-(uint)(fRam4206ce8c <= 0.0) &
                (uint)((fVar18 * auVar12._12_4_ + fRam4206ce7c) * fVar18 * fRam4206ce6c)) +
         fRam4206ce9c;
    auVar8 = rcpps(auVar7,auVar8);
    fVar10 = auVar8._0_4_;
    fVar13 = auVar8._4_4_;
    fVar10 = (_DAT_4206f150 - fVar14 * fVar10) * fVar10 + fVar10;
    fVar13 = (fRam4206f154 - fVar15 * fVar13) * fVar13 + fVar13;
    fStack_a8 = (float)uStack_1c;
    fStack_a4 = uStack_28._4_4_;
    uStack_a0 = 0;
    uStack_9c = 0;
    fStack_78 = (float)uStack_40;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    auVar5._0_4_ = (float)uStack_4c * (float)uStack_4c;
    auVar5._4_4_ = (float)uStack_40 * (float)uStack_40;
    auVar5._8_8_ = 0;
    fStack_88 = uStack_4c._4_4_;
    uStack_84 = 0;
    uStack_80 = 0;
    uStack_7c = 0;
    fStack_98 = uStack_40._4_4_;
    uStack_94 = 0;
    uStack_90 = 0;
    uStack_8c = 0;
    auVar9._0_4_ = uStack_4c._4_4_ * uStack_4c._4_4_ + auVar5._0_4_;
    auVar9._4_4_ = uStack_40._4_4_ * uStack_40._4_4_ + auVar5._4_4_;
    auVar9._8_8_ = 0;
    auVar8 = rsqrtps(auVar5,auVar9);
    fVar14 = auVar9._0_4_ * auVar8._0_4_;
    fVar15 = auVar9._4_4_ * auVar8._4_4_;
    fVar17 = auVar8._8_4_ * 0.0;
    fVar18 = auVar8._12_4_ * 0.0;
    auVar2._0_4_ = (fVar14 * auVar8._0_4_ + _DAT_4206ce70) * _DAT_4206ce60 * fVar14;
    auVar2._4_4_ = (fVar15 * auVar8._4_4_ + fRam4206ce74) * fRam4206ce64 * fVar15;
    auVar2._8_4_ = (fVar17 * auVar8._8_4_ + fRam4206ce78) * fRam4206ce68 * fVar17;
    auVar2._12_4_ = (fVar18 * auVar8._12_4_ + fRam4206ce7c) * fRam4206ce6c * fVar18;
    fVar15 = (float)(-(uint)(_DAT_4206ce80 <= (float)((uint)auVar9._0_4_ & _DAT_4205a540)) &
                    (uint)auVar2._0_4_) + _DAT_4206ce90;
    fVar17 = (float)(-(uint)(fRam4206ce84 <= (float)((uint)auVar9._4_4_ & uRam4205a544)) &
                    (uint)auVar2._4_4_) + fRam4206ce94;
    auVar12._4_4_ = fVar17;
    auVar12._0_4_ = fVar15;
    auVar12._8_4_ = (float)(-(uint)(fRam4206ce88 <= 0.0) & (uint)auVar2._8_4_) + fRam4206ce98;
    auVar12._12_4_ = (float)(-(uint)(fRam4206ce8c <= 0.0) & (uint)auVar2._12_4_) + fRam4206ce9c;
    auVar8 = rcpps(auVar2,auVar12);
    fVar14 = auVar8._0_4_;
    fVar16 = auVar8._4_4_;
    fVar14 = (_DAT_4206f150 - fVar15 * fVar14) * fVar14 + fVar14;
    fVar16 = (fRam4206f154 - fVar17 * fVar16) * fVar16 + fVar16;
    fVar18 = (float)uStack_4c * fVar14;
    fVar19 = uStack_40._4_4_ * fVar16;
    fVar14 = uStack_4c._4_4_ * fVar14;
    fVar16 = (float)uStack_40 * fVar16;
    fVar15 = (float)*(undefined8 *)(param_1 + 0x24);
    fVar17 = (float)((ulonglong)*(undefined8 *)(param_1 + 0x24) >> 0x20);
    fVar4 = (float)uStack_1c * fVar15 * fVar10 + fVar17 * (float)uStack_28 * fVar13;
    fVar15 = uStack_28._4_4_ * fVar17 * fVar13 + fVar15 * uStack_1c._4_4_ * fVar10;
    fVar17 = _DAT_4205a554 / (fVar16 * fVar14 - fVar19 * fVar18);
    fVar18 = fVar17 * (fVar4 * fVar14 - fVar15 * fVar18);
    fVar17 = fVar17 * (fVar15 * fVar16 - fVar4 * fVar19);
    fVar15 = fVar18;
    fVar14 = fVar17;
    if ((fVar18 != 0.0) && (fVar17 != 0.0)) {
      if ((float)((uint)fVar17 & uRam4205a544) <= (float)((uint)fVar18 & _DAT_4205a540)) {
        fVar15 = _DAT_42075678;
        if ((fVar18 <= _DAT_42075678) && (fVar15 = _DAT_42075684, _DAT_42075684 <= fVar18)) {
          fVar15 = fVar18;
        }
        fVar14 = (fVar17 * fVar15) / fVar18;
      }
      else {
        fVar14 = _DAT_42075678;
        if ((fVar17 <= _DAT_42075678) && (fVar14 = _DAT_42075684, _DAT_42075684 <= fVar17)) {
          fVar14 = fVar17;
        }
        fVar15 = (fVar14 * fVar18) / fVar17;
      }
    }
    fVar17 = _DAT_42075678;
    if ((fVar15 <= _DAT_42075678) && (fVar17 = _DAT_42075684, _DAT_42075684 <= fVar15)) {
      fVar17 = fVar15;
    }
    *(float *)(param_1 + 0x24) = fVar17;
    if ((fVar14 <= fVar3) && (fVar3 = _DAT_42075684, _DAT_42075684 <= fVar14)) {
      fVar3 = fVar14;
    }
    *(float *)(param_1 + 0x28) = fVar3;
  }
  func_0x41da7c5c();
  return;
}


