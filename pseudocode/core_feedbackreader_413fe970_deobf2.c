SEED 413fe970 function=FUN_413fe970 size=4989

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_413fe970(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  float *in_ECX;
  undefined4 extraout_ECX;
  float *pfVar5;
  uint uVar6;
  undefined3 uVar8;
  float *pfVar7;
  float *pfVar9;
  int iVar10;
  float fVar11;
  float *pfVar12;
  int *unaff_FS_OFFSET;
  bool bVar13;
  float10 fVar14;
  float fVar15;
  undefined8 uStack_230;
  float *pfStack_220;
  float *pfStack_21c;
  float *pfStack_218;
  float *pfStack_214;
  float *pfStack_210;
  float *pfStack_20c;
  float *pfStack_208;
  int iStack_204;
  float *pfStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  float *pfStack_1e4;
  float *pfStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  float *pfStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  int *piStack_1b8;
  float *pfStack_1b4;
  undefined4 uStack_1b0;
  int iStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  undefined4 auStack_180 [79];
  char cStack_44;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = (undefined1 *)&uStack_230;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x413f69a0;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  *param_4 = 0;
  auStack_180[0] = 0x5325d3e8;
  uStack_230 = (double)CONCAT44(auStack_180,param_2);
  cVar1 = (**(code **)(iRam5325d3e8 + 0x20))();
  pfVar9 = (float *)0x0;
  if ((cVar1 != '\0') && (cStack_44 != '\0')) goto LAB_413ffb6d;
  if ((((uint)in_ECX[0x2c] & 0x40) == 0) ||
     ((*(char *)(_DAT_424f639c + (0x5ed - (uint)(*(char *)(_DAT_424f639c + 0x5ee) == '\0'))) == '\0'
      || (cVar1 = func_0x41b71c70(), cVar1 != '\0')))) {
    in_ECX[0x14] = 0.0;
    in_ECX[0x15] = 0.0;
  }
  else {
    if (in_ECX[0x15] == _DAT_424f4b18) {
      fVar11 = in_ECX[0x14];
    }
    else {
      fVar11 = (float)func_0x413fe770();
      in_ECX[0x14] = fVar11;
      in_ECX[0x15] = _DAT_424f4b18;
    }
    pfVar9 = (float *)0x0;
    if (fVar11 == 1.4013e-45) goto LAB_413ffb6d;
  }
  if ((*(char *)(_DAT_424f639c + (0x8bd - (uint)(*(char *)(_DAT_424f639c + 0x8be) == '\0'))) != '\0'
      ) && (*(int *)(_DAT_424b1c98 + 0x1144) == param_2)) {
    uStack_230 = (double)CONCAT44(uStack_230._4_4_,in_ECX[0x1e]);
    pfVar9 = (float *)func_0x41348a60(param_1,in_ECX[0x1d]);
    goto LAB_413ffb6d;
  }
  pfStack_1e0 = (float *)func_0x41343b20(param_2);
  pfStack_1d0 = (float *)0x0;
  if ((pfStack_1e0 != (float *)0x0) && (*(char *)((int)in_ECX + 0xa5) == '\0')) {
    cVar1 = func_0x413353e0(param_1);
    if (cVar1 == '\0') {
      pfStack_1d0 = (float *)0x0;
    }
    else {
      pfStack_1d0 = (float *)CONCAT31((int3)((uint)extraout_ECX >> 8),1);
      if (((uint)in_ECX[0x2c] & 4) != 0) {
        *param_4 = 1;
        pfVar9 = (float *)in_ECX[0x24];
        goto LAB_413ffb6d;
      }
    }
  }
  pfVar9 = (float *)*_DAT_424afd68;
  pfStack_220 = in_ECX;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7a8) &&
     (func_0x41da7c6a(&DAT_424fd7a8), _DAT_424fd7a8 == -1)) {
    pfStack_200 = pfVar9;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_20[2] = 0;
    uStack_230 = (double)((ulonglong)uStack_230 & 0xffffffff00000000);
    _DAT_424b0020 = func_0x41b89800(0xbc62981a,0xdd6c43f);
    func_0x41da7ce4(&DAT_424fd7a8);
    in_ECX = pfStack_220;
  }
  aiStack_20[2] = 0xffffffff;
  iVar4 = func_0x413130e0();
  if (iVar4 == 0) {
    pfVar9 = (float *)0x0;
    goto LAB_413ffb6d;
  }
  if (((uint)in_ECX[0x2c] & 1) == 0) {
    uStack_230 = (double)CONCAT44(uStack_230._4_4_,param_3);
    func_0x413fd8f0(param_1,iVar4);
    if (in_ECX[0x12] != 0.0) {
      pfStack_21c = in_ECX + 0x12;
      *param_4 = 5;
      pfStack_20c = (float *)0x0;
      pfStack_208 = (float *)0x0;
      iStack_204 = 0;
      aiStack_20[2] = 1;
      uStack_230 = (double)CONCAT44(uStack_230._4_4_,pfStack_21c);
      func_0x414c3840(&pfStack_20c,in_ECX);
      in_ECX = pfStack_220;
      if (pfStack_20c != pfStack_208) {
        pfVar9 = pfStack_20c;
        do {
          fVar11 = *pfVar9;
          if (*(uint *)((int)fVar11 + 0x14) != 0) {
            if (pfVar9 != pfStack_208) {
              cVar1 = *(char *)((int)fVar11 + 0x28);
              pfVar7 = (float *)*pfStack_21c;
              pfStack_1e4 = (float *)CONCAT31(pfStack_1e4._1_3_,cVar1);
              if ((cVar1 != '\0') && (*(float **)((int)fVar11 + 0x2c) == pfVar7)) {
                pfVar5 = (float *)0x0;
                pfVar9 = pfVar7;
                goto LAB_413fed66;
              }
              pfStack_200 = pfVar7;
              if (((*(float **)((int)fVar11 + 0xc) == pfVar7) &&
                  ((*(uint *)((int)fVar11 + 0x14) & 0xfffffffe) != 4)) &&
                 ((cVar1 == '\0' || (*(float **)((int)fVar11 + 0x2c) == pfVar7)))) {
                *param_4 = 7;
              }
              else {
                pfVar9 = *(float **)((int)fVar11 + 0x3c);
                pfVar5 = (float *)(*(int *)((int)fVar11 + 0x40) - (int)pfVar9);
                if ((pfVar5 != (float *)0x8) || (pfVar5 = pfVar7, (float *)pfVar9[1] != pfVar7)) {
                  pfVar5 = (float *)CONCAT31((int3)((uint)pfVar5 >> 8),1);
                  if (*(char *)(pfStack_220 + 0x11) != '\0') {
                    uVar8 = (undefined3)((uint)_DAT_4223ca04 >> 8);
                    if ((float)((uint)(pfStack_1e0[0x3d8] - *_DAT_4223ca04) & _DAT_4205a540) <=
                        _DAT_4206cee8) {
                      pfVar5 = (float *)CONCAT31(uVar8,1);
                    }
                    else {
                      pfVar5 = (float *)CONCAT31(uVar8,1);
                      if ((*(char *)((int)pfStack_220 + 0xa5) != '\0') ||
                         (pfVar9 = pfVar7, (*(byte *)((int)pfStack_220 + 0xb1) & 4) != 0)) {
                        pfVar5 = (float *)0x0;
                        pfVar9 = pfVar7;
                      }
                    }
                  }
                  goto LAB_413fed66;
                }
                *param_4 = 8;
              }
            }
            break;
          }
          pfVar9 = pfVar9 + 1;
        } while (pfVar9 != pfStack_208);
      }
      pfVar5 = (float *)0x0;
      pfVar9 = (float *)*pfStack_21c;
LAB_413fed66:
      if (pfStack_20c != (float *)0x0) {
        uVar6 = iStack_204 - (int)pfStack_20c;
        pfVar7 = pfStack_20c;
        pfStack_200 = pfVar5;
        if (0xfff < uVar6) {
          pfVar7 = (float *)pfStack_20c[-1];
          pfVar5 = pfVar9;
          pfVar12 = pfStack_220;
          if (0x1f < (uint)((int)pfStack_20c + (-4 - (int)pfVar7))) goto LAB_413ffc2a;
          uVar6 = uVar6 + 0x23;
        }
        func_0x41da7be5(pfVar7,uVar6);
        pfVar5 = pfStack_200;
      }
      if ((char)pfVar5 == '\0') goto LAB_413ffb6d;
    }
    if ((((char)pfStack_1d0 != '\0') &&
        (fVar15 = (float)*(undefined8 *)(in_ECX + 6),
        fVar11 = (float)((ulonglong)*(undefined8 *)(in_ECX + 6) >> 0x20),
        _DAT_4205a9f8 < SQRT(fVar11 * fVar11 + fVar15 * fVar15))) && (((uint)in_ECX[0x20] & 1) != 0)
       ) {
      pfStack_1d0 = (float *)pfStack_1e0[0x403];
      if (0 < (int)pfStack_1d0) {
        iStack_1ac = _DAT_4223dc24 * 5;
        fVar11 = pfStack_1e0[0x402];
        pfStack_200 = pfStack_1e0 + 0x3da;
        pfVar9 = (float *)0x0;
        do {
          fVar11 = (float)((int)fVar11 + -1);
          uVar6 = (uint)fVar11 & 7;
          pfStack_21c = (float *)(uVar6 * 5);
          if ((int)pfStack_200[uVar6 * 5 + 1] <= (int)in_ECX[0x21]) {
            iVar10 = _DAT_424f4b7c - (int)pfStack_200[uVar6 * 5 + 1];
            iVar4 = -iVar10;
            if (iVar4 < 0) {
              iVar4 = iVar10;
            }
            pfStack_1e4 = pfVar9;
            if (iVar4 <= iStack_1ac) {
              pfVar9 = pfStack_200 + uVar6 * 5;
              pfStack_20c = (float *)(*pfVar9 - pfStack_220[0x1a]);
              pfStack_1d0 = pfStack_20c;
              sVar3 = func_0x42026d1b(&pfStack_20c);
              if (sVar3 == 2) {
LAB_413fef55:
                pfVar7 = (float *)0x0;
              }
              else {
                pfStack_20c = pfStack_1d0;
                sVar3 = func_0x42026d1b(&pfStack_20c);
                pfVar7 = pfStack_1d0;
                if (sVar3 == 1) goto LAB_413fef55;
              }
              uStack_230 = (double)_DAT_4206cdc8;
              fVar14 = (float10)func_0x42031040((double)(float)pfVar7);
              fStack_184 = (float)fVar14;
              fVar15 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_184) & (uint)fStack_184 |
                              (uint)(fStack_184 + _DAT_4206cdd0) &
                              -(uint)(_DAT_4206cdd4 < fStack_184));
              if ((float)((~-(uint)(fVar15 < _DAT_4206cddc) & (uint)fVar15 |
                          (uint)(fVar15 + _DAT_4206cdd8) & -(uint)(fVar15 < _DAT_4206cddc)) &
                         _DAT_4205a540) <= _DAT_4206cde0) {
                *param_4 = 2;
                pfVar9 = (float *)pfStack_200[(int)pfStack_21c + 2];
                goto LAB_413ffb6d;
              }
              pfStack_20c = (float *)(*pfVar9 + _DAT_4206cddc);
              pfStack_1d0 = pfStack_20c;
              sVar3 = func_0x42026d1b(&pfStack_20c);
              if (sVar3 == 2) {
LAB_413ff021:
                pfVar9 = (float *)0x0;
              }
              else {
                pfStack_20c = pfStack_1d0;
                sVar3 = func_0x42026d1b(&pfStack_20c);
                pfVar9 = pfStack_1d0;
                if (sVar3 == 1) goto LAB_413ff021;
              }
              uStack_230 = (double)_DAT_4206cdc8;
              fVar14 = (float10)func_0x42031040((double)(float)pfVar9);
              fStack_188 = (float)fVar14;
              fVar15 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_188) & (uint)fStack_188 |
                              (uint)(fStack_188 + _DAT_4206cdd0) &
                              -(uint)(_DAT_4206cdd4 < fStack_188));
              pfStack_20c = (float *)((float)(~-(uint)(fVar15 < _DAT_4206cddc) & (uint)fVar15 |
                                             (uint)(fVar15 + _DAT_4206cdd8) &
                                             -(uint)(fVar15 < _DAT_4206cddc)) - pfStack_220[0x1a]);
              uStack_1cc = 0;
              uStack_1c8 = 0;
              uStack_1c4 = 0;
              pfStack_1d0 = pfStack_20c;
              sVar3 = func_0x42026d1b(&pfStack_20c);
              if (sVar3 == 2) {
LAB_413fee26:
                pfVar9 = (float *)0x0;
              }
              else {
                pfStack_20c = pfStack_1d0;
                sVar3 = func_0x42026d1b(&pfStack_20c);
                pfVar9 = pfStack_1d0;
                if (sVar3 == 1) goto LAB_413fee26;
              }
              uStack_230 = (double)_DAT_4206cdc8;
              fVar14 = (float10)func_0x42031040((double)(float)pfVar9);
              fStack_18c = (float)fVar14;
              fVar15 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_18c) & (uint)fStack_18c |
                              (uint)(fStack_18c + _DAT_4206cdd0) &
                              -(uint)(_DAT_4206cdd4 < fStack_18c));
              if ((float)((~-(uint)(fVar15 < _DAT_4206cddc) & (uint)fVar15 |
                          (uint)(fVar15 + _DAT_4206cdd8) & -(uint)(fVar15 < _DAT_4206cddc)) &
                         _DAT_4205a540) <= _DAT_4206cde0) {
                *param_4 = 3;
                pfVar9 = (float *)pfStack_200[(int)pfStack_21c + 2];
                if ((int)pfVar9 - 1U < 3) {
                  pfVar9 = *(float **)((int)pfVar9 * 4 + 0x420747cc);
                }
                goto LAB_413ffb6d;
              }
              pfStack_1d0 = (float *)pfStack_1e0[0x403];
              pfVar9 = pfStack_1e4;
            }
          }
          pfVar9 = (float *)((int)pfVar9 + 1);
          in_ECX = pfStack_220;
        } while ((int)pfVar9 < (int)pfStack_1d0);
      }
    }
  }
  pfStack_20c = (float *)0x0;
  pfStack_208 = (float *)0x0;
  iStack_204 = 0;
  aiStack_20[2] = 2;
  uStack_230 = (double)((ulonglong)uStack_230 & 0xffffffff00000000);
  func_0x414c3840(&pfStack_20c,in_ECX);
  pfVar5 = pfStack_220;
  if (pfStack_20c != pfStack_208) {
    *param_4 = 6;
    pfVar9 = pfStack_20c;
    do {
      pfVar7 = (float *)*pfVar9;
      if (*(int *)((int)pfVar7 + 0x14) != 0) {
        if (pfVar9 != pfStack_208) {
          if (*(char *)((int)pfVar7 + 0x28) != '\0') {
            pfVar9 = *(float **)((int)pfVar7 + 0x2c);
            goto LAB_413ffb34;
          }
          pfStack_218 = (float *)0x0;
          pfStack_214 = (float *)0x0;
          pfStack_210 = (float *)0x0;
          pfVar9 = *(float **)((int)pfVar7 + 0x3c);
          pfVar5 = *(float **)((int)pfVar7 + 0x40);
          pfStack_200 = pfVar7;
          pfStack_1d0 = pfVar5;
          if (pfVar9 == pfVar5) goto LAB_413ff816;
          goto LAB_413ff7f7;
        }
        break;
      }
      pfVar9 = pfVar9 + 1;
    } while (pfVar9 != pfStack_208);
    iVar4 = 0;
    if (7 < (uint)((int)pfStack_208 - (int)pfStack_20c)) {
      iVar4 = *(int *)((int)pfStack_20c[1] + 0xc);
    }
    iVar10 = *(int *)((int)*pfStack_20c + 0xc);
    if ((1 < iVar10 - 1U) && (((uint)pfStack_220[0x2c] & 0x80) != 0)) {
      pfVar9 = (float *)0x3;
      if (iVar10 == 0) goto LAB_413ffb34;
      pfVar9 = (float *)((uint)(iVar10 == 3) * 2);
      goto LAB_413ffb34;
    }
    if (((7 < (uint)((int)pfStack_208 - (int)pfStack_20c)) && (iVar10 != iVar4)) &&
       (pfVar9 = (float *)0x0, 0xfffffffd < iVar4 - 3U)) goto LAB_413ffb34;
    pfVar9 = (float *)((iVar10 == 1) + 1);
    goto LAB_413ffb34;
  }
  *param_4 = 4;
  if (((uint)pfStack_220[0x2c] & 1) != 0) {
    pfStack_218 = (float *)(pfStack_220[0x1d] - pfStack_220[0x1c]);
    pfStack_1e0 = pfStack_218;
    sVar3 = func_0x42026d1b(&pfStack_218);
    if (sVar3 == 2) {
LAB_413ff1c0:
      pfVar9 = (float *)0x0;
    }
    else {
      pfStack_218 = pfStack_1e0;
      sVar3 = func_0x42026d1b(&pfStack_218);
      pfVar9 = pfStack_1e0;
      if (sVar3 == 1) goto LAB_413ff1c0;
    }
    uStack_230 = (double)_DAT_4206cdc8;
    fVar14 = (float10)func_0x42031040((double)(float)pfVar9);
    fStack_190 = (float)fVar14;
    fVar11 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_190) & (uint)fStack_190 |
                    (uint)(_DAT_4206cdd0 + fStack_190) & -(uint)(_DAT_4206cdd4 < fStack_190));
    pfStack_200 = (float *)((~-(uint)(fVar11 < _DAT_4206cddc) & (uint)fVar11 |
                            (uint)(_DAT_4206cdd8 + fVar11) & -(uint)(fVar11 < _DAT_4206cddc)) &
                           _DAT_4205a540);
    uStack_1fc = 0;
    uStack_1f8 = 0;
    uStack_1f4 = 0;
    pfStack_218 = (float *)(pfVar5[0x1e] - pfVar5[0x1c]);
    pfStack_1e0 = pfStack_218;
    sVar3 = func_0x42026d1b(&pfStack_218);
    if (sVar3 == 2) {
LAB_413ff27d:
      pfVar9 = (float *)0x0;
    }
    else {
      pfStack_218 = pfStack_1e0;
      sVar3 = func_0x42026d1b(&pfStack_218);
      pfVar9 = pfStack_1e0;
      if (sVar3 == 1) goto LAB_413ff27d;
    }
    uStack_230 = (double)_DAT_4206cdc8;
    fVar14 = (float10)func_0x42031040((double)(float)pfVar9);
    fStack_194 = (float)fVar14;
    fVar11 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_194) & (uint)fStack_194 |
                    (uint)(_DAT_4206cdd0 + fStack_194) & -(uint)(_DAT_4206cdd4 < fStack_194));
    fVar11 = (float)((~-(uint)(fVar11 < _DAT_4206cddc) & (uint)fVar11 |
                     (uint)(_DAT_4206cdd8 + fVar11) & -(uint)(fVar11 < _DAT_4206cddc)) &
                    _DAT_4205a540);
    bVar2 = (float)pfStack_200 <= fVar11;
    if (_DAT_4205ac84 < (float)((uint)((float)pfStack_200 - fVar11) & _DAT_4205a540))
    goto LAB_413ff773;
  }
  pfVar12 = (float *)*_DAT_424afd68;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7ac)
  goto LAB_413ffc2f;
LAB_413ff382:
  uStack_230 = (double)(*pfVar5 - *(float *)(_DAT_424f4b24 + (int)pfVar12));
  fVar14 = (float10)func_0x4202f7d0((double)(pfVar5[1] -
                                            *(float *)(_DAT_424f4b24 + 4 + (int)pfVar12)));
  fStack_198 = (float)fVar14;
  pfStack_1e0 = (float *)(fStack_198 * _DAT_4206cee0);
  pfStack_220 = (float *)(pfVar5[0x1e] - (float)pfStack_1e0);
  pfStack_218 = pfStack_220;
  sVar3 = func_0x42026d1b(&pfStack_218);
  if (sVar3 == 2) {
LAB_413ff40f:
    pfVar9 = (float *)0x0;
  }
  else {
    pfStack_218 = pfStack_220;
    sVar3 = func_0x42026d1b(&pfStack_218);
    pfVar9 = pfStack_220;
    if (sVar3 == 1) goto LAB_413ff40f;
  }
  uStack_230 = (double)_DAT_4206cdc8;
  fVar14 = (float10)func_0x42031040((double)(float)pfVar9);
  fStack_19c = (float)fVar14;
  fVar11 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_19c) & (uint)fStack_19c |
                  (uint)(_DAT_4206cdd0 + fStack_19c) & -(uint)(_DAT_4206cdd4 < fStack_19c));
  pfVar9 = (float *)0x2;
  if (_DAT_4206cee8 <=
      (float)((~-(uint)(fVar11 < _DAT_4206cddc) & (uint)fVar11 |
              (uint)(_DAT_4206cdd8 + fVar11) & -(uint)(fVar11 < _DAT_4206cddc)) & _DAT_4205a540)) {
    pfStack_220 = (float *)(pfVar5[0x1d] - (float)pfStack_1e0);
    pfStack_218 = pfStack_220;
    sVar3 = func_0x42026d1b(&pfStack_218);
    if (sVar3 == 2) {
LAB_413ff4da:
      pfVar9 = (float *)0x0;
    }
    else {
      pfStack_218 = pfStack_220;
      sVar3 = func_0x42026d1b(&pfStack_218);
      pfVar9 = pfStack_220;
      if (sVar3 == 1) goto LAB_413ff4da;
    }
    uStack_230 = (double)_DAT_4206cdc8;
    fVar14 = (float10)func_0x42031040((double)(float)pfVar9);
    fStack_1a0 = (float)fVar14;
    fVar11 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_1a0) & (uint)fStack_1a0 |
                    (uint)(_DAT_4206cdd0 + fStack_1a0) & -(uint)(_DAT_4206cdd4 < fStack_1a0));
    pfVar9 = (float *)0x1;
    if (_DAT_4206cee8 <=
        (float)((~-(uint)(fVar11 < _DAT_4206cddc) & (uint)fVar11 |
                (uint)(_DAT_4206cdd8 + fVar11) & -(uint)(fVar11 < _DAT_4206cddc)) & _DAT_4205a540))
    {
      if (((uint)pfVar5[0x2c] & 1) == 0) {
        pfStack_220 = (float *)(pfVar5[0x1d] - pfVar5[0x1c]);
        pfStack_218 = pfStack_220;
        sVar3 = func_0x42026d1b(&pfStack_218);
        if (sVar3 == 2) {
LAB_413ff5b2:
          pfVar9 = (float *)0x0;
        }
        else {
          pfStack_218 = pfStack_220;
          sVar3 = func_0x42026d1b(&pfStack_218);
          pfVar9 = pfStack_220;
          if (sVar3 == 1) goto LAB_413ff5b2;
        }
        uStack_230 = (double)_DAT_4206cdc8;
        fVar14 = (float10)func_0x42031040((double)(float)pfVar9);
        fStack_1a4 = (float)fVar14;
        fVar11 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_1a4) & (uint)fStack_1a4 |
                        (uint)(_DAT_4206cdd0 + fStack_1a4) & -(uint)(_DAT_4206cdd4 < fStack_1a4));
        pfStack_1e0 = (float *)((~-(uint)(fVar11 < _DAT_4206cddc) & (uint)fVar11 |
                                (uint)(_DAT_4206cdd8 + fVar11) & -(uint)(fVar11 < _DAT_4206cddc)) &
                               _DAT_4205a540);
        uStack_1dc = 0;
        uStack_1d8 = 0;
        uStack_1d4 = 0;
        pfStack_220 = (float *)(pfVar5[0x1e] - pfVar5[0x1c]);
        pfStack_218 = pfStack_220;
        sVar3 = func_0x42026d1b(&pfStack_218);
        if (sVar3 == 2) {
LAB_413ff66f:
          pfVar9 = (float *)0x0;
        }
        else {
          pfStack_218 = pfStack_220;
          sVar3 = func_0x42026d1b(&pfStack_218);
          pfVar9 = pfStack_220;
          if (sVar3 == 1) goto LAB_413ff66f;
        }
        uStack_230 = (double)_DAT_4206cdc8;
        fVar14 = (float10)func_0x42031040((double)(float)pfVar9);
        fStack_1a8 = (float)fVar14;
        fVar11 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_1a8) & (uint)fStack_1a8 |
                        (uint)(_DAT_4206cdd0 + fStack_1a8) & -(uint)(_DAT_4206cdd4 < fStack_1a8));
        fVar11 = (float)((~-(uint)(fVar11 < _DAT_4206cddc) & (uint)fVar11 |
                         (uint)(_DAT_4206cdd8 + fVar11) & -(uint)(fVar11 < _DAT_4206cddc)) &
                        _DAT_4205a540);
        bVar2 = (float)pfStack_1e0 <= fVar11;
        if (_DAT_4205ac84 < (float)((uint)((float)pfStack_1e0 - fVar11) & _DAT_4205a540)) {
LAB_413ff773:
          pfVar9 = (float *)(bVar2 + 1);
          goto LAB_413ffb34;
        }
      }
      pfVar9 = (float *)0x0;
    }
  }
LAB_413ffb34:
  if (pfStack_20c == (float *)0x0) goto LAB_413ffb6d;
  uVar6 = iStack_204 - (int)pfStack_20c;
  pfVar7 = pfStack_20c;
  if (uVar6 < 0x1000) goto LAB_413ffb5f;
  pfVar7 = (float *)pfStack_20c[-1];
  pfVar12 = pfVar9;
  if (0x1f < (uint)((int)pfStack_20c + (-4 - (int)pfVar7))) {
LAB_413ffc2a:
    func_0x42028cef();
LAB_413ffc2f:
    func_0x41da7c6a(&DAT_424fd7ac);
    if (_DAT_424fd7ac == -1) {
      pfStack_1e0 = pfVar12;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 3;
      uStack_230 = (double)((ulonglong)uStack_230 & 0xffffffff00000000);
      _DAT_424f4b24 = func_0x41b89800(0x66a47c54,0xa07b2cb7);
      func_0x41da7ce4(&DAT_424fd7ac);
      pfVar5 = pfStack_220;
      pfVar12 = pfStack_1e0;
    }
    goto LAB_413ff382;
  }
  uVar6 = uVar6 + 0x23;
LAB_413ffb5f:
  func_0x41da7be5(pfVar7,uVar6);
LAB_413ffb6d:
  *unaff_FS_OFFSET = aiStack_20[0];
  return pfVar9;
LAB_413ff7f7:
  do {
    if (*pfVar9 == 0.0) {
      if (pfStack_214 != pfStack_210) {
        *pfStack_214 = pfVar9[1];
        pfStack_214 = pfStack_214 + 1;
        pfVar9 = pfVar9 + 2;
        if (pfVar9 == pfVar5) break;
        goto LAB_413ff7f7;
      }
      aiStack_20[2] = 4;
      pfStack_1e0 = pfVar9;
      func_0x412f0f50(pfStack_214,pfVar9 + 1);
      pfVar9 = pfStack_1e0;
      pfVar5 = pfStack_1d0;
      pfVar7 = pfStack_200;
    }
    pfVar9 = pfVar9 + 2;
  } while (pfVar9 != pfVar5);
LAB_413ff816:
  if (pfStack_218 == pfStack_214) {
    piStack_1b8 = (int *)0x0;
    aiStack_20[2] = 4;
    func_0x41335240(&piStack_1b8);
    if (((uint)pfStack_220[0x2c] & 0x80) != 0) {
      piStack_1b8 = (int *)0x3;
      func_0x41335240(&piStack_1b8);
    }
    piStack_1b8 = (int *)0x2;
    func_0x41335240(&piStack_1b8);
    piStack_1b8 = (int *)0x1;
    func_0x41335240(&piStack_1b8);
    pfVar7 = pfStack_200;
  }
  if (((4 < (uint)((int)pfStack_214 - (int)pfStack_218)) &&
      (0xfffffffc < *(int *)((int)pfVar7 + 0x14) - 4U)) && (pfStack_218 != pfStack_214)) {
    pfStack_200 = *(float **)((int)pfVar7 + 0xc);
    pfVar9 = pfStack_218;
    do {
      if ((float *)*pfVar9 == pfStack_200) goto LAB_413ffb29;
      pfVar9 = pfVar9 + 1;
    } while (pfVar9 != pfStack_214);
  }
  piStack_1b8 = (int *)0x0;
  pfStack_1b4 = (float *)0x0;
  uStack_1b0 = 0;
  pfStack_220 = pfStack_208;
  pfVar9 = pfStack_20c;
  if (pfStack_20c != pfStack_208) {
LAB_413ff8f6:
    do {
      pfVar5 = (float *)*pfVar9;
      pfStack_1d0 = pfStack_1b4;
      if (((uint)pfVar5[5] & 0xfffffffe) == 4) {
        iVar4 = -((int)pfVar5[1] - _DAT_424f4b7c);
        if (iVar4 < 0) {
          iVar4 = (int)pfVar5[1] - _DAT_424f4b7c;
        }
        pfStack_1e0 = pfVar9;
        if (_DAT_4223dc24 * 5 < iVar4) break;
        if ((int)pfVar5[3] - 1U < 2) goto code_r0x413ff941;
      }
      pfVar9 = pfVar9 + 1;
      if (pfVar9 == pfStack_220) break;
    } while( true );
  }
LAB_413ff97b:
  if (4 < (uint)((int)pfStack_1b4 - (int)piStack_1b8)) {
    iVar4 = *piStack_1b8;
    pfVar9 = (float *)piStack_1b8[1];
    pfStack_200 = *(float **)(iVar4 + 0xc);
    pfVar7 = (float *)pfVar9[3];
    if (pfStack_200 != pfVar7) {
      pfVar5 = *(float **)(iVar4 + 0x3c);
      if (*(float **)(iVar4 + 0x40) == pfVar5) {
        bVar2 = true;
      }
      else {
        pfVar12 = pfVar5 + 2;
        do {
          bVar2 = (float *)pfVar12[-1] != pfVar7;
          pfVar5 = pfVar12;
          if ((float *)pfVar12[-1] == pfVar7) break;
          pfVar5 = pfVar12 + 2;
          bVar13 = pfVar12 != *(float **)(iVar4 + 0x40);
          pfVar12 = pfVar5;
        } while (bVar13);
      }
      for (fVar11 = pfVar9[0xf]; pfStack_220 = pfVar9, pfVar9[0x10] != fVar11;
          fVar11 = (float)((int)fVar11 + 8)) {
        if (*(float **)((int)fVar11 + 4) == pfStack_200) {
          if (!bVar2) goto LAB_413ffb21;
          break;
        }
      }
    }
  }
  pfStack_21c = pfStack_214;
  if (pfStack_218 == pfStack_214) {
    pfStack_200 = (float *)0x0;
  }
  else {
    pfStack_220 = (float *)0xffffffff;
    pfStack_200 = (float *)0x0;
    pfStack_1d0 = pfStack_20c;
    pfStack_1e4 = pfStack_208;
    pfVar9 = pfStack_218;
    do {
      pfStack_1e0 = pfVar9;
      pfVar9 = pfStack_208;
      if (pfStack_20c != pfStack_208) {
        pfVar9 = pfStack_20c;
        do {
          if (*(float **)((int)*pfVar9 + 0xc) == (float *)*pfStack_1e0) goto LAB_413ffae3;
          pfVar9 = pfVar9 + 1;
        } while (pfVar9 != pfStack_208);
        pfVar9 = pfStack_208;
      }
LAB_413ffae3:
      pfVar7 = (float *)((int)pfVar9 - (int)pfStack_20c >> 2);
      if ((int)pfStack_220 < (int)pfVar7) {
        pfStack_220 = pfVar7;
        pfStack_200 = (float *)*pfStack_1e0;
      }
      pfVar5 = pfStack_208;
    } while ((pfVar9 != pfStack_208) && (pfVar9 = pfStack_1e0 + 1, pfStack_1e0 + 1 != pfStack_214));
  }
LAB_413ffb21:
  func_0x412a25c0();
LAB_413ffb29:
  func_0x412a25c0();
  pfVar9 = pfStack_200;
  goto LAB_413ffb34;
code_r0x413ff941:
  aiStack_20[2] = 5;
  pfStack_200 = (float *)piStack_1b8;
  func_0x41335240(pfVar9);
  if ((4 < (uint)((int)pfStack_1b4 - (int)piStack_1b8)) ||
     (pfVar9 = pfStack_1e0 + 1, pfVar9 == pfStack_220)) goto LAB_413ff97b;
  goto LAB_413ff8f6;
}


