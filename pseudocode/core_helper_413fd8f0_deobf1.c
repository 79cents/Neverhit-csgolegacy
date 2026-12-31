SEED 413fd8f0 function=FUN_413fd8f0 size=3431

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_413fd8f0(float param_1,int param_2,ulonglong *param_3)

{
  char cVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  longlong lVar18;
  float fStack_290;
  undefined1 auStack_24c [4];
  undefined4 uStack_248;
  undefined4 uStack_23c;
  float fStack_238;
  float fStack_234;
  float fStack_230;
  undefined4 uStack_22c;
  undefined8 uStack_224;
  float fStack_21c;
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  undefined8 uStack_204;
  undefined4 uStack_1fc;
  undefined8 uStack_1f4;
  undefined4 uStack_1ec;
  undefined4 uStack_1e4;
  undefined1 uStack_1e0;
  undefined1 uStack_1df;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  uint uStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  int iStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  float fStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  float fStack_198;
  ulonglong uStack_194;
  float fStack_18c;
  undefined8 uStack_188;
  float fStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined8 uStack_f4;
  float fStack_ec;
  undefined8 uStack_e4;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  undefined8 uStack_c4;
  undefined4 uStack_bc;
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  undefined1 uStack_af;
  undefined1 auStack_a4 [16];
  undefined4 uStack_94;
  uint uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_18;
  undefined1 auStack_14 [4];
  
  uStack_18 = _DAT_42262700 ^ (uint)(auStack_14 + 0x10);
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined1 *)(in_ECX + 0x44) = 0;
  if (param_2 == 0) {
LAB_413fde8b:
    uVar6 = uStack_7c;
    fVar12 = *(float *)(in_ECX + 0x98) * _DAT_4205af40 + _DAT_4205ac74 + *(float *)(in_ECX + 8);
    iVar4 = *(int *)(in_ECX + 4);
    uStack_7c = uStack_7c & 0xffffff00;
    fVar9 = (float)(uVar6 & 0xffffff00);
    func_0x413f3ac0();
    cVar1 = func_0x41b8ad90();
    uVar6 = in_ECX + 0x78c0;
    if (cVar1 != '\0') {
      uVar6 = in_ECX + 0xc0;
    }
    lVar18 = (ulonglong)uVar6 << 0x20;
    func_0x412f6f30(param_1,0,uVar6);
    uVar6 = uStack_90;
    fVar13 = (fStack_1c0 + fStack_1cc) * _DAT_4206d060 + fVar9;
    fVar10 = (fStack_1bc + fStack_1c8) * fRam4206d064 + fStack_290;
    fVar13 = SQRT(fVar10 * fVar10 + fVar13 * fVar13);
    if (fVar13 <= _DAT_4205a580) {
      fVar13 = _DAT_4205a580;
    }
    if (_DAT_420747f0 <= fVar13) {
      fVar13 = _DAT_420747f0;
    }
    fVar10 = _DAT_420747f0;
    if (fVar13 != _DAT_420747f0) {
      uStack_90 = uStack_90 & 0xffffff00;
      func_0x413f3ac0(CONCAT44(uVar6,uStack_94) & 0xffffff00ffffffff);
      cVar1 = func_0x41b8ad90();
      iVar7 = in_ECX + 0x30c0;
      iVar5 = in_ECX + 0xa8c0;
      if ((*(byte *)(in_ECX + 0xb0) & 0x20) == 0) {
        iVar7 = iVar4;
        iVar5 = (int)lVar18;
      }
      if (cVar1 == '\0') {
        iVar7 = iVar5;
      }
      func_0x412f6f30(param_1,0,iVar7);
      uVar6 = uStack_90;
      fVar10 = (fStack_1c0 + fStack_1cc) * _DAT_4206d060 + fVar9;
      fVar11 = (fStack_1bc + fStack_1c8) * fRam4206d064 + fStack_290;
      fVar10 = SQRT(fVar11 * fVar11 + fVar10 * fVar10);
      if (fVar13 <= fVar10) {
        fVar13 = fVar10;
      }
      fVar13 = (float)(-(uint)(_DAT_420747f0 < fVar10) & (uint)_DAT_420747f0 |
                      ~-(uint)(_DAT_420747f0 < fVar10) & (uint)fVar13);
      fVar10 = _DAT_420747f0;
      if (fVar13 != _DAT_420747f0) {
        uStack_90 = uStack_90 & 0xffffff00;
        func_0x413f3ac0(CONCAT44(uVar6,uStack_94) & 0xffffff00ffffffff);
        cVar1 = func_0x41b8ad90();
        iVar7 = in_ECX + 0x18c0;
        iVar5 = in_ECX + 0x90c0;
        if ((*(byte *)(in_ECX + 0xb0) & 0x20) == 0) {
          iVar7 = iVar4;
          iVar5 = (int)lVar18;
        }
        if (cVar1 == '\0') {
          iVar7 = iVar5;
        }
        func_0x412f6f30(param_1,0,iVar7);
        fVar10 = (fStack_1c0 + fStack_1cc) * _DAT_4206d060 + fVar9;
        fVar11 = (fStack_1bc + fStack_1c8) * fRam4206d064 + fStack_290;
        fVar10 = SQRT(fVar11 * fVar11 + fVar10 * fVar10);
        if (fVar13 <= fVar10) {
          fVar13 = fVar10;
        }
        fVar13 = (float)(-(uint)(_DAT_420747f0 < fVar10) & (uint)_DAT_420747f0 |
                        ~-(uint)(_DAT_420747f0 < fVar10) & (uint)fVar13);
        fVar10 = _DAT_420747f0;
        if (fVar13 != _DAT_420747f0) {
          fVar10 = fVar13;
        }
      }
    }
    fStack_21c = (float)((ulonglong)lVar18 >> 0x20);
    fStack_230 = fStack_21c - *(float *)(param_3 + 1);
    fStack_214 = (float)*param_3;
    fStack_238 = fVar9 - fStack_214;
    fStack_210 = (float)(*param_3 >> 0x20);
    fStack_234 = fStack_290 - fStack_210;
    if (fStack_234 == 0.0 && fStack_238 == 0.0) {
      fVar13 = _DAT_4205af30;
      fVar11 = fRam4205af34;
    }
    else {
      fVar11 = _DAT_4205a554 /
               (SQRT(fStack_234 * fStack_234 + fStack_238 * fStack_238) + _DAT_4205a5cc);
      fVar13 = fStack_234 * fVar11;
      fVar11 = (float)(_DAT_4205a560 ^ (uint)fStack_238) * fVar11;
    }
    fStack_20c = *(float *)(param_3 + 1) - fStack_21c;
    uStack_c4 = 0;
    uStack_bc = 0;
    uStack_b4 = 0;
    uStack_b0 = 1;
    fStack_d4 = 0.0;
    fStack_d0 = 0.0;
    fStack_cc = 0.0;
    fVar14 = fVar9 - fVar10 * fVar13;
    fVar15 = fStack_290 - fVar10 * fVar11;
    fVar16 = fStack_214 - fVar14;
    fVar17 = fStack_210 - fVar15;
    uStack_e4 = CONCAT44(fVar17,fVar16);
    uStack_af = fVar17 * fVar17 + fVar16 * fVar16 + fStack_20c * fStack_20c != 0.0;
    uStack_1f4 = 0;
    uStack_1ec = 0;
    uStack_1e4 = 0;
    uStack_1e0 = 1;
    uStack_204 = 0;
    uStack_1fc = 0;
    fVar9 = fVar10 * fVar13 + fVar9;
    fVar13 = fVar10 * fVar11 + fStack_290;
    uStack_224 = CONCAT44(fVar13,fVar9);
    fStack_214 = fStack_214 - fVar9;
    fStack_210 = fStack_210 - fVar13;
    uStack_1df = fStack_210 * fStack_210 + fStack_214 * fStack_214 + fStack_20c * fStack_20c != 0.0;
    uStack_f4 = CONCAT44(fVar15,fVar14);
    uStack_1c4 = 0;
    fStack_1c0 = 0.0;
    fStack_1bc = 0.0;
    iStack_1b8 = 0;
    uStack_1d4 = 0;
    uStack_1d0 = 0;
    fStack_1cc = 0.0;
    fStack_1c8 = 0.0;
    uStack_1b4 = 0;
    uStack_1a8 = _DAT_4205a5d0;
    fStack_1a4 = fRam4205a5d4;
    uStack_1a0 = uRam4205a5d8;
    uStack_19c = uRam4205a5dc;
    uStack_84 = 0;
    uStack_80 = 0;
    uStack_7c = 0;
    fStack_78 = 0.0;
    uStack_94 = 0;
    uStack_90 = 0;
    uStack_8c = 0;
    uStack_88 = 0;
    fStack_74 = 0.0;
    fStack_68 = _DAT_4205a5d0;
    fStack_64 = fRam4205a5d4;
    uStack_60 = uRam4205a5d8;
    uStack_5c = uRam4205a5dc;
    uStack_194 = uStack_194 & 0xffffffff;
    fStack_18c = 0.0;
    uStack_188 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_23c = 0x42074804;
    uStack_248 = 0x53267404;
    fStack_ec = fStack_21c;
    fStack_dc = fStack_20c;
    (**(code **)(iRam53267404 + 0x14))(&uStack_f4,0x600400b,&uStack_23c,&uStack_1d4);
    (**(code **)(iRam53267404 + 0x14))(&fStack_234,0x600400b,auStack_24c,auStack_a4);
    if (_DAT_4206cdbc <= (float)((uint)((float)uStack_194 - fStack_54) & _DAT_4205a540)) {
      fStack_234 = 0.0;
      fStack_230 = 0.0;
      uStack_22c = 0;
      func_0x41575170(&uStack_224,&fStack_234);
      fVar9 = *(float *)((uint)((float)uStack_194 < fStack_54) * 4 + 0x420747f8) + fStack_230;
      fVar13 = *(float *)((int)fVar12 + 0x74) - fVar9;
      fStack_214 = fVar13;
      sVar3 = func_0x42026d1b();
      if ((sVar3 == 2) || (fStack_214 = fVar13, sVar3 = func_0x42026d1b(), sVar3 == 1)) {
        fVar13 = 0.0;
      }
      fVar8 = (float10)func_0x42031040((double)fVar13,_DAT_4206cdc8);
      fVar13 = (float)fVar8;
      fVar13 = (float)(~-(uint)(_DAT_4206cdd4 < fVar13) & (uint)fVar13 |
                      (uint)(_DAT_4206cdd0 + fVar13) & -(uint)(_DAT_4206cdd4 < fVar13));
      fVar13 = (float)((~-(uint)(fVar13 < _DAT_4206cddc) & (uint)fVar13 |
                       (uint)(_DAT_4206cdd8 + fVar13) & -(uint)(fVar13 < _DAT_4206cddc)) &
                      _DAT_4205a540);
      fVar9 = *(float *)((int)fVar12 + 0x78) - fVar9;
      fStack_214 = fVar9;
      sVar3 = func_0x42026d1b();
      if ((sVar3 == 2) || (fStack_214 = fVar9, sVar3 = func_0x42026d1b(), sVar3 == 1)) {
        fVar9 = 0.0;
      }
      fVar8 = (float10)func_0x42031040((double)fVar9,_DAT_4206cdc8);
      fVar9 = (float)fVar8;
      fVar9 = (float)(~-(uint)(_DAT_4206cdd4 < fVar9) & (uint)fVar9 |
                     (uint)(_DAT_4206cdd0 + fVar9) & -(uint)(_DAT_4206cdd4 < fVar9));
      fVar9 = (float)((~-(uint)(fVar9 < _DAT_4206cddc) & (uint)fVar9 |
                      (uint)(_DAT_4206cdd8 + fVar9) & -(uint)(fVar9 < _DAT_4206cddc)) &
                     _DAT_4205a540);
      if (_DAT_4205ac84 <= (float)((uint)(fVar9 - fVar13) & _DAT_4205a540)) {
        *(uint *)((int)fVar12 + 0x48) = (fVar9 < fVar13) + 1;
      }
    }
  }
  else {
    fStack_1bc = (float)((uint)fStack_1bc & 0xffffff00);
    func_0x413f3ac0();
    cVar1 = func_0x41b8ad90();
    uVar6 = uStack_1c4;
    if (cVar1 == '\0') {
      if ((*(uint *)(in_ECX + 0xb0) & 0x20) == 0) {
        iVar4 = in_ECX + 0x78c0;
      }
      else {
        iVar4 = in_ECX + 0xa8c0;
      }
    }
    else if ((*(uint *)(in_ECX + 0xb0) & 0x20) == 0) {
      iVar4 = in_ECX + 0xc0;
    }
    else {
      iVar4 = in_ECX + 0x30c0;
    }
    uStack_1c4 = uStack_1c4 & 0xffffff00;
    func_0x413f3ac0(CONCAT44(uVar6,fStack_1c8) & 0xffffff00ffffffff);
    cVar1 = func_0x41b8ad90();
    if (cVar1 == '\0') {
      if ((*(uint *)(in_ECX + 0xb0) & 0x20) == 0) {
        iVar5 = in_ECX + 0x78c0;
      }
      else {
        iVar5 = in_ECX + 0x90c0;
      }
    }
    else if ((*(uint *)(in_ECX + 0xb0) & 0x20) == 0) {
      iVar5 = in_ECX + 0xc0;
    }
    else {
      iVar5 = in_ECX + 0x18c0;
    }
    func_0x412f6f30(param_1,0,iVar4);
    func_0x412f6f30(param_1,0,iVar5);
    iVar4 = func_0x41b68fe0();
    if (iVar4 == 0) {
      fVar12 = 0.0;
      fVar9 = 0.0;
LAB_413fde4f:
      if ((float)((uint)(fVar12 - fVar9) & _DAT_4205a540) <= _DAT_4205ac84) {
        if (*(int *)(in_ECX + 0x48) != 0) {
          *(undefined1 *)(in_ECX + 0x44) = 1;
          goto LAB_413fe6f0;
        }
        goto LAB_413fde8b;
      }
      bVar2 = fVar12 < fVar9;
    }
    else {
      uStack_1ac = 0;
      uStack_1a0 = 0;
      uStack_158 = 0;
      uStack_154 = 0;
      uStack_14c = 0;
      uStack_148 = 0;
      uStack_13c = 0;
      uStack_140 = 0;
      uStack_1b0 = 4;
      fStack_1a4 = 0.0;
      uStack_19c = 0x3f7d70a4;
      fStack_198 = 0.0;
      uStack_188 = 0;
      fStack_180 = 0.0;
      uStack_17c = 0;
      uStack_178 = 0;
      uStack_174 = 0;
      uStack_170 = 0;
      uStack_16c = 0;
      uStack_168 = 0;
      uStack_164 = 0;
      uStack_160 = 0;
      uStack_15c = 0;
      uStack_150 = 0x3f800000;
      uStack_144 = 0;
      uStack_f8 = 0;
      uStack_f4 = 0;
      fStack_ec = 0.0;
      uStack_108 = 0;
      uStack_104 = 0;
      uStack_100 = 0;
      uStack_fc = 0;
      uStack_118 = 0;
      uStack_114 = 0;
      uStack_110 = 0;
      uStack_10c = 0;
      uStack_128 = 0;
      uStack_124 = 0;
      uStack_120 = 0;
      uStack_11c = 0;
      uStack_138 = 0;
      uStack_134 = 0;
      uStack_130 = 0;
      uStack_12c = 0;
      uStack_194 = *param_3;
      fStack_18c = *(float *)(param_3 + 1);
      fStack_1c0 = *_DAT_424afd68;
      fStack_1bc = param_1;
      uStack_1b4 = 0;
      uStack_1a8 = 1.4013e-45;
      iStack_1b8 = iVar4;
      func_0x41b7fca0();
      uStack_224 = CONCAT44(uStack_224._4_4_,0x42067c34);
      if ((char)uStack_80 == '\0') {
        fVar9 = 0.0;
        if (uStack_e4._4_1_ != '\0') goto LAB_413fdd20;
        fVar12 = 0.0;
        goto LAB_413fde4f;
      }
      fStack_208 = (fStack_64 + fStack_70) * _DAT_4205a518;
      uStack_1a8 = (float)CONCAT13(1,(undefined3)uStack_1a8);
      fStack_18c = *(float *)(param_3 + 1);
      fStack_210 = (fStack_6c + fStack_78) * _DAT_4205a520;
      fStack_20c = (fStack_68 + fStack_74) * fRam4205a524;
      uStack_194 = *param_3;
      fVar9 = fStack_208 - fStack_18c;
      fVar12 = fStack_210 - (float)uStack_194;
      fVar13 = fStack_20c - (float)(uStack_194 >> 0x20);
      fStack_198 = SQRT(fVar13 * fVar13 + fVar12 * fVar12 + fVar9 * fVar9);
      fStack_180 = _DAT_4205a554 / (_DAT_4205a5cc + fStack_198);
      uStack_188 = CONCAT44(fStack_180 * fVar13,fStack_180 * fVar12);
      fStack_180 = fStack_180 * fVar9;
      uStack_204 = CONCAT71(uStack_204._1_7_,1);
      fVar8 = (float10)func_0x4136df20(&uStack_224,fStack_210,fStack_20c,fStack_208,
                                       (undefined4)uStack_204);
      fVar9 = (float)fVar8;
      if (uStack_e4._4_1_ == '\0') {
        fVar12 = 0.0;
        bVar2 = true;
        if (fVar9 <= 0.0) goto LAB_413fde4f;
      }
      else {
LAB_413fdd20:
        fStack_208 = ((float)uStack_c4 + fStack_d0) * _DAT_4205a518;
        uStack_1a8 = (float)CONCAT13(1,(undefined3)uStack_1a8);
        fStack_18c = *(float *)(param_3 + 1);
        fStack_210 = (fStack_cc + fStack_d8) * _DAT_4205a520;
        fStack_20c = (fStack_c8 + fStack_d4) * fRam4205a524;
        uStack_194 = *param_3;
        fVar12 = fStack_208 - fStack_18c;
        fVar13 = fStack_210 - (float)uStack_194;
        fVar10 = fStack_20c - (float)(uStack_194 >> 0x20);
        fStack_198 = SQRT(fVar10 * fVar10 + fVar13 * fVar13 + fVar12 * fVar12);
        fStack_180 = _DAT_4205a554 / (_DAT_4205a5cc + fStack_198);
        uStack_188 = CONCAT44(fStack_180 * fVar10,fStack_180 * fVar13);
        fStack_180 = fStack_180 * fVar12;
        uStack_204 = CONCAT71(uStack_204._1_7_,1);
        fVar8 = (float10)func_0x4136df20(&uStack_224,fStack_210,fStack_20c,fStack_208,
                                         (undefined4)uStack_204);
        fVar12 = (float)fVar8;
        bVar2 = 0.0 < fVar9;
        if (fVar12 <= 0.0 != bVar2) goto LAB_413fde4f;
      }
    }
    *(uint *)(in_ECX + 0x48) = bVar2 + 1;
    *(undefined1 *)(in_ECX + 0x44) = 1;
  }
LAB_413fe6f0:
  func_0x41da7c5c();
  return;
}


