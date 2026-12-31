SEED 4136f1d0 function=FUN_4136f1d0 size=3232

/* WARNING: Instruction at (ram,0x4136f678) overlaps instruction at (ram,0x4136f677)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4136f1d0(float *param_1,float *param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  int *piVar1;
  undefined1 *puVar2;
  ushort *puVar3;
  undefined8 uVar4;
  uint *puVar5;
  undefined4 uVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  char cVar12;
  char cVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  int extraout_ECX;
  undefined1 *puVar17;
  int *piVar18;
  int *unaff_FS_OFFSET;
  bool bVar19;
  float10 extraout_ST0;
  float fVar20;
  float fVar22;
  undefined1 auVar21 [16];
  undefined1 auVar23 [16];
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined8 uVar34;
  undefined1 auStack_180 [70];
  undefined1 auStack_13a [154];
  float fStack_a0;
  float fStack_9c;
  uint uStack_98;
  uint uStack_94;
  undefined1 auStack_4c [36];
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puVar17 = auStack_180;
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = auStack_180;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x413715a0;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  if (0 < *(int *)(_DAT_4223ca04 + 0x18)) {
    fVar24 = (float)param_5[4] - param_1[1];
    fVar25 = param_1[1] - param_2[1];
    fVar31 = 0.0;
    fVar32 = 0.0;
    fVar33 = 0.0;
    fVar26 = (float)param_5[5] - param_1[2];
    fVar27 = param_1[2] - param_2[2];
    fVar20 = (float)param_5[3] - *param_1;
    fVar22 = *param_1 - *param_2;
    auVar21._0_4_ = fVar20 * fVar20 + fVar26 * fVar26 + fVar24 * fVar24;
    auVar21._4_4_ = fVar22 * fVar22 + fVar27 * fVar27 + fVar25 * fVar25;
    auVar21._8_8_ = 0;
    auVar23 = rsqrtps(ZEXT416((uint)*param_2),auVar21);
    fVar20 = auVar21._0_4_ * auVar23._0_4_;
    fVar22 = auVar21._4_4_ * auVar23._4_4_;
    fVar24 = auVar23._8_4_ * 0.0;
    fVar25 = auVar23._12_4_ * 0.0;
    fStack_9c = (float)(-(uint)(fRam4206ce84 <= (float)((uint)auVar21._4_4_ & uRam4205a544)) &
                       (uint)((fVar22 * auVar23._4_4_ + fRam4206ce74) * fRam4206ce64 * fVar22));
    fStack_a0 = (float)(-(uint)(_DAT_4206ce80 <= (float)((uint)auVar21._0_4_ & _DAT_4205a540)) &
                       (uint)((fVar20 * auVar23._0_4_ + _DAT_4206ce70) * _DAT_4206ce60 * fVar20)) /
                fStack_9c;
    uStack_98 = -(uint)(fRam4206ce88 <= 0.0) &
                (uint)((fVar24 * auVar23._8_4_ + fRam4206ce78) * fRam4206ce68 * fVar24);
    uStack_94 = -(uint)(fRam4206ce8c <= 0.0) &
                (uint)((fVar25 * auVar23._12_4_ + fRam4206ce7c) * fRam4206ce6c * fVar25);
    piVar18 = (int *)0x0;
    puVar17 = auStack_180;
    do {
      *(undefined4 *)(puVar17 + 0x10) = 0xa2a462a8;
      *(undefined4 *)(puVar17 + 0x10) = 0x20;
      *(undefined4 *)(puVar17 + 0x168) = 0xffffffff;
      piVar18 = (int *)((int)piVar18 + 1);
      *(undefined4 *)(puVar17 + 0x10) = 0x2cf551dc;
      uVar14 = **(uint **)(puVar17 + 0x10);
      while( true ) {
        piVar15 = (int *)(**(code **)(uVar14 + 0xc))(piVar18);
        if ((piVar15 == (int *)0x0) || (cVar12 = (**(code **)(*piVar15 + 0x278))(), cVar12 == '\0'))
        goto LAB_4136f2e0;
        *(int **)(puVar17 + 8) = piVar18;
        piVar18 = piVar15 + 2;
        uVar34 = (**(code **)(piVar15[2] + 0x28))();
        uVar14 = (uint)uVar34;
        bVar19 = false;
        iVar16 = extraout_ECX;
        if ((0 < (int)uVar14) &&
           (bVar19 = uVar14 < *(uint *)(_DAT_4223ca04 + 0x18), iVar16 = _DAT_4223ca04,
           (int)uVar14 <= (int)*(uint *)(_DAT_4223ca04 + 0x18))) break;
        puVar3 = (ushort *)((int)((ulonglong)uVar34 >> 0x20) + 0x763e9938);
        sVar7 = ((ushort)((ulonglong)uVar34 >> 0x20) & 3) - (*puVar3 & 3);
        *puVar3 = *puVar3 + (ushort)(0 < sVar7) * sVar7;
        if (iVar16 + -1 == 0) {
          cVar12 = (char)uVar34 + '\x1d';
          cVar13 = cVar12 - bVar19;
          iVar16 = CONCAT31((int3)((ulonglong)uVar34 >> 8),cVar13);
          *(double *)(iVar16 + -0x250cc181) = (double)extraout_ST0;
          if (cVar13 == '\0' ||
              (SBORROW1((char)uVar34,-0x1d) != SBORROW1(cVar12,bVar19)) != cVar13 < '\0') {
            piVar1 = (int *)(iVar16 + -0x37);
            *piVar1 = *piVar1 + 1;
            break;
          }
          goto LAB_4136f649;
        }
        piVar18 = (int *)0x8990105a;
        puVar17 = puVar17 + 1;
        *(char *)((int)piVar15 + 0x18b104e) =
             *(char *)((int)piVar15 + 0x18b104e) + (char)(iVar16 + -1) + bVar19;
      }
      cVar12 = (**(code **)(*piVar18 + 0x24))();
      if (cVar12 == '\0') {
        cVar12 = func_0x41b6ff10();
        piVar18 = *(int **)(puVar17 + 8);
        if ((cVar12 != '\0') &&
           ((param_4 == (undefined4 *)0x0 ||
            (cVar12 = (**(code **)*param_4)(piVar15,param_3), cVar12 != '\0')))) {
LAB_4136f649:
          fVar20 = param_1[2];
          fVar22 = param_2[2] - fVar20;
          uVar34 = *(undefined8 *)param_1;
          fVar24 = (float)*(undefined8 *)param_2 - (float)uVar34;
          fVar25 = (float)((ulonglong)*(undefined8 *)param_2 >> 0x20) -
                   (float)((ulonglong)uVar34 >> 0x20);
          *(ulonglong *)(puVar17 + 0x100) = CONCAT44(fVar25,fVar24);
          *(float *)(puVar17 + 0x108) = fVar22;
          puVar17[0x135] = fVar25 * fVar25 + fVar22 * fVar22 + fVar24 * fVar24 != _DAT_4205a5c4;
          *(undefined8 *)(puVar17 + 0x120) = 0;
          *(undefined4 *)(puVar17 + 0x128) = 0;
          *(undefined4 *)(puVar17 + 0x130) = 0;
          puVar17[0x134] = 1;
          *(undefined8 *)(puVar17 + 0x110) = 0;
          *(undefined4 *)(puVar17 + 0x118) = 0;
          *(undefined8 *)(puVar17 + 0xf0) = uVar34;
          *(float *)(puVar17 + 0xf8) = fVar20;
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdda0) &&
             (func_0x41da7c6a(&DAT_424fdda0), _DAT_424fdda0 == -1)) {
            *(int **)(puVar17 + 0xc0) = piVar15;
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b(0x412e8b30);
              func_0x41da7ce4(&DAT_424b1c50);
            }
            *(undefined4 *)(puVar17 + 0x168) = 0;
            _DAT_425006e8 = func_0x41b89800(0x66a47c54,0x9e175fdd,0);
            func_0x41da7ce4(&DAT_424fdda0);
            piVar18 = *(int **)(puVar17 + 8);
            piVar15 = *(int **)(puVar17 + 0xc0);
          }
          if (_DAT_425006e8 == 0) {
            *(undefined4 *)(puVar17 + 0x14) = 0x3e171e7e;
            *(undefined4 *)(puVar17 + 0x10) = 0x584579f2;
            *(undefined4 *)(puVar17 + 0xa4) = *(undefined4 *)(puVar17 + 0x14);
            *(undefined4 *)(puVar17 + 0xa0) = *(undefined4 *)(puVar17 + 0x10);
            *(undefined4 *)(puVar17 + 0x14) = 0xe45072db;
            *(undefined4 *)(puVar17 + 0x10) = 0x26e1eaa1;
            *(undefined4 *)(puVar17 + 0xac) = *(undefined4 *)(puVar17 + 0x14);
            *(undefined4 *)(puVar17 + 0xa8) = *(undefined4 *)(puVar17 + 0x10);
            *(undefined4 *)(puVar17 + 0x14) = 0x4d7e7212;
            *(undefined4 *)(puVar17 + 0x10) = 0x3706269f;
            *(undefined4 *)(puVar17 + 0x14) = *(undefined4 *)(puVar17 + 0x14);
            *(undefined4 *)(puVar17 + 0x10) = *(undefined4 *)(puVar17 + 0x10);
            *(undefined4 *)(puVar17 + 0x94) = 0xe45072db;
            *(undefined4 *)(puVar17 + 0x90) = 0x268f85c8;
            *(undefined4 *)(puVar17 + 0x1c) = *(undefined4 *)(puVar17 + 0x94);
            *(undefined4 *)(puVar17 + 0x18) = *(undefined4 *)(puVar17 + 0x90);
            puVar2 = puVar17 + 0x10;
            *(undefined1 **)(puVar17 + 0x90) = puVar2;
            *(undefined4 *)(puVar17 + 0x94) = 0;
            puVar5 = *(uint **)(puVar17 + 0x90);
            uVar14 = puVar5[1];
            uVar8 = puVar5[2];
            uVar9 = puVar5[3];
            *(uint *)(puVar17 + 0xa0) = *(uint *)(puVar17 + 0xa0) ^ *puVar5;
            *(uint *)(puVar17 + 0xa4) = *(uint *)(puVar17 + 0xa4) ^ uVar14;
            *(uint *)(puVar17 + 0xa8) = *(uint *)(puVar17 + 0xa8) ^ uVar8;
            *(uint *)(puVar17 + 0xac) = *(uint *)(puVar17 + 0xac) ^ uVar9;
            *(undefined4 *)(puVar17 + 0x14) = 0x81b0173;
            *(undefined4 *)(puVar17 + 0x10) = 0x755972db;
            *(undefined4 *)(puVar17 + 0x94) = *(undefined4 *)(puVar17 + 0x14);
            *(undefined4 *)(puVar17 + 0x90) = *(undefined4 *)(puVar17 + 0x10);
            *(undefined4 *)(puVar17 + 0x14) = 0xe45072a2;
            *(undefined4 *)(puVar17 + 0x10) = 0x52e6f1a6;
            *(undefined4 *)(puVar17 + 0x9c) = *(undefined4 *)(puVar17 + 0x14);
            *(undefined4 *)(puVar17 + 0x98) = *(undefined4 *)(puVar17 + 0x10);
            *(undefined4 *)(puVar17 + 0x14) = 0x4d7e7212;
            *(undefined4 *)(puVar17 + 0x10) = 0x3706269f;
            *(undefined4 *)(puVar17 + 0x14) = *(undefined4 *)(puVar17 + 0x14);
            *(undefined4 *)(puVar17 + 0x10) = *(undefined4 *)(puVar17 + 0x10);
            *(undefined4 *)(puVar17 + 0x84) = 0xe45072db;
            *(undefined4 *)(puVar17 + 0x80) = 0x268f85c8;
            *(undefined4 *)(puVar17 + 0x1c) = *(undefined4 *)(puVar17 + 0x84);
            *(undefined4 *)(puVar17 + 0x18) = *(undefined4 *)(puVar17 + 0x80);
            *(undefined1 **)(puVar17 + 0x80) = puVar2;
            *(undefined4 *)(puVar17 + 0x84) = 0;
            puVar5 = *(uint **)(puVar17 + 0x80);
            uVar14 = puVar5[1];
            uVar8 = puVar5[2];
            uVar9 = puVar5[3];
            *(uint *)(puVar17 + 0x90) = *(uint *)(puVar17 + 0x90) ^ *puVar5;
            *(uint *)(puVar17 + 0x94) = *(uint *)(puVar17 + 0x94) ^ uVar14;
            *(uint *)(puVar17 + 0x98) = *(uint *)(puVar17 + 0x98) ^ uVar8;
            *(uint *)(puVar17 + 0x9c) = *(uint *)(puVar17 + 0x9c) ^ uVar9;
            *(undefined4 *)(puVar17 + 0x14) = 0x3e171e7e;
            *(undefined4 *)(puVar17 + 0x10) = 0x584579f2;
            *(undefined4 *)(puVar17 + 0x84) = *(undefined4 *)(puVar17 + 0x14);
            *(undefined4 *)(puVar17 + 0x80) = *(undefined4 *)(puVar17 + 0x10);
            *(undefined4 *)(puVar17 + 0x14) = 0xe45072db;
            *(undefined4 *)(puVar17 + 0x10) = 0x26e1eaa1;
            *(undefined4 *)(puVar17 + 0x8c) = *(undefined4 *)(puVar17 + 0x14);
            *(undefined4 *)(puVar17 + 0x88) = *(undefined4 *)(puVar17 + 0x10);
            *(undefined4 *)(puVar17 + 0x14) = 0x4d7e7212;
            *(undefined4 *)(puVar17 + 0x10) = 0x3706269f;
            *(undefined4 *)(puVar17 + 0x14) = *(undefined4 *)(puVar17 + 0x14);
            *(undefined4 *)(puVar17 + 0x10) = *(undefined4 *)(puVar17 + 0x10);
            *(undefined4 *)(puVar17 + 0x74) = 0xe45072db;
            *(undefined4 *)(puVar17 + 0x70) = 0x268f85c8;
            *(undefined4 *)(puVar17 + 0x1c) = *(undefined4 *)(puVar17 + 0x74);
            *(undefined4 *)(puVar17 + 0x18) = *(undefined4 *)(puVar17 + 0x70);
            *(undefined1 **)(puVar17 + 0x70) = puVar2;
            *(undefined4 *)(puVar17 + 0x74) = 0;
            puVar5 = *(uint **)(puVar17 + 0x70);
            uVar14 = puVar5[1];
            uVar8 = puVar5[2];
            uVar9 = puVar5[3];
            *(uint *)(puVar17 + 0x80) = *(uint *)(puVar17 + 0x80) ^ *puVar5;
            *(uint *)(puVar17 + 0x84) = *(uint *)(puVar17 + 0x84) ^ uVar14;
            *(uint *)(puVar17 + 0x88) = *(uint *)(puVar17 + 0x88) ^ uVar8;
            *(uint *)(puVar17 + 0x8c) = *(uint *)(puVar17 + 0x8c) ^ uVar9;
            *(undefined4 *)(puVar17 + 0x14) = 0x3e5b5261;
            *(undefined4 *)(puVar17 + 0x10) = 0x122655ba;
            *(undefined4 *)(puVar17 + 0x74) = *(undefined4 *)(puVar17 + 0x14);
            *(undefined4 *)(puVar17 + 0x70) = *(undefined4 *)(puVar17 + 0x10);
            *(undefined4 *)(puVar17 + 0x14) = 0xe45078eb;
            *(undefined4 *)(puVar17 + 0x10) = 0x6fcece8;
            *(undefined4 *)(puVar17 + 0x7c) = *(undefined4 *)(puVar17 + 0x14);
            *(undefined4 *)(puVar17 + 0x78) = *(undefined4 *)(puVar17 + 0x10);
            *(undefined4 *)(puVar17 + 0x14) = 0x4d7e7212;
            *(undefined4 *)(puVar17 + 0x10) = 0x3706269f;
            *(undefined4 *)(puVar17 + 0x14) = *(undefined4 *)(puVar17 + 0x14);
            *(undefined4 *)(puVar17 + 0x10) = *(undefined4 *)(puVar17 + 0x10);
            *(undefined4 *)(puVar17 + 0x6c) = 0xe45072db;
            *(undefined4 *)(puVar17 + 0x68) = 0x268f85c8;
            *(undefined4 *)(puVar17 + 0x1c) = *(undefined4 *)(puVar17 + 0x6c);
            *(undefined4 *)(puVar17 + 0x18) = *(undefined4 *)(puVar17 + 0x68);
            *(undefined1 **)(puVar17 + 0x68) = puVar2;
            *(undefined4 *)(puVar17 + 0x6c) = 0;
            puVar5 = *(uint **)(puVar17 + 0x68);
            uVar14 = puVar5[1];
            uVar8 = puVar5[2];
            uVar9 = puVar5[3];
            *(uint *)(puVar17 + 0x70) = *(uint *)(puVar17 + 0x70) ^ *puVar5;
            *(uint *)(puVar17 + 0x74) = *(uint *)(puVar17 + 0x74) ^ uVar14;
            *(uint *)(puVar17 + 0x78) = *(uint *)(puVar17 + 0x78) ^ uVar8;
            *(uint *)(puVar17 + 0x7c) = *(uint *)(puVar17 + 0x7c) ^ uVar9;
            *(undefined4 *)(puVar17 + 0x168) = 0xffffffff;
            func_0x41bc0660(puVar17 + 0x70,puVar17 + 0x80,puVar17 + 0x90,puVar17 + 0xa0);
          }
          uVar34 = *(undefined8 *)(_DAT_425006e8 + 8 + (int)piVar15);
          uVar4 = *(undefined8 *)(_DAT_425006e8 + 0x14 + (int)piVar15);
          fVar20 = (*(float *)(_DAT_425006e8 + 0x1c + (int)piVar15) +
                   *(float *)(_DAT_425006e8 + 0x10 + (int)piVar15)) * _DAT_4205a518;
          fVar22 = ((float)uVar4 + (float)uVar34) * _DAT_4205a520;
          fVar24 = ((float)((ulonglong)uVar4 >> 0x20) + (float)((ulonglong)uVar34 >> 0x20)) *
                   fRam4205a524;
          if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7ac) {
            *(float *)(puVar17 + 0xc) = fVar20;
            *(float *)(puVar17 + 0xd0) = fVar22;
            *(float *)(puVar17 + 0xd4) = fVar24;
            *(float *)(puVar17 + 0xd8) = fRam4205a528 * 0.0;
            *(float *)(puVar17 + 0xdc) = fRam4205a52c * 0.0;
            func_0x41da7c6a();
            fVar22 = *(float *)(puVar17 + 0xd0);
            fVar24 = *(float *)(puVar17 + 0xd4);
            fVar20 = *(float *)(puVar17 + 0xc);
            if (_DAT_424fd7ac == -1) {
              *(int **)(puVar17 + 0xc0) = piVar15;
              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
                 && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
                _DAT_424f4b04 = 0;
                _DAT_424f4b08 = 0;
                _DAT_424f4b0c = 0;
                func_0x41da7e9b(0x412e8b30);
                func_0x41da7ce4(&DAT_424b1c50);
                *(undefined4 *)(puVar17 + 0x168) = 1;
              }
              *(undefined4 *)(puVar17 + 0x168) = 1;
              _DAT_424f4b24 = func_0x41b89800(0x66a47c54,0xa07b2cb7,0);
              func_0x41da7ce4(&DAT_424fd7ac);
              piVar18 = *(int **)(puVar17 + 8);
              piVar15 = *(int **)(puVar17 + 0xc0);
              fVar20 = *(float *)(puVar17 + 0xc);
              fVar22 = *(float *)(puVar17 + 0xd0);
              fVar24 = *(float *)(puVar17 + 0xd4);
            }
          }
          fVar25 = param_1[2];
          *(float *)(puVar17 + 8) = fVar25;
          fVar22 = (float)*(undefined8 *)(_DAT_424f4b24 + (int)piVar15) + fVar22;
          fVar24 = (float)((ulonglong)*(undefined8 *)(_DAT_424f4b24 + (int)piVar15) >> 0x20) +
                   fVar24;
          fVar28 = *param_1;
          fVar29 = param_1[1];
          fVar26 = param_2[2];
          *(float *)(puVar17 + 0xbc) = fVar26;
          fVar26 = fVar26 - fVar25;
          fVar25 = *param_2;
          fVar27 = param_2[1];
          *(float *)(puVar17 + 0x140) = fVar25;
          *(float *)(puVar17 + 0x144) = fVar27;
          *(undefined4 *)(puVar17 + 0x148) = 0;
          *(undefined4 *)(puVar17 + 0x14c) = 0;
          fVar25 = fVar25 - fVar28;
          fVar27 = fVar27 - fVar29;
          fVar30 = SQRT(fVar27 * fVar27 + fVar26 * fVar26 + fVar25 * fVar25);
          *(float *)(puVar17 + 0xd0) = fVar30;
          *(float *)(puVar17 + 0xd4) = fVar31;
          *(float *)(puVar17 + 0xd8) = fVar32;
          *(float *)(puVar17 + 0xdc) = fVar33;
          fVar30 = _DAT_4205a554 /
                   (float)(~-(uint)(fVar30 != 0.0) & (uint)_DAT_4205a554 |
                          -(uint)(fVar30 != 0.0) & (uint)fVar30);
          fVar31 = fVar30 * fVar27;
          fVar32 = fVar30 * 0.0;
          fVar33 = fVar30 * 0.0;
          fVar20 = fVar20 + *(float *)(_DAT_424f4b24 + 8 + (int)piVar15);
          *(float *)(puVar17 + 0xc0) = fVar28;
          *(float *)(puVar17 + 0xc4) = fVar29;
          *(undefined4 *)(puVar17 + 200) = 0;
          *(undefined4 *)(puVar17 + 0xcc) = 0;
          fVar28 = fVar22 - fVar28;
          fVar29 = fVar24 - fVar29;
          *(float *)(puVar17 + 0xc) = fVar20;
          fVar20 = fVar20 - *(float *)(puVar17 + 8);
          fVar27 = fVar26 * fVar30 * fVar20 + fVar31 * fVar29 + fVar30 * fVar25 * fVar28;
          if (_DAT_4205a5c4 <= fVar27) {
            if (*(float *)(puVar17 + 0xd0) <= fVar27 && fVar27 != *(float *)(puVar17 + 0xd0)) {
              fVar20 = (fVar24 - *(float *)(puVar17 + 0x144)) *
                       (fVar24 - *(float *)(puVar17 + 0x144)) +
                       (*(float *)(puVar17 + 0xc) - *(float *)(puVar17 + 0xbc)) *
                       (*(float *)(puVar17 + 0xc) - *(float *)(puVar17 + 0xbc)) +
                       (fVar22 - *(float *)(puVar17 + 0x140)) *
                       (fVar22 - *(float *)(puVar17 + 0x140));
              goto LAB_4136fb24;
            }
            fVar20 = *(float *)(puVar17 + 0xc) -
                     (*(float *)(puVar17 + 8) + fVar26 * fVar30 * fVar27);
            fVar22 = fVar22 - (*(float *)(puVar17 + 0xc0) + fVar27 * fVar30 * fVar25);
            fVar24 = fVar24 - (*(float *)(puVar17 + 0xc4) + fVar27 * fVar31);
            fVar20 = SQRT(fVar24 * fVar24 + fVar20 * fVar20 + fVar22 * fVar22);
          }
          else {
            fVar20 = fVar29 * fVar29 + fVar20 * fVar20 + fVar28 * fVar28;
LAB_4136fb24:
            fVar20 = (float)((uint)SQRT(fVar20) ^ _DAT_4205a560);
          }
          if ((_DAT_4205a5c4 <= fVar20) && (fVar20 <= _DAT_4206cdf8)) {
            *(undefined4 *)(puVar17 + 0x20) = 0;
            *(undefined4 *)(puVar17 + 0x24) = 0;
            *(undefined4 *)(puVar17 + 0x28) = 0;
            *(undefined4 *)(puVar17 + 0x2c) = 0;
            *(undefined4 *)(puVar17 + 0x10) = 0;
            *(undefined4 *)(puVar17 + 0x14) = 0;
            *(undefined4 *)(puVar17 + 0x18) = 0;
            *(undefined4 *)(puVar17 + 0x1c) = 0;
            *(undefined4 *)(puVar17 + 0x30) = 0;
            *(undefined4 *)(puVar17 + 0x3c) = _DAT_4205a5d0;
            *(undefined4 *)(puVar17 + 0x40) = uRam4205a5d4;
            *(undefined4 *)(puVar17 + 0x44) = uRam4205a5d8;
            *(undefined4 *)(puVar17 + 0x48) = uRam4205a5dc;
            *(undefined4 *)(puVar17 + 0x54) = 0;
            *(undefined4 *)(puVar17 + 0x58) = 0;
            *(undefined4 *)(puVar17 + 0x5c) = 0;
            *(undefined4 *)(puVar17 + 0x60) = 0;
            *(undefined4 *)(puVar17 + 0xa0) = 0x20;
            *(undefined4 *)(puVar17 + 0x168) = 0xffffffff;
            *(undefined4 *)(puVar17 + 0xa0) = 0x53267404;
            (**(code **)(**(int **)(puVar17 + 0xa0) + 0xc))
                      (puVar17 + 0xf0,param_3,piVar15,puVar17 + 0x10);
            fVar20 = *(float *)(puVar17 + 0x3c);
            if (fVar20 < *(float *)(puVar17 + 0xe0)) {
              uVar6 = *(undefined4 *)(puVar17 + 0x14);
              uVar10 = *(undefined4 *)(puVar17 + 0x18);
              uVar11 = *(undefined4 *)(puVar17 + 0x1c);
              *param_5 = *(undefined4 *)(puVar17 + 0x10);
              param_5[1] = uVar6;
              param_5[2] = uVar10;
              param_5[3] = uVar11;
              uVar6 = *(undefined4 *)(puVar17 + 0x24);
              uVar10 = *(undefined4 *)(puVar17 + 0x28);
              uVar11 = *(undefined4 *)(puVar17 + 0x2c);
              param_5[4] = *(undefined4 *)(puVar17 + 0x20);
              param_5[5] = uVar6;
              param_5[6] = uVar10;
              param_5[7] = uVar11;
              param_5[8] = *(undefined4 *)(puVar17 + 0x30);
              uVar6 = *(undefined4 *)(puVar17 + 0x34);
              param_5[10] = *(undefined4 *)(puVar17 + 0x38);
              param_5[9] = uVar6;
              param_5[0xb] = fVar20;
              param_5[0xc] = *(undefined4 *)(puVar17 + 0x40);
              *(undefined2 *)(param_5 + 0xd) = *(undefined2 *)(puVar17 + 0x44);
              *(undefined1 *)((int)param_5 + 0x36) = puVar17[0x46];
              *(undefined1 *)((int)param_5 + 0x37) = puVar17[0x47];
              param_5[0xe] = *(undefined4 *)(puVar17 + 0x48);
              *(undefined8 *)(param_5 + 0xf) = *(undefined8 *)(puVar17 + 0x4c);
              param_5[0x11] = *(undefined4 *)(puVar17 + 0x54);
              param_5[0x12] = *(undefined4 *)(puVar17 + 0x58);
              param_5[0x13] = *(undefined4 *)(puVar17 + 0x5c);
              param_5[0x14] = *(undefined4 *)(puVar17 + 0x60);
              *(float *)(puVar17 + 0xe0) = fVar20;
              *(undefined4 *)(puVar17 + 0xe4) = 0;
              *(undefined4 *)(puVar17 + 0xe8) = 0;
              *(undefined4 *)(puVar17 + 0xec) = 0;
            }
          }
        }
      }
      else {
        piVar18 = *(int **)(puVar17 + 8);
      }
LAB_4136f2e0:
    } while ((int)piVar18 < *(int *)(_DAT_4223ca04 + 0x18));
  }
  *unaff_FS_OFFSET = *(int *)(puVar17 + 0x160);
  return;
}


