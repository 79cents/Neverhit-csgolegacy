SEED 414ba1e0 function=FUN_414ba1e0 size=1934

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_414ba1e0(undefined4 *param_1,float *param_2,undefined4 param_3,undefined4 *param_4,
                 int param_5,int param_6,undefined4 param_7)

{
  code *pcVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 uVar7;
  short sVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined2 *puVar12;
  int in_ECX;
  int iVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  int *unaff_FS_OFFSET;
  float10 fVar18;
  float fVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined8 uVar27;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  int *piStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&fStack_3c;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x414c4640;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  if (*(int *)(in_ECX + 0x1158) == *(int *)(in_ECX + 0x115c)) {
    iVar11 = func_0x414b8870();
  }
  else {
    puStack_20 = (undefined1 *)&fStack_3c;
    func_0x414b8a10(param_3,param_5);
    iVar11 = *(int *)(in_ECX + 0x1158);
    *(int *)(in_ECX + 0x1158) = iVar11 + 0xf1a0;
  }
  *(undefined4 *)(iVar11 + 0xc) = *param_4;
  *(undefined4 *)(iVar11 + 0x10) = param_4[1];
  *(undefined4 *)(iVar11 + 0x14) = param_4[2];
  *(int *)(iVar11 + 0x18) = param_6;
  uVar9 = param_1[1];
  uVar20 = param_1[2];
  uVar21 = param_1[3];
  *(undefined4 *)(iVar11 + 0xa4) = *param_1;
  *(undefined4 *)(iVar11 + 0xa8) = uVar9;
  *(undefined4 *)(iVar11 + 0xac) = uVar20;
  *(undefined4 *)(iVar11 + 0xb0) = uVar21;
  *(undefined4 *)(iVar11 + 0xb4) = param_1[4];
  *(undefined4 *)(iVar11 + 0xb8) = param_1[5];
  *(undefined4 *)(iVar11 + 0xbc) = param_1[6];
  uVar27 = *(undefined8 *)((int)param_1 + 0x21);
  *(undefined8 *)(iVar11 + 0xc0) = *(undefined8 *)(param_1 + 7);
  *(undefined8 *)(iVar11 + 0xc5) = uVar27;
  *(float *)(iVar11 + 0xd0) = *param_2;
  *(float *)(iVar11 + 0xd4) = param_2[1];
  *(float *)(iVar11 + 0xd8) = param_2[2];
  *(float *)(iVar11 + 0xdc) = param_2[3];
  *(float *)(iVar11 + 0xe0) = param_2[4];
  *(float *)(iVar11 + 0xe4) = param_2[5];
  *(float *)(iVar11 + 0xe8) = param_2[6];
  *(float *)(iVar11 + 0xec) = param_2[7];
  *(float *)(iVar11 + 0xf0) = param_2[8];
  *(float *)(iVar11 + 0xf4) = param_2[9];
  *(float *)(iVar11 + 0xf8) = param_2[10];
  *(float *)(iVar11 + 0xfc) = param_2[0xb];
  *(float *)(iVar11 + 0x100) = param_2[0xc];
  *(float *)(iVar11 + 0x104) = param_2[0xd];
  *(float *)(iVar11 + 0x108) = param_2[0xe];
  fVar16 = param_2[0x10];
  fVar17 = param_2[0x11];
  fVar19 = param_2[0x12];
  fVar3 = param_2[0x13];
  fVar4 = param_2[0x14];
  fVar5 = param_2[0x15];
  fVar6 = param_2[0x16];
  *(float *)(iVar11 + 0x10c) = param_2[0xf];
  *(float *)(iVar11 + 0x110) = fVar16;
  *(float *)(iVar11 + 0x114) = fVar17;
  *(float *)(iVar11 + 0x118) = fVar19;
  *(float *)(iVar11 + 0x11c) = fVar3;
  *(float *)(iVar11 + 0x120) = fVar4;
  *(float *)(iVar11 + 0x124) = fVar5;
  *(float *)(iVar11 + 0x128) = fVar6;
  *(undefined8 *)(iVar11 + 300) = *(undefined8 *)(param_2 + 0x17);
  *(float *)(iVar11 + 0x134) = param_2[0x19];
  *(float *)(iVar11 + 0x138) = param_2[0x1a];
  *(float *)(iVar11 + 0x13c) = param_2[0x1b];
  func_0x4200c9a0();
  *(undefined4 *)(iVar11 + 0x184) = 0x7fffffff;
  *(undefined4 *)(iVar11 + 0x28) = param_7;
  *(undefined4 *)(iVar11 + 0x30) = param_7;
  *(undefined4 *)(iVar11 + 0x34) = *(undefined4 *)(_DAT_424b004c + 0x435944);
  iVar2 = param_6 * 0x44;
  iVar13 = in_ECX + iVar2;
  uVar14 = *(uint *)(in_ECX + 0x28 + iVar2);
  fStack_24 = (float)iVar11;
  if (uVar14 <= *(int *)(in_ECX + 0x30 + iVar2) + 1U) {
    func_0x41412b40();
    uVar14 = *(uint *)(iVar13 + 0x28);
  }
  uVar15 = *(uint *)(iVar13 + 0x2c) & uVar14 - 1;
  *(uint *)(iVar13 + 0x2c) = uVar15;
  if (uVar15 == 0) {
    uVar15 = uVar14;
  }
  uVar15 = uVar15 - 1;
  uVar14 = uVar14 - 1 & uVar15;
  puVar10 = *(undefined4 **)(*(int *)(iVar13 + 0x24) + uVar14 * 4);
  if (puVar10 == (undefined4 *)0x0) {
    uVar9 = func_0x41da7b7c();
    *(undefined4 *)(*(int *)(iVar13 + 0x24) + uVar14 * 4) = uVar9;
    puVar10 = *(undefined4 **)(*(int *)(iVar13 + 0x24) + uVar14 * 4);
  }
  fVar17 = fStack_24;
  puVar10[0xc] = 0;
  puVar10[0xd] = 0;
  puVar10[0xe] = 0;
  puVar10[0xf] = 0;
  puVar10[8] = 0;
  puVar10[9] = 0;
  puVar10[10] = 0;
  puVar10[0xb] = 0;
  puVar10[4] = 0;
  puVar10[5] = 0;
  puVar10[6] = 0;
  puVar10[7] = 0;
  *puVar10 = 0;
  puVar10[1] = 0;
  puVar10[2] = 0;
  puVar10[3] = 0;
  puVar10[0x11] = 0;
  puVar10[0x10] = 0;
  *(uint *)(iVar13 + 0x2c) = uVar15;
  *(int *)(iVar13 + 0x30) = *(int *)(iVar13 + 0x30) + 1;
  piStack_30 = *(int **)(*(int *)(iVar13 + 0x24) + (*(int *)(iVar13 + 0x28) - 1U & uVar15) * 4);
  *piStack_30 = param_6;
  piStack_30[1] = *(int *)((int)fStack_24 + 0x24);
  piStack_30[2] = param_5;
  piStack_30[3] = param_1[9];
  piStack_30[4] = param_1[8];
  piStack_30[5] = 0;
  *(byte *)(piStack_30 + 6) = *(byte *)((int)fStack_24 + 0x180) & 1;
  *(bool *)((int)piStack_30 + 0x19) = (*(byte *)((int)fStack_24 + 0x150) & 1) == 0;
  fVar19 = (float)*(undefined8 *)((int)fStack_24 + 0xe8);
  fVar16 = (float)((ulonglong)*(undefined8 *)((int)fStack_24 + 0xe8) >> 0x20);
  *(bool *)((int)piStack_30 + 0x1a) = _DAT_4205a9f8 <= SQRT(fVar16 * fVar16 + fVar19 * fVar19);
  *(byte *)((int)piStack_30 + 0x1b) = *(byte *)((int)fStack_24 + 0x180) >> 5 & 1;
  *(byte *)(piStack_30 + 7) = *(byte *)((int)fStack_24 + 0x180) >> 6 & 1;
  fVar16 = (float)*_DAT_424afd68;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7ac) &&
     (func_0x41da7c6a(), _DAT_424fd7ac == -1)) {
    fStack_2c = fVar16;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b();
      func_0x41da7ce4();
    }
    aiStack_1c[2] = 0;
    uVar27 = 0xa07b2cb7;
    uVar9 = 0x66a47c54;
    iVar11 = func_0x41b89800();
    if (iVar11 - 0x12001U < 0xfffedeff) {
      if (iVar11 - 0x12001U != 0xfffedefe) {
        pcVar1 = (code *)swi(0x62);
        (*pcVar1)();
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
    }
    else {
      _DAT_424f4b24 = iVar11;
    }
    func_0x41da7ce4(&DAT_424fd7ac,uVar9,uVar27);
    fVar16 = fStack_2c;
    fVar17 = fStack_24;
  }
  fVar18 = (float10)func_0x4202f7d0((double)(*(float *)(_DAT_424f4b24 + 4 + (int)fVar16) -
                                            param_2[1]),
                                    (double)(*(float *)(_DAT_424f4b24 + (int)fVar16) - *param_2));
  fStack_3c = (float)fVar18;
  fStack_2c = fStack_3c * _DAT_4206cee0;
  fStack_28 = *(float *)((int)fVar17 + 0x138) - fStack_2c;
  fStack_24 = fStack_28;
  sVar8 = func_0x42026d1b();
  if (sVar8 == 2) {
LAB_414ba623:
    fVar16 = 0.0;
  }
  else {
    fStack_28 = fStack_24;
    sVar8 = func_0x42026d1b();
    fVar16 = fStack_24;
    if (sVar8 == 1) goto LAB_414ba623;
  }
  fVar18 = (float10)func_0x42031040((double)fVar16,_DAT_4206cdc8);
  fStack_38 = (float)fVar18;
  fVar16 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_38) & (uint)fStack_38 |
                  (uint)(_DAT_4206cdd0 + fStack_38) & -(uint)(_DAT_4206cdd4 < fStack_38));
  piStack_30[8] =
       ~-(uint)(fVar16 < _DAT_4206cddc) & (uint)fVar16 |
       (uint)(_DAT_4206cdd8 + fVar16) & -(uint)(fVar16 < _DAT_4206cddc);
  fStack_28 = *(float *)((int)fVar17 + 0x130) - fStack_2c;
  fStack_24 = fStack_28;
  sVar8 = func_0x42026d1b();
  if (sVar8 != 2) {
    fStack_28 = fStack_24;
    sVar8 = func_0x42026d1b();
    fVar16 = fStack_24;
    if (sVar8 != 1) goto LAB_414ba6e5;
  }
  fVar16 = 0.0;
LAB_414ba6e5:
  fVar18 = (float10)func_0x42031040((double)fVar16,_DAT_4206cdc8);
  fStack_34 = (float)fVar18;
  fVar16 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_34) & (uint)fStack_34 |
                  (uint)(_DAT_4206cdd0 + fStack_34) & -(uint)(_DAT_4206cdd4 < fStack_34));
  piStack_30[9] =
       ~-(uint)(fVar16 < _DAT_4206cddc) & (uint)fVar16 |
       (uint)(_DAT_4206cdd8 + fVar16) & -(uint)(fVar16 < _DAT_4206cddc);
  *(bool *)(piStack_30 + 0xd) = *(int *)((int)fVar17 + 0x118) != 0;
  piStack_30[0xe] = *(int *)((int)fVar17 + 0x118);
  aiStack_1c[2] = 0xffffffff;
  iVar11 = *(int *)(_DAT_424b004c + 0x10930 + param_6 * 0x10940);
  iVar13 = _DAT_424b1c74 + _DAT_424f4b7c;
  if (_DAT_424b1c74 + _DAT_424f4b7c <= iVar11) {
    iVar13 = iVar11;
  }
  *(int *)((int)fVar17 + 0x90) = iVar13;
  *(int *)((int)fVar17 + 0x2c) = iVar13;
  uVar7 = func_0x41351e00();
  *(undefined1 *)((int)fVar17 + 0x94) = uVar7;
  iVar11 = func_0x41343b20();
  if (iVar11 != 0) {
    func_0x413341e0(*(int *)((int)fVar17 + 0x90) - *(int *)(iVar11 + 0x4c),param_6);
    puVar12 = (undefined2 *)func_0x4135f0e0();
    if (puVar12 == (undefined2 *)0x0) {
      *(undefined2 *)((int)fVar17 + 0x50) = *(undefined2 *)(iVar11 + 0xf04);
      *(undefined4 *)((int)fVar17 + 0x54) = *(undefined4 *)(iVar11 + 0xf08);
      *(undefined4 *)((int)fVar17 + 0x58) = *(undefined4 *)(iVar11 + 0xf0c);
      *(undefined4 *)((int)fVar17 + 0x5c) = *(undefined4 *)(iVar11 + 0xf10);
      *(undefined4 *)((int)fVar17 + 0x60) = *(undefined4 *)(iVar11 + 0xf14);
      *(undefined4 *)((int)fVar17 + 100) = *(undefined4 *)(iVar11 + 0xf18);
      *(undefined4 *)((int)fVar17 + 0x68) = *(undefined4 *)(iVar11 + 0xf1c);
      uVar9 = *(undefined4 *)(iVar11 + 0xf20);
      uVar20 = *(undefined4 *)(iVar11 + 0xf24);
      uVar21 = *(undefined4 *)(iVar11 + 0xf28);
      uVar22 = *(undefined4 *)(iVar11 + 0xf2c);
      uVar23 = *(undefined4 *)(iVar11 + 0xf2c);
      uVar24 = *(undefined4 *)(iVar11 + 0xf30);
      uVar25 = *(undefined4 *)(iVar11 + 0xf34);
      uVar26 = *(undefined4 *)(iVar11 + 0xf38);
    }
    else {
      *(undefined2 *)((int)fVar17 + 0x50) = *puVar12;
      *(undefined4 *)((int)fVar17 + 0x54) = *(undefined4 *)(puVar12 + 2);
      *(undefined4 *)((int)fVar17 + 0x58) = *(undefined4 *)(puVar12 + 4);
      *(undefined4 *)((int)fVar17 + 0x5c) = *(undefined4 *)(puVar12 + 6);
      *(undefined4 *)((int)fVar17 + 0x60) = *(undefined4 *)(puVar12 + 8);
      *(undefined4 *)((int)fVar17 + 100) = *(undefined4 *)(puVar12 + 10);
      *(undefined4 *)((int)fVar17 + 0x68) = *(undefined4 *)(puVar12 + 0xc);
      uVar9 = *(undefined4 *)(puVar12 + 0xe);
      uVar20 = *(undefined4 *)(puVar12 + 0x10);
      uVar21 = *(undefined4 *)(puVar12 + 0x12);
      uVar22 = *(undefined4 *)(puVar12 + 0x14);
      uVar23 = *(undefined4 *)(puVar12 + 0x14);
      uVar24 = *(undefined4 *)(puVar12 + 0x16);
      uVar25 = *(undefined4 *)(puVar12 + 0x18);
      uVar26 = *(undefined4 *)(puVar12 + 0x1a);
    }
    *(undefined4 *)((int)fVar17 + 0x6c) = uVar9;
    *(undefined4 *)((int)fVar17 + 0x70) = uVar20;
    *(undefined4 *)((int)fVar17 + 0x74) = uVar21;
    *(undefined4 *)((int)fVar17 + 0x78) = uVar22;
    *(undefined4 *)((int)fVar17 + 0x78) = uVar23;
    *(undefined4 *)((int)fVar17 + 0x7c) = uVar24;
    *(undefined4 *)((int)fVar17 + 0x80) = uVar25;
    *(undefined4 *)((int)fVar17 + 0x84) = uVar26;
  }
  *unaff_FS_OFFSET = aiStack_1c[0];
  return;
}


