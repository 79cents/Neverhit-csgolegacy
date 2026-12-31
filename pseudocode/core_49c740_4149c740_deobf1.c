SEED 4149c740 function=FUN_4149c740 size=5456

/* WARNING: Removing unreachable block (ram,0x4149cdf7) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_4149c740(int *param_1,undefined8 *param_2,char param_3)

{
  uint *puVar1;
  undefined8 uVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  int *piVar9;
  undefined8 *in_ECX;
  undefined4 extraout_ECX;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined8 *puVar13;
  int iVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  int *unaff_FS_OFFSET;
  float10 fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar23;
  undefined1 auVar22 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar27;
  undefined8 *puStack_280;
  int *piStack_27c;
  undefined8 *puStack_278;
  undefined8 *puStack_274;
  int iStack_270;
  uint uStack_26c;
  undefined8 uStack_268;
  float fStack_260;
  float fStack_25c;
  int iStack_258;
  undefined8 *puStack_254;
  undefined8 uStack_250;
  int *piStack_248;
  int iStack_244;
  undefined8 *puStack_240;
  undefined8 *puStack_23c;
  float *pfStack_238;
  undefined8 *puStack_234;
  undefined8 *puStack_230;
  undefined8 uStack_220;
  float fStack_218;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 *puStack_1f4;
  float fStack_1f0;
  int iStack_1ec;
  uint uStack_1e8;
  int iStack_1e4;
  undefined8 *puStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  int iStack_1d0;
  int iStack_1cc;
  int iStack_1c8;
  int iStack_1c4;
  int iStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  uint uStack_1b4;
  undefined8 uStack_1b0;
  float fStack_1a8;
  undefined8 uStack_1a4;
  float fStack_19c;
  undefined8 uStack_198;
  float fStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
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
  undefined8 uStack_f0;
  float fStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  float fStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b0;
  undefined1 uStack_ac;
  undefined1 uStack_ab;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined8 *puStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  piVar9 = param_1;
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = (undefined1 *)&puStack_280;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x4149bfe0;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  cVar4 = func_0x41495740(param_2);
  if (cVar4 == '\0') {
LAB_4149d9f1:
    *unaff_FS_OFFSET = aiStack_20[0];
    return;
  }
  piVar9 = (int *)*piVar9;
  puStack_280 = in_ECX;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03a8) &&
     (func_0x41da7c6a(&DAT_424b03a8), _DAT_424b03a8 == -1)) {
    piStack_27c = piVar9;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
    goto LAB_4149dc98;
    goto LAB_4149dab9;
  }
  do {
    if (_DAT_424f4ae8 == 0) {
      fStack_e8 = 3.8827727e+09;
      uStack_e4 = 0x69676972;
      uStack_f0 = 0x746867694c685f6d;
      fStack_d8 = 0.0;
      uStack_d4 = 0;
      uStack_e0 = 0x6e;
      uStack_1bc = 0x680fab6c;
      iStack_1c0 = 0x71051289;
      uStack_1b4 = 0xde62c9cd;
      uStack_1b8 = 0x70d25146;
      piStack_248 = (int *)0x616d696e;
      iStack_244 = 0x676e6974;
      uStack_250 = 0x41657361425f5444;
      puStack_240 = (undefined8 *)0x0;
      puStack_23c = (undefined8 *)0x0;
      pfStack_238 = (float *)0x0;
      puStack_234 = (undefined8 *)0x0;
      iStack_270 = 0x53705f6d;
      uStack_26c = 0x69647574;
      uStack_268 = 0x7264486f;
      iStack_1cc = 0x23695a6e;
      iStack_1d0 = 0x64825b07;
      iStack_1c4 = 0x6fca658f;
      iStack_1c8 = 0x671b4784;
      uStack_220 = ZEXT48(&iStack_1d0);
      uStack_210 = 0x25207325;
      uStack_20c = 0x73252073;
      uStack_208 = 0x20736920;
      uStack_204 = 0xa30;
      aiStack_20[2] = 0xffffffff;
      func_0x41bc0660(&uStack_210,&iStack_270,&uStack_250,&uStack_f0);
    }
    if (*(int **)(_DAT_424f4ae8 + (int)piVar9) == (int *)0x0) {
      piStack_27c = (int *)0x0;
    }
    else {
      piStack_27c = (int *)**(int **)(_DAT_424f4ae8 + (int)piVar9);
    }
    puVar8 = (undefined8 *)*param_1;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424f46dc) {
      func_0x41da7c6a(&DAT_424f46dc);
      if (_DAT_424f46dc == -1) {
        puStack_278 = puVar8;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        aiStack_20[2] = 1;
        _DAT_424f4abc = func_0x41b89800(0xbf9a8bcf,0xe24c2fb9,0);
        func_0x41da7ce4(&DAT_424f46dc);
        puVar8 = puStack_278;
        in_ECX = puStack_280;
      }
    }
    puVar15 = puStack_280;
    piVar9 = param_1;
    iStack_258 = *(int *)((int)piStack_27c + 0xb0) + (int)piStack_27c +
                 *(int *)(_DAT_424f4abc + (int)puVar8) * 0xc;
    if (*(int *)((int)piStack_27c + 0xac) < *(int *)(_DAT_424f4abc + (int)puVar8)) {
      iStack_258 = 0;
    }
    puStack_278 = (undefined8 *)
                  (*(int *)(in_ECX + 3) * 0x44 + *(int *)(iStack_258 + 8) + iStack_258);
    puVar8 = (undefined8 *)0x0;
    if (*(int *)(in_ECX + 3) <= *(int *)(iStack_258 + 4)) {
      puVar8 = puStack_278;
    }
    *(undefined4 *)((int)puStack_280 + 0x1c) = *(undefined4 *)((int)puVar8 + 4);
    fStack_e8 = *(float *)(param_2 + 1);
    fStack_218 = *(float *)(puStack_280 + 1) - fStack_e8;
    uStack_f0 = *param_2;
    fVar20 = (float)*puStack_280 - (float)uStack_f0;
    fStack_1dc = (float)((ulonglong)*puStack_280 >> 0x20) - (float)((ulonglong)uStack_f0 >> 0x20);
    fStack_1d4 = _DAT_4205a554 /
                 (SQRT(fStack_1dc * fStack_1dc + fStack_218 * fStack_218 + fVar20 * fVar20) +
                 _DAT_4205a5cc);
    fStack_218 = fStack_218 * fStack_1d4;
    puStack_1e0 = (undefined8 *)(fStack_1d4 * fVar20);
    fStack_1dc = fStack_1d4 * fStack_1dc;
    fStack_1d8 = fStack_1d4 * 0.0;
    fStack_1d4 = fStack_1d4 * 0.0;
    uStack_220 = CONCAT44(fStack_1dc,puStack_1e0);
    fVar20 = *(float *)(_DAT_42505204 + 0x10c);
    fStack_6c = 0.0;
    fStack_68 = 0.0;
    fStack_64 = 0.0;
    fStack_d8 = fVar20 * fStack_218;
    fVar21 = fVar20 * (float)puStack_1e0;
    fVar20 = fVar20 * fStack_1dc;
    uStack_e0 = CONCAT44(fVar20,fVar21);
    uStack_ab = fVar20 * fVar20 + fStack_d8 * fStack_d8 + fVar21 * fVar21 != 0.0;
    uStack_c0 = 0;
    uStack_b8 = 0;
    uStack_b0 = 0;
    uStack_ac = 1;
    uStack_d0 = 0;
    uStack_c8 = 0;
    aiStack_20[2] = 0xffffffff;
    fStack_70 = fStack_218;
    iVar6 = func_0x414b27a0(param_1,&uStack_f0);
    *(int *)((int)puVar15 + 0x2c) = iVar6;
    *(bool *)((int)puVar15 + 0x25) = piVar9[0x36] <= iVar6;
    piStack_27c = piVar9;
    if (*(char *)((int)piVar9 + 0x1a) == '\0') {
      if (*(char *)((int)piVar9 + 0xcb) == '\0') goto LAB_4149ce04;
LAB_4149cdf3:
      puStack_274 = (undefined8 *)CONCAT31((int3)((uint)extraout_ECX >> 8),1);
LAB_4149ce6b:
      if (*(char *)((int)puStack_280 + 0x25) == '\0') goto LAB_4149d9f1;
    }
    else {
      if (((*(uint *)((int)puVar15 + 0x1c) & 0xfffffffe) != 2) ||
         (*(char *)((int)piVar9 + 0xcb) != '\0')) goto LAB_4149cdf3;
LAB_4149ce04:
      uVar10 = piVar9[0x33];
      iVar6 = *(int *)(puStack_280 + 3);
      if ((_DAT_42500a10 == (int *)0x0) ||
         ((iVar14 = (**(code **)(*_DAT_42500a10 + 0x34))(), iVar6 == 0 || (iVar14 == 0)))) {
        puStack_274 = (undefined8 *)0x0;
        switch(iVar6) {
        case 0:
          puStack_274 = (undefined8 *)(uVar10 & 0xffffff01);
          break;
        default:
          goto LAB_4149ce77;
        case 3:
          puStack_274 = (undefined8 *)((uVar10 & 4) >> 2);
          break;
        case 4:
        case 5:
        case 6:
          puStack_274 = (undefined8 *)((uVar10 & 2) >> 1);
          break;
        case 7:
        case 8:
        case 9:
        case 10:
          puStack_274 = (undefined8 *)((uVar10 & 0x10) >> 4);
          break;
        case 0xb:
        case 0xc:
          puStack_274 = (undefined8 *)((uVar10 & 0x20) >> 5);
          break;
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
          puStack_274 = (undefined8 *)((uVar10 & 8) >> 3);
        }
        if ((char)puStack_274 == '\0') goto LAB_4149ce77;
        goto LAB_4149ce6b;
      }
      puStack_274 = (undefined8 *)0x0;
    }
LAB_4149ce77:
    piVar9 = piStack_27c;
    iVar6 = piStack_27c[0x13];
    iVar14 = iVar6 * 8;
    fVar17 = (float10)func_0x413f77e0();
    fStack_1f0 = (float)fVar17;
    uStack_98 = *(undefined4 *)((undefined8 *)piVar9[1] + 1);
    uStack_a0 = *(undefined8 *)piVar9[1];
    iStack_270 = 0;
    uStack_26c = 0;
    uStack_268 = 0;
    fStack_260 = 0.0;
    fStack_25c = 1.0;
    iStack_1e4 = iVar6 * 0x48 + 0x424b34f0;
    fStack_74 = fStack_1f0;
    cVar4 = func_0x414f62c0(&uStack_f0,piVar9 + piVar9[0x4d] * 3 + 0x3e,&iStack_270,&uStack_a0,
                            fStack_1f0,piVar9[8],piVar9[9],piVar9[10],piVar9[0xb],piVar9[0xc],
                            piVar9[0xd],piVar9[0xe],piVar9[0xf],piVar9[0x10],piVar9[0x11],
                            piVar9[0x12],*(undefined4 *)((int)puStack_280 + 0x1c));
    if (cVar4 == '\0') goto LAB_4149d9f1;
    uStack_268 = CONCAT44(fStack_25c * (float)((ulonglong)uStack_e0 >> 0x20) +
                          (float)((ulonglong)uStack_f0 >> 0x20),
                          fStack_25c * (float)uStack_e0 + (float)uStack_f0);
    fStack_260 = fStack_25c * fStack_d8 + fStack_e8;
    puVar8 = puStack_278;
    if (uStack_26c != *(uint *)((int)puStack_280 + 0x1c)) {
      puVar8 = (undefined8 *)0x0;
      if (iStack_270 <= *(int *)(iStack_258 + 4)) {
        puVar8 = (undefined8 *)(iStack_270 * 0x44 + *(int *)(iStack_258 + 8) + iStack_258);
      }
      *(int *)(puStack_280 + 3) = iStack_270;
      *(uint *)((int)puStack_280 + 0x1c) = uStack_26c;
    }
    *(undefined4 *)(puStack_280 + 7) = *(undefined4 *)(puVar8 + 6);
    iStack_1c8 = 0;
    iStack_1c4 = 0;
    iStack_1c0 = 4;
    uStack_1bc = 0;
    uStack_1b8 = 0x10001;
    uStack_1b4 = uStack_1b4 & 0xffffff00;
    uStack_1b0 = _DAT_42077f80;
    fStack_1a8 = 0.0;
    uStack_1a4 = 0;
    fStack_19c = 0.0;
    uStack_198 = 0;
    fStack_190 = 0.0;
    uStack_18c = 0;
    uStack_188 = 0;
    uStack_184 = 0;
    uStack_180 = 0;
    uStack_17c = 0;
    uStack_178 = 0;
    uStack_174 = 0;
    uStack_170 = 0;
    uStack_16c = 0;
    uStack_160 = _DAT_4205a5d0;
    uStack_15c = uRam4205a5d4;
    uStack_158 = uRam4205a5d8;
    uStack_154 = uRam4205a5dc;
    uStack_148 = 0;
    uStack_144 = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_138 = 0;
    uStack_134 = 0;
    uStack_130 = 0;
    uStack_12c = 0;
    uStack_128 = 0;
    uStack_124 = 0;
    uStack_120 = 0;
    uStack_11c = 0;
    uStack_118 = 0;
    uStack_114 = 0;
    uStack_110 = 0;
    uStack_10c = 0;
    uStack_108 = 0;
    uStack_104 = 0;
    uStack_100 = 0;
    uStack_fc = 0;
    iStack_1d0 = *_DAT_424afd68;
    iStack_1cc = *piStack_27c;
    puVar8 = puStack_280;
    puVar15 = _DAT_425051e0;
    iStack_88 = iVar14;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03b4)
    goto LAB_4149dbe6;
LAB_4149d0c8:
    iStack_1c4 = (int)*(short *)(_DAT_424b0028 + (int)puVar15);
    iStack_1c8 = _DAT_42505204;
    uVar10 = *(uint *)(*(int *)(_DAT_424f639c + 0x5d64) + 0x2cc);
    if (uVar10 < 0x10) {
      iVar6 = uVar10 * 0xa30;
      uStack_1b8 = CONCAT31(uStack_1b8._1_3_,
                            *(undefined1 *)
                             ((0x67cd - (uint)(*(char *)(_DAT_424f639c + 0x67ce + iVar6) == '\0')) +
                             _DAT_424f639c + iVar6));
      uStack_1b8 = CONCAT22(0x100,(undefined2)uStack_1b8);
      puStack_278 = (undefined8 *)(float)piStack_27c[0x15];
      uStack_1b0 = CONCAT44(puStack_278,(undefined4)uStack_1b0);
      if (*(short *)(_DAT_424b0028 + (int)puVar15) != 0x1f) {
        aiStack_20[2] = 0xffffffff;
        fVar17 = (float10)func_0x41371ca0(*piStack_27c,puStack_278,
                                          *(undefined4 *)(_DAT_42505204 + 0xf8),
                                          *(undefined4 *)(_DAT_42505204 + 0xf4),
                                          *(undefined4 *)((int)puVar8 + 0x1c));
        fStack_78 = (float)fVar17;
        uStack_1b0 = CONCAT44((uStack_1b0._4_4_ * uStack_1b0._4_4_) / fStack_78,
                              (undefined4)uStack_1b0);
      }
      aiStack_20[2] = 0xffffffff;
      func_0x41b7fca0(*_DAT_424afd68,0,0);
      uVar10 = uStack_26c;
      uStack_210 = 0x42067c34;
      uStack_1b8 = CONCAT13(1,(undefined3)uStack_1b8);
      fStack_19c = *(float *)(param_2 + 1);
      fVar20 = fStack_260 - fStack_19c;
      uStack_1a4 = *param_2;
      fVar18 = (float)((ulonglong)uStack_268 >> 0x20);
      fVar21 = (float)uStack_268 - (float)uStack_1a4;
      fVar19 = fVar18 - (float)((ulonglong)uStack_1a4 >> 0x20);
      fStack_1a8 = SQRT(fVar19 * fVar19 + fVar20 * fVar20 + fVar21 * fVar21);
      fStack_190 = _DAT_4205a554 / (_DAT_4205a5cc + fStack_1a8);
      uStack_198 = CONCAT44(fStack_190 * fVar19,fStack_190 * fVar21);
      fStack_190 = fStack_190 * fVar20;
      uStack_250 = uStack_268;
      piStack_248 = (int *)fStack_260;
      iStack_244 = CONCAT31(iStack_244._1_3_,1);
      fVar17 = (float10)func_0x4136df20(&uStack_210,(float)uStack_268,fVar18,fStack_260,iStack_244);
      fVar20 = (float)fVar17;
      fStack_7c = fVar20;
      if ((0.0 < fVar20) && (iStack_1c4 != 0x1f)) {
        fVar17 = (float10)func_0x41371ca0(iStack_1cc,fVar20,*(undefined4 *)(iStack_1c8 + 0xf8),
                                          *(undefined4 *)(iStack_1c8 + 0xf4),uVar10);
        fVar20 = (float)fVar17;
        fStack_80 = fVar20;
      }
      cVar4 = param_3;
      if ((float)puStack_278 <= fVar20) {
        *(float *)((int)puStack_280 + 0x3c) = fVar20;
        *(bool *)((int)puStack_280 + 0x24) = iStack_1c0 < 4;
        *(undefined8 *)((int)puStack_280 + 0xc) = uStack_268;
        *(float *)((int)puStack_280 + 0x14) = fStack_260;
        iVar6 = (int)fVar20;
        if (iVar6 < 1) {
          *(undefined4 *)(puStack_280 + 6) = 0x7fffffff;
          uVar5 = 0;
        }
        else {
          uVar7 = (piStack_27c[0x14] + iVar6 + -1) / iVar6;
          uVar10 = 1;
          if (1 < (int)uVar7) {
            uVar10 = uVar7;
          }
          *(uint *)(puStack_280 + 6) = uVar10;
          uVar5 = 1;
          if (1 < uVar10) {
            if (uVar10 == 2) {
              uVar5 = func_0x41496100();
            }
            else {
              uVar5 = 0;
            }
          }
        }
        *(undefined1 *)((int)puStack_280 + 0x23) = uVar5;
        if (cVar4 == '\0') {
          *(undefined1 *)((int)piStack_27c + 0x1b) = 1;
          if (*(float *)(_DAT_424b040c + 0xe8) != 0.0) {
            uStack_1e8 = 0;
            if ((*(uint *)(piStack_27c[1] + 0xb0) & 0x20) != 0) {
              uStack_1e8 = (uint)puStack_274 & 0xff;
              if (piStack_27c[0x38] == 1) {
                uStack_1e8 = 0;
              }
              if ((*(uint *)(piStack_27c[1] + 0xb0) & 0x100) != 0) {
                uStack_1e8 = 0;
              }
            }
            fStack_40 = 0.0;
            fStack_34 = 0.0;
            if ((float)puStack_1e0 == 0.0 && fStack_1dc == 0.0) {
              fStack_70 = (float)((uint)fStack_70 ^ _DAT_4205a560);
              fStack_6c = (float)((uint)fStack_6c ^ uRam4205a564);
              fStack_68 = (float)((uint)fStack_68 ^ uRam4205a568);
              fStack_64 = (float)((uint)fStack_64 ^ uRam4205a56c);
              fStack_60 = 0.0;
              fStack_5c = 0.0;
              fStack_58 = 0.0;
              fStack_54 = 0.0;
              fStack_50 = _DAT_4205abc0;
              fStack_4c = 0.0;
              fStack_48 = 0.0;
              fStack_44 = 0.0;
            }
            else {
              fVar18 = fStack_1dc * fStack_1dc;
              fStack_4c = (float)(uRam4205a564 ^ (uint)fStack_1dc);
              fStack_48 = (float)(uRam4205a568 ^ (uint)fStack_1d8);
              fStack_44 = (float)(uRam4205a56c ^ (uint)fStack_1d4);
              fVar27 = fStack_70 * (float)(_DAT_4205a560 ^ (uint)puStack_1e0);
              fStack_5c = fStack_70 * fStack_4c;
              fVar19 = fStack_5c * fStack_5c;
              fStack_40 = fVar18 + (float)puStack_1e0 * (float)puStack_1e0;
              fVar20 = fVar18 + fVar18;
              fVar21 = fVar18 + fStack_1d8 * fStack_1d8;
              fVar18 = fVar18 + fStack_1d4 * fStack_1d4;
              auVar24._0_4_ = fVar19 + fVar27 * fVar27 + fStack_40 * fStack_40;
              auVar24._4_4_ = fVar19 + fVar19 + fVar20 * fVar20;
              auVar24._8_4_ =
                   fVar19 + fStack_70 * fStack_48 * fStack_70 * fStack_48 + fVar21 * fVar21;
              auVar24._12_4_ =
                   fVar19 + fStack_70 * fStack_44 * fStack_70 * fStack_44 + fVar18 * fVar18;
              auVar25._4_4_ = auVar24._0_4_;
              auVar25._0_4_ = fStack_40;
              auVar25._8_4_ = fVar20;
              auVar25._12_4_ = auVar24._4_4_;
              auVar25 = rsqrtps(auVar24,auVar25);
              fVar21 = fStack_40 * auVar25._0_4_;
              fVar18 = auVar24._0_4_ * auVar25._4_4_;
              fVar19 = fVar20 * auVar25._8_4_;
              fVar23 = auVar24._4_4_ * auVar25._12_4_;
              auVar22._0_4_ = (fVar21 * auVar25._0_4_ + _DAT_4206ce70) * _DAT_4206ce60 * fVar21;
              auVar22._4_4_ = (fVar18 * auVar25._4_4_ + fRam4206ce74) * fRam4206ce64 * fVar18;
              auVar22._8_4_ = (fVar19 * auVar25._8_4_ + fRam4206ce78) * fRam4206ce68 * fVar19;
              auVar22._12_4_ = (fVar23 * auVar25._12_4_ + fRam4206ce7c) * fRam4206ce6c * fVar23;
              auVar26._0_4_ =
                   (float)(-(uint)(_DAT_4206ce80 <= (float)((uint)fStack_40 & _DAT_4205a540)) &
                          (uint)auVar22._0_4_) + _DAT_4206ce90;
              auVar26._4_4_ =
                   (float)(-(uint)(fRam4206ce84 <= (float)((uint)auVar24._0_4_ & uRam4205a544)) &
                          (uint)auVar22._4_4_) + fRam4206ce94;
              auVar26._8_4_ =
                   (float)(-(uint)(fRam4206ce88 <= (float)((uint)fVar20 & uRam4205a548)) &
                          (uint)auVar22._8_4_) + fRam4206ce98;
              auVar26._12_4_ =
                   (float)(-(uint)(fRam4206ce8c <= (float)((uint)auVar24._4_4_ & uRam4205a54c)) &
                          (uint)auVar22._12_4_) + fRam4206ce9c;
              auVar25 = rcpps(auVar22,auVar26);
              fStack_60 = auVar25._0_4_;
              fStack_6c = auVar25._4_4_;
              fVar20 = auVar25._8_4_;
              fVar21 = auVar25._12_4_;
              fStack_60 = (_DAT_4206f150 - auVar26._0_4_ * fStack_60) * fStack_60 + fStack_60;
              fStack_6c = (fRam4206f154 - auVar26._4_4_ * fStack_6c) * fStack_6c + fStack_6c;
              fStack_50 = (float)(_DAT_4205a560 ^ (uint)puStack_1e0) * fStack_60;
              fStack_70 = fStack_6c * fVar27;
              fStack_60 = fStack_1dc * fStack_60;
              fStack_5c = fStack_5c * fStack_6c;
              fStack_58 = fStack_1dc * ((fRam4206f158 - auVar26._8_4_ * fVar20) * fVar20 + fVar20);
              fStack_54 = fStack_1dc * ((fRam4206f15c - auVar26._12_4_ * fVar21) * fVar21 + fVar21);
              fStack_40 = fStack_6c * fStack_40;
              fStack_68 = fStack_6c;
              fStack_64 = fStack_6c;
              fStack_34 = fStack_6c;
            }
            iStack_84 = 0x80 - piStack_27c[0x19];
            puStack_278 = (undefined8 *)piStack_27c[0x36];
            puVar11 = (undefined4 *)0x422422b0;
            puVar8 = (undefined8 *)0x0;
            iVar6 = 0;
            fStack_3c = fStack_34;
            fStack_38 = fStack_34;
            do {
              puVar16 = (undefined8 *)*puVar11;
              puStack_274 = (undefined8 *)puVar11[1];
              iStack_8c = (int)puStack_274 - (int)puVar16;
              if (iStack_8c == 0 || (int)puStack_274 < (int)puVar16) {
                puVar16 = puVar8;
                iStack_1ec = iVar6;
LAB_4149d8d5:
                puVar15 = puVar16;
                if ((int)puVar16 - (int)puVar8 == iStack_8c) goto LAB_4149da07;
              }
              else {
                piStack_27c = (int *)(1 << (*(byte *)((int)puStack_280 + 0x1c) & 0x1f));
                iStack_1ec = (int)puStack_274 + (iVar6 - (int)puVar16);
                puVar15 = puVar8;
                puStack_1f4 = puVar11;
                puStack_1e0 = puVar16;
                puStack_90 = puVar8;
                do {
                  puVar8 = puVar15;
                  if (iStack_84 < iVar6 - (int)puVar15) goto LAB_4149d920;
                  uVar2 = *(undefined8 *)((int)puStack_1e0 * 8 + 0x425052e4);
                  fVar21 = (float)uVar2;
                  fVar19 = (float)((ulonglong)uVar2 >> 0x20);
                  fVar20 = *(float *)(_DAT_42505204 + 0x10c);
                  fStack_d8 = (fVar19 * fStack_40 + fStack_218) * fVar20;
                  fVar18 = fVar20 * (fVar19 * fStack_70 + (float)uStack_220 + fVar21 * fStack_60);
                  fVar20 = fVar20 * (uStack_220._4_4_ + fVar21 * fStack_50 + fVar19 * fStack_5c);
                  uStack_e0 = CONCAT44(fVar20,fVar18);
                  uStack_ab = fVar20 * fVar20 + fStack_d8 * fStack_d8 + fVar18 * fVar18 !=
                              _DAT_4205a5c4;
                  uStack_c0 = 0;
                  uStack_b8 = 0;
                  uStack_b0 = 0;
                  uStack_ac = 1;
                  uStack_d0 = 0;
                  uStack_c8 = 0;
                  fStack_e8 = *(float *)(param_2 + 1);
                  uStack_f0 = *param_2;
                  fStack_25c = 1.0;
                  aiStack_20[2] = 0xffffffff;
                  iStack_258 = iVar6;
                  cVar4 = func_0x414f62c0(&uStack_f0,param_1 + param_1[0x4d] * 3 + 0x3e,&iStack_270,
                                          &uStack_a0,fStack_1f0,param_1[8],param_1[9],param_1[10],
                                          param_1[0xb],param_1[0xc],param_1[0xd],param_1[0xe],
                                          param_1[0xf],param_1[0x10],param_1[0x11],param_1[0x12],
                                          *(undefined4 *)((int)puStack_280 + 0x1c));
                  if (cVar4 != '\0') {
                    piStack_27c = (int *)((uint)piStack_27c | 1 << (uStack_26c & 0x1f));
                    puStack_254 = puVar15;
                    if (((char)uStack_1e8 != '\0') && (fStack_25c = 1.0, 0 < (int)puStack_278)) {
                      iVar6 = 0xf8;
                      puVar8 = (undefined8 *)0x0;
                      do {
                        if (puVar8 != (undefined8 *)param_1[0x37]) {
                          aiStack_20[2] = 0xffffffff;
                          cVar4 = func_0x414f62c0(&uStack_f0,(int)param_1 + iVar6,&iStack_270,
                                                  &uStack_a0,fStack_1f0,param_1[8],param_1[9],
                                                  param_1[10],param_1[0xb],param_1[0xc],param_1[0xd]
                                                  ,param_1[0xe],param_1[0xf],param_1[0x10],
                                                  param_1[0x11],param_1[0x12],
                                                  *(undefined4 *)((int)puStack_280 + 0x1c));
                          puVar15 = puStack_254;
                          if (cVar4 == '\0') goto LAB_4149d5f9;
                          piStack_27c = (int *)((uint)piStack_27c | 1 << (uStack_26c & 0x1f));
                        }
                        puVar15 = (undefined8 *)((int)puVar8 + 1);
                        iVar6 = iVar6 + 0xc;
                        puVar8 = puVar15;
                      } while (puStack_278 != puVar15);
                    }
                    puVar8 = puStack_1e0;
                    if ((undefined8 *)0x7f < puStack_1e0) goto LAB_4149dbd7;
                    bVar3 = (byte)puStack_1e0 & 0x1f;
                    uVar12 = 1 << ((byte)puStack_1e0 & 0x1f);
                    uVar7 = uVar12;
                    uVar10 = 0 << bVar3 | 1U >> 0x20 - bVar3;
                    if (((uint)puStack_1e0 & 0x20) != 0) {
                      uVar7 = 0;
                      uVar10 = uVar12;
                    }
                    *(uint *)(puStack_280 + ((uint)puStack_1e0 >> 6) + 8) =
                         *(uint *)(puStack_280 + ((uint)puStack_1e0 >> 6) + 8) | uVar7;
                    puVar1 = (uint *)((int)puStack_280 + ((uint)puStack_1e0 >> 6) * 8 + 0x44);
                    *puVar1 = *puVar1 | uVar10;
                    puVar15 = (undefined8 *)((int)puStack_254 + 1);
                  }
LAB_4149d5f9:
                  iVar6 = iStack_258 + 1;
                  puStack_1e0 = (undefined8 *)((int)puStack_1e0 + 1);
                } while (puStack_1e0 != puStack_274);
                puVar11 = puStack_1f4;
                puVar8 = puStack_90;
                puVar16 = puVar15;
                if (piStack_27c == (int *)(1 << (*(byte *)((int)puStack_280 + 0x1c) & 0x1f)))
                goto LAB_4149d8d5;
              }
              puVar8 = puVar15;
              puVar11 = puVar11 + 2;
              iVar6 = iStack_1ec;
              if (puVar11 == (undefined4 *)0x42242308) goto LAB_4149d920;
            } while( true );
          }
          *(undefined4 *)((int)puStack_280 + 0x34) = 0x42c80000;
          *(undefined4 *)(puStack_280 + 8) = 0xffffffff;
          *(undefined4 *)((int)puStack_280 + 0x44) = 0xffffffff;
          *(undefined4 *)(puStack_280 + 9) = 0xffffffff;
          *(undefined4 *)((int)puStack_280 + 0x4c) = 0xffffffff;
          piVar9 = piStack_27c;
          goto LAB_4149d944;
        }
        *(undefined1 *)(puStack_280 + 4) = 1;
      }
      goto LAB_4149d9f1;
    }
    aiStack_20[2] = 0xffffffff;
    func_0x412af300();
LAB_4149dc98:
    func_0x41da7c6a(&DAT_424b1c50);
    if (_DAT_424b1c50 == -1) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
LAB_4149dab9:
    aiStack_20[2] = 0;
    _DAT_424f4ae8 = func_0x41b89800(0xbf9a8bcf,0xb8bc46d7,0);
    _DAT_424f4ae8 = _DAT_424f4ae8 + 8;
    func_0x41da7ce4(&DAT_424b03a8);
    in_ECX = puStack_280;
    piVar9 = piStack_27c;
  } while( true );
LAB_4149da07:
  piVar9 = (int *)puVar11[1];
  if (0x7f < (int)piVar9) {
LAB_4149da71:
    puVar8 = (undefined8 *)((int)puVar16 + (0x80 - (int)piVar9));
LAB_4149d920:
    fVar20 = (float)(int)puVar8 * _DAT_42077fb8;
    *(float *)((int)puStack_280 + 0x34) = fVar20;
    piVar9 = param_1;
    if (param_1[0x18] <= (int)fVar20) {
LAB_4149d944:
      uStack_250 = CONCAT44(&param_1,puStack_280);
      piStack_248 = &iStack_270;
      iStack_244 = iStack_88 * 9 + 0x424b34c8;
      puStack_240 = &uStack_f0;
      puStack_23c = &uStack_a0;
      pfStack_238 = &fStack_1f0;
      puStack_234 = &uStack_220;
      puStack_230 = param_2;
      aiStack_20[2] = 0xffffffff;
      if ((char)piVar9[0x4e] != '\0') {
        func_0x41490890();
        piVar9 = param_1;
      }
      *(undefined1 *)(puStack_280 + 4) = 1;
      iVar6 = func_0x41343b20(piVar9[0x13]);
      switch(*(undefined4 *)((int)puStack_280 + 0x1c)) {
      case 1:
        *(undefined4 *)(iVar6 + 0x54) = uRam424f4b7c;
        break;
      case 3:
        *(undefined4 *)(iVar6 + 0x58) = uRam424f4b7c;
        break;
      case 6:
        *(undefined4 *)(iVar6 + 0x60) = uRam424f4b7c;
        break;
      case 7:
        *(undefined4 *)(iVar6 + 0x5c) = uRam424f4b7c;
      }
    }
    goto LAB_4149d9f1;
  }
  puVar8 = puStack_280;
  piStack_27c = (int *)0x80;
  if ((int *)0x80 < piVar9) {
    piStack_27c = piVar9;
  }
  while( true ) {
    puVar15 = puStack_280;
    puStack_254 = puVar16;
    puStack_1f4 = puVar11;
    if (piStack_27c == piVar9) break;
    bVar3 = (byte)piVar9 & 0x1f;
    puVar13 = (undefined8 *)(1 << ((byte)piVar9 & 0x1f));
    puVar15 = puVar13;
    puVar8 = (undefined8 *)(0 << bVar3 | 1U >> 0x20 - bVar3);
    if (((uint)piVar9 & 0x20) != 0) {
      puVar15 = (undefined8 *)0x0;
      puVar8 = puVar13;
    }
    *(uint *)(puStack_280 + ((uint)piVar9 >> 6) + 8) =
         *(uint *)(puStack_280 + ((uint)piVar9 >> 6) + 8) | (uint)puVar15;
    puVar1 = (uint *)((int)puStack_280 + ((uint)piVar9 >> 6) * 8 + 0x44);
    *puVar1 = *puVar1 | (uint)puVar8;
    piVar9 = (int *)((int)piVar9 + 1);
    if (piVar9 == (int *)0x80) {
      piVar9 = (int *)puVar11[1];
      goto LAB_4149da71;
    }
  }
LAB_4149dbd7:
  aiStack_20[2] = 0xffffffff;
  func_0x41346890();
LAB_4149dbe6:
  func_0x41da7c6a(&DAT_424b03b4);
  if (_DAT_424b03b4 == -1) {
    puStack_278 = puVar15;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_20[2] = 2;
    _DAT_424b0028 = func_0x41b89800(0xa6703ee9,0xe443550a,0);
    func_0x41da7ce4(&DAT_424b03b4);
    puVar8 = puStack_280;
    puVar15 = puStack_278;
  }
  goto LAB_4149d0c8;
}


