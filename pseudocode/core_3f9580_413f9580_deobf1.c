SEED 413f9580 function=FUN_413f9580 size=2039

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_413f9580(int param_1,undefined4 *param_2)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  bool bVar4;
  ulonglong uVar5;
  char cVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  int in_ECX;
  byte *pbVar10;
  byte *pbVar11;
  bool bVar12;
  undefined8 *puVar13;
  undefined4 uVar14;
  float fVar15;
  uint uVar16;
  uint uVar17;
  float10 fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int iVar23;
  int iVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  float fStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  int iStack_50;
  float fStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_20;
  int iStack_1c;
  uint uStack_14;
  
  uStack_14 = _DAT_42262700 ^ (uint)&fStack_60;
  fStack_60 = (float)(**(code **)(param_2[2] + 0x28))();
  iVar7 = func_0x41343b20();
  iVar24 = *(int *)(*(int *)(in_ECX + 4) + (*(int *)(in_ECX + 8) - 1U & *(uint *)(in_ECX + 0xc)) * 4
                   );
  (**(code **)(param_2[2] + 0x28))();
  iVar23 = _DAT_424b1c74 + _DAT_424f4b7c;
  if (_DAT_424b1c74 + _DAT_424f4b7c <= *(int *)(in_ECX + 0x10930)) {
    iVar23 = *(int *)(in_ECX + 0x10930);
  }
  fVar15 = (float)(iVar23 - *(int *)(iVar7 + 0x4c));
  iStack_1c = iVar23;
  uStack_5c = (**(code **)(param_2[2] + 0x28))();
  fStack_60 = fVar15;
  fStack_60 = (float)func_0x413341e0();
  pbVar8 = (byte *)func_0x4135f0e0();
  if (_DAT_42501ca4 == (int *)0x0) {
    if (_DAT_42241c4c == 0) {
      uVar14 = 1;
      goto LAB_413f9d01;
    }
  }
  else {
    iVar7 = (**(code **)(*_DAT_42501ca4 + 0x34))();
    uVar14 = 1;
    if (iVar7 == 0 && _DAT_42241c4c == 0) goto LAB_413f9d01;
  }
  iStack_1c = 0x2e18d9f8;
  fVar18 = (float10)(**(code **)(iRam2e18d9f8 + 0x30))();
  fVar22 = (float)fVar18;
  fVar25 = *(float *)(_DAT_424b004c + 0x435940);
  fVar20 = *(float *)(_DAT_424b004c + 0x435944) + fVar25;
  fVar26 = 0.0;
  if (0.0 <= fVar20) {
    fVar26 = fVar20;
  }
  fVar1 = *(float *)(_DAT_4223ca04 + 0x20);
  fVar19 = (float)(int)((float)iVar23 * fVar1 - fVar22);
  fVar21 = (float)iVar24 * fVar1;
  iVar23 = (int)((_DAT_4205a554 / fVar1) * (fVar21 + _DAT_420747e0) + _DAT_4205a520);
  iVar24 = (int)((_DAT_4205a554 / fVar1) * (fVar21 + fRam420747e4) + fRam4205a524);
  fStack_3c = *(float *)(iStack_50 + 0x94);
  fVar26 = (float)(-(uint)(fVar22 < fVar20) & (uint)fVar22 |
                  ~-(uint)(fVar22 < fVar20) & (uint)fVar26) - (fVar21 + fVar25);
  fVar22 = fStack_3c;
  if (iVar23 < iVar24) {
    iVar7 = iVar23;
    do {
      if ((float)((uint)((float)iVar7 * fVar1 + fVar26) & _DAT_4205a540) <= _DAT_4205a9fc) {
        fVar22 = (float)iVar7 * fVar1 - fVar25;
        if (fVar22 <= fStack_3c) {
          fVar22 = fStack_3c;
        }
        break;
      }
      iVar7 = iVar7 + 1;
    } while (iVar24 != iVar7);
  }
  do {
    if (iVar24 <= iVar23) goto LAB_413f9879;
    iVar24 = iVar24 + -1;
  } while (_DAT_4205a9fc < (float)((uint)((float)iVar24 * fVar1 + fVar26) & _DAT_4205a540));
  fVar25 = (float)iVar24 * fVar1 - fVar25;
  if (fVar25 <= fVar22) {
    fVar22 = fVar25;
  }
LAB_413f9879:
  if (pbVar8 == (byte *)0x0) {
    pbVar8 = (byte *)(param_1 + 0xf04);
  }
  else {
    iVar24 = (int)fVar15 + -1;
    iVar23 = (*(int *)(param_1 + 0xf40) - *(int *)(param_1 + 0xf3c) >> 3) * -0x49249249;
    if (iVar23 < iVar24) {
      iVar24 = iVar23;
    }
    if (0 < iVar24) {
      fVar15 = *(float *)(pbVar8 + 0xc);
      uVar27 = *(undefined8 *)(pbVar8 + 4);
      uVar16 = iVar24 + 1;
      pbVar9 = (byte *)0x0;
      pbVar11 = (byte *)(iVar24 * 0x38 + *(int *)(param_1 + 0xf3c));
      do {
        pbVar10 = pbVar11 + -0x38;
        fVar25 = (float)uVar27;
        uVar5 = (ulonglong)uVar27 >> 0x20;
        if ((pbVar11[-0x37] != 0) && (fVar19 <= *(float *)(pbVar11 + -0x1c))) {
          fVar15 = *(float *)(pbVar11 + -0x2c) - fVar15;
          uVar27 = *(undefined8 *)(pbVar11 + -0x34);
          fVar25 = (float)uVar27 - fVar25;
          fVar26 = (float)((ulonglong)uVar27 >> 0x20) - (float)uVar5;
          if (_DAT_42070590 < fVar26 * fVar26 + fVar15 * fVar15 + fVar25 * fVar25) {
            if (pbVar9 == (byte *)0x0) goto LAB_413f9adb;
            puStack_58 = &uStack_20;
            uStack_5c = 0;
            fStack_60 = _DAT_4205a9fc - fVar1;
            cVar6 = func_0x41400bf0(*(undefined4 *)(pbVar9 + 0x1c));
            if (cVar6 == '\0') goto LAB_413f9adb;
            bVar4 = false;
            goto LAB_413f9adf;
          }
          pbVar9 = pbVar10;
          fVar15 = *(float *)(pbVar11 + -0x2c);
          if (*(float *)(pbVar11 + -0x1c) <= fVar22) {
            bVar4 = false;
            goto LAB_413f9adf;
          }
        }
        uVar16 = uVar16 - 1;
        pbVar11 = pbVar10;
      } while (1 < uVar16);
    }
  }
  iVar24 = puStack_38[4];
  if (iVar24 == 0) {
LAB_413f9adb:
    bVar4 = false;
    pbVar9 = pbVar8;
  }
  else {
    uVar16 = puStack_38[3];
    iVar23 = *(int *)(*(int *)*puStack_38 + 4);
    uVar17 = *(int *)(*(int *)*puStack_38 + 8) - 1;
    puVar3 = *(undefined8 **)(iVar23 + (uVar16 & uVar17) * 4);
    fVar15 = *(float *)(puVar3 + 1);
    uVar27 = *puVar3;
    fVar25 = (float)uVar27 - (float)*(undefined8 *)(pbVar8 + 4);
    fVar26 = (float)((ulonglong)uVar27 >> 0x20) -
             (float)((ulonglong)*(undefined8 *)(pbVar8 + 4) >> 0x20);
    if (fVar26 * fVar26 + (fVar15 - *(float *)(pbVar8 + 0xc)) * (fVar15 - *(float *)(pbVar8 + 0xc))
        + fVar25 * fVar25 <= _DAT_42070590) {
      do {
        puVar13 = puVar3;
        iVar24 = iVar24 + -1;
        uVar16 = uVar16 + 1;
        if (((*(float *)((int)puVar13 + 0x94) <= fVar22) ||
            (*(float *)((int)puVar13 + 0x94) < fVar19)) || (iVar24 == 0)) goto LAB_413f9a7b;
        puVar3 = *(undefined8 **)(iVar23 + (uVar16 & uVar17) * 4);
        fVar20 = *(float *)(puVar3 + 1) - fVar15;
        uVar2 = *puVar3;
        fVar25 = (float)uVar2 - (float)uVar27;
        fVar26 = (float)((ulonglong)uVar2 >> 0x20) - (float)((ulonglong)uVar27 >> 0x20);
        fVar15 = *(float *)(puVar3 + 1);
        uVar27 = uVar2;
      } while (fVar26 * fVar26 + fVar20 * fVar20 + fVar25 * fVar25 <= _DAT_42070590);
      puStack_58 = &uStack_20;
      uStack_5c = 0;
      fStack_60 = _DAT_4205a9fc - fVar1;
      cVar6 = func_0x41400bf0(*(undefined4 *)((int)puVar13 + 0x94));
      if (cVar6 != '\0') {
LAB_413f9a7b:
        *param_2 = puVar13;
        uVar14 = 1;
        goto LAB_413f9d01;
      }
      fStack_3c = *(float *)(iStack_50 + 0x94);
    }
    bVar4 = *(float *)(pbVar8 + 0x1c) <= fStack_3c;
    pbVar9 = pbVar8;
  }
LAB_413f9adf:
  puStack_38[0x61c] = *(undefined4 *)(pbVar9 + 4);
  puStack_38[0x61d] = *(undefined4 *)(pbVar9 + 8);
  puStack_38[0x61e] = *(undefined4 *)(pbVar9 + 0xc);
  puStack_38[0x622] = *(undefined4 *)(pbVar9 + 0x10);
  puStack_38[0x623] = *(undefined4 *)(pbVar9 + 0x14);
  puStack_38[0x624] = *(undefined4 *)(pbVar9 + 0x18);
  puStack_38[0x61f] = *(undefined4 *)(pbVar9 + 0x10);
  puStack_38[0x620] = *(undefined4 *)(pbVar9 + 0x14);
  puStack_38[0x621] = *(undefined4 *)(pbVar9 + 0x18);
  puStack_38[0x628] = *(undefined4 *)(iStack_50 + 0x30);
  puStack_38[0x629] = *(undefined4 *)(iStack_50 + 0x34);
  puStack_38[0x62a] = *(undefined4 *)(iStack_50 + 0x38);
  puStack_38[0x62a] = *(undefined4 *)(pbVar9 + 0x20);
  puStack_38[0x625] = *(undefined4 *)(iStack_50 + 0x24);
  puStack_38[0x626] = *(undefined4 *)(iStack_50 + 0x28);
  puStack_38[0x627] = *(undefined4 *)(iStack_50 + 0x2c);
  puStack_38[0x635] = *(undefined4 *)(iStack_50 + 100);
  puStack_38[0x636] = *(undefined4 *)(iStack_50 + 0x68);
  puStack_38[0x637] = *(undefined4 *)(iStack_50 + 0x6c);
  puStack_38[0x636] = *(undefined4 *)(pbVar9 + 0x28);
  puStack_38[0x635] = *(undefined4 *)(pbVar9 + 0x2c);
  puStack_38[0x638] = *(undefined4 *)(iStack_50 + 0x70);
  puStack_38[0x639] = *(undefined4 *)(iStack_50 + 0x74);
  puStack_38[0x63a] = *(undefined4 *)(iStack_50 + 0x78);
  if ((*(byte *)(iStack_50 + 0xb0) & 0x80) != 0) {
    puStack_38[0x63b] = *(undefined4 *)(iStack_50 + 0x7c);
  }
  puStack_38[0x634] = *(undefined4 *)(iStack_50 + 0x60);
  uVar16 = *(uint *)(iStack_50 + 0x80);
  puStack_38[0x63c] = uVar16;
  puStack_38[0x63c] = uVar16 & 0xfffffffe | (uint)*pbVar9;
  puStack_38[0x63d] = uStack_20;
  puStack_38[0x63e] = uStack_20;
  puStack_38[0x63f] = *(undefined4 *)(iStack_50 + 0x8c);
  puStack_38[0x640] = *(undefined4 *)(iStack_50 + 0x90);
  puStack_38[0x641] = *(undefined4 *)(pbVar9 + 0x1c);
  iVar24 = *(int *)(iStack_50 + 0x40);
  puStack_38[0x62c] = iVar24;
  puStack_38[0x642] = *(undefined4 *)(iStack_50 + 0x98);
  bVar12 = true;
  if (!bVar4) {
    if (*(int *)(_DAT_4223f428 + 0x16c) != *(int *)(iStack_50 + 0x84)) {
      uVar16 = -(_DAT_424f4b7c - _DAT_42501cbc);
      if ((int)uVar16 < 0) {
        uVar16 = _DAT_424f4b7c - _DAT_42501cbc;
      }
      if ((2 < uVar16) &&
         (((DAT_42500974 == '\0' || (0 < _DAT_42500660)) || (DAT_42501cb4 == '\0')))) {
        if (_DAT_42501ca4 == (int *)0x0) {
          if (_DAT_42241c4c == 0) goto LAB_413f9d5f;
        }
        else {
          iVar24 = (**(code **)(*_DAT_42501ca4 + 0x34))();
          if (iVar24 == 0 && _DAT_42241c4c == 0) {
            iVar24 = puStack_38[0x62c];
LAB_413f9d5f:
            if ((2 < iVar24) &&
               (fVar15 = (float)*(undefined8 *)(puStack_38 + 0x622),
               fVar25 = (float)((ulonglong)*(undefined8 *)(puStack_38 + 0x622) >> 0x20),
               _DAT_4205a580 < fVar25 * fVar25 + fVar15 * fVar15)) goto LAB_413f9cef;
          }
        }
        iVar23 = *(int *)(iStack_50 + 0x88) - _DAT_424f4b7c;
        iVar24 = -iVar23;
        if (iVar24 < 0) {
          iVar24 = iVar23;
        }
        bVar12 = _DAT_4223dc24 / 10 < iVar24;
        goto LAB_413f9cef;
      }
    }
    bVar12 = false;
  }
LAB_413f9cef:
  *(bool *)((int)puStack_38 + 0x1916) = bVar12;
  *(undefined1 *)((int)puStack_38 + 0x1915) = 1;
  uVar14 = 2;
LAB_413f9d01:
  func_0x41da7c5c();
  return uVar14;
}


