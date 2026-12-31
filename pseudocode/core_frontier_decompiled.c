// Ghidra decompiler output for the raw-mapped NL v1.5.3 core image
// Program: res_BINARY_101.bin
// Image base: 00000000
// This is decompiler pseudocode, not original C++ source.

================ SEED 0x41360E20 -> FUN_41360e20 ================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

unkbyte10 FUN_41360e20(undefined4 param_1,float param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  uint *in_ECX;
  float fVar4;
  uint *puVar5;
  bool bVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 uStack_4d;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined4 uStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  uint uStack_14;
  
  uStack_14 = _DAT_42262700 ^ (uint)&uStack_60;
  if (in_ECX[0x10] == _DAT_424f4b18) {
    cVar1 = (char)in_ECX[0x11];
  }
  else {
    fStack_38 = (float)CONCAT31(fStack_38._1_3_,*(char *)(_DAT_424f639c + 0x16e9c));
    fVar8 = *(float *)(_DAT_424f639c + 0x16e94);
    fVar9 = *(float *)(_DAT_424f639c + 0x16e98);
    fVar4 = fVar9;
    if (*(char *)(_DAT_424f639c + 0x16e9c) == '\0') {
      fVar4 = fVar8;
    }
    if ((((((uint)fVar4 & 8) != 0) && (DAT_424b1c9d != '\0')) && (0 < _DAT_4223bef4)) &&
       (uStack_4d = in_ECX[_DAT_4223bef4 + 0x69] == 1, in_ECX[_DAT_4223bef4 + 0x69] != 0)) {
      fStack_48 = *(float *)((uint)(byte)uStack_4d * 4 + 0x4206da18);
      goto LAB_41360e51;
    }
    if ((*(char *)(_DAT_424f639c + (0x17285 - (uint)(*(char *)(_DAT_424f639c + 0x17286) == '\0')))
         == '\0') ||
       (*(char *)(_DAT_424f639c + (0x170a5 - (uint)(*(char *)(_DAT_424f639c + 0x170a6) == '\0'))) ==
        '\0')) {
      bVar6 = false;
    }
    else {
      bVar6 = _DAT_4205ac78 != (float)in_ECX[1];
    }
    iVar3 = *(int *)(_DAT_424f639c + 0x16f9c + (uint)*(byte *)(_DAT_424f639c + 0x16fa4) * 4);
    fStack_4c = fVar8;
    fStack_28 = fVar9;
    if (((bool)(0 < iVar3 | bVar6)) && (*in_ECX < 2)) {
      fVar8 = *(float *)((uint)(*in_ECX == 0) * 4 + 0x4206da20);
      fStack_48 = (float)(_DAT_4205a560 ^ (uint)fVar8);
      fVar9 = fStack_48;
      if (iVar3 == 2) {
        fVar9 = fVar8;
      }
      if (!bVar6) {
        fStack_48 = fVar9;
      }
      goto LAB_41360e51;
    }
    if (((uint)fVar4 & 1) != 0) {
      fStack_18 = param_2;
      uStack_60._0_4_ = &fStack_18;
      sVar2 = func_0x42026d1b();
      if (sVar2 == 2) {
LAB_41360fd3:
        param_2 = 0.0;
      }
      else {
        fStack_18 = param_2;
        uStack_60 = (double)CONCAT44(uStack_60._4_4_,&fStack_18);
        sVar2 = func_0x42026d1b();
        if (sVar2 == 1) goto LAB_41360fd3;
      }
      uStack_58 = _DAT_4206cdc8;
      uStack_60 = (double)param_2;
      fVar7 = (float10)func_0x42031040();
      fStack_44 = (float)fVar7;
      fVar8 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_44) & (uint)fStack_44 |
                     (uint)(_DAT_4206cdd0 + fStack_44) & -(uint)(_DAT_4206cdd4 < fStack_44));
      fStack_28 = (float)(~-(uint)(fVar8 < _DAT_4206cddc) & (uint)fVar8 |
                         (uint)(_DAT_4206cdd8 + fVar8) & -(uint)(fVar8 < _DAT_4206cddc));
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_60 = (double)CONCAT44(in_ECX[8],fStack_28 - (float)in_ECX[5]);
      fVar7 = (float10)func_0x41573c40();
      fStack_3c = (float)fVar7;
      fStack_38 = (float)((uint)fStack_3c & _DAT_4205a540);
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2e = 0;
      uStack_2c = 0;
      uStack_60 = (double)CONCAT44(in_ECX[8],fStack_28 + (float)in_ECX[5]);
      fVar7 = (float10)func_0x41573c40();
      fStack_40 = (float)fVar7;
      fVar8 = (float)((uint)fStack_40 & _DAT_4205a540);
      if (fVar8 + fVar8 < fStack_38) {
        fStack_48 = _DAT_4206cdf8;
        goto LAB_41360e51;
      }
      if (fStack_38 + fStack_38 < fVar8) {
        fStack_48 = _DAT_4206cdfc;
        goto LAB_41360e51;
      }
      fStack_38 = (float)CONCAT31(fStack_38._1_3_,*(undefined1 *)(_DAT_424f639c + 0x16e9c));
      fStack_4c = *(float *)(_DAT_424f639c + 0x16e94);
      fStack_28 = *(float *)(_DAT_424f639c + 0x16e98);
    }
    fVar8 = fStack_28;
    if (fStack_38._0_1_ == '\0') {
      fVar8 = fStack_4c;
    }
    if (((uint)fVar8 & 2) != 0) {
      if (((uint)fVar8 & 4) == 0) {
        bVar6 = (in_ECX[4] & 0x80000001) == 1;
      }
      else {
        uStack_60 = (double)CONCAT44(uStack_60._4_4_,*(undefined4 *)(_DAT_4223f428 + 0x4d2c));
        func_0x412ea1b0();
        uStack_60 = 2.12199579096527e-314;
        iVar3 = func_0x413602b0();
        bVar6 = iVar3 == 0;
      }
      fStack_48 = *(float *)((uint)bVar6 * 4 + 0x4206da20);
      goto LAB_41360e51;
    }
    if (in_ECX[0x10] == _DAT_424f4b18) {
      puVar5 = in_ECX + 0x11;
    }
    else {
      puVar5 = (uint *)((0x16b75 - (uint)(*(char *)(_DAT_424f639c + 0x16b76) == '\0')) +
                       _DAT_424f639c);
    }
    cVar1 = (char)*puVar5;
  }
  fStack_48 = *(float *)((uint)(cVar1 == '\0') * 4 + 0x4206da20);
LAB_41360e51:
  fVar7 = (float10)fStack_48;
  fStack_38 = SUB104(fVar7,0);
  uStack_34 = (undefined4)((unkuint10)fVar7 >> 0x20);
  uStack_30 = (undefined2)((unkuint10)fVar7 >> 0x40);
  func_0x41da7c5c();
  return CONCAT28(uStack_30,CONCAT44(uStack_34,fStack_38));
}



================ SEED 0x413611C0 -> FUN_413611c0 ================
[decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x413616cc]

================ SEED 0x41362A50 -> FUN_41362a50 ================
[decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x413642f6) overlaps instruction at (ram,0x413642f4)
]

================ SEED 0x41365CF0 -> FUN_41365cf0 ================

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_41365cf0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int unaff_FS_OFFSET;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_14;
  undefined1 auStack_10 [4];
  
  uStack_14 = _DAT_42262700 ^ (uint)(auStack_10 + 0xc);
  if (*(int *)(in_ECX + 0x2b0) != -1) {
    if (*(int *)(in_ECX + 0x2b0) == *(int *)(_DAT_4223f428 + 0x4d2c)) {
      uVar2 = 1;
      if (((DAT_425009e9 == '\0' && DAT_425009bc == '\0') && (DAT_424b1c9c == '\0')) &&
         (DAT_425007f0 != '\0')) {
        **(undefined1 **)(_DAT_424fdd5c + 0x2c) = 1;
      }
      goto LAB_41365ed4;
    }
    *(undefined1 *)(in_ECX + 0x2b4) = 1;
    iVar1 = *(int *)(unaff_FS_OFFSET + 0x30);
    uStack_30 = 0x20;
    if (*(int *)(iVar1 + 0xa8) + *(int *)(iVar1 + 0xa4) + *(int *)(iVar1 + 0xb8) +
        *(int *)(iVar1 + 0xbc) + *(int *)(iVar1 + 100) != 0x20) {
      uVar2 = (*(code *)0x0)();
      return uVar2;
    }
    uStack_2c = 0x4d7e7212;
    uStack_30 = 0x3706269f;
    uStack_24 = 0xe45072db;
    uStack_28 = 0x268f85c8;
    uStack_40 = 0x706f7264;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    (**(code **)(iRam5325d3e8 + 0x1b0))(&uStack_40);
    *(undefined4 *)(in_ECX + 0x2b0) = 0xffffffff;
  }
  uVar2 = 0;
LAB_41365ed4:
  func_0x41da7c5c();
  return uVar2;
}



================ SEED 0x41367250 -> FUN_41367250 ================
[decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x0166ae68]

================ SEED 0x413FE970 -> FUN_413fe970 ================
[decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x413ffcd3) overlaps instruction at (ram,0x413ffccf)
]

================ SEED 0x4147A2A0 -> FUN_4147a2a0 ================
[decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x4147ac4b) overlaps instruction at (ram,0x4147ac48)
]

================ SEED 0x41493C80 -> FUN_41493c80 ================
[decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x4149459a) overlaps instruction at (ram,0x41494597)
]

================ SEED 0x4149C740 -> FUN_4149c740 ================
[decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x4149dc28) overlaps instruction at (ram,0x4149dc24)
]

================ SEED 0x4149E790 -> FUN_4149e790 ================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4149e790(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *in_ECX;
  uint uVar12;
  undefined4 *in_EDX;
  char cVar13;
  int iVar14;
  uint uVar15;
  char cVar16;
  bool bVar17;
  bool bVar18;
  float fVar19;
  
  *(int *)*in_ECX = *(int *)*in_ECX + 1;
  piVar1 = (int *)in_ECX[1];
  cVar13 = *(char *)((int)piVar1 + 7);
  uVar15 = in_EDX[7];
  if ((uVar15 & 0xfffffffe) != 2) {
    iVar2 = *piVar1;
    if (*(char *)(iVar2 + 0xc0) == '\0') {
      if (*(char *)((int)piVar1 + 6) != '\0') {
        uVar12 = *(uint *)(*(int *)(_DAT_424f639c + 0x1012c) + 0x2cc);
        if (0xf < uVar12) goto LAB_4149ec2d;
        iVar14 = uVar12 * 0x5d8;
        uVar12 = *(uint *)(_DAT_424f639c + iVar14 + 0x10424 +
                          (uint)*(byte *)(_DAT_424f639c + 0x1042c + iVar14) * 4);
        if ((uVar12 & 8) == 0) {
          if (uVar15 != 1) {
            return;
          }
          if ((uVar12 & 4) == 0) {
            return;
          }
          if (*(char *)((int)in_EDX + 0x25) == '\0') {
            return;
          }
          if (*(char *)(iVar2 + 0x138) != '\0') {
            iVar2 = in_EDX[10];
joined_r0x4149e8e0:
            if (iVar2 < 3) {
              return;
            }
          }
        }
      }
    }
    else if ((*(uint *)(iVar2 + 0x8c) & 0xfffffffe) == 2) {
      if (*(char *)((int)piVar1 + 6) == '\0') {
        if (cVar13 != '\0') {
          uVar12 = *(uint *)(*(int *)(_DAT_424f639c + 0x1012c) + 0x2cc);
          if (0xf < uVar12) goto LAB_4149ec2d;
          iVar14 = uVar12 * 0x5d8;
          uVar12 = *(uint *)(_DAT_424f639c + iVar14 + 0x10424 +
                            (uint)*(byte *)(_DAT_424f639c + 0x1042c + iVar14) * 4);
          if (((uVar15 != 1) || ((uVar12 & 8) == 0)) || (*(int *)(iVar2 + 0xa0) - in_EDX[0xc] < 2))
          {
            cVar13 = '\x01';
            if (((uVar15 == 1) && ((uVar12 & 4) != 0)) && (*(char *)((int)in_EDX + 0x25) != '\0')) {
              cVar13 = (int)in_EDX[10] < 3 && *(char *)(iVar2 + 0x138) != '\0';
            }
            goto LAB_4149e96c;
          }
        }
        cVar13 = '\0';
      }
      else {
        uVar12 = *(uint *)(*(int *)(_DAT_424f639c + 0x1012c) + 0x2cc);
        if (0xf < uVar12) {
LAB_4149ec2d:
          func_0x412af300();
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        iVar14 = uVar12 * 0x5d8;
        uVar12 = *(uint *)(_DAT_424f639c + iVar14 + 0x10424 +
                          (uint)*(byte *)(_DAT_424f639c + 0x1042c + iVar14) * 4);
        if (((uVar15 != 1) || ((uVar12 & 8) == 0)) || (*(int *)(iVar2 + 0xa0) - in_EDX[0xc] < 2)) {
          if (uVar15 != 1) {
            return;
          }
          if ((uVar12 & 4) == 0) {
            return;
          }
          if (*(char *)((int)in_EDX + 0x25) == '\0') {
            return;
          }
          if (*(char *)(iVar2 + 0x138) != '\0') {
            iVar2 = in_EDX[10];
            goto joined_r0x4149e8e0;
          }
        }
      }
    }
  }
LAB_4149e96c:
  piVar1[6] = (int)((float)in_EDX[0xf] * _DAT_4206f174 * (float)in_EDX[0xd] + (float)piVar1[6]);
  if ((float)piVar1[5] <= (float)in_EDX[0xd]) {
    piVar1[5] = in_EDX[0xd];
    fVar19 = (float)piVar1[4];
    if ((float)piVar1[4] <= (float)in_EDX[0xf]) {
      fVar19 = (float)in_EDX[0xf];
    }
    piVar1[4] = (int)fVar19;
  }
  if ((*(char *)((int)in_EDX + 0x25) != '\0') &&
     (fVar19 = (float)in_EDX[0xf], (float)piVar1[3] <= fVar19 && fVar19 != (float)piVar1[3])) {
    piVar1[3] = (int)fVar19;
  }
  iVar2 = *piVar1;
  if (*(char *)(iVar2 + 0xc0) == '\0') {
    uVar5 = in_EDX[0x11];
    uVar6 = in_EDX[0x12];
    uVar7 = in_EDX[0x13];
    *(undefined4 *)(iVar2 + 0xb0) = in_EDX[0x10];
    *(undefined4 *)(iVar2 + 0xb4) = uVar5;
    *(undefined4 *)(iVar2 + 0xb8) = uVar6;
    *(undefined4 *)(iVar2 + 0xbc) = uVar7;
    uVar5 = in_EDX[0xd];
    uVar6 = in_EDX[0xe];
    uVar7 = in_EDX[0xf];
    *(undefined4 *)(iVar2 + 0xa0) = in_EDX[0xc];
    *(undefined4 *)(iVar2 + 0xa4) = uVar5;
    *(undefined4 *)(iVar2 + 0xa8) = uVar6;
    *(undefined4 *)(iVar2 + 0xac) = uVar7;
    uVar5 = in_EDX[9];
    uVar6 = in_EDX[10];
    uVar7 = in_EDX[0xb];
    *(undefined4 *)(iVar2 + 0x90) = in_EDX[8];
    *(undefined4 *)(iVar2 + 0x94) = uVar5;
    *(undefined4 *)(iVar2 + 0x98) = uVar6;
    *(undefined4 *)(iVar2 + 0x9c) = uVar7;
    uVar5 = *in_EDX;
    uVar6 = in_EDX[1];
    uVar7 = in_EDX[2];
    uVar8 = in_EDX[3];
    uVar9 = in_EDX[5];
    uVar10 = in_EDX[6];
    uVar11 = in_EDX[7];
    *(undefined4 *)(iVar2 + 0x80) = in_EDX[4];
    *(undefined4 *)(iVar2 + 0x84) = uVar9;
    *(undefined4 *)(iVar2 + 0x88) = uVar10;
    *(undefined4 *)(iVar2 + 0x8c) = uVar11;
    *(undefined4 *)(iVar2 + 0x70) = uVar5;
    *(undefined4 *)(iVar2 + 0x74) = uVar6;
    *(undefined4 *)(iVar2 + 0x78) = uVar7;
    *(undefined4 *)(iVar2 + 0x7c) = uVar8;
    *(undefined1 *)(iVar2 + 0xc0) = 1;
    return;
  }
  if ((char)piVar1[2] == '\0') {
LAB_4149ea60:
    cVar16 = (in_EDX[7] & 0xfffffffe) == 2;
    if ((cVar13 == '\0') || (((*(uint *)(iVar2 + 0x8c) & 0xfffffffe) == 2) == (bool)cVar16)) {
      cVar16 = *(char *)((int)in_EDX + 0x25) != '\0' && *(char *)((int)in_EDX + 0x23) != '\0';
      if ((bool)cVar16 == (*(char *)(iVar2 + 0x95) != '\0' && *(char *)(iVar2 + 0x93) != '\0')) {
        uVar12 = in_EDX[0xc] - *(int *)(iVar2 + 0xa0);
        uVar15 = -uVar12;
        if ((int)uVar15 < 0) {
          uVar15 = uVar12;
        }
        if ((*(char *)((int)in_EDX + 0x23) != '\0' && *(char *)(iVar2 + 0x93) != '\0' ||
            *(char *)((int)piVar1 + 5) != '\0') < uVar15) {
LAB_4149eb5e:
          if ((float)in_EDX[0xf] < *(float *)(iVar2 + 0xac) ||
              (float)in_EDX[0xf] == *(float *)(iVar2 + 0xac)) {
            return;
          }
          goto LAB_4149eab9;
        }
        fVar19 = (float)in_EDX[0xd] - *(float *)(iVar2 + 0xa4);
        if (_DAT_4205ac84 < (float)(_DAT_4205a540 & (uint)fVar19)) {
LAB_4149eb99:
          if ((float)in_EDX[0xd] <= *(float *)(iVar2 + 0xa4)) {
            return;
          }
        }
        else {
          if ((*(byte *)(*(int *)(iVar2 + 4) + 0xb0) & 4) == 0) {
            iVar14 = *(int *)(iVar2 + 0x9c);
            iVar3 = in_EDX[0xb];
            bVar18 = SBORROW4(iVar3,iVar14);
            bVar17 = iVar3 - iVar14 < 0;
            if (iVar3 == iVar14) {
              iVar14 = *(int *)(iVar2 + 0x98);
              iVar3 = in_EDX[10];
              bVar18 = SBORROW4(iVar3,iVar14);
              bVar17 = iVar3 - iVar14 < 0;
              if (iVar3 == iVar14) goto LAB_4149ebde;
            }
          }
          else {
            iVar14 = *(int *)(iVar2 + 0x98);
            iVar3 = in_EDX[10];
            bVar18 = SBORROW4(iVar3,iVar14);
            bVar17 = iVar3 - iVar14 < 0;
            if (iVar3 == iVar14) {
              iVar14 = *(int *)(iVar2 + 0x9c);
              iVar3 = in_EDX[0xb];
              bVar18 = SBORROW4(iVar3,iVar14);
              bVar17 = iVar3 - iVar14 < 0;
              if (iVar3 == iVar14) {
LAB_4149ebde:
                if (fVar19 == 0.0) {
                  cVar16 = *(char *)((int)in_EDX + 0x21);
                  if ((cVar16 != *(char *)(iVar2 + 0x91)) ||
                     (cVar16 = *(char *)((int)in_EDX + 0x22), cVar16 != *(char *)(iVar2 + 0x92)))
                  goto joined_r0x4149ec22;
                  if ((float)in_EDX[0xe] <= *(float *)(iVar2 + 0xa8)) {
                    return;
                  }
                  goto LAB_4149eb5e;
                }
                goto LAB_4149eb99;
              }
            }
          }
          if (bVar18 != bVar17) {
            return;
          }
        }
        goto LAB_4149eab9;
      }
    }
  }
  else if ((*(byte *)(*(int *)(iVar2 + 4) + 0xb0) & 4) == 0) {
    cVar16 = *(char *)((int)in_EDX + 0x25);
    if ((*(char *)(iVar2 + 0x95) == cVar16) &&
       (cVar16 = 2 < (int)in_EDX[10], (bool)cVar16 != *(int *)(iVar2 + 0x98) < 3))
    goto LAB_4149ea60;
  }
  else {
    cVar16 = 2 < (int)in_EDX[10];
    if (((bool)cVar16 != *(int *)(iVar2 + 0x98) < 3) &&
       (cVar16 = *(char *)((int)in_EDX + 0x25), *(char *)(iVar2 + 0x95) == cVar16))
    goto LAB_4149ea60;
  }
joined_r0x4149ec22:
  if (cVar16 == '\0') {
    return;
  }
LAB_4149eab9:
  *(undefined4 *)(iVar2 + 0x70) = *in_EDX;
  *(undefined4 *)(iVar2 + 0x74) = in_EDX[1];
  *(undefined4 *)(iVar2 + 0x78) = in_EDX[2];
  *(undefined4 *)(iVar2 + 0x7c) = in_EDX[3];
  *(undefined4 *)(iVar2 + 0x80) = in_EDX[4];
  *(undefined4 *)(iVar2 + 0x84) = in_EDX[5];
  uVar5 = in_EDX[7];
  uVar6 = in_EDX[8];
  uVar7 = in_EDX[9];
  uVar8 = in_EDX[10];
  uVar9 = in_EDX[0xb];
  uVar10 = in_EDX[0xc];
  uVar11 = in_EDX[0xd];
  *(undefined4 *)(iVar2 + 0x88) = in_EDX[6];
  *(undefined4 *)(iVar2 + 0x8c) = uVar5;
  *(undefined4 *)(iVar2 + 0x90) = uVar6;
  *(undefined4 *)(iVar2 + 0x94) = uVar7;
  *(undefined4 *)(iVar2 + 0x98) = uVar8;
  *(undefined4 *)(iVar2 + 0x9c) = uVar9;
  *(undefined4 *)(iVar2 + 0xa0) = uVar10;
  *(undefined4 *)(iVar2 + 0xa4) = uVar11;
  uVar5 = in_EDX[0xf];
  uVar6 = in_EDX[0x10];
  uVar7 = in_EDX[0x11];
  *(undefined4 *)(iVar2 + 0xa8) = in_EDX[0xe];
  *(undefined4 *)(iVar2 + 0xac) = uVar5;
  *(undefined4 *)(iVar2 + 0xb0) = uVar6;
  *(undefined4 *)(iVar2 + 0xb4) = uVar7;
  *(undefined8 *)(iVar2 + 0xb8) = *(undefined8 *)(in_EDX + 0x12);
  return;
}



================ SEED 0x414A5530 -> FUN_414a5530 ================
[decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x6f2567cb]

================ SEED 0x414AE770 -> FUN_414ae770 ================
[decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x414ae8e9]

================ SEED 0x414B6A00 -> FUN_414b6a00 ================

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_414b6a00(int *param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int **ppiVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char *pcVar10;
  ushort uVar11;
  code *in_ECX;
  code *UNRECOVERED_JUMPTABLE_00;
  code *pcVar12;
  code *UNRECOVERED_JUMPTABLE_01;
  int unaff_FS_OFFSET;
  unkbyte10 Var13;
  float10 fVar14;
  code *pcStack_9c;
  undefined4 *puStack_98;
  int **ppiStack_94;
  undefined1 auStack_8c [16];
  uint uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  int **ppiStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int **ppiStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int **ppiStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_18;
  undefined1 auStack_14 [4];
  
  uStack_18 = _DAT_42262700 ^ (uint)(auStack_14 + 0x10);
  uStack_74 = (undefined4 *)CONCAT22(uStack_74._2_2_,(undefined2)uStack_74);
  UNRECOVERED_JUMPTABLE_01 = (code *)CONCAT22(uStack_6c._2_2_,(ushort)uStack_6c);
  if (*(uint *)(in_ECX + 0x1154) != *(uint *)(in_ECX + 0x1158)) {
    ppiStack_94 = (int **)0x414b6a36;
    ppiVar3 = (int **)(**(code **)(*param_1 + 4))();
    puStack_98 = (undefined4 *)0x414b6a3e;
    ppiStack_94 = ppiVar3;
    uVar4 = func_0x42033bb0();
    uStack_74 = (undefined4 *)CONCAT22(uStack_74._2_2_,(undefined2)uStack_74);
    UNRECOVERED_JUMPTABLE_01 = (code *)CONCAT22(uStack_6c._2_2_,(ushort)uStack_6c);
    if (uVar4 != 0) {
      uStack_6c._0_2_ = (ushort)in_ECX;
      uStack_6c._2_2_ = (undefined2)((uint)in_ECX >> 0x10);
      uVar2 = uStack_6c._2_2_;
      if (uVar4 < 8) {
        UNRECOVERED_JUMPTABLE_00 = (code *)0x1505;
        pcVar12 = in_ECX;
      }
      else {
        uVar5 = uVar4 & 0xfffffff8;
        UNRECOVERED_JUMPTABLE_00 = (code *)0x1505;
        do {
          iVar7 = (int)*(char *)((int)ppiVar3 + 5) +
                  ((int)*(char *)(ppiVar3 + 1) +
                  ((int)*(char *)((int)ppiVar3 + 3) +
                  ((int)*(char *)((int)ppiVar3 + 2) +
                  ((int)*(char *)((int)ppiVar3 + 1) +
                  ((int)*(char *)ppiVar3 + (int)UNRECOVERED_JUMPTABLE_00 * 0x21) * 0x21) * 0x21) *
                  0x21) * 0x21) * 0x21;
          pcVar12 = (code *)(iVar7 * 0x20);
          UNRECOVERED_JUMPTABLE_00 =
               (code *)((int)*(char *)((int)ppiVar3 + 7) +
                       ((int)*(char *)((int)ppiVar3 + 6) + iVar7 * 0x21) * 0x21);
          ppiVar3 = ppiVar3 + 2;
          uVar5 = uVar5 - 8;
        } while (uVar5 != 0);
      }
      if ((uVar4 & 7) != 0) {
        uVar5 = 0;
        do {
          pcVar12 = (code *)((int)UNRECOVERED_JUMPTABLE_00 * 0x21);
          UNRECOVERED_JUMPTABLE_00 = pcVar12 + *(char *)((int)ppiVar3 + uVar5);
          uVar5 = uVar5 + 1;
        } while ((uVar4 & 7) != uVar5);
      }
      UNRECOVERED_JUMPTABLE_01 = in_ECX;
      uStack_6c = in_ECX;
      if ((int)UNRECOVERED_JUMPTABLE_00 < 0x364aedf4) {
        if (UNRECOVERED_JUMPTABLE_00 == (code *)0xb6d31b6a) {
          uStack_2c = 0x7380ec7b;
          piStack_30 = (int *)0x552fd411;
          uStack_24 = 0xbe4df872;
          uStack_28 = 0x24748d56;
          ppiStack_50 = &piStack_30;
          uStack_4c = 0;
          uStack_40 = 0x72657375;
          piStack_3c = (int *)0x6469;
          piStack_38 = (int *)0x0;
          uStack_34 = 0;
          puStack_98 = &uStack_40;
          ppiStack_94 = (int **)0x0;
          pcStack_9c = (code *)0x414b6e90;
          UNRECOVERED_JUMPTABLE_01 = (code *)(**(code **)(*param_1 + 0x18))();
          iVar7 = *(int *)(unaff_FS_OFFSET + 0x30);
          piStack_38 = (int *)0x20;
          if (*(int *)(iVar7 + 0xa8) + *(int *)(iVar7 + 0xa4) + *(int *)(iVar7 + 0xb8) +
              *(int *)(iVar7 + 0xbc) + *(int *)(iVar7 + 100) != 0x20) {
                    /* WARNING: Could not recover jumptable at 0x414b6f07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)(auStack_8c + (((uint)UNRECOVERED_JUMPTABLE_01 >> 8 & 0xff) - 0xc)))();
            return;
          }
          piStack_38 = &iRam5325d3e8;
          pcStack_9c = UNRECOVERED_JUMPTABLE_01;
          iVar6 = (**(code **)(iRam5325d3e8 + 0x24))();
          iVar7 = *(int *)(unaff_FS_OFFSET + 0x30);
          piStack_3c = (int *)0x20;
          if (*(int *)(iVar7 + 0xa8) + *(int *)(iVar7 + 0xa4) + *(int *)(iVar7 + 0xb8) +
              *(int *)(iVar7 + 0xbc) + *(int *)(iVar7 + 100) != 0x20) {
            uVar4 = (uint)(((ushort)&pcStack_9c >> 7 & 1) != 0) << 0x10 | (uint)in_ECX & 0xffff;
                    /* WARNING: Could not recover jumptable at 0x414b6fbd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)CONCAT22(uVar2,(ushort)(uVar4 >> 7) | (ushort)(uVar4 << 10)))();
            return;
          }
          piStack_3c = &iRam5325d3e8;
          iVar7 = (**(code **)(iRam5325d3e8 + 0x30))();
          uStack_74 = (undefined4 *)CONCAT22(uStack_74._2_2_,(undefined2)uStack_74);
          UNRECOVERED_JUMPTABLE_01 = uStack_6c;
          if (iVar6 == iVar7) {
            piStack_30 = (int *)0x2;
            puStack_98 = *(undefined4 **)(in_ECX + 0x117c);
            if (puStack_98 == *(undefined4 **)(in_ECX + 0x1180)) {
              ppiStack_94 = &piStack_30;
              pcStack_9c = (code *)0x414b7544;
              uStack_70 = func_0x414b5b00();
            }
            else {
              *puStack_98 = 2;
              puStack_98[1] = 0;
              puStack_98[2] = 0;
              puStack_98[3] = 0;
              puStack_98[4] = 0;
              puStack_98[5] = 0;
              uStack_70 = *(uint *)(in_ECX + 0x117c);
              *(uint *)(in_ECX + 0x117c) = uStack_70 + 0x18;
            }
            uStack_2c = 0x7380ec7b;
            piStack_30 = (int *)0x552fd411;
            uStack_24 = 0xbe4df872;
            uStack_28 = 0x24748d56;
            uStack_4c = 0;
            uStack_40 = 0x78;
            piStack_3c = (int *)0x0;
            piStack_38 = (int *)0x0;
            uStack_34 = 0;
            ppiStack_94 = (int **)0x0;
            puStack_98 = &uStack_40;
            pcStack_9c = (code *)0x414b75f9;
            ppiStack_50 = &piStack_30;
            Var13 = (**(code **)(*param_1 + 0x20))();
            uStack_74._0_2_ = (undefined2)Var13;
            uStack_74._2_2_ = (undefined2)((unkuint10)Var13 >> 0x10);
            uStack_70 = (uint)((unkuint10)Var13 >> 0x20);
            uStack_6c._0_2_ = (ushort)((unkuint10)Var13 >> 0x40);
            uStack_34 = 0x7380ec7b;
            piStack_38 = (int *)0x552fd411;
            uStack_2c = 0xbe4df872;
            piStack_30 = (int *)0x24748d56;
            uStack_64._0_2_ = 0;
            uStack_64._2_2_ = 0;
            uStack_58 = 0x715b593e;
            uStack_54 = 0xcdcd1409;
            ppiStack_50 = (int **)(uStack_28 ^ 0x24748d56);
            uStack_4c = uStack_24 ^ 0xbe4df872;
            pcStack_9c = (code *)0x0;
            ppiStack_68 = &piStack_30;
            auStack_8c._0_10_ = (**(code **)(*param_1 + 0x20))(&uStack_58);
            piStack_3c = (int *)0x7380ec7b;
            uStack_40 = 0x552fd411;
            uStack_34 = 0xbe4df872;
            piStack_38 = (int *)0x24748d56;
            puStack_98 = &uStack_40;
            ppiStack_94 = (int **)0x0;
            uStack_70 = 0x7a;
            ppiStack_68 = (int **)0x0;
            uStack_6c._0_2_ = 0;
            uStack_6c._2_2_ = 0;
            uStack_64._0_2_ = 0;
            uStack_64._2_2_ = 0;
            fVar14 = (float10)(**(code **)(*param_1 + 0x20))(&uStack_70,0);
            *(float *)(uStack_70 + 4) =
                 (float)(float10)CONCAT28((undefined2)uStack_64,
                                          CONCAT44(ppiStack_68,
                                                   (code *)CONCAT22(uStack_6c._2_2_,
                                                                    (ushort)uStack_6c)));
            *(float *)(uStack_70 + 8) =
                 (float)(float10)CONCAT28((undefined2)uStack_74,CONCAT44(uStack_78,uStack_7c));
            *(float *)(uStack_70 + 0xc) = (float)fVar14;
            uStack_74 = (undefined4 *)CONCAT22(uStack_74._2_2_,(undefined2)uStack_74);
            UNRECOVERED_JUMPTABLE_01 = (code *)CONCAT22(uStack_6c._2_2_,(ushort)uStack_6c);
          }
        }
        else {
          uStack_74 = (undefined4 *)CONCAT22(uStack_74._2_2_,(undefined2)uStack_74);
          if (UNRECOVERED_JUMPTABLE_00 == (code *)0xff573c77) {
            piStack_30 = (int *)0x4;
            puVar1 = *(undefined4 **)(in_ECX + 0x117c);
            if (puVar1 == *(undefined4 **)(in_ECX + 0x1180)) {
              UNRECOVERED_JUMPTABLE_01 = in_ECX + 0x1178;
              ppiStack_94 = &piStack_30;
              pcStack_9c = (code *)0x414b72df;
              puStack_98 = puVar1;
              uVar4 = func_0x414b5b00();
              in_ECX = uStack_6c;
            }
            else {
              *puVar1 = 4;
              puVar1[1] = 0;
              puVar1[2] = 0;
              puVar1[3] = 0;
              puVar1[4] = 0;
              puVar1[5] = 0;
              uVar4 = *(uint *)(in_ECX + 0x117c);
              *(uint *)(in_ECX + 0x117c) = uVar4 + 0x18;
            }
            iVar7 = *(int *)(unaff_FS_OFFSET + 0x30);
            piStack_30 = (int *)0x20;
            uStack_6c = in_ECX;
            if (*(int *)(iVar7 + 0xa8) + *(int *)(iVar7 + 0xa4) + *(int *)(iVar7 + 0xb8) +
                *(int *)(iVar7 + 0xbc) + *(int *)(iVar7 + 100) != 0x20) {
                    /* WARNING: Could not recover jumptable at 0x414b7354. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*UNRECOVERED_JUMPTABLE_01)();
              return;
            }
            uStack_2c = 0x7380ec7b;
            piStack_30 = (int *)0x552fd411;
            uStack_24 = 0xbe4df872;
            uStack_28 = 0x24748d56;
            ppiStack_50 = &piStack_30;
            uStack_4c = 0;
            uStack_40 = 0x72657375;
            piStack_3c = (int *)0x6469;
            piStack_38 = (int *)0x0;
            uStack_34 = 0;
            puStack_98 = &uStack_40;
            ppiStack_94 = (int **)0x0;
            pcStack_9c = (code *)0x414b7435;
            pcStack_9c = (code *)(**(code **)(*param_1 + 0x18))();
            uVar8 = (**(code **)(iRam5325d3e8 + 0x24))();
            *(undefined4 *)(uVar4 + 4) = uVar8;
            uStack_74 = (undefined4 *)CONCAT22(uStack_74._2_2_,(undefined2)uStack_74);
            UNRECOVERED_JUMPTABLE_01 = uStack_6c;
          }
        }
      }
      else if (UNRECOVERED_JUMPTABLE_00 == (code *)0x364aedf4) {
        uStack_2c = 0x7380ec7b;
        piStack_30 = (int *)0x552fd411;
        uStack_24 = 0xbe4df872;
        uStack_28 = 0x24748d56;
        ppiStack_50 = &piStack_30;
        uStack_4c = 0;
        uStack_40 = 0x61747461;
        piStack_3c = (int *)0x72656b63;
        piStack_38 = (int *)0x0;
        uStack_34 = 0;
        puStack_98 = &uStack_40;
        ppiStack_94 = (int **)0x0;
        pcStack_9c = (code *)0x414b710e;
        UNRECOVERED_JUMPTABLE_01 = (code *)(**(code **)(*param_1 + 0x18))();
        iVar7 = *(int *)(unaff_FS_OFFSET + 0x30);
        piStack_38 = (int *)0x20;
        if (*(int *)(iVar7 + 0xa8) + *(int *)(iVar7 + 0xa4) + *(int *)(iVar7 + 0xb8) +
            *(int *)(iVar7 + 0xbc) + *(int *)(iVar7 + 100) != 0x20) {
                    /* WARNING: Could not recover jumptable at 0x414b7186. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE_01)();
          return;
        }
        piStack_38 = &iRam5325d3e8;
        pcStack_9c = UNRECOVERED_JUMPTABLE_01;
        iVar6 = (**(code **)(iRam5325d3e8 + 0x24))();
        iVar7 = *(int *)(unaff_FS_OFFSET + 0x30);
        piStack_3c = (int *)0x20;
        if (*(int *)(iVar7 + 0xa8) + *(int *)(iVar7 + 0xa4) + *(int *)(iVar7 + 0xb8) +
            *(int *)(iVar7 + 0xbc) + *(int *)(iVar7 + 100) != 0x20) {
                    /* WARNING: Could not recover jumptable at 0x414b723e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)((uint)in_ECX >> 0x18 | ((uint)in_ECX & 0xff0000) >> 8 |
                     ((uint)in_ECX & 0xff00) << 8 | (int)in_ECX << 0x18))();
          return;
        }
        piStack_3c = &iRam5325d3e8;
        iVar7 = (**(code **)(iRam5325d3e8 + 0x30))();
        UNRECOVERED_JUMPTABLE_01 = uStack_6c;
        if (iVar6 == iVar7) {
          piStack_30 = (int *)0x3;
          puVar1 = *(undefined4 **)(in_ECX + 0x117c);
          if (puVar1 == *(undefined4 **)(in_ECX + 0x1180)) {
            in_ECX = in_ECX + 0x1178;
            ppiStack_94 = &piStack_30;
            pcStack_9c = (code *)0x414b7787;
            puStack_98 = puVar1;
            uStack_7c = func_0x414b5b00();
          }
          else {
            *puVar1 = 3;
            puVar1[1] = 0;
            puVar1[2] = 0;
            puVar1[3] = 0;
            puVar1[4] = 0;
            puVar1[5] = 0;
            uStack_7c = *(uint *)(in_ECX + 0x117c);
            *(uint *)(in_ECX + 0x117c) = uStack_7c + 0x18;
          }
          iVar7 = *(int *)(unaff_FS_OFFSET + 0x30);
          iVar7 = *(int *)(iVar7 + 0xa8) + *(int *)(iVar7 + 0xa4) + *(int *)(iVar7 + 0xb8) +
                  *(int *)(iVar7 + 0xbc) + *(int *)(iVar7 + 100);
          piStack_30 = (int *)0x20;
          if (iVar7 != 0x20) {
            uVar4 = (uint)(((ushort)((short)iVar7 + 0xed5dU) >> 6 & 1) != 0) << 0x10 |
                    (uint)in_ECX & 0xffff;
                    /* WARNING: Could not recover jumptable at 0x414b7811. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)CONCAT22((short)((uint)in_ECX >> 0x10),
                               (ushort)(uVar4 >> 7) | (ushort)(uVar4 << 10)))();
            return;
          }
          uStack_2c = 0x7380ec7b;
          piStack_30 = (int *)0x552fd411;
          uStack_24 = 0xbe4df872;
          uStack_28 = 0x24748d56;
          ppiStack_50 = &piStack_30;
          uStack_4c = 0;
          uStack_40 = 0x72657375;
          piStack_3c = (int *)0x6469;
          piStack_38 = (int *)0x0;
          uStack_34 = 0;
          ppiStack_94 = (int **)0x0;
          pcStack_9c = (code *)0x414b78e4;
          puStack_98 = &uStack_40;
          pcStack_9c = (code *)(**(code **)(*param_1 + 0x18))();
          uVar9 = (**(code **)(iRam5325d3e8 + 0x24))();
          uVar8 = auStack_8c._4_4_;
          *(undefined4 *)(auStack_8c._4_4_ + 4) = uVar9;
          piStack_38 = (int *)0x7380ec7b;
          piStack_3c = (int *)0x552fd411;
          piStack_30 = (int *)0xbe4df872;
          uStack_34 = 0x24748d56;
          ppiStack_5c = &piStack_3c;
          uStack_58 = 0;
          uStack_4c = 0x5f676d64;
          uStack_48 = 0x6c616568;
          uStack_44 = 0x6874;
          uStack_40 = 0;
          iVar7 = 0;
          uVar9 = (**(code **)(*param_1 + 0x18))(&uStack_40);
          *(undefined4 *)(uVar8 + 0xc) = uVar9;
          uStack_40 = 0x7380ec7b;
          uStack_44 = 0x552fd411;
          piStack_38 = (int *)0xbe4df872;
          piStack_3c = (int *)0x24748d56;
          uStack_64 = &uStack_44;
          uStack_60 = 0;
          uStack_54 = 0x67746968;
          ppiStack_50 = (int **)0x70756f72;
          uStack_4c = 0;
          uStack_48 = 0;
          uVar9 = (**(code **)(*param_1 + 0x18))(&uStack_40,0);
          *(undefined4 *)(uVar8 + 8) = uVar9;
          uStack_48 = 0x7380ec7b;
          uStack_4c = 0x552fd411;
          uStack_40 = 0xbe4df872;
          uStack_44 = 0x24748d56;
          uStack_6c = (code *)&uStack_4c;
          ppiStack_68 = (int **)0x0;
          ppiStack_5c = (int **)0x70616577;
          uStack_58 = 0x6e6f;
          uStack_54 = 0;
          ppiStack_50 = (int **)0x0;
          pcVar10 = (char *)(**(code **)(*param_1 + 0x24))(&uStack_40,0x4217f180);
          uVar4 = func_0x42033bb0(pcVar10);
          if (uVar4 == 0) {
            iVar6 = 0x1505;
          }
          else {
            if (uVar4 < 8) {
              iVar6 = 0x1505;
            }
            else {
              uVar5 = uVar4 & 0xfffffff8;
              iVar6 = 0x1505;
              do {
                iVar6 = (int)pcVar10[7] +
                        ((int)pcVar10[6] +
                        ((int)pcVar10[5] +
                        ((int)pcVar10[4] +
                        ((int)pcVar10[3] +
                        ((int)pcVar10[2] +
                        ((int)pcVar10[1] + ((int)*pcVar10 + iVar6 * 0x21) * 0x21) * 0x21) * 0x21) *
                        0x21) * 0x21) * 0x21) * 0x21;
                pcVar10 = pcVar10 + 8;
                uVar5 = uVar5 - 8;
              } while (uVar5 != 0);
            }
            if ((uVar4 & 7) != 0) {
              uVar5 = 0;
              do {
                iVar6 = (int)pcVar10[uVar5] + iVar6 * 0x21;
                uVar5 = uVar5 + 1;
              } while ((uVar4 & 7) != uVar5);
            }
          }
          *(int *)(iVar7 + 0x14) = iVar6;
          ppiStack_50 = (int **)0x7380ec7b;
          uStack_54 = 0x552fd411;
          uStack_48 = 0xbe4df872;
          uStack_4c = 0x24748d56;
          uStack_74 = &uStack_54;
          uStack_70 = 0;
          uStack_60 = 0x6874;
          ppiStack_5c = (int **)0x0;
          uStack_58 = 0;
          uStack_64._0_2_ = 0x6568;
          uStack_64._2_2_ = 0x6c61;
          uVar8 = (**(code **)(*param_1 + 0x18))(&uStack_64,0);
          *(undefined4 *)(iVar7 + 0x10) = uVar8;
          UNRECOVERED_JUMPTABLE_01 = uStack_6c;
        }
      }
      else {
        uStack_74 = (undefined4 *)CONCAT22(uStack_74._2_2_,(undefined2)uStack_74);
        if (UNRECOVERED_JUMPTABLE_00 == (code *)0x69a9e014) {
          iVar7 = *(int *)(unaff_FS_OFFSET + 0x30);
          iVar7 = *(int *)(iVar7 + 0xa8) + *(int *)(iVar7 + 0xa4) + *(int *)(iVar7 + 0xb8) +
                  *(int *)(iVar7 + 0xbc) + *(int *)(iVar7 + 100);
          piStack_30 = (int *)0x20;
          if (iVar7 != 0x20) {
            uVar11 = (ushort)iVar7 ^ (ushort)uStack_6c;
                    /* WARNING: Could not recover jumptable at 0x414b6be1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)(CONCAT22((short)((uint)pcVar12 >> 0x10),uVar11) | 0xe014))();
            return;
          }
          piStack_30 = &iRam5325d3e8;
          ppiStack_94 = (int **)0x414b6c13;
          iVar6 = (**(code **)(iRam5325d3e8 + 0x30))();
          uStack_2c = 0x7380ec7b;
          piStack_30 = (int *)0x552fd411;
          uStack_24 = 0xbe4df872;
          uStack_28 = 0x24748d56;
          ppiStack_50 = &piStack_30;
          uStack_4c = 0;
          uStack_40 = 0x72657375;
          piStack_3c = (int *)0x6469;
          piStack_38 = (int *)0x0;
          uStack_34 = 0;
          puStack_98 = &uStack_40;
          ppiStack_94 = (int **)0x0;
          pcStack_9c = (code *)0x414b6cc9;
          UNRECOVERED_JUMPTABLE_01 = (code *)(**(code **)(*param_1 + 0x18))();
          iVar7 = *(int *)(unaff_FS_OFFSET + 0x30);
          UNRECOVERED_JUMPTABLE_00 =
               (code *)(*(int *)(iVar7 + 0xa8) + *(int *)(iVar7 + 0xa4) + *(int *)(iVar7 + 0xb8) +
                        *(int *)(iVar7 + 0xbc) + *(int *)(iVar7 + 100));
          piStack_38 = (int *)0x20;
          if (UNRECOVERED_JUMPTABLE_00 != (code *)0x20) {
                    /* WARNING: Could not recover jumptable at 0x414b6d40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE_00)();
            return;
          }
          piStack_38 = &iRam5325d3e8;
          pcStack_9c = UNRECOVERED_JUMPTABLE_01;
          iVar7 = (**(code **)(iRam5325d3e8 + 0x24))();
          UNRECOVERED_JUMPTABLE_01 = uStack_6c;
          if (iVar7 == iVar6) {
            piStack_30 = (int *)0x1;
            puStack_98 = *(undefined4 **)(in_ECX + 0x117c);
            if (puStack_98 == *(undefined4 **)(in_ECX + 0x1180)) {
              ppiStack_94 = &piStack_30;
              pcStack_9c = (code *)0x414b7458;
              uStack_7c = func_0x414b5b00();
            }
            else {
              *puStack_98 = 1;
              puStack_98[1] = 0;
              puStack_98[2] = 0;
              puStack_98[3] = 0;
              puStack_98[4] = 0;
              puStack_98[5] = 0;
              uStack_7c = *(uint *)(in_ECX + 0x117c);
              *(uint *)(in_ECX + 0x117c) = uStack_7c + 0x18;
            }
            ppiStack_50 = &piStack_30;
            uStack_2c = 0x7380ec7b;
            piStack_30 = (int *)0x552fd411;
            uStack_24 = 0xbe4df872;
            uStack_28 = 0x24748d56;
            uStack_4c = 0;
            uStack_40 = 0x70616577;
            piStack_3c = (int *)0x6e6f;
            piStack_38 = (int *)0x0;
            uStack_34 = 0;
            ppiStack_94 = (int **)0x4217f180;
            puStack_98 = &uStack_40;
            pcStack_9c = (code *)0x414b7506;
            UNRECOVERED_JUMPTABLE_01 = (code *)(**(code **)(*param_1 + 0x24))();
            pcStack_9c = UNRECOVERED_JUMPTABLE_01;
            uVar4 = func_0x42033bb0();
            if (uVar4 == 0) {
              iVar7 = 0x1505;
            }
            else {
              if (uVar4 < 8) {
                iVar7 = 0x1505;
              }
              else {
                uVar5 = uVar4 & 0xfffffff8;
                iVar7 = 0x1505;
                do {
                  iVar7 = (int)(char)UNRECOVERED_JUMPTABLE_01[7] +
                          ((int)(char)UNRECOVERED_JUMPTABLE_01[6] +
                          ((int)(char)UNRECOVERED_JUMPTABLE_01[5] +
                          ((int)(char)UNRECOVERED_JUMPTABLE_01[4] +
                          ((int)(char)UNRECOVERED_JUMPTABLE_01[3] +
                          ((int)(char)UNRECOVERED_JUMPTABLE_01[2] +
                          ((int)(char)UNRECOVERED_JUMPTABLE_01[1] +
                          ((int)(char)*UNRECOVERED_JUMPTABLE_01 + iVar7 * 0x21) * 0x21) * 0x21) *
                          0x21) * 0x21) * 0x21) * 0x21) * 0x21;
                  UNRECOVERED_JUMPTABLE_01 = UNRECOVERED_JUMPTABLE_01 + 8;
                  uVar5 = uVar5 - 8;
                } while (uVar5 != 0);
              }
              if ((uVar4 & 7) != 0) {
                uVar5 = 0;
                do {
                  iVar7 = (int)(char)UNRECOVERED_JUMPTABLE_01[uVar5] + iVar7 * 0x21;
                  uVar5 = uVar5 + 1;
                } while ((uVar4 & 7) != uVar5);
              }
            }
            *(int *)(uStack_7c + 4) = iVar7;
            UNRECOVERED_JUMPTABLE_01 = uStack_6c;
          }
        }
      }
    }
  }
  ppiStack_94 = (int **)0x414b7d32;
  uStack_6c = UNRECOVERED_JUMPTABLE_01;
  func_0x41da7c5c();
  return;
}



================ SEED 0x414BA1E0 -> FUN_414ba1e0 ================

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x414ba810) overlaps instruction at (ram,0x414ba80f)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_414ba1e0(undefined4 *param_1,float *param_2,undefined4 param_3,undefined4 *param_4,
                 uint param_5,uint param_6,undefined4 param_7)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  undefined1 uVar9;
  short sVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined2 *puVar14;
  int in_ECX;
  uint uVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  int *unaff_FS_OFFSET;
  byte bVar19;
  bool bVar20;
  float10 fVar21;
  float fVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined1 uStack00000000;
  undefined2 in_stack_00000050;
  undefined8 uVar30;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  uint *puStack_30;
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
    iVar13 = func_0x414b8870();
  }
  else {
    puStack_20 = (undefined1 *)&fStack_3c;
    func_0x414b8a10(param_3,param_5);
    iVar13 = *(int *)(in_ECX + 0x1158);
    *(int *)(in_ECX + 0x1158) = iVar13 + 0xf1a0;
  }
  *(undefined4 *)(iVar13 + 0xc) = *param_4;
  *(undefined4 *)(iVar13 + 0x10) = param_4[1];
  *(undefined4 *)(iVar13 + 0x14) = param_4[2];
  *(uint *)(iVar13 + 0x18) = param_6;
  uVar11 = param_1[1];
  uVar23 = param_1[2];
  uVar24 = param_1[3];
  *(undefined4 *)(iVar13 + 0xa4) = *param_1;
  *(undefined4 *)(iVar13 + 0xa8) = uVar11;
  *(undefined4 *)(iVar13 + 0xac) = uVar23;
  *(undefined4 *)(iVar13 + 0xb0) = uVar24;
  *(undefined4 *)(iVar13 + 0xb4) = param_1[4];
  *(undefined4 *)(iVar13 + 0xb8) = param_1[5];
  *(undefined4 *)(iVar13 + 0xbc) = param_1[6];
  uVar30 = *(undefined8 *)((int)param_1 + 0x21);
  *(undefined8 *)(iVar13 + 0xc0) = *(undefined8 *)(param_1 + 7);
  *(undefined8 *)(iVar13 + 0xc5) = uVar30;
  *(float *)(iVar13 + 0xd0) = *param_2;
  *(float *)(iVar13 + 0xd4) = param_2[1];
  *(float *)(iVar13 + 0xd8) = param_2[2];
  *(float *)(iVar13 + 0xdc) = param_2[3];
  *(float *)(iVar13 + 0xe0) = param_2[4];
  *(float *)(iVar13 + 0xe4) = param_2[5];
  *(float *)(iVar13 + 0xe8) = param_2[6];
  *(float *)(iVar13 + 0xec) = param_2[7];
  *(float *)(iVar13 + 0xf0) = param_2[8];
  *(float *)(iVar13 + 0xf4) = param_2[9];
  *(float *)(iVar13 + 0xf8) = param_2[10];
  *(float *)(iVar13 + 0xfc) = param_2[0xb];
  *(float *)(iVar13 + 0x100) = param_2[0xc];
  *(float *)(iVar13 + 0x104) = param_2[0xd];
  *(float *)(iVar13 + 0x108) = param_2[0xe];
  fVar22 = param_2[0x10];
  fVar17 = param_2[0x11];
  fVar18 = param_2[0x12];
  fVar4 = param_2[0x13];
  fVar5 = param_2[0x14];
  fVar6 = param_2[0x15];
  fVar7 = param_2[0x16];
  *(float *)(iVar13 + 0x10c) = param_2[0xf];
  *(float *)(iVar13 + 0x110) = fVar22;
  *(float *)(iVar13 + 0x114) = fVar17;
  *(float *)(iVar13 + 0x118) = fVar18;
  *(float *)(iVar13 + 0x11c) = fVar4;
  *(float *)(iVar13 + 0x120) = fVar5;
  *(float *)(iVar13 + 0x124) = fVar6;
  *(float *)(iVar13 + 0x128) = fVar7;
  *(undefined8 *)(iVar13 + 300) = *(undefined8 *)(param_2 + 0x17);
  *(float *)(iVar13 + 0x134) = param_2[0x19];
  *(float *)(iVar13 + 0x138) = param_2[0x1a];
  *(float *)(iVar13 + 0x13c) = param_2[0x1b];
  func_0x4200c9a0();
  *(undefined4 *)(iVar13 + 0x184) = 0x7fffffff;
  *(undefined4 *)(iVar13 + 0x28) = param_7;
  *(undefined4 *)(iVar13 + 0x30) = param_7;
  *(undefined4 *)(iVar13 + 0x34) = *(undefined4 *)(_DAT_424b004c + 0x21aca2);
  iVar3 = param_6 * 0x44;
  iVar1 = in_ECX + iVar3;
  uVar15 = *(uint *)(in_ECX + 0x28 + iVar3);
  fStack_24 = (float)iVar13;
  if (uVar15 <= *(int *)(in_ECX + 0x30 + iVar3) + 1U) {
    func_0x41412b40();
    uVar15 = *(uint *)(iVar1 + 0x28);
  }
  uVar16 = *(uint *)(iVar1 + 0x2c) & uVar15 - 1;
  *(uint *)(iVar1 + 0x2c) = uVar16;
  if (uVar16 == 0) {
    uVar16 = uVar15;
  }
  uVar16 = uVar16 - 1;
  uVar15 = uVar15 - 1 & uVar16;
  puVar12 = *(undefined4 **)(*(int *)(iVar1 + 0x24) + uVar15 * 4);
  if (puVar12 == (undefined4 *)0x0) {
    uVar11 = func_0x41da7b7c();
    *(undefined4 *)(*(int *)(iVar1 + 0x24) + uVar15 * 4) = uVar11;
    puVar12 = *(undefined4 **)(*(int *)(iVar1 + 0x24) + uVar15 * 4);
  }
  fVar18 = fStack_24;
  puVar12[0xc] = 0;
  puVar12[0xd] = 0;
  puVar12[0xe] = 0;
  puVar12[0xf] = 0;
  puVar12[8] = 0;
  puVar12[9] = 0;
  puVar12[10] = 0;
  puVar12[0xb] = 0;
  puVar12[4] = 0;
  puVar12[5] = 0;
  puVar12[6] = 0;
  puVar12[7] = 0;
  *puVar12 = 0;
  puVar12[1] = 0;
  puVar12[2] = 0;
  puVar12[3] = 0;
  puVar12[0x11] = 0;
  puVar12[0x10] = 0;
  *(uint *)(iVar1 + 0x2c) = uVar16;
  *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + 1;
  puStack_30 = *(uint **)(*(int *)(iVar1 + 0x24) + (*(int *)(iVar1 + 0x28) - 1U & uVar16) * 4);
  *puStack_30 = param_6;
  puStack_30[1] = *(uint *)((int)fStack_24 + 0x24);
  puStack_30[2] = param_5;
  puStack_30[3] = param_1[9];
  puStack_30[4] = param_1[8];
  puStack_30[5] = 0;
  *(byte *)(puStack_30 + 6) = *(byte *)((int)fStack_24 + 0x180) & 1;
  *(bool *)((int)puStack_30 + 0x19) = (*(byte *)((int)fStack_24 + 0x150) & 1) == 0;
  fVar17 = (float)*(undefined8 *)((int)fStack_24 + 0xe8);
  fVar22 = (float)((ulonglong)*(undefined8 *)((int)fStack_24 + 0xe8) >> 0x20);
  fVar22 = SQRT(fVar22 * fVar22 + fVar17 * fVar17);
  *(bool *)((int)puStack_30 + 0x1a) = _DAT_4205a9f8 <= fVar22;
  *(byte *)((int)puStack_30 + 0x1b) = *(byte *)((int)fStack_24 + 0x180) >> 5 & 1;
  *(byte *)(puStack_30 + 7) = *(byte *)((int)fStack_24 + 0x180) >> 6 & 1;
  fVar17 = (float)*_DAT_424afd68;
  if ((fVar17 == 0.0) || (bVar20 = SBORROW4((int)fVar17,0x3ffff), 0x3ffff < (uint)fVar17)) {
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7ac) {
      func_0x41da7c6a();
      if (_DAT_424fd7ac == -1) {
        fStack_2c = fVar17;
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          func_0x41da7c6a();
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b();
            func_0x41da7ce4();
          }
        }
        aiStack_1c[2] = 0;
        uVar30 = 0xa07b2cb7;
        uVar11 = 0x66a47c54;
        iVar13 = func_0x41b89800();
        if (iVar13 - 0x12001U < 0xfffedeff) {
          if (iVar13 - 0x12001U != 0xfffedefe) {
            pcVar2 = (code *)swi(0x62);
            (*pcVar2)();
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          }
        }
        else {
          _DAT_424f4b24 = iVar13;
        }
        func_0x41da7ce4(&DAT_424fd7ac,uVar11,uVar30);
        fVar17 = fStack_2c;
        fVar18 = fStack_24;
      }
    }
    fVar22 = *(float *)(_DAT_424f4b24 + (int)fVar17);
    iVar13 = _DAT_424f4b24;
  }
  else {
    bVar19 = 9 < ((byte)_DAT_424afd68 & 0xf);
    uVar11 = func_0x4aa09c46();
    bVar19 = 9 < ((byte)uVar11 & 0xf) | bVar19;
    uVar15 = CONCAT31((int3)((uint)uVar11 >> 8),(byte)uVar11 + bVar19 * -6) & 0xffffff0f;
    cVar8 = (char)uVar15;
    if (bVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iVar13 = CONCAT31((int3)(CONCAT22((short)(uVar15 >> 0x10),
                                      CONCAT11((char)((uint)uVar11 >> 8) - bVar19,cVar8)) >> 8),
                      cVar8 + '0');
  }
  fVar21 = (float10)func_0x4202f7d0((double)(*(float *)(iVar13 + 4 + (int)fVar17) - param_2[1]),
                                    (double)(fVar22 - *param_2));
  fStack_3c = (float)fVar21;
  fStack_2c = fStack_3c * _DAT_4206cee0;
  fStack_28 = *(float *)((int)fVar18 + 0x138) - fStack_2c;
  fStack_24 = fStack_28;
  sVar10 = func_0x42026d1b();
  if (sVar10 == 2) {
LAB_414ba623:
    fVar22 = 0.0;
  }
  else {
    fStack_28 = fStack_24;
    sVar10 = func_0x42026d1b();
    fVar22 = fStack_24;
    if (sVar10 == 1) goto LAB_414ba623;
  }
  fVar21 = (float10)func_0x42031040((double)fVar22,_DAT_4206cdc8);
  fStack_38 = (float)fVar21;
  fVar22 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_38) & (uint)fStack_38 |
                  (uint)(_DAT_4206cdd0 + fStack_38) & -(uint)(_DAT_4206cdd4 < fStack_38));
  puStack_30[8] =
       ~-(uint)(fVar22 < _DAT_4206cddc) & (uint)fVar22 |
       (uint)(_DAT_4206cdd8 + fVar22) & -(uint)(fVar22 < _DAT_4206cddc);
  fStack_28 = *(float *)((int)fVar18 + 0x130) - fStack_2c;
  fStack_24 = fStack_28;
  sVar10 = func_0x42026d1b();
  if (sVar10 != 2) {
    fStack_28 = fStack_24;
    sVar10 = func_0x42026d1b();
    fVar22 = fStack_24;
    if (sVar10 != 1) goto LAB_414ba6e5;
  }
  fVar22 = 0.0;
LAB_414ba6e5:
  fVar21 = (float10)func_0x42031040((double)fVar22,_DAT_4206cdc8);
  fStack_34 = (float)fVar21;
  fVar22 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_34) & (uint)fStack_34 |
                  (uint)(_DAT_4206cdd0 + fStack_34) & -(uint)(_DAT_4206cdd4 < fStack_34));
  uVar15 = -(uint)(fVar22 < _DAT_4206cddc);
  uVar16 = (uint)(_DAT_4206cdd8 + fVar22) & uVar15;
  do {
    uVar15 = ~uVar15 & (uint)fVar22 | uVar16;
    puStack_30[9] = uVar15;
    *(bool *)(puStack_30 + 0xd) = *(int *)((int)fVar18 + 0x118) != 0;
    puStack_30[0xe] = *(uint *)((int)fVar18 + 0x118);
    aiStack_1c[2] = 0xffffffff;
    if (param_6 < 0x41) {
      iVar13 = _DAT_424b1c74 + _DAT_424f4b7c;
      if (_DAT_424b1c74 + _DAT_424f4b7c <= *(int *)(_DAT_424b004c + param_6 * 0x84a0 + 0x8498)) {
        iVar13 = *(int *)(_DAT_424b004c + param_6 * 0x84a0 + 0x8498);
      }
      *(int *)((int)fVar18 + 0x90) = iVar13;
      *(int *)((int)fVar18 + 0x2c) = iVar13;
      uVar9 = func_0x41351e00();
      *(undefined1 *)((int)fVar18 + 0x94) = uVar9;
      iVar13 = func_0x41343b20();
      if (iVar13 == 0) goto LAB_414ba8c9;
      func_0x413341e0(*(int *)((int)fVar18 + 0x90) - *(int *)(iVar13 + 0x4c),param_6);
      puVar14 = (undefined2 *)func_0x4135f0e0();
      if (puVar14 != (undefined2 *)0x0) {
        *(undefined2 *)((int)fVar18 + 0x50) = *puVar14;
        goto code_r0x414ba814;
      }
      *(undefined2 *)((int)fVar18 + 0x50) = *(undefined2 *)(iVar13 + 0xf04);
      *(undefined4 *)((int)fVar18 + 0x54) = *(undefined4 *)(iVar13 + 0xf08);
      *(undefined4 *)((int)fVar18 + 0x58) = *(undefined4 *)(iVar13 + 0xf0c);
      *(undefined4 *)((int)fVar18 + 0x5c) = *(undefined4 *)(iVar13 + 0xf10);
      *(undefined4 *)((int)fVar18 + 0x60) = *(undefined4 *)(iVar13 + 0xf14);
      *(undefined4 *)((int)fVar18 + 100) = *(undefined4 *)(iVar13 + 0xf18);
      *(undefined4 *)((int)fVar18 + 0x68) = *(undefined4 *)(iVar13 + 0xf1c);
      uVar11 = *(undefined4 *)(iVar13 + 0xf20);
      uVar23 = *(undefined4 *)(iVar13 + 0xf24);
      uVar24 = *(undefined4 *)(iVar13 + 0xf28);
      uVar25 = *(undefined4 *)(iVar13 + 0xf2c);
      uVar26 = *(undefined4 *)(iVar13 + 0xf2c);
      uVar27 = *(undefined4 *)(iVar13 + 0xf30);
      uVar28 = *(undefined4 *)(iVar13 + 0xf34);
      uVar29 = *(undefined4 *)(iVar13 + 0xf38);
      goto LAB_414ba8c1;
    }
  } while (CONCAT22((short)((uint)puStack_30 >> 0x10),
                    CONCAT11((byte)((uint)puStack_30 >> 8) & (byte)_DAT_424b004c,(char)puStack_30))
           != 1 && &uStack00000000 == (undefined1 *)0x44);
  out(fStack_28,in_stack_00000050);
  if (&uStack00000000 != (undefined1 *)0x44) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  fVar18 = (float)((int)fVar18 + -1);
  puVar14 = _DAT_424b004c;
code_r0x414ba814:
  *(undefined4 *)((int)fVar18 + 0x54) = *(undefined4 *)(puVar14 + 2);
  *(undefined4 *)((int)fVar18 + 0x58) = *(undefined4 *)(puVar14 + 4);
  *(undefined4 *)((int)fVar18 + 0x5c) = *(undefined4 *)(puVar14 + 6);
  *(undefined4 *)((int)fVar18 + 0x60) = *(undefined4 *)(puVar14 + 8);
  *(undefined4 *)((int)fVar18 + 100) = *(undefined4 *)(puVar14 + 10);
  *(undefined4 *)((int)fVar18 + 0x68) = *(undefined4 *)(puVar14 + 0xc);
  uVar11 = *(undefined4 *)(puVar14 + 0xe);
  uVar23 = *(undefined4 *)(puVar14 + 0x10);
  uVar24 = *(undefined4 *)(puVar14 + 0x12);
  uVar25 = *(undefined4 *)(puVar14 + 0x14);
  uVar26 = *(undefined4 *)(puVar14 + 0x14);
  uVar27 = *(undefined4 *)(puVar14 + 0x16);
  uVar28 = *(undefined4 *)(puVar14 + 0x18);
  uVar29 = *(undefined4 *)(puVar14 + 0x1a);
LAB_414ba8c1:
  *(undefined4 *)((int)fVar18 + 0x6c) = uVar11;
  *(undefined4 *)((int)fVar18 + 0x70) = uVar23;
  *(undefined4 *)((int)fVar18 + 0x74) = uVar24;
  *(undefined4 *)((int)fVar18 + 0x78) = uVar25;
  *(undefined4 *)((int)fVar18 + 0x78) = uVar26;
  *(undefined4 *)((int)fVar18 + 0x7c) = uVar27;
  *(undefined4 *)((int)fVar18 + 0x80) = uVar28;
  *(undefined4 *)((int)fVar18 + 0x84) = uVar29;
LAB_414ba8c9:
  *unaff_FS_OFFSET = aiStack_1c[0];
  return;
}



================ SEED 0x414BAD30 -> FUN_414bad30 ================

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_414bad30(undefined4 *param_1,int param_2,float *param_3,float *param_4,int *param_5)

{
  uint uVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined8 *in_ECX;
  int iVar5;
  undefined8 *puVar6;
  int unaff_FS_OFFSET;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined1 *puStack_120;
  float fStack_100;
  float fStack_fc;
  undefined1 auStack_e0 [4];
  float fStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined8 uStack_80;
  float fStack_78;
  undefined8 uStack_70;
  float fStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  undefined1 auStack_14 [4];
  
  uStack_18 = _DAT_42262700 ^ (uint)(auStack_14 + 0x10);
  uVar1 = *(uint *)(in_ECX + 0x30);
  if ((uVar1 & 0x20) == 0) {
    *param_1 = 0x7fffffff;
    param_1[1] = 0x7fffffff;
  }
  else {
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_34 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_1c = 0;
    uStack_20 = 0;
    uStack_38 = 1;
    uStack_30 = 2;
    puVar12 = (undefined8 *)0x3;
    if ((char)uVar1 < '\0') {
      uStack_28 = 3;
      puVar12 = (undefined8 *)0x4;
    }
    if ((uVar1 & 0x40) != 0) {
      *(undefined4 *)(auStack_14 + (int)puVar12 * 8 + -0x2c) = 0;
      *(undefined4 *)(auStack_14 + (int)puVar12 * 8 + -0x28) = 1;
      puVar12 = (undefined8 *)((int)puVar12 + 1);
    }
    fVar10 = param_3[2] - *(float *)(in_ECX + 1);
    fVar7 = (float)*(undefined8 *)param_3 - (float)*in_ECX;
    fVar8 = (float)((ulonglong)*(undefined8 *)param_3 >> 0x20) - (float)((ulonglong)*in_ECX >> 0x20)
    ;
    fVar8 = _DAT_4205a580 / (SQRT(fVar8 * fVar8 + fVar10 * fVar10 + fVar7 * fVar7) + _DAT_4205a5cc);
    puVar11 = (undefined8 *)(fVar10 * fVar8);
    puVar6 = (undefined8 *)0x0;
    puStack_120 = (undefined1 *)0x7fffffff;
    fVar7 = _DAT_42078b74;
    do {
      func_0x413fa900(param_2,*(undefined4 *)(auStack_14 + (int)puVar6 * 8 + -0x2c),
                      *(undefined4 *)(auStack_14 + (int)puVar6 * 8 + -0x28),1,puVar12,fVar7);
      fStack_78 = *(float *)(puVar11 + 1);
      fStack_68 = (param_3[2] + fVar8 * 0.0) - fStack_78;
      uStack_80 = *puVar11;
      fVar7 = ((float)*(undefined8 *)param_3 + fStack_100) - (float)uStack_80;
      fVar10 = ((float)((ulonglong)*(undefined8 *)param_3 >> 0x20) + fStack_fc) -
               (float)((ulonglong)uStack_80 >> 0x20);
      uStack_70 = CONCAT44(fVar10,fVar7);
      uStack_50 = 0;
      uStack_48 = 0;
      uStack_40 = 0;
      uStack_3c = CONCAT31(CONCAT21(uStack_3c._2_2_,
                                    fVar10 * fVar10 + fStack_68 * fStack_68 + fVar7 * fVar7 !=
                                    _DAT_4205a5c4),1);
      uStack_60 = 0;
      uStack_58 = 0;
      uStack_d0 = 0;
      uStack_cc = 0;
      uStack_c8 = 0;
      uStack_c4 = 0;
      auStack_e0 = (undefined1  [4])0x0;
      fStack_dc = 0.0;
      uStack_d8 = 0;
      uStack_d4 = 0;
      uStack_c0 = 0;
      uStack_b4 = _DAT_4205a5d0;
      uStack_b0 = uRam4205a5d4;
      iStack_ac = iRam4205a5d8;
      uStack_a8 = uRam4205a5dc;
      uStack_9c = 0;
      uStack_98 = 0;
      uStack_94 = 0;
      uStack_90 = 0;
      iVar5 = *(int *)(unaff_FS_OFFSET + 0x30);
      iVar5 = *(int *)(iVar5 + 0xa8) + *(int *)(iVar5 + 0xa4) + *(int *)(iVar5 + 0xb8) +
              *(int *)(iVar5 + 0xbc) + *(int *)(iVar5 + 100);
      if (iVar5 != 0x20) {
        bVar2 = (byte)iVar5 & 0xf;
                    /* WARNING: Could not recover jumptable at 0x414bb087. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar3 = (undefined4 *)
                 (*(code *)CONCAT22((short)((uint)param_1 >> 0x10),
                                    (ushort)param_1 << bVar2 | (ushort)param_1 >> 0x10 - bVar2))();
        return puVar3;
      }
      fVar7 = 8208.011;
      puVar12 = &uStack_80;
      (**(code **)(iRam53267404 + 0xc))();
      if ((iStack_a4 != param_2) ||
         (fVar10 = (float)auStack_e0 - (float)*(undefined8 *)(param_3 + 1),
         fVar9 = fStack_dc - (float)((ulonglong)*(undefined8 *)(param_3 + 1) >> 0x20),
         fVar10 = SQRT(fVar9 * fVar9 +
                       (7.14911e+11 - *param_3) * (7.14911e+11 - *param_3) + fVar10 * fVar10),
         fVar7 <= fVar10)) {
      }
      else if ((fVar10 <= _DAT_4206cdbc) || (iStack_ac == *(int *)(param_2 + 0xa4))) {
        *param_5 = iStack_ac;
        fVar7 = fVar10;
        puStack_120 = auStack_e0;
      }
      puVar6 = (undefined8 *)(auStack_e0 + 1);
    } while (puVar12 != puVar6);
    uVar4 = 0x7fffffff;
    if (puStack_120 != (undefined1 *)0x7fffffff) {
      *param_4 = fVar7;
      uVar4 = 0;
    }
    *param_1 = uVar4;
    param_1[1] = puStack_120;
  }
  func_0x41da7c5c();
  return param_1;
}



================ SEED 0x414C02F0 -> FUN_414c02f0 ================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_414c02f0(float *param_1,undefined8 *param_2)

{
  float fVar1;
  float fVar2;
  undefined8 *in_ECX;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  fVar4 = param_1[2];
  fVar15 = fVar4 - *(float *)(param_2 + 1);
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = fVar1 - (float)*param_2;
  fVar6 = fVar2 - (float)((ulonglong)*param_2 >> 0x20);
  fVar12 = _DAT_42070590 / (SQRT(fVar6 * fVar6 + fVar15 * fVar15 + fVar3 * fVar3) + _DAT_4205a5cc);
  fVar15 = fVar15 * fVar12;
  fVar3 = fVar12 * fVar3;
  fVar12 = fVar12 * fVar6;
  fVar9 = SQRT(fVar12 * fVar12 + fVar15 * fVar15 + fVar3 * fVar3);
  fVar14 = _DAT_4205a554 /
           (float)(~-(uint)(fVar9 != 0.0) & (uint)_DAT_4205a554 |
                  -(uint)(fVar9 != 0.0) & (uint)fVar9);
  fVar5 = (float)*in_ECX;
  fVar7 = (float)((ulonglong)*in_ECX >> 0x20);
  fVar10 = fVar5 - fVar1;
  fVar11 = fVar7 - fVar2;
  fVar6 = *(float *)(in_ECX + 1);
  fVar13 = fVar6 - fVar4;
  fVar8 = fVar15 * fVar14 * fVar13 + fVar14 * fVar12 * fVar11 + fVar14 * fVar3 * fVar10;
  if (_DAT_4205a5c4 <= fVar8) {
    if (fVar8 <= fVar9) {
      fVar6 = fVar6 - (fVar4 + fVar15 * fVar14 * fVar8);
      fVar5 = fVar5 - (fVar1 + fVar8 * fVar14 * fVar3);
      fVar7 = fVar7 - (fVar2 + fVar8 * fVar14 * fVar12);
      fVar4 = SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5);
    }
    else {
      fVar6 = fVar6 - (fVar4 + fVar15);
      fVar5 = fVar5 - (fVar1 + fVar3);
      fVar7 = fVar7 - (fVar2 + fVar12);
      fVar4 = (float)((uint)SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5) ^ _DAT_4205a560);
    }
  }
  else {
    fVar4 = (float)((uint)SQRT(fVar11 * fVar11 + fVar13 * fVar13 + fVar10 * fVar10) ^ _DAT_4205a560)
    ;
  }
  return -(uint)(_DAT_4205a554 < fVar4 && fVar4 < _DAT_4205ac78) & 0xffffff01;
}



================ SEED 0x414C0590 -> FUN_414c0590 ================

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_414c0590(void)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  uint in_ECX;
  int iVar4;
  undefined4 in_EDX;
  char unaff_BL;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int unaff_FS_OFFSET;
  bool bVar8;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  
  uStack_14 = _DAT_42262700 ^ (uint)&iStack_2c;
  if (*(int *)(in_ECX + 0x1154) == *(int *)(in_ECX + 0x1158)) goto LAB_414c08f1;
  uVar1 = *_DAT_424afd68;
  if ((uVar1 == 0) || (0x2ffff < uVar1)) {
    if (uVar1 == 0) goto LAB_414c08f1;
LAB_414c05f0:
    func_0x414b5c80();
    func_0x414bc540();
    bVar8 = *(int *)(in_ECX + 0x1154) == *(int *)(in_ECX + 0x1158);
  }
  else {
    DAT_9f17736a = DAT_9f17736a | (byte)((uint)in_EDX >> 8);
    in_ECX = in_ECX - 1;
    bVar8 = in_ECX == 0;
    if ((POPCOUNT(in_ECX & 0xff) & 1U) != 0) {
      func_0xcbb70c6e();
      func_0xba1cb3c3();
      goto LAB_414c05f0;
    }
  }
  if (!bVar8) {
    iVar4 = *(int *)(unaff_FS_OFFSET + 0x30);
    iVar4 = *(int *)(iVar4 + 0xa8) + *(int *)(iVar4 + 0xa4) + *(int *)(iVar4 + 0xb8) +
            *(int *)(iVar4 + 0xbc) + *(int *)(iVar4 + 100);
    uStack_1c = 0x20;
    if (iVar4 != 0x20) {
                    /* WARNING: Could not recover jumptable at 0x414c0686. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)CONCAT22((short)((uint)iVar4 >> 0x10),
                         (ushort)(short)unaff_BL >> 1 | (ushort)(((short)unaff_BL & 1U) != 0) << 0xf
                        ))();
      return;
    }
    uStack_18 = 0x5325d3e8;
    iStack_24 = (**(code **)(iRam5325d3e8 + 0x30))();
    piVar5 = *(int **)(in_ECX + 0x1178);
    piVar6 = *(int **)(in_ECX + 0x117c);
    if (piVar5 != piVar6) {
      iStack_28 = in_ECX + 0x116c;
      iStack_20 = in_ECX + 0x1160;
      do {
        if (*piVar5 == 4) {
          if (piVar5[1] == iStack_24) {
            func_0x414be850();
          }
          else {
            func_0x414bb980(piVar5[1]);
          }
          piVar5 = piVar5 + 6;
        }
        else {
          piVar7 = piVar5 + 6;
          if (((*piVar5 == 1) &&
              (iVar4 = *(int *)(in_ECX + 0x1154), iVar4 != *(int *)(in_ECX + 0x1158))) &&
             (*(int *)(iVar4 + 0x9c) == piVar5[1])) {
            if (*(int *)(in_ECX + 0x116c) != *(int *)(in_ECX + 0x1170)) {
              *(int *)(in_ECX + 0x1170) = *(int *)(in_ECX + 0x116c);
            }
            if (piVar7 == piVar6) {
              iStack_2c = 0;
              piVar5 = (int *)0x0;
              iVar3 = *(int *)(iVar4 + 0x18);
              piVar7 = piVar6;
            }
            else {
              iStack_2c = 0;
              piVar5 = (int *)0x0;
              do {
                switch(*piVar7) {
                case 1:
                  goto LAB_414c0822;
                case 2:
                  puVar2 = *(undefined8 **)(in_ECX + 0x1170);
                  if (puVar2 == *(undefined8 **)(in_ECX + 0x1174)) {
                    func_0x413da5d0(puVar2,piVar7 + 1);
                  }
                  else {
                    *(int *)(puVar2 + 1) = piVar7[3];
                    *puVar2 = *(undefined8 *)(piVar7 + 1);
                    *(int *)(in_ECX + 0x1170) = *(int *)(in_ECX + 0x1170) + 0xc;
                  }
                  break;
                case 3:
                  if (piVar7[5] == *(int *)(iVar4 + 0xa0)) {
                    iStack_2c = iStack_2c + 1;
                    if (piVar7[1] == *(int *)(iVar4 + 0x18)) {
                      piVar5 = piVar7 + 1;
                    }
                  }
                  break;
                case 4:
                  if ((piVar7[1] == iStack_24) || (piVar7[1] == *(int *)(iVar4 + 0x18)))
                  goto LAB_414c0822;
                }
                piVar7 = piVar7 + 6;
              } while (piVar7 != *(int **)(in_ECX + 0x117c));
LAB_414c0822:
              if (*(int *)(in_ECX + 0x1170) != *(int *)(in_ECX + 0x116c)) {
                uVar1 = *_DAT_424afd68;
                if ((uVar1 != 0) && (uVar1 < 0x1000)) {
                  return;
                }
                func_0x41372890(uVar1,iVar4,*(int *)(in_ECX + 0x1170) + -0xc);
              }
              iVar3 = *(int *)(iVar4 + 0x18);
            }
            if ((iVar3 != 0) && (*(int *)(iVar4 + 0x44) == 0)) {
              func_0x414c0a50(piVar5,iStack_28,iStack_20,
                              *(int *)(in_ECX + 0x1164) - *(int *)(in_ECX + 0x1160) == 0xc &&
                              iStack_2c == 0);
            }
            iVar3 = *(int *)(iVar4 + 0x44) + 1;
            *(int *)(iVar4 + 0x44) = iVar3;
            piVar5 = piVar7;
            if (*(int *)(iVar4 + 0x40) <= iVar3) {
              func_0x414bb680(iVar4 + 0xf1a0,*(undefined4 *)(in_ECX + 0x1158),iVar4);
              *(int *)(in_ECX + 0x1158) = *(int *)(in_ECX + 0x1158) + -0xf1a0;
            }
          }
          else {
            piVar5 = piVar7;
          }
        }
        piVar6 = *(int **)(in_ECX + 0x117c);
      } while (piVar5 != piVar6);
    }
  }
LAB_414c08f1:
  func_0x41da7c5c();
  return;
}



================ SEED 0x414C0A50 -> FUN_414c0a50 ================

/* WARNING: Instruction at (ram,0x414c0de8) overlaps instruction at (ram,0x414c0de4)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_414c0a50(undefined2 param_1,int param_2,undefined4 param_3)

{
  byte *pbVar1;
  uint *puVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  undefined1 auVar9 [13];
  undefined1 auVar10 [13];
  undefined1 auVar11 [13];
  undefined1 auVar12 [13];
  undefined1 auVar13 [13];
  undefined1 auVar14 [13];
  undefined1 auVar15 [13];
  undefined1 auVar16 [13];
  undefined1 auVar17 [13];
  undefined1 auVar18 [13];
  undefined1 auVar19 [13];
  undefined1 auVar20 [13];
  undefined1 auVar21 [13];
  undefined1 auVar22 [13];
  undefined1 auVar23 [13];
  undefined1 auVar24 [13];
  undefined1 auVar25 [13];
  undefined1 auVar26 [13];
  undefined1 auVar27 [13];
  undefined1 auVar28 [13];
  undefined1 auVar29 [13];
  undefined1 auVar30 [13];
  undefined1 auVar31 [13];
  undefined1 auVar32 [13];
  undefined1 auVar33 [13];
  undefined1 auVar34 [13];
  undefined1 auVar35 [13];
  undefined1 auVar36 [13];
  undefined1 auVar37 [13];
  undefined1 auVar38 [13];
  undefined1 auVar39 [13];
  undefined1 auVar40 [13];
  uint7 uVar41;
  uint uVar42;
  uint uVar43;
  undefined4 uVar44;
  undefined4 uVar45;
  undefined4 uVar46;
  undefined4 uVar47;
  undefined4 uVar48;
  undefined4 uVar49;
  undefined4 uVar50;
  undefined1 auVar51 [13];
  undefined1 auVar52 [13];
  undefined1 auVar53 [13];
  undefined1 auVar54 [13];
  undefined1 auVar55 [13];
  undefined1 auVar56 [13];
  undefined1 auVar57 [13];
  undefined1 auVar58 [13];
  undefined1 auVar59 [13];
  undefined1 auVar60 [13];
  undefined1 auVar61 [13];
  undefined1 auVar62 [13];
  undefined1 auVar63 [13];
  undefined1 auVar64 [13];
  undefined1 auVar65 [13];
  undefined1 auVar66 [13];
  uint5 uVar67;
  uint5 uVar68;
  uint5 uVar69;
  uint5 uVar70;
  uint5 uVar71;
  uint5 uVar72;
  uint5 uVar73;
  uint5 uVar74;
  uint5 uVar75;
  uint5 uVar76;
  uint5 uVar77;
  uint5 uVar78;
  uint5 uVar79;
  uint5 uVar80;
  uint5 uVar81;
  uint5 uVar82;
  char cVar83;
  byte bVar84;
  undefined1 uVar85;
  byte bVar86;
  char cVar93;
  float *pfVar87;
  float *pfVar88;
  float *pfVar89;
  char *pcVar90;
  undefined4 *puVar91;
  int *piVar92;
  int *extraout_ECX;
  int extraout_ECX_00;
  float *pfVar94;
  int iVar95;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar96;
  float fVar97;
  undefined4 extraout_EDX;
  float *unaff_EBX;
  uint uVar98;
  undefined1 *puVar99;
  undefined1 *puVar100;
  float unaff_ESI;
  float *pfVar101;
  undefined1 *unaff_EDI;
  int iVar102;
  float *unaff_FS_OFFSET;
  byte in_AF;
  bool bVar103;
  float10 fVar104;
  float fVar105;
  undefined1 auVar106 [16];
  int iVar107;
  int iVar108;
  float fVar111;
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  int iVar112;
  int iVar113;
  int iVar114;
  int iVar115;
  int iVar116;
  float fVar120;
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  int iVar121;
  int iVar122;
  int iVar123;
  int iVar124;
  int iVar125;
  int iVar126;
  float fVar127;
  int iVar128;
  float fVar129;
  float fVar130;
  float fVar131;
  undefined6 uVar132;
  undefined1 auStack_7ffffffe [2147483562];
  float *pfStack_54;
  float fStack_50;
  float fStack_4c;
  undefined4 *puStack_48;
  float *pfStack_44;
  float fStack_40;
  float fStack_3c;
  float *pfStack_38;
  float *pfStack_34;
  float *pfStack_30;
  float *pfStack_2c;
  float *pfStack_28;
  float *pfStack_24;
  float *pfStack_20;
  
  pfVar89 = (float *)(auStack_7ffffffe + 0x7ffffffa);
  pfVar101 = (float *)(auStack_7ffffffe + 0x7fffffee);
  func_0x41da7e70();
  *unaff_FS_OFFSET = (float)((int)register0x00000010 + 0x19e0);
  uVar41 = (uint7)(ushort)uRam7ffe0274 & 0xffffffffff00ff;
  auVar9._7_5_ = 0;
  auVar9._0_7_ = uVar41;
  auVar9[0xc] = (char)((uint)uRam7ffe0274 >> 0x18);
  uVar67 = CONCAT32(auVar9._10_3_,(ushort)(byte)((uint)uRam7ffe0274 >> 0x10));
  auVar51._5_8_ = 0;
  auVar51._0_5_ = uVar67;
  iVar112 = (int)uVar41;
  auVar10[4] = (char)((uint)uRam7ffe0274 >> 8);
  auVar10._0_4_ = iVar112;
  auVar10[5] = 0;
  auVar10._6_7_ = SUB137(auVar51 << 0x40,6);
  uVar41 = (uint7)(ushort)uRam7ffe0278 & 0xffffffffff00ff;
  auVar11._7_5_ = 0;
  auVar11._0_7_ = uVar41;
  auVar11[0xc] = (char)((uint)uRam7ffe0278 >> 0x18);
  uVar68 = CONCAT32(auVar11._10_3_,(ushort)(byte)((uint)uRam7ffe0278 >> 0x10));
  auVar52._5_8_ = 0;
  auVar52._0_5_ = uVar68;
  iVar121 = (int)uVar41;
  auVar12[4] = (char)((uint)uRam7ffe0278 >> 8);
  auVar12._0_4_ = iVar121;
  auVar12[5] = 0;
  auVar12._6_7_ = SUB137(auVar52 << 0x40,6);
  uVar41 = (uint7)(ushort)uRam7ffe027c & 0xffffffffff00ff;
  auVar13._7_5_ = 0;
  auVar13._0_7_ = uVar41;
  auVar13[0xc] = (char)((uint)uRam7ffe027c >> 0x18);
  uVar69 = CONCAT32(auVar13._10_3_,(ushort)(byte)((uint)uRam7ffe027c >> 0x10));
  auVar53._5_8_ = 0;
  auVar53._0_5_ = uVar69;
  iVar128 = (int)uVar41;
  auVar14[4] = (char)((uint)uRam7ffe027c >> 8);
  auVar14._0_4_ = iVar128;
  auVar14[5] = 0;
  auVar14._6_7_ = SUB137(auVar53 << 0x40,6);
  uVar41 = (uint7)(ushort)uRam7ffe0280 & 0xffffffffff00ff;
  auVar15._7_5_ = 0;
  auVar15._0_7_ = uVar41;
  auVar15[0xc] = (char)((uint)uRam7ffe0280 >> 0x18);
  uVar70 = CONCAT32(auVar15._10_3_,(ushort)(byte)((uint)uRam7ffe0280 >> 0x10));
  auVar54._5_8_ = 0;
  auVar54._0_5_ = uVar70;
  iVar113 = (int)uVar41;
  auVar16[4] = (char)((uint)uRam7ffe0280 >> 8);
  auVar16._0_4_ = iVar113;
  auVar16[5] = 0;
  auVar16._6_7_ = SUB137(auVar54 << 0x40,6);
  uVar41 = (uint7)(ushort)uRam7ffe0284 & 0xffffffffff00ff;
  auVar17._7_5_ = 0;
  auVar17._0_7_ = uVar41;
  auVar17[0xc] = (char)((uint)uRam7ffe0284 >> 0x18);
  uVar71 = CONCAT32(auVar17._10_3_,(ushort)(byte)((uint)uRam7ffe0284 >> 0x10));
  auVar55._5_8_ = 0;
  auVar55._0_5_ = uVar71;
  iVar102 = (int)uVar41;
  auVar18[4] = (char)((uint)uRam7ffe0284 >> 8);
  auVar18._0_4_ = iVar102;
  auVar18[5] = 0;
  auVar18._6_7_ = SUB137(auVar55 << 0x40,6);
  uVar41 = (uint7)(ushort)uRam7ffe0288 & 0xffffffffff00ff;
  auVar19._7_5_ = 0;
  auVar19._0_7_ = uVar41;
  auVar19[0xc] = (char)((uint)uRam7ffe0288 >> 0x18);
  uVar72 = CONCAT32(auVar19._10_3_,(ushort)(byte)((uint)uRam7ffe0288 >> 0x10));
  auVar56._5_8_ = 0;
  auVar56._0_5_ = uVar72;
  iVar122 = (int)uVar41;
  auVar20[4] = (char)((uint)uRam7ffe0288 >> 8);
  auVar20._0_4_ = iVar122;
  auVar20[5] = 0;
  auVar20._6_7_ = SUB137(auVar56 << 0x40,6);
  uVar41 = (uint7)(ushort)uRam7ffe028c & 0xffffffffff00ff;
  auVar21._7_5_ = 0;
  auVar21._0_7_ = uVar41;
  auVar21[0xc] = (char)((uint)uRam7ffe028c >> 0x18);
  uVar73 = CONCAT32(auVar21._10_3_,(ushort)(byte)((uint)uRam7ffe028c >> 0x10));
  auVar57._5_8_ = 0;
  auVar57._0_5_ = uVar73;
  iVar95 = (int)uVar41;
  auVar22[4] = (char)((uint)uRam7ffe028c >> 8);
  auVar22._0_4_ = iVar95;
  auVar22[5] = 0;
  auVar22._6_7_ = SUB137(auVar57 << 0x40,6);
  uVar41 = (uint7)(ushort)uRam7ffe0290 & 0xffffffffff00ff;
  auVar23._7_5_ = 0;
  auVar23._0_7_ = uVar41;
  auVar23[0xc] = (char)((uint)uRam7ffe0290 >> 0x18);
  uVar74 = CONCAT32(auVar23._10_3_,(ushort)(byte)((uint)uRam7ffe0290 >> 0x10));
  auVar58._5_8_ = 0;
  auVar58._0_5_ = uVar74;
  iVar123 = (int)uVar41;
  auVar24[4] = (char)((uint)uRam7ffe0290 >> 8);
  auVar24._0_4_ = iVar123;
  auVar24[5] = 0;
  auVar24._6_7_ = SUB137(auVar58 << 0x40,6);
  uVar41 = (uint7)(ushort)uRam7ffe0294 & 0xffffffffff00ff;
  auVar25._7_5_ = 0;
  auVar25._0_7_ = uVar41;
  auVar25[0xc] = (char)((uint)uRam7ffe0294 >> 0x18);
  uVar75 = CONCAT32(auVar25._10_3_,(ushort)(byte)((uint)uRam7ffe0294 >> 0x10));
  auVar59._5_8_ = 0;
  auVar59._0_5_ = uVar75;
  iVar107 = (int)uVar41;
  auVar26[4] = (char)((uint)uRam7ffe0294 >> 8);
  auVar26._0_4_ = iVar107;
  auVar26[5] = 0;
  auVar26._6_7_ = SUB137(auVar59 << 0x40,6);
  uVar41 = (uint7)(ushort)uRam7ffe0298 & 0xffffffffff00ff;
  auVar27._7_5_ = 0;
  auVar27._0_7_ = uVar41;
  auVar27[0xc] = (char)((uint)uRam7ffe0298 >> 0x18);
  uVar76 = CONCAT32(auVar27._10_3_,(ushort)(byte)((uint)uRam7ffe0298 >> 0x10));
  auVar60._5_8_ = 0;
  auVar60._0_5_ = uVar76;
  iVar114 = (int)uVar41;
  auVar28[4] = (char)((uint)uRam7ffe0298 >> 8);
  auVar28._0_4_ = iVar114;
  auVar28[5] = 0;
  auVar28._6_7_ = SUB137(auVar60 << 0x40,6);
  uVar41 = (uint7)(ushort)uRam7ffe029c & 0xffffffffff00ff;
  auVar29._7_5_ = 0;
  auVar29._0_7_ = uVar41;
  auVar29[0xc] = (char)((uint)uRam7ffe029c >> 0x18);
  uVar77 = CONCAT32(auVar29._10_3_,(ushort)(byte)((uint)uRam7ffe029c >> 0x10));
  auVar61._5_8_ = 0;
  auVar61._0_5_ = uVar77;
  iVar124 = (int)uVar41;
  auVar30[4] = (char)((uint)uRam7ffe029c >> 8);
  auVar30._0_4_ = iVar124;
  auVar30[5] = 0;
  auVar30._6_7_ = SUB137(auVar61 << 0x40,6);
  uVar41 = (uint7)(ushort)uRam7ffe02a0 & 0xffffffffff00ff;
  auVar31._7_5_ = 0;
  auVar31._0_7_ = uVar41;
  auVar31[0xc] = (char)((uint)uRam7ffe02a0 >> 0x18);
  uVar78 = CONCAT32(auVar31._10_3_,(ushort)(byte)((uint)uRam7ffe02a0 >> 0x10));
  auVar62._5_8_ = 0;
  auVar62._0_5_ = uVar78;
  iVar115 = (int)uVar41;
  auVar32[4] = (char)((uint)uRam7ffe02a0 >> 8);
  auVar32._0_4_ = iVar115;
  auVar32[5] = 0;
  auVar32._6_7_ = SUB137(auVar62 << 0x40,6);
  uVar41 = (uint7)(ushort)uRam7ffe02a4 & 0xffffffffff00ff;
  auVar33._7_5_ = 0;
  auVar33._0_7_ = uVar41;
  auVar33[0xc] = (char)((uint)uRam7ffe02a4 >> 0x18);
  uVar79 = CONCAT32(auVar33._10_3_,(ushort)(byte)((uint)uRam7ffe02a4 >> 0x10));
  auVar63._5_8_ = 0;
  auVar63._0_5_ = uVar79;
  iVar125 = (int)uVar41;
  auVar34[4] = (char)((uint)uRam7ffe02a4 >> 8);
  auVar34._0_4_ = iVar125;
  auVar34[5] = 0;
  auVar34._6_7_ = SUB137(auVar63 << 0x40,6);
  uVar41 = (uint7)(ushort)uRam7ffe02a8 & 0xffffffffff00ff;
  auVar35._7_5_ = 0;
  auVar35._0_7_ = uVar41;
  auVar35[0xc] = (char)((uint)uRam7ffe02a8 >> 0x18);
  uVar80 = CONCAT32(auVar35._10_3_,(ushort)(byte)((uint)uRam7ffe02a8 >> 0x10));
  auVar64._5_8_ = 0;
  auVar64._0_5_ = uVar80;
  iVar116 = (int)uVar41;
  auVar36[4] = (char)((uint)uRam7ffe02a8 >> 8);
  auVar36._0_4_ = iVar116;
  auVar36[5] = 0;
  auVar36._6_7_ = SUB137(auVar64 << 0x40,6);
  uVar41 = (uint7)(ushort)uRam7ffe02ac & 0xffffffffff00ff;
  auVar37._7_5_ = 0;
  auVar37._0_7_ = uVar41;
  auVar37[0xc] = (char)((uint)uRam7ffe02ac >> 0x18);
  uVar81 = CONCAT32(auVar37._10_3_,(ushort)(byte)((uint)uRam7ffe02ac >> 0x10));
  auVar65._5_8_ = 0;
  auVar65._0_5_ = uVar81;
  iVar126 = (int)uVar41;
  auVar38[4] = (char)((uint)uRam7ffe02ac >> 8);
  auVar38._0_4_ = iVar126;
  auVar38[5] = 0;
  auVar38._6_7_ = SUB137(auVar65 << 0x40,6);
  uVar41 = (uint7)(ushort)uRam7ffe02b0 & 0xffffffffff00ff;
  auVar39._7_5_ = 0;
  auVar39._0_7_ = uVar41;
  auVar39[0xc] = (char)((uint)uRam7ffe02b0 >> 0x18);
  uVar82 = CONCAT32(auVar39._10_3_,(ushort)(byte)((uint)uRam7ffe02b0 >> 0x10));
  auVar66._5_8_ = 0;
  auVar66._0_5_ = uVar82;
  iVar108 = (int)uVar41;
  auVar40[4] = (char)((uint)uRam7ffe02b0 >> 8);
  auVar40._0_4_ = iVar108;
  auVar40[5] = 0;
  auVar40._6_7_ = SUB137(auVar66 << 0x40,6);
  if ((uint)(uint3)(auVar39._10_3_ >> 0x10) +
      (uint)(uint3)(auVar37._10_3_ >> 0x10) +
      (uint)(uint3)(auVar35._10_3_ >> 0x10) +
      (uint)(uint3)(auVar33._10_3_ >> 0x10) +
      (uint)(uint3)(auVar31._10_3_ >> 0x10) +
      (uint)(uint3)(auVar29._10_3_ >> 0x10) + (uint)(uint3)(auVar27._10_3_ >> 0x10) +
      (uint)(uint3)(auVar25._10_3_ >> 0x10) +
      (uint)(uint3)(auVar23._10_3_ >> 0x10) +
      (uint)(uint3)(auVar21._10_3_ >> 0x10) +
      (uint)(uint3)(auVar19._10_3_ >> 0x10) + (uint)(uint3)(auVar17._10_3_ >> 0x10) +
      (uint)(uint3)(auVar15._10_3_ >> 0x10) +
      (uint)(uint3)(auVar13._10_3_ >> 0x10) +
      (uint)(uint3)(auVar11._10_3_ >> 0x10) + (uint)(uint3)(auVar9._10_3_ >> 0x10) +
      auVar40._4_4_ +
      auVar38._4_4_ + auVar36._4_4_ + auVar34._4_4_ + auVar32._4_4_ + auVar30._4_4_ + auVar28._4_4_
      + auVar26._4_4_ + auVar24._4_4_ + auVar22._4_4_ + auVar20._4_4_ + auVar18._4_4_ +
        auVar16._4_4_ + auVar14._4_4_ + auVar12._4_4_ + auVar10._4_4_ +
      (int)uVar82 +
      (int)uVar81 + (int)uVar80 + (int)uVar79 + (int)uVar78 + (int)uVar77 + (int)uVar76 +
      (int)uVar75 + (int)uVar74 + (int)uVar73 + (int)uVar72 + (int)uVar71 +
      (int)uVar70 + (int)uVar69 + (int)uVar68 + (int)uVar67 +
      iVar108 + iVar126 + iVar116 + iVar125 + iVar115 + iVar124 + iVar114 +
                iVar107 + iVar123 + iVar95 + iVar122 + iVar102 +
                iVar113 + iVar128 + iVar121 + iVar112 +
                iRam7ffe0270 + iRam7ffe026c + iRam7ffe0030 + iRam7ffe02e8 + iRam7ffe02bc +
                iRam7ffe023c != -0x18355cfe) {
                    /* WARNING: Could not recover jumptable at 0x414c0c94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(auStack_7ffffffe + 0x7fffffee))();
    return;
  }
  fVar105 = unaff_FS_OFFSET[0xc];
  if (*(int *)((int)fVar105 + 0xa8) + *(int *)((int)fVar105 + 0xa4) + *(int *)((int)fVar105 + 0xb8)
      + *(int *)((int)fVar105 + 0xbc) + *(int *)((int)fVar105 + 100) != 0x20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pfVar87 = (float *)0x1b781b30;
LAB_414c0d2c:
  pfVar101[100] = (float)(((uint)pfVar87 ^ 0x29dc2989) + 0xfa511f23);
  piVar92 = (int *)pfVar101[100];
  pfVar87 = pfVar89;
  while( true ) {
    pfVar88 = (float *)(**(code **)(*piVar92 + 0xc))();
    pfVar101[0x33] = 0.0;
    if (pfVar88 == (float *)0x0) break;
    fVar105 = *pfVar88;
    if (fVar105 == 0.0) {
      *(undefined1 **)((int)pfVar101 + -0x12455ae6) = auStack_7ffffffe + 0x7fffffee;
      return;
    }
    while( true ) {
      cVar83 = (**(code **)((int)fVar105 + 0x278))();
      if (cVar83 == '\0') goto LAB_414c0ddd;
      uVar132 = (**(code **)((int)pfVar88[2] + 0x28))();
      iVar102 = (int)uVar132;
      bVar103 = false;
      piVar92 = extraout_ECX;
      if ((0 < iVar102) &&
         (bVar103 = SBORROW4(iVar102,_DAT_4223ca04[6]), piVar92 = _DAT_4223ca04,
         iVar102 <= _DAT_4223ca04[6])) {
        pfVar101[0x33] = (float)pfVar88;
        goto LAB_414c0ddd;
      }
      if (bVar103) break;
      pbVar1 = (byte *)((int)pfVar101 + 0x4b);
      bVar86 = *pbVar1;
      bVar3 = *pbVar1;
      *pbVar1 = *pbVar1 + 0xa8;
      bVar84 = (byte)uVar132;
      in_AF = 9 < (bVar84 & 0xf) | in_AF;
      bVar8 = 0x99 < bVar84 || 0x57 < bVar86;
      cVar83 = bVar84 + in_AF * -6 + bVar8 * -0x60;
      pfVar89 = (float *)CONCAT31((int3)((uint6)uVar132 >> 8),cVar83);
      out((short)((uint6)uVar132 >> 0x20),cVar83);
      DAT_6f2383c2 = SUB41(pfVar87,0);
      puVar2 = (uint *)((int)pfVar87 + -0x3c7a8e59);
      bVar86 = (byte)piVar92 & 0x1f;
      *puVar2 = *puVar2 << bVar86 | *puVar2 >> 0x20 - bVar86;
      bVar103 = ((uint)piVar92 & 0x1f) == 0;
      bVar103 = (bool)(bVar103 * bVar8 | !bVar103 * ((*puVar2 & 1) != 0));
      if ((POPCOUNT(cVar83) & 1U) == 0) {
        pfVar101 = (float *)(unaff_EDI + 1);
        out(*unaff_EDI,param_1);
        uVar85 = in(param_1);
        iVar102 = CONCAT31((int3)((uint)param_3 >> 8),uVar85);
        if ((bool)((bVar86 == 1) * (bVar103 ^ (int)*puVar2 < 0) |
                  (bVar86 != 1) * SCARRY1(bVar3,-0x58)) != cVar83 < '\0') {
          UNRECOVERED_JUMPTABLE = (code *)swi(1);
          (*UNRECOVERED_JUMPTABLE)();
          return;
        }
        goto LAB_414c0de3_1;
      }
      if (bVar103 || cVar83 == '\0') goto LAB_414c0d2c;
      pfVar101[-7] = (float)((int)pfVar101[-7] - (int)piVar92);
      pfStack_28 = (float *)((int)pfVar101 + 1);
      fVar105 = (float)CONCAT31((int3)((uint)pfVar87 >> 8),*(undefined1 *)pfVar101);
      pfVar87 = pfVar89;
      pfVar101 = pfStack_28;
      pfStack_2c = pfVar88;
      pfStack_24 = pfVar89;
      pfStack_20 = (float *)(auStack_7ffffffe + 0x7fffffee);
      unaff_ESI = fVar105;
    }
  }
LAB_414c0ddd:
  unaff_EBX = pfVar87;
  unaff_ESI = pfVar101[0xf];
  fVar105 = (float)func_0x41343b20();
  pfVar101[0x38] = fVar105;
  iVar102 = _DAT_424b004c;
  param_2 = extraout_ECX_00;
LAB_414c0de3_1:
  cVar83 = (char)iVar102 + -0x77;
  cVar93 = (char)((uint)iVar102 >> 8);
  pcVar90 = (char *)CONCAT22((short)((uint)iVar102 >> 0x10),CONCAT11(cVar83,cVar93));
  *pcVar90 = *pcVar90 + cVar93;
  (&DAT_424b004c)[param_2] = (&DAT_424b004c)[param_2] + cVar83;
  pfVar101[0x2e] = (float)pcVar90;
  uVar98 = *(uint *)((int)unaff_ESI + 0x18);
  if (0x40 < uVar98) {
    return;
  }
  if ((pfVar101[0x33] != 0.0) && (pfVar101[0x38] != 0.0)) {
    pfVar89 = *(float **)unaff_EBX[3];
    pfVar87 = (float *)((undefined4 *)unaff_EBX[3])[1];
    pfVar101[0x1f] = (float)pfVar87;
    if (pfVar87 != pfVar89) {
      iVar95 = *(int *)((int)pfVar101[0xf] + 0x18) * 0x44;
      iVar102 = *(int *)(_DAT_424b1c98 + 0x30 + iVar95);
      if (iVar102 != 0) {
        pfVar101[0x2e] = (float)((int)pfVar101[0x2e] + uVar98 * 0x10940);
        pfVar101[0x1e] = *(float *)(_DAT_424b1c98 + 0x20 + iVar95);
        uVar98 = *(uint *)(_DAT_424b1c98 + 0x2c + iVar95);
        iVar95 = *(int *)pfVar101[0x1e];
        pfVar101[0x1e] = *(float *)(iVar95 + 4);
        pfVar101[0x44] = (float)(*(int *)(iVar95 + 8) + -1);
        pfVar101[0x46] = (float)((int)pfVar101[0xf] + 0x1c);
        pfVar101[0x2f] = *(float *)((int)pfVar101[0xf] + 0x1c);
        while( true ) {
          fVar105 = *(float *)((int)pfVar101[0x1e] + (uVar98 & (uint)pfVar101[0x44]) * 4);
          if (*(float *)((int)fVar105 + 8) == pfVar101[0x2f]) break;
          uVar98 = uVar98 + 1;
          iVar102 = iVar102 + -1;
          if (iVar102 == 0) goto LAB_414c373d;
        }
        pfVar101[0x44] = fVar105;
        fVar97 = 0.0;
        fVar105 = unaff_EBX[2];
        pfVar101[0x37] = (float)CONCAT31((int3)((uint)pfVar101[0x2f] >> 8),fVar105 != 0.0);
        if ((fVar105 == 0.0) && (*(char *)(unaff_EBX + 5) != '\0')) {
          pfVar87 = *(float **)unaff_EBX[4];
          pfVar88 = (float *)((undefined4 *)unaff_EBX[4])[1];
          do {
            if (pfVar87 != pfVar88) {
              pfVar94 = pfVar87;
              do {
                if (((*pfVar89 == *pfVar94) && (pfVar89[1] == pfVar94[1])) &&
                   (pfVar89[2] == pfVar94[2])) {
                  if (pfVar94 != pfVar88) {
                    pfVar101[0x37] = (float)CONCAT31((int3)((uint)pfVar89 >> 8),1);
                    fVar97 = 9.80909e-45;
                    goto LAB_414c0f57;
                  }
                  break;
                }
                pfVar94 = pfVar94 + 3;
              } while (pfVar94 != pfVar88);
            }
            pfVar89 = pfVar89 + 3;
          } while (pfVar89 != (float *)pfVar101[0x1f]);
          fVar97 = 0.0;
          pfVar101[0x37] = 0.0;
        }
LAB_414c0f57:
        pfVar101[0x1f] = fVar97;
        iVar102 = func_0x41daa472();
        fVar105 = pfVar101[0xf];
        if (iVar102 != 0) {
LAB_414c3758:
          pfVar101[0x67e] = -NAN;
          func_0x41da8afc();
LAB_414c3769:
          _DAT_424fdb5c = 0x7ffffffe;
          pfVar101[0x67e] = -NAN;
          func_0x41da8afc();
          fStack_40 = unaff_EBX[-0x62c];
          if ((fStack_40 != 0.0) &&
             (pfStack_38 = (float *)unaff_EBX[-0x62d], pfStack_38 != (float *)0xfffffffe)) {
            fStack_3c = -NAN;
            pfStack_44 = (float *)0x414c37c1;
            func_0x41dbd620();
          }
          return;
        }
        if (_DAT_424fdb5c == 0x7fffffff) goto LAB_414c3769;
        pfVar101[99] = 0.0;
        pfVar101[0x65] = 3.698022e-22;
        pfVar101[100] = 6.563102e-19;
        pfVar101[1] = pfVar101[0x65];
        *pfVar101 = pfVar101[100];
        pfVar101[0x65] = -0.18510862;
        pfVar101[100] = 4.067468e+13;
        pfVar101[3] = pfVar101[0x65];
        pfVar101[2] = pfVar101[100];
        pfVar101[0x65] = 2.0428784e+31;
        pfVar101[100] = 1.2082835e+13;
        pfVar101[0x65] = pfVar101[0x65];
        pfVar101[100] = pfVar101[100];
        pfVar101[0x21] = -0.20114306;
        pfVar101[0x20] = 5.3028782e-17;
        pfVar101[0x67] = pfVar101[0x21];
        pfVar101[0x66] = pfVar101[0x20];
        pfVar89 = pfVar101 + 100;
        pfVar101[0x20] = (float)pfVar89;
        pfVar101[0x21] = 0.0;
        puVar2 = (uint *)pfVar101[0x20];
        uVar98 = puVar2[1];
        uVar42 = puVar2[2];
        uVar43 = puVar2[3];
        *pfVar101 = (float)((uint)*pfVar101 ^ *puVar2);
        pfVar101[1] = (float)((uint)pfVar101[1] ^ uVar98);
        pfVar101[2] = (float)((uint)pfVar101[2] ^ uVar42);
        pfVar101[3] = (float)((uint)pfVar101[3] ^ uVar43);
        pfVar101[0x62] = (float)pfVar101;
        pfVar101[0x61] = 0.0;
        pfVar101[0x65] = 1.4445398e-24;
        pfVar101[100] = 6.563102e-19;
        pfVar101[0x21] = pfVar101[0x65];
        pfVar101[0x20] = pfVar101[100];
        pfVar101[0x65] = -0.2011417;
        pfVar101[100] = 149.87584;
        pfVar101[0x23] = pfVar101[0x65];
        pfVar101[0x22] = pfVar101[100];
        pfVar101[0x65] = 2.0428784e+31;
        pfVar101[100] = 1.2082835e+13;
        pfVar101[0x65] = pfVar101[0x65];
        pfVar101[100] = pfVar101[100];
        pfVar101[0x15] = -0.20114306;
        pfVar101[0x14] = 5.3028782e-17;
        pfVar101[0x67] = pfVar101[0x15];
        pfVar101[0x66] = pfVar101[0x14];
        pfVar101[0x14] = (float)pfVar89;
        pfVar101[0x15] = 0.0;
        puVar2 = (uint *)pfVar101[0x14];
        uVar98 = puVar2[1];
        uVar42 = puVar2[2];
        uVar43 = puVar2[3];
        pfVar101[0x20] = (float)((uint)pfVar101[0x20] ^ *puVar2);
        pfVar101[0x21] = (float)((uint)pfVar101[0x21] ^ uVar98);
        pfVar101[0x22] = (float)((uint)pfVar101[0x22] ^ uVar42);
        pfVar101[0x23] = (float)((uint)pfVar101[0x23] ^ uVar43);
        pfVar101[0x60] = (float)(pfVar101 + 0x20);
        pfVar101[0x65] = 2.0428784e+31;
        pfVar101[100] = 1.338243e+13;
        pfVar101[0x15] = pfVar101[0x65];
        pfVar101[0x14] = pfVar101[100];
        pfVar101[0x65] = -0.20114306;
        pfVar101[100] = 5.3028782e-17;
        pfVar101[0x17] = pfVar101[0x65];
        pfVar101[0x16] = pfVar101[100];
        pfVar101[0x65] = 2.0428784e+31;
        pfVar101[100] = 1.2082835e+13;
        pfVar101[0x65] = pfVar101[0x65];
        pfVar101[100] = pfVar101[100];
        pfVar101[0x11] = -0.20114306;
        pfVar101[0x10] = 5.3028782e-17;
        pfVar101[0x67] = pfVar101[0x11];
        pfVar101[0x66] = pfVar101[0x10];
        pfVar101[0x10] = (float)pfVar89;
        pfVar101[0x11] = 0.0;
        puVar2 = (uint *)pfVar101[0x10];
        uVar98 = puVar2[1];
        uVar42 = puVar2[2];
        uVar43 = puVar2[3];
        pfVar101[0x14] = (float)((uint)pfVar101[0x14] ^ *puVar2);
        pfVar101[0x15] = (float)((uint)pfVar101[0x15] ^ uVar98);
        pfVar101[0x16] = (float)((uint)pfVar101[0x16] ^ uVar42);
        pfVar101[0x17] = (float)((uint)pfVar101[0x17] ^ uVar43);
        pfVar101[0x5f] = (float)(pfVar101 + 0x14);
        pfVar101[0x5e] = 0.0;
        pfVar101[0x65] = 8.899038e-29;
        pfVar101[100] = 0.19991092;
        pfVar101[0x11] = pfVar101[0x65];
        pfVar101[0x10] = pfVar101[100];
        pfVar101[0x65] = -0.20114306;
        pfVar101[100] = 5.30287e-17;
        pfVar101[0x13] = pfVar101[0x65];
        pfVar101[0x12] = pfVar101[100];
        pfVar101[0x65] = 2.0428784e+31;
        pfVar101[100] = 1.2082835e+13;
        pfVar101[0x65] = pfVar101[0x65];
        pfVar101[100] = pfVar101[100];
        pfVar101[0x3d] = -0.20114306;
        pfVar101[0x3c] = 5.3028782e-17;
        pfVar101[0x67] = pfVar101[0x3d];
        pfVar101[0x66] = pfVar101[0x3c];
        pfVar101[0x3c] = (float)pfVar89;
        pfVar101[0x3d] = 0.0;
        puVar2 = (uint *)pfVar101[0x3c];
        uVar98 = puVar2[1];
        uVar42 = puVar2[2];
        uVar43 = puVar2[3];
        pfVar101[0x10] = (float)((uint)pfVar101[0x10] ^ *puVar2);
        pfVar101[0x11] = (float)((uint)pfVar101[0x11] ^ uVar98);
        pfVar101[0x12] = (float)((uint)pfVar101[0x12] ^ uVar42);
        pfVar101[0x13] = (float)((uint)pfVar101[0x13] ^ uVar43);
        pfVar101[0x5d] = (float)(pfVar101 + 0x10);
        pfVar101[0x5c] = 0.0;
        auVar119._0_4_ = -(uint)(0 < *(int *)((int)fVar105 + 0xa4));
        auVar119._4_4_ = -(uint)(0 < *(int *)((int)fVar105 + 0xa8));
        auVar119._8_4_ = -(uint)(0 < *(int *)((int)fVar105 + 0xac));
        auVar119._12_4_ = -(uint)(0 < *(int *)((int)fVar105 + 0xb0));
        uVar98 = movmskps(pfVar101 + 0x10,auVar119);
        pfVar87 = pfVar101 + 99;
        if ((uVar98 & 1) != 0) {
          pfVar87 = (float *)((int)fVar105 + 0xa4);
        }
        pfVar101[0x1e] = (float)pfVar87;
        pfVar87 = pfVar101 + 0x61;
        if ((uVar98 & 8) != 0) {
          pfVar87 = (float *)((int)fVar105 + 0xb0);
        }
        pfVar101[0x2f] = (float)pfVar87;
        pfVar87 = pfVar101 + 0x5e;
        if ((uVar98 & 4) != 0) {
          pfVar87 = (float *)((int)fVar105 + 0xac);
        }
        pfVar101[0x34] = (float)pfVar87;
        pfVar87 = pfVar101 + 0x5c;
        if ((uVar98 & 2) != 0) {
          pfVar87 = (float *)((int)fVar105 + 0xa8);
        }
        pfVar101[0x36] = (float)pfVar87;
        pfVar101[0x65] = 9.4091807e-29;
        pfVar101[100] = 3.274383e-06;
        pfVar101[0x3d] = pfVar101[0x65];
        pfVar101[0x3c] = pfVar101[100];
        pfVar101[0x65] = -0.20114306;
        pfVar101[100] = 5.3028666e-17;
        pfVar101[0x3f] = pfVar101[0x65];
        pfVar101[0x3e] = pfVar101[100];
        pfVar101[0x65] = 2.0428784e+31;
        pfVar101[100] = 1.2082835e+13;
        pfVar101[0x65] = pfVar101[0x65];
        pfVar101[100] = pfVar101[100];
        pfVar101[0x4d] = -0.20114306;
        pfVar101[0x4c] = 5.3028782e-17;
        pfVar101[0x67] = pfVar101[0x4d];
        pfVar101[0x66] = pfVar101[0x4c];
        pfVar101[0x4c] = (float)pfVar89;
        pfVar101[0x4d] = 0.0;
        puVar2 = (uint *)pfVar101[0x4c];
        uVar98 = puVar2[1];
        uVar42 = puVar2[2];
        uVar43 = puVar2[3];
        pfVar101[0x3c] = (float)((uint)pfVar101[0x3c] ^ *puVar2);
        pfVar101[0x3d] = (float)((uint)pfVar101[0x3d] ^ uVar98);
        pfVar101[0x3e] = (float)((uint)pfVar101[0x3e] ^ uVar42);
        pfVar101[0x3f] = (float)((uint)pfVar101[0x3f] ^ uVar43);
        pfVar101[0x5b] = (float)(pfVar101 + 0x3c);
        pfVar101[0x67e] = 0.0;
        func_0x41b45ed0();
        func_0x4137b6b0();
        pfVar101[0x35] = (float)((int)pfVar101[0xf] + 0xc);
        pfVar101[0x65] = 2.0376566e+31;
        pfVar101[100] = 1.2905137e-08;
        pfVar101[0x4d] = pfVar101[0x65];
        pfVar101[0x4c] = pfVar101[100];
        pfVar101[0x65] = -0.20114306;
        pfVar101[100] = 5.3028782e-17;
        pfVar101[0x4f] = pfVar101[0x65];
        pfVar101[0x4e] = pfVar101[100];
        pfVar101[0x65] = 2.0428784e+31;
        pfVar101[100] = 1.2082835e+13;
        pfVar101[0x65] = pfVar101[0x65];
        pfVar101[100] = pfVar101[100];
        pfVar101[0x49] = -0.20114306;
        pfVar101[0x48] = 5.3028782e-17;
        pfVar101[0x67] = pfVar101[0x49];
        pfVar101[0x66] = pfVar101[0x48];
        pfVar101[0x48] = (float)(pfVar101 + 100);
        pfVar101[0x49] = 0.0;
        puVar2 = (uint *)pfVar101[0x48];
        uVar98 = puVar2[1];
        uVar42 = puVar2[2];
        uVar43 = puVar2[3];
        pfVar101[0x4c] = (float)((uint)pfVar101[0x4c] ^ *puVar2);
        pfVar101[0x4d] = (float)((uint)pfVar101[0x4d] ^ uVar98);
        pfVar101[0x4e] = (float)((uint)pfVar101[0x4e] ^ uVar42);
        pfVar101[0x4f] = (float)((uint)pfVar101[0x4f] ^ uVar43);
        pfVar101[0x59] = (float)(pfVar101 + 0x4c);
        pfVar101[0x65] = 2.0428784e+31;
        pfVar101[100] = 1.2073279e+13;
        pfVar101[0x49] = pfVar101[0x65];
        pfVar101[0x48] = pfVar101[100];
        pfVar101[0x65] = -0.20114306;
        pfVar101[100] = 5.3028782e-17;
        pfVar101[0x4b] = pfVar101[0x65];
        pfVar101[0x4a] = pfVar101[100];
        pfVar101[0x65] = 2.0428784e+31;
        pfVar101[100] = 1.2082835e+13;
        pfVar101[0x65] = pfVar101[0x65];
        pfVar101[100] = pfVar101[100];
        pfVar101[0x31] = -0.20114306;
        pfVar101[0x30] = 5.3028782e-17;
        pfVar101[0x67] = pfVar101[0x31];
        pfVar101[0x66] = pfVar101[0x30];
        pfVar101[0x30] = (float)(pfVar101 + 100);
        pfVar101[0x31] = 0.0;
        puVar2 = (uint *)pfVar101[0x30];
        uVar98 = puVar2[1];
        uVar42 = puVar2[2];
        uVar43 = puVar2[3];
        pfVar101[0x48] = (float)((uint)pfVar101[0x48] ^ *puVar2);
        pfVar101[0x49] = (float)((uint)pfVar101[0x49] ^ uVar98);
        pfVar101[0x4a] = (float)((uint)pfVar101[0x4a] ^ uVar42);
        pfVar101[0x4b] = (float)((uint)pfVar101[0x4b] ^ uVar43);
        pfVar101[0x58] = (float)(pfVar101 + 0x48);
        pfVar101[0x67e] = 1.4013e-45;
        pfVar89 = pfVar101 + 0x62;
        pfStack_30 = pfVar101 + 0x39;
        pfStack_20 = pfVar101 + 0x52;
        pfStack_24 = pfVar101 + 0x59;
        pfStack_28 = (float *)pfVar101[0x46];
        pfStack_2c = pfVar101 + 0x58;
        pfStack_34 = (float *)0x414c16c5;
        func_0x414baa50();
        fStack_3c = pfVar101[0x53];
        if ((fStack_3c != 0.0) &&
           (pfStack_34 = (float *)pfVar101[0x52], pfStack_34 != (float *)0xfffffffe)) {
          pfStack_38 = (float *)0xffffd8f0;
          fStack_40 = 12.75559;
          func_0x41dbd620();
        }
        pfVar101[0x36] = *(float *)((int)unaff_EBX[3] + 4);
        pfVar101[0x4c] = 0.0;
        puVar6 = (undefined8 *)pfVar101[0xf];
        fVar105 = *(float *)((int)puVar6 + 0x14) - *(float *)(puVar6 + 1);
        fVar97 = (float)*(undefined8 *)((int)puVar6 + 0xc) - (float)*puVar6;
        fVar111 = (float)((ulonglong)*(undefined8 *)((int)puVar6 + 0xc) >> 0x20) -
                  (float)((ulonglong)*puVar6 >> 0x20);
        fVar127 = _DAT_4205a554 /
                  (SQRT(fVar111 * fVar111 + fVar105 * fVar105 + fVar97 * fVar97) + _DAT_4205a5cc);
        *(ulonglong *)(pfVar101 + 0x20) = CONCAT44(fVar127 * fVar111,fVar127 * fVar97);
        pfVar101[0x22] = fVar127 * fVar105;
        pfVar101[0x14] = 0.0;
        pfVar101[0x15] = 0.0;
        pfVar101[0x16] = 0.0;
        pfVar101[0x67e] = 2.8026e-45;
        pfStack_34 = pfVar101 + 0x14;
        pfStack_38 = pfVar101 + 0x20;
        fStack_3c = 12.755755;
        func_0x41575170();
        pfStack_34 = pfVar101 + 0x10;
        fVar105 = *(float *)((int)pfVar101[0x36] + -4) - *(float *)((undefined8 *)pfVar101[0xf] + 1)
        ;
        uVar4 = *(undefined8 *)((int)pfVar101[0x36] + -0xc);
        uVar5 = *(undefined8 *)pfVar101[0xf];
        fVar97 = (float)uVar4 - (float)uVar5;
        fVar111 = (float)((ulonglong)uVar4 >> 0x20) - (float)((ulonglong)uVar5 >> 0x20);
        fVar127 = _DAT_4205a554 /
                  (SQRT(fVar111 * fVar111 + fVar105 * fVar105 + fVar97 * fVar97) + _DAT_4205a5cc);
        pfVar101[0x20] = fVar127 * fVar97;
        pfVar101[0x21] = fVar127 * fVar111;
        pfVar101[0x22] = fVar127 * fVar105;
        pfVar101[0x10] = 0.0;
        pfVar101[0x11] = 0.0;
        pfVar101[0x12] = 0.0;
        pfStack_38 = pfVar101 + 0x20;
        fStack_3c = 12.755896;
        func_0x41575170();
        pfStack_34 = pfVar101 + 0x10;
        pfStack_38 = pfVar101 + 0x14;
        fStack_3c = 12.755911;
        fVar104 = (float10)func_0x41573e80();
        pfVar101[0x57] = (float)fVar104;
        pfVar101[0x4c] = pfVar101[0x57];
        pfVar101[0x65] = 2.0366652e+31;
        pfVar101[100] = 8.0632934e-10;
        pfVar101[1] = pfVar101[0x65];
        *pfVar101 = pfVar101[100];
        pfVar101[0x65] = -0.20114306;
        pfVar101[100] = 5.3028782e-17;
        pfVar101[3] = pfVar101[0x65];
        pfVar101[2] = pfVar101[100];
        pfVar101[0x65] = 2.0428784e+31;
        pfVar101[100] = 1.2082835e+13;
        pfVar101[0x65] = pfVar101[0x65];
        pfVar101[100] = pfVar101[100];
        pfVar101[0x3d] = -0.20114306;
        pfVar101[0x3c] = 5.3028782e-17;
        pfVar101[0x67] = pfVar101[0x3d];
        pfVar101[0x66] = pfVar101[0x3c];
        pfVar101[0x3c] = (float)(pfVar101 + 100);
        pfVar101[0x3d] = 0.0;
        puVar2 = (uint *)pfVar101[0x3c];
        uVar98 = puVar2[1];
        uVar42 = puVar2[2];
        uVar43 = puVar2[3];
        *pfVar101 = (float)((uint)*pfVar101 ^ *puVar2);
        pfVar101[1] = (float)((uint)pfVar101[1] ^ uVar98);
        pfVar101[2] = (float)((uint)pfVar101[2] ^ uVar42);
        pfVar101[3] = (float)((uint)pfVar101[3] ^ uVar43);
        pfVar101[100] = (float)(pfVar101 + 0x39);
        pfStack_38 = pfVar101 + 0x65;
        pfVar101[0x65] = (float)pfVar101;
        pfStack_34 = pfVar101 + 0x4c;
        fStack_3c = 12.75617;
        func_0x414c04d0();
        auVar119 = ZEXT816(0);
        *(undefined1 (*) [16])(pfVar101 + 0x74) = auVar119;
        *(undefined1 (*) [16])(pfVar101 + 0x70) = auVar119;
        *(undefined1 (*) [16])(pfVar101 + 0x6c) = auVar119;
        *(undefined1 (*) [16])(pfVar101 + 0x68) = auVar119;
        *(undefined1 (*) [16])(pfVar101 + 100) = auVar119;
        fStack_3c = pfVar101[0x33];
        fStack_40 = 12.756223;
        func_0x413f8ab0();
        fVar105 = pfVar101[0xf];
        fVar97 = (float)((*(int *)((int)fVar105 + 0x20) % 0x96) * 0x98);
        *(bool *)(pfVar101 + 0x34) =
             *(int *)((int)fVar97 + 0x424f7e98) == *(int *)((int)fVar105 + 0x20);
        pfVar101[0x55] = fVar97;
        *(bool *)((int)pfVar101 + 0xef) = *(char *)((int)fVar97 + 0x424f7ea9) != '\0';
        pfStack_44 = *(float **)unaff_EBX[3];
        iVar102 = ((int *)unaff_EBX[3])[1];
        fStack_40 = (float)((int)pfVar101[0x36] + -0xc);
        pfVar101[0x46] = fStack_40;
        if ((uint)((iVar102 - (int)pfStack_44 >> 2) * -0x55555555) < 2) {
          pfVar101[0x43] = 0.0;
        }
        else {
          puStack_48 = (undefined4 *)0x414c19f5;
          fVar105 = (float)FUN_414c02f0();
          pfVar101[0x43] = fVar105;
          fVar105 = pfVar101[0xf];
        }
        fStack_40 = *(float *)((int)fVar105 + 0x2c);
        if (*(char *)((int)fVar105 + 0x94) == '\0') {
          fStack_40 = (float)((int)fStack_40 + -1);
          pfStack_44 = (float *)0x414c1a37;
          fVar105 = (float)func_0x4133aa00();
          pfVar101[0x47] = fVar105;
        }
        else {
          pfStack_44 = (float *)0x414c1a22;
          fVar105 = (float)func_0x4133aa00();
          pfVar101[0x47] = fVar105;
        }
        pfStack_44 = (float *)0x414c1a48;
        cVar83 = func_0x413f6db0();
        fVar105 = 0.0;
        pfVar101[0x45] = 0.0;
        if (pfVar101[0x47] != 0.0 && cVar83 == '\0') {
          puVar91 = (undefined4 *)pfVar101[0x2e];
          iVar102 = puVar91[4];
          if (iVar102 == 0) {
LAB_414c1b22:
            pfVar101[0x45] = 0.0;
          }
          else {
            uVar98 = puVar91[3];
            fVar97 = pfVar101[0x47];
            fVar105 = *(float *)((int)fVar97 + 0x18);
            fVar111 = *(float *)((int)fVar97 + 0x10);
            fVar97 = *(float *)((int)fVar97 + 0x14);
            iVar95 = *(int *)*puVar91;
            pfVar101[0x1e] = *(float *)(iVar95 + 4);
            iVar95 = *(int *)(iVar95 + 8);
            pfVar101[0x2f] = *(float *)((int)pfVar101[0xf] + 0x2c);
            pfVar101[0x35] = *(float *)((int)pfVar101[0xf] + 0x154);
            while( true ) {
              pfVar87 = *(float **)((int)pfVar101[0x1e] + (iVar95 - 1U & uVar98) * 4);
              pfVar89 = (float *)pfVar87[0x21];
              if ((int)pfVar89 < (int)pfVar101[0x2f]) break;
LAB_414c1ac0:
              uVar98 = uVar98 + 1;
              iVar102 = iVar102 + -1;
              if (iVar102 == 0) goto LAB_414c1b22;
            }
            if ((int)pfVar89 <= (int)pfVar101[0x35]) goto LAB_414c1b22;
            fVar129 = pfVar87[2] - fVar105;
            fVar127 = *pfVar87 - fVar111;
            fVar120 = pfVar87[1] - fVar97;
            fVar111 = *pfVar87;
            fVar97 = pfVar87[1];
            fVar105 = pfVar87[2];
            if (fVar120 * fVar120 + fVar129 * fVar129 + fVar127 * fVar127 <= _DAT_42070590)
            goto LAB_414c1ac0;
            pfVar101[0x45] = (float)CONCAT31((int3)((uint)iVar102 >> 8),1);
          }
          fVar105 = unaff_FS_OFFSET[0xc];
          fVar105 = (float)(*(int *)((int)fVar105 + 0xa8) + *(int *)((int)fVar105 + 0xa4) +
                            *(int *)((int)fVar105 + 0xb8) + *(int *)((int)fVar105 + 0xbc) +
                           *(int *)((int)fVar105 + 100));
          *pfVar101 = 4.48416e-44;
          pfVar101[0x67e] = 2.8026e-45;
          if (*pfVar101 != fVar105) {
                    /* WARNING: Could not recover jumptable at 0x414c1ba5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)CONCAT31((uint3)((uint)pfVar89 >> 8) ^ (uint3)((uint)fVar105 >> 8) & 0xffff00,
                               SUB41(fVar105,0) & ((byte)(((uint)pfVar101 & 0xffff) >> 6) | 0xb5)))
                      ();
            return;
          }
          *pfVar101 = 3.4754394e-11;
          pfStack_44 = (float *)0x414c1bdb;
          fVar104 = (float10)(**(code **)(*(int *)*pfVar101 + 0x30))();
          pfVar101[0x56] = (float)fVar104;
          fVar105 = (float)CONCAT31((int3)((uint)extraout_EDX >> 8),
                                    *(float *)((int)pfVar101[0xf] + 0x164) <=
                                    (float)(int)((float)*(int *)((int)pfVar101[0xf] + 0x2c) *
                                                 (float)_DAT_4223ca04[8] - pfVar101[0x56]));
        }
        pfVar101[0x54] = fVar105;
        pfStack_44 = (float *)0x414c1c20;
        cVar83 = func_0x413f6db0();
        if (cVar83 == '\0') {
          if (*(char *)((int)pfVar101[0xf] + 0x175) != '\0') {
            fVar105 = *(float *)(_DAT_424b004c + 0x435940);
            fVar97 = (float)_DAT_4223ca04[8];
            iVar95 = (int)((*(float *)((int)pfVar101[0xf] + 0x164) + fVar105) / fVar97 +
                          _DAT_4205a518);
            iVar102 = *(int *)((int)pfVar101[0xf] + 0x90) + 8;
            if (iVar95 <= iVar102) {
              iVar102 = iVar95;
            }
            iVar95 = *(int *)((int)pfVar101[0x2e] + 0x10);
            if (iVar95 != 0) {
              pfVar101[0x51] = (float)((int)pfVar101[0xf] + 0xd0);
              fVar105 = fVar97 * (float)iVar102 - fVar105;
              pfVar101[0x1e] = (float)((undefined4 *)pfVar101[0x2e])[3];
              fVar111 = pfVar101[0x47];
              fVar97 = *(float *)((int)fVar111 + 0x18);
              fVar127 = *(float *)((int)fVar111 + 0x10);
              fVar111 = *(float *)((int)fVar111 + 0x14);
              iVar102 = **(int **)pfVar101[0x2e];
              pfVar101[0x2f] = *(float *)(iVar102 + 4);
              iVar102 = *(int *)(iVar102 + 8);
              pfVar101[0x35] = (float)(iVar95 + -1);
              fVar120 = 0.0;
              pfStack_44 = (float *)0x0;
              do {
                pfVar89 = pfStack_44;
                pfStack_44 = *(float **)
                              ((int)pfVar101[0x2f] +
                              ((int)pfVar101[0x1e] + (int)fVar120 & iVar102 - 1U) * 4);
                fVar97 = pfStack_44[2] - fVar97;
                fVar127 = *pfStack_44 - fVar127;
                fVar111 = pfStack_44[1] - fVar111;
                if (_DAT_42070590 < fVar111 * fVar111 + fVar97 * fVar97 + fVar127 * fVar127) {
                  puVar91 = *(undefined4 **)
                             (*(int *)((int)pfVar101[0x2e] + 4) +
                             (*(int *)((int)pfVar101[0x2e] + 8) - 1U & (uint)pfVar101[0x1e]) * 4);
                  goto LAB_414c1e58;
                }
              } while ((fVar105 < pfStack_44[0x25]) &&
                      (bVar103 = pfVar101[0x35] != fVar120, fVar120 = (float)((int)fVar120 + 1),
                      fVar127 = *pfStack_44, fVar111 = pfStack_44[1], fVar97 = pfStack_44[2],
                      bVar103));
              if ((pfVar89 == (float *)0x0) ||
                 (((fVar97 = pfStack_44[0x25], fVar105 <= fVar97 ||
                   (fVar111 = pfVar89[0x25], fVar111 <= fVar97)) ||
                  (pfVar101[0x67e] = 2.8026e-45,
                  (fVar105 - fVar97) / (fVar111 - fVar97) <= _DAT_4205a518)))) {
                pfVar101[0x67e] = 2.8026e-45;
                puStack_48 = (undefined4 *)0x414c1fa0;
                func_0x414b8780();
              }
              else {
                puStack_48 = (undefined4 *)0x414c1e35;
                pfStack_44 = pfVar89;
                func_0x414b8780();
              }
            }
          }
        }
        else {
          pfVar101[0x1e] = *(float *)((int)pfVar101[0xf] + 0x2c);
          pfStack_44 = *(float **)((int)pfVar101[0xf] + 0x18);
          puStack_48 = (undefined4 *)0x414c1c39;
          bVar86 = func_0x41351e00();
          iVar102 = *(int *)((int)pfVar101[0x2e] + 0x10);
          if (iVar102 != 0) {
            pfVar101[0x1e] = (float)((int)pfVar101[0x1e] - (uint)(bVar86 ^ 1));
            uVar98 = ((undefined4 *)pfVar101[0x2e])[3];
            iVar95 = **(int **)pfVar101[0x2e];
            pfVar101[0x2f] = *(float *)(iVar95 + 4);
            pfVar101[0x2e] = (float)(*(int *)(iVar95 + 8) + -1);
            puVar91 = (undefined4 *)0x0;
            do {
              puVar7 = *(undefined4 **)((int)pfVar101[0x2f] + ((uint)pfVar101[0x2e] & uVar98) * 4);
              if (((puVar91 != (undefined4 *)0x0) && ((int)puVar91[0x21] <= (int)pfVar101[0x1e])) &&
                 ((int)puVar7[0x21] < (int)pfVar101[0x1e])) goto LAB_414c1e58;
              uVar98 = uVar98 + 1;
              iVar102 = iVar102 + -1;
              puVar91 = puVar7;
            } while (iVar102 != 0);
            if (puVar7 == (undefined4 *)0x0) goto LAB_414c1fa0;
LAB_414c1e58:
            fStack_4c = pfVar101[0xf];
            *(undefined4 *)((int)fStack_4c + 0xd0) = *puVar91;
            *(undefined4 *)((int)fStack_4c + 0xd4) = puVar91[1];
            *(undefined4 *)((int)fStack_4c + 0xd8) = puVar91[2];
            *(undefined4 *)((int)fStack_4c + 0xdc) = puVar91[3];
            *(undefined4 *)((int)fStack_4c + 0xe0) = puVar91[4];
            *(undefined4 *)((int)fStack_4c + 0xe4) = puVar91[5];
            *(undefined4 *)((int)fStack_4c + 0xe8) = puVar91[6];
            *(undefined4 *)((int)fStack_4c + 0xec) = puVar91[7];
            *(undefined4 *)((int)fStack_4c + 0xf0) = puVar91[8];
            *(undefined4 *)((int)fStack_4c + 0xf4) = puVar91[9];
            *(undefined4 *)((int)fStack_4c + 0xf8) = puVar91[10];
            *(undefined4 *)((int)fStack_4c + 0xfc) = puVar91[0xb];
            *(undefined4 *)((int)fStack_4c + 0x100) = puVar91[0xc];
            *(undefined4 *)((int)fStack_4c + 0x104) = puVar91[0xd];
            *(undefined4 *)((int)fStack_4c + 0x108) = puVar91[0xe];
            uVar48 = puVar91[0x10];
            uVar49 = puVar91[0x11];
            uVar50 = puVar91[0x12];
            uVar44 = puVar91[0x13];
            uVar45 = puVar91[0x14];
            uVar46 = puVar91[0x15];
            uVar47 = puVar91[0x16];
            *(undefined4 *)((int)fStack_4c + 0x10c) = puVar91[0xf];
            *(undefined4 *)((int)fStack_4c + 0x110) = uVar48;
            *(undefined4 *)((int)fStack_4c + 0x114) = uVar49;
            *(undefined4 *)((int)fStack_4c + 0x118) = uVar50;
            *(undefined4 *)((int)fStack_4c + 0x11c) = uVar44;
            *(undefined4 *)((int)fStack_4c + 0x120) = uVar45;
            *(undefined4 *)((int)fStack_4c + 0x124) = uVar46;
            *(undefined4 *)((int)fStack_4c + 0x128) = uVar47;
            *(undefined8 *)((int)fStack_4c + 300) = *(undefined8 *)(puVar91 + 0x17);
            *(undefined4 *)((int)fStack_4c + 0x134) = puVar91[0x19];
            *(undefined4 *)((int)fStack_4c + 0x138) = puVar91[0x1a];
            *(undefined4 *)((int)fStack_4c + 0x13c) = puVar91[0x1b];
            fStack_4c = (float)((int)fStack_4c + 0x140);
            puStack_48 = puVar91 + 0x1c;
            pfStack_44 = (float *)0xf050;
            fStack_50 = 12.757686;
            func_0x4200c9a0();
            pfVar101[0x67e] = 2.8026e-45;
          }
        }
LAB_414c1fa0:
        pfVar101[0x67e] = 2.8026e-45;
        fStack_50 = (float)(uint)*(byte *)(pfVar101 + 0x37);
        fStack_4c = unaff_EBX[3];
        pfVar101[0x2e] = fStack_50;
        pfStack_54 = (float *)0x414c1fc6;
        func_0x414bd940();
        *(byte *)(pfVar101 + 0x34) = *(byte *)(pfVar101 + 0x34) & *(byte *)((int)pfVar101 + 0xef);
        pfVar101[0x1e] = (float)((int)pfVar101[0x55] + 0x424f7eac);
        pfVar101[0x3c] = 3.4028235e+38;
        pfVar101[0x48] = 0.0;
        if (*(char *)(pfVar101 + 0x37) == '\0') {
          pfStack_54 = (float *)0x0;
          func_0x414be620();
          fVar105 = 8.40779e-45;
          pfVar89 = (float *)pfVar101[0xf];
          if (SUB41(pfVar101[0x45],0) == '\0' && *(char *)(pfVar101 + 0x54) == '\0') {
            if (*(char *)(pfVar101 + 0x1a) == '\0' || SUB41(pfVar101[0x43],0) != '\0') {
              fVar105 = 5.60519e-45;
              if ((SUB41(pfVar101[0x43],0) == '\0' && *(char *)(pfVar101 + 0x34) == '\0') &&
                 (fVar105 = 7.00649e-45, *(char *)((int)pfVar89 + 0x95) == '\0')) {
                fVar97 = *pfVar89;
                fVar111 = pfVar89[1];
                fVar127 = pfVar89[2];
                fVar105 = pfVar101[0x36];
                fVar129 = *(float *)((int)fVar105 + -0xc) - fVar97;
                fVar120 = *(float *)((int)fVar105 + -8) - fVar111;
                fVar105 = *(float *)((int)fVar105 + -4) - fVar127;
                auVar117._0_4_ = (pfVar89[3] - fVar97) * (pfVar89[3] - fVar97);
                auVar117._4_4_ = fVar129 * fVar129;
                auVar117._8_4_ = (pfVar89[5] - fVar97) * (pfVar89[5] - fVar97);
                auVar117._12_4_ = (pfVar89[6] - fVar97) * (pfVar89[6] - fVar97);
                auVar109._0_4_ =
                     (pfVar89[5] - fVar127) * (pfVar89[5] - fVar127) +
                     (pfVar89[4] - fVar111) * (pfVar89[4] - fVar111) + auVar117._0_4_;
                auVar109._4_4_ = fVar105 * fVar105 + fVar120 * fVar120 + auVar117._4_4_;
                auVar109._8_4_ =
                     (pfVar89[7] - fVar127) * (pfVar89[7] - fVar127) +
                     (pfVar89[6] - fVar111) * (pfVar89[6] - fVar111) + auVar117._8_4_;
                auVar109._12_4_ =
                     (pfVar89[8] - fVar127) * (pfVar89[8] - fVar127) +
                     (pfVar89[7] - fVar111) * (pfVar89[7] - fVar111) + auVar117._12_4_;
                auVar119 = rsqrtps(auVar117,auVar109);
                fVar105 = auVar109._0_4_ * auVar119._0_4_;
                fVar97 = auVar109._4_4_ * auVar119._4_4_;
                fVar105 = (float)(_DAT_4205afc0 <
                                  (float)(-(uint)(_DAT_4206ce80 <=
                                                 (float)((uint)auVar109._0_4_ & _DAT_4205a540)) &
                                         (uint)((fVar105 * auVar119._0_4_ + _DAT_4206ce70) *
                                               _DAT_4206ce60 * fVar105)) -
                                  (float)(-(uint)(fRam4206ce84 <=
                                                 (float)((uint)auVar109._4_4_ & uRam4205a544)) &
                                         (uint)((fVar97 * auVar119._4_4_ + fRam4206ce74) *
                                               fRam4206ce64 * fVar97)) | 2);
              }
            }
            else {
              fVar105 = 1.4013e-45;
              if (*(char *)(pfVar101 + 0x34) != '\0') {
                fVar105 = (float)((uint)(*(int *)pfVar101[0x1e] != 4) * 3 + 1);
              }
            }
          }
          if (((*(byte *)(_DAT_424f639c + 0x29ac4 + (uint)*(byte *)(_DAT_424f639c + 0x29acc) * 4) &
               4) != 0) && (((uint)fVar105 & 0xfffffffe) == 2)) {
            pfVar101[0x1f] = fVar105;
            pfVar101[1] = 1.4742509e-38;
            *pfVar101 = 7.6584463e-16;
            pfVar101[0x21] = pfVar101[1];
            pfVar101[0x20] = *pfVar101;
            pfVar101[1] = -8.923022e-21;
            *pfVar101 = 1.5150213e-36;
            pfVar101[0x23] = pfVar101[1];
            pfVar101[0x22] = *pfVar101;
            pfVar101[1] = 1.3330397e-06;
            *pfVar101 = -2.3813749e+10;
            pfVar101[0x25] = pfVar101[1];
            pfVar101[0x24] = *pfVar101;
            pfVar101[1] = -1.5336777e+30;
            *pfVar101 = -2.784772e+29;
            pfVar101[0x27] = pfVar101[1];
            pfVar101[0x26] = *pfVar101;
            pfVar101[1] = 2.0428784e+31;
            *pfVar101 = 1.2082835e+13;
            pfVar101[1] = pfVar101[1];
            *pfVar101 = *pfVar101;
            pfVar101[0x11] = -0.20114306;
            pfVar101[0x10] = 5.3028782e-17;
            pfVar101[3] = pfVar101[0x11];
            pfVar101[2] = pfVar101[0x10];
            pfVar101[0x11] = 7.407823e+12;
            pfVar101[0x10] = -1.5721956e-17;
            pfVar101[5] = pfVar101[0x11];
            pfVar101[4] = pfVar101[0x10];
            pfVar101[0x11] = -1.5336777e+30;
            pfVar101[0x10] = -2.7847772e+29;
            pfVar101[7] = pfVar101[0x11];
            pfVar101[6] = pfVar101[0x10];
            pfVar101[0x10] = (float)pfVar101;
            pfVar101[0x11] = 0.0;
            puVar2 = (uint *)pfVar101[0x10];
            uVar98 = puVar2[1];
            uVar42 = puVar2[2];
            uVar43 = puVar2[3];
            pfVar101[0x20] = (float)((uint)pfVar101[0x20] ^ *puVar2);
            pfVar101[0x21] = (float)((uint)pfVar101[0x21] ^ uVar98);
            pfVar101[0x22] = (float)((uint)pfVar101[0x22] ^ uVar42);
            pfVar101[0x23] = (float)((uint)pfVar101[0x23] ^ uVar43);
            uVar98 = puVar2[5];
            uVar42 = puVar2[6];
            uVar43 = puVar2[7];
            pfVar101[0x24] = (float)((uint)pfVar101[0x24] ^ puVar2[4]);
            pfVar101[0x25] = (float)((uint)pfVar101[0x25] ^ uVar98);
            pfVar101[0x26] = (float)((uint)pfVar101[0x26] ^ uVar42);
            pfVar101[0x27] = (float)((uint)pfVar101[0x27] ^ uVar43);
            pfStack_54 = pfVar101 + 0x20;
            pfStack_54 = (float *)func_0x42033bb0();
            func_0x41413f60();
            fVar105 = unaff_FS_OFFSET[0xc];
            UNRECOVERED_JUMPTABLE =
                 (code *)(*(int *)((int)fVar105 + 0xa8) + *(int *)((int)fVar105 + 0xa4) +
                          *(int *)((int)fVar105 + 0xb8) + *(int *)((int)fVar105 + 0xbc) +
                         *(int *)((int)fVar105 + 100));
            *pfVar101 = 4.48416e-44;
            if ((code *)*pfVar101 != UNRECOVERED_JUMPTABLE) {
                    /* WARNING: Could not recover jumptable at 0x414c244b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*UNRECOVERED_JUMPTABLE)();
              return;
            }
            *pfVar101 = 4.919636e+15;
            pfVar101[1] = 1.4742509e-38;
            *pfVar101 = 7.658463e-16;
            pfVar101[0x21] = pfVar101[1];
            pfVar101[0x20] = *pfVar101;
            pfVar101[1] = -8.923022e-21;
            *pfVar101 = 1.5150213e-36;
            pfVar101[0x23] = pfVar101[1];
            pfVar101[0x22] = *pfVar101;
            pfVar101[1] = 3.3627737e+22;
            *pfVar101 = -7.694637e-17;
            pfVar101[0x25] = pfVar101[1];
            pfVar101[0x24] = *pfVar101;
            pfVar101[1] = -2.3494187e-26;
            *pfVar101 = -2.484997e-06;
            pfVar101[0x27] = pfVar101[1];
            pfVar101[0x26] = *pfVar101;
            pfVar101[1] = 1.1500655e+13;
            *pfVar101 = 2.067729e+32;
            pfVar101[0x29] = pfVar101[1];
            pfVar101[0x28] = *pfVar101;
            pfVar101[1] = -1.7091577e+38;
            *pfVar101 = 3.1823775e+32;
            pfVar101[0x2b] = pfVar101[1];
            pfVar101[0x2a] = *pfVar101;
            pfVar101[1] = 2.0428784e+31;
            *pfVar101 = 1.2082835e+13;
            pfVar101[1] = pfVar101[1];
            *pfVar101 = *pfVar101;
            pfVar101[0x11] = -0.20114306;
            pfVar101[0x10] = 5.3028782e-17;
            pfVar101[3] = pfVar101[0x11];
            pfVar101[2] = pfVar101[0x10];
            pfVar101[0x11] = 7.407823e+12;
            pfVar101[0x10] = -1.5721956e-17;
            pfVar101[5] = pfVar101[0x11];
            pfVar101[4] = pfVar101[0x10];
            pfVar101[0x11] = -1.5336777e+30;
            pfVar101[0x10] = -2.7847772e+29;
            pfVar101[7] = pfVar101[0x11];
            pfVar101[6] = pfVar101[0x10];
            pfVar101[0x11] = 1.1500655e+13;
            pfVar101[0x10] = 2.1483252e+32;
            pfVar101[9] = pfVar101[0x11];
            pfVar101[8] = pfVar101[0x10];
            pfVar101[0x11] = -1.7091577e+38;
            pfVar101[0x10] = 3.1823775e+32;
            pfVar101[0xb] = pfVar101[0x11];
            pfVar101[10] = pfVar101[0x10];
            pfVar101[0x10] = (float)pfVar101;
            pfVar101[0x11] = 0.0;
            puVar2 = (uint *)pfVar101[0x10];
            uVar98 = puVar2[1];
            uVar42 = puVar2[2];
            uVar43 = puVar2[3];
            pfVar101[0x20] = (float)((uint)pfVar101[0x20] ^ *puVar2);
            pfVar101[0x21] = (float)((uint)pfVar101[0x21] ^ uVar98);
            pfVar101[0x22] = (float)((uint)pfVar101[0x22] ^ uVar42);
            pfVar101[0x23] = (float)((uint)pfVar101[0x23] ^ uVar43);
            uVar98 = puVar2[5];
            uVar42 = puVar2[6];
            uVar43 = puVar2[7];
            pfVar101[0x24] = (float)((uint)pfVar101[0x24] ^ puVar2[4]);
            pfVar101[0x25] = (float)((uint)pfVar101[0x25] ^ uVar98);
            pfVar101[0x26] = (float)((uint)pfVar101[0x26] ^ uVar42);
            pfVar101[0x27] = (float)((uint)pfVar101[0x27] ^ uVar43);
            auVar106._0_4_ = (uint)pfVar101[0x28] ^ puVar2[8];
            auVar106._4_4_ = (uint)pfVar101[0x29] ^ puVar2[9];
            auVar106._8_4_ = (uint)pfVar101[0x2a] ^ puVar2[10];
            auVar106._12_4_ = (uint)pfVar101[0x2b] ^ puVar2[0xb];
            *(undefined1 (*) [16])(pfVar101 + 0x28) = auVar106;
            func_0x41b7db60();
            pfVar89 = (float *)pfVar101[0xf];
            goto LAB_414c286f;
          }
        }
        else {
          fVar105 = unaff_EBX[2];
          if (fVar105 != 0.0) {
            pfVar101[1] = 2.0367276e+31;
            *pfVar101 = 1.8133672e-07;
            pfVar101[0x21] = pfVar101[1];
            pfVar101[0x20] = *pfVar101;
            pfVar101[1] = -0.20114306;
            *pfVar101 = 5.3028782e-17;
            pfVar101[0x23] = pfVar101[1];
            pfVar101[0x22] = *pfVar101;
            pfVar101[1] = 2.0428784e+31;
            *pfVar101 = 1.2082835e+13;
            pfVar101[1] = pfVar101[1];
            *pfVar101 = *pfVar101;
            pfVar101[0x15] = -0.20114306;
            pfVar101[0x14] = 5.3028782e-17;
            pfVar101[3] = pfVar101[0x15];
            pfVar101[2] = pfVar101[0x14];
            pfVar101[0x14] = (float)pfVar101;
            pfVar101[0x15] = 0.0;
            puVar2 = (uint *)pfVar101[0x14];
            uVar98 = puVar2[1];
            uVar42 = puVar2[2];
            uVar43 = puVar2[3];
            pfVar101[0x20] = (float)((uint)pfVar101[0x20] ^ *puVar2);
            pfVar101[0x21] = (float)((uint)pfVar101[0x21] ^ uVar98);
            pfVar101[0x22] = (float)((uint)pfVar101[0x22] ^ uVar42);
            pfVar101[0x23] = (float)((uint)pfVar101[0x23] ^ uVar43);
            *pfVar101 = (float)(pfVar101 + 0x39);
            pfVar101[1] = (float)(pfVar101 + 0x20);
            pfStack_54 = (float *)((int)fVar105 + 8);
            func_0x414c4a50();
            pfVar101[1] = 1.442989e-36;
            *pfVar101 = 1.2790559e-08;
            pfVar101[0x21] = pfVar101[1];
            pfVar101[0x20] = *pfVar101;
            pfVar101[1] = -0.20114306;
            *pfVar101 = 5.3028782e-17;
            pfVar101[0x23] = pfVar101[1];
            pfVar101[0x22] = *pfVar101;
            pfVar101[1] = 2.0428784e+31;
            *pfVar101 = 1.2082835e+13;
            pfVar101[1] = pfVar101[1];
            *pfVar101 = *pfVar101;
            pfVar101[0x15] = -0.20114306;
            pfVar101[0x14] = 5.3028782e-17;
            pfVar101[3] = pfVar101[0x15];
            pfVar101[2] = pfVar101[0x14];
            pfVar101[0x14] = (float)pfVar101;
            pfVar101[0x15] = 0.0;
            puVar2 = (uint *)pfVar101[0x14];
            uVar98 = puVar2[1];
            uVar42 = puVar2[2];
            uVar43 = puVar2[3];
            pfVar101[0x20] = (float)((uint)pfVar101[0x20] ^ *puVar2);
            pfVar101[0x21] = (float)((uint)pfVar101[0x21] ^ uVar98);
            pfVar101[0x22] = (float)((uint)pfVar101[0x22] ^ uVar42);
            pfVar101[0x23] = (float)((uint)pfVar101[0x23] ^ uVar43);
            *pfVar101 = (float)(pfVar101 + 0x39);
            pfVar101[1] = (float)(pfVar101 + 0x20);
            func_0x414c4a50();
          }
          pfVar101[0x21] = 0.0;
          pfVar101[0x20] = 0.0;
          pfVar101[0x22] = 0.0;
          pfVar89 = *(float **)unaff_EBX[3];
          pfVar87 = (float *)((int *)unaff_EBX[3])[1];
          fVar105 = pfVar101[0xf];
          if ((uint)(((int)pfVar87 - (int)pfVar89 >> 2) * -0x55555555) < 2) {
            fVar105 = pfVar101[0x36];
            pfVar101[0x20] = *(float *)((int)fVar105 + -0xc);
            pfVar101[0x21] = *(float *)((int)fVar105 + -8);
            pfVar101[0x22] = *(float *)((int)fVar105 + -4);
          }
          else if (pfVar89 != pfVar87) {
            fVar97 = *(float *)((int)fVar105 + 0xb4);
            fVar111 = *(float *)((int)fVar105 + 0xb8);
            fVar105 = *(float *)((int)fVar105 + 0xbc);
            fVar127 = _DAT_4205ac78;
            do {
              fVar120 = pfVar89[1];
              fVar129 = (float)*(undefined8 *)(pfVar89 + 1) - fVar111;
              fVar130 = (float)((ulonglong)*(undefined8 *)(pfVar89 + 1) >> 0x20) - fVar105;
              fVar131 = *pfVar89 - fVar97;
              fVar129 = SQRT(fVar130 * fVar130 + fVar131 * fVar131 + fVar129 * fVar129);
              if (fVar129 <= fVar127) {
                fVar127 = pfVar89[2];
                pfVar101[0x20] = *pfVar89;
                pfVar101[0x21] = fVar120;
                pfVar101[0x22] = fVar127;
                fVar127 = fVar129;
              }
              pfVar89 = pfVar89 + 3;
            } while (pfVar89 != pfVar87);
          }
          pfStack_54 = pfVar101 + 0x48;
          pfVar101[0x67e] = 2.8026e-45;
          FUN_414bad30();
          fVar105 = pfVar101[1];
          pfVar89 = (float *)pfVar101[0xf];
          if ((fVar105 != NAN) && (fVar97 = *pfVar101, fVar97 != NAN)) {
            pfVar89[0x3c65] = fVar105;
            pfVar89[0x3c64] = fVar97;
            *(undefined1 *)((int)pfVar89 + 0xf199) = 1;
            *(bool *)(pfVar89 + 0x3c66) = fVar105 != pfVar89[0x32];
          }
          fVar105 = pfVar101[0x1f];
          if (_DAT_4205ac78 == pfVar101[0x3c]) {
            pfStack_54 = (float *)0x0;
            func_0x414be620();
            if (*(char *)(pfVar101 + 6) == '\0') {
              fVar105 = _DAT_4205ac7c;
            }
            else {
              fVar105 = (float)*(undefined8 *)(pfVar101 + 1) - pfVar101[0x21];
              fVar97 = (float)((ulonglong)*(undefined8 *)(pfVar101 + 1) >> 0x20) - pfVar101[0x22];
              pfVar101[0x48] = pfVar101[5];
              fVar105 = SQRT(fVar97 * fVar97 +
                             (*pfVar101 - pfVar101[0x20]) * (*pfVar101 - pfVar101[0x20]) +
                             fVar105 * fVar105);
            }
            pfVar89 = (float *)pfVar101[0xf];
            pfVar101[0x3c] = fVar105;
LAB_414c286f:
            fVar105 = pfVar101[0x1f];
          }
        }
        pfVar101[0x1f] = fVar105;
        fVar97 = pfVar101[0x44];
        if (((fVar105 == 1.4013e-45) || (*(char *)(pfVar89 + 0x3c66) != '\0')) &&
           (fVar105 = pfVar89[0x30], (uint)fVar105 < 9)) {
          if ((0xeU >> ((uint)fVar105 & 0x1f) & 1) == 0) {
            if ((0x1a0U >> ((uint)fVar105 & 0x1f) & 1) != 0) {
              *(int *)((int)pfVar101[0x38] + 0xf60) = *_DAT_4223ca04;
            }
          }
          else {
            *(int *)((int)pfVar101[0x38] + 0xf64) = *_DAT_4223ca04;
          }
        }
        if (*(char *)((int)pfVar89 + 0xf199) != '\0') {
          *(undefined1 *)((int)fVar97 + 0x28) = 1;
          *(float *)((int)fVar97 + 0x2c) = pfVar89[0x3c65];
          *(float *)((int)fVar97 + 0x30) = pfVar89[0x3c64];
        }
        if (pfVar101[0x1f] == 8.40779e-45) {
LAB_414c28fd:
          *(byte *)(pfVar101 + 0x34) = *(byte *)(pfVar101 + 0x34) | SUB41(pfVar101[0x43],0);
          if (*(char *)(pfVar101 + 0x37) != '\0') goto LAB_414c2912;
          if (pfVar101[0x1f] == 8.40779e-45) {
            *(undefined4 *)((int)fVar97 + 0x14) = 5;
            goto LAB_414c2bc9;
          }
LAB_414c2abf:
          if (pfVar101[0x1f] != 1.4013e-45) {
            pfVar89 = (float *)pfVar101[0xf];
            if (((uint)pfVar101[0x1f] & 0xfffffffe) == 2) {
              fVar111 = *pfVar89;
              fVar127 = pfVar89[1];
              fVar120 = pfVar89[2];
              fVar105 = pfVar101[0x36];
              fVar130 = *(float *)((int)fVar105 + -0xc) - fVar111;
              fVar129 = *(float *)((int)fVar105 + -8) - fVar127;
              fVar105 = *(float *)((int)fVar105 + -4) - fVar120;
              auVar118._0_4_ = (pfVar89[3] - fVar111) * (pfVar89[3] - fVar111);
              auVar118._4_4_ = fVar130 * fVar130;
              auVar118._8_4_ = (pfVar89[5] - fVar111) * (pfVar89[5] - fVar111);
              auVar118._12_4_ = (pfVar89[6] - fVar111) * (pfVar89[6] - fVar111);
              auVar110._0_4_ =
                   (pfVar89[5] - fVar120) * (pfVar89[5] - fVar120) +
                   (pfVar89[4] - fVar127) * (pfVar89[4] - fVar127) + auVar118._0_4_;
              auVar110._4_4_ = fVar105 * fVar105 + fVar129 * fVar129 + auVar118._4_4_;
              auVar110._8_4_ =
                   (pfVar89[7] - fVar120) * (pfVar89[7] - fVar120) +
                   (pfVar89[6] - fVar127) * (pfVar89[6] - fVar127) + auVar118._8_4_;
              auVar110._12_4_ =
                   (pfVar89[8] - fVar120) * (pfVar89[8] - fVar120) +
                   (pfVar89[7] - fVar127) * (pfVar89[7] - fVar127) + auVar118._12_4_;
              auVar119 = rsqrtps(auVar118,auVar110);
              fVar105 = auVar110._0_4_ * auVar119._0_4_;
              fVar111 = auVar110._4_4_ * auVar119._4_4_;
              if (_DAT_4205afc0 <
                  (float)(-(uint)(_DAT_4206ce80 <= (float)((uint)auVar110._0_4_ & _DAT_4205a540)) &
                         (uint)((fVar105 * auVar119._0_4_ + _DAT_4206ce70) * _DAT_4206ce60 * fVar105
                               )) -
                  (float)(-(uint)(fRam4206ce84 <= (float)((uint)auVar110._4_4_ & uRam4205a544)) &
                         (uint)((fVar111 * auVar119._4_4_ + fRam4206ce74) * fRam4206ce64 * fVar111))
                 ) {
                *(undefined4 *)((int)fVar97 + 0x14) = 2;
                goto LAB_414c2bc9;
              }
            }
            *(undefined4 *)((int)fVar97 + 0x14) = 3;
            goto LAB_414c2bc9;
          }
          *(uint *)((int)fVar97 + 0x14) =
               *(int *)((int)fVar97 + 0x40) == *(int *)((int)fVar97 + 0x3c) | 4;
          if (*(char *)((int)fVar97 + 0x1a) == '\0') {
            piVar92 = (int *)(_DAT_424b1c98 + 0x34 + *(int *)((int)pfVar101[0xf] + 0x18) * 0x44);
            *piVar92 = *piVar92 + 1;
            goto LAB_414c2bc9;
          }
        }
        else {
          if ((*(uint *)((int)pfVar101[0xf] + 0x180) & 0x20) == 0) {
            if ((*(uint *)((int)pfVar101[0xf] + 0x180) & 0x40) != 0 &&
                *(char *)(pfVar101 + 0x43) == '\0') goto LAB_414c295d;
            goto LAB_414c28fd;
          }
          if (*(char *)(pfVar101 + 0x43) == '\0') {
LAB_414c295d:
            if ((*(char *)(pfVar101 + 0x34) == '\0') || (*(int *)pfVar101[0x1e] == 4)) {
              pfStack_54 = (float *)0x414c2977;
              uVar85 = func_0x41b71c70();
              *(undefined1 *)(pfVar101 + 0x2f) = uVar85;
              pfVar101[0x38] = (float)((int)pfVar101[0xf] + 0xd0);
              fVar97 = pfVar101[0x44];
              pfVar101[0x35] = (float)((int)fVar97 + 0x3c);
              fVar105 = 0.0;
              while( true ) {
                piVar92 = (int *)&DAT_42505878;
                if (*(char *)(pfVar101 + 0x2f) != '\0') {
                  piVar92 = (int *)&DAT_4250586c;
                }
                piVar96 = (int *)&DAT_42505888;
                if (*(char *)(pfVar101 + 0x2f) != '\0') {
                  piVar96 = (int *)&DAT_42505868;
                }
                iVar102 = *piVar96;
                if ((uint)(*piVar92 - iVar102 >> 3) <= (uint)fVar105) break;
                fVar97 = *(float *)(iVar102 + (int)fVar105 * 8);
                pfVar101[0x1e] = fVar105;
                fVar105 = *(float *)(iVar102 + 4 + (int)fVar105 * 8);
                pfVar101[0x21] = fVar105;
                pfVar101[0x20] = fVar97;
                if (((fVar97 == 0.0) || ((*(byte *)((int)pfVar101[0xf] + 0x180) & 0x40) != 0)) &&
                   ((fVar105 == 0.0 ||
                    (((*(uint *)((int)pfVar101[0xf] + 0x180) & 0x20) != 0 &&
                     ((fVar105 != 4.2039e-45 ||
                      ((*(uint *)((int)pfVar101[0xf] + 0x180) & 0x80) != 0)))))))) {
                  pfVar101[0x67e] = 2.8026e-45;
                  pfStack_54 = (float *)pfVar101[0x2e];
                  func_0x414be620();
                  if (*(char *)((int)pfVar101 + 0x19) != '\0') {
                    fVar105 = pfVar101[0x44];
                    if (*(undefined8 **)((int)fVar105 + 0x40) ==
                        *(undefined8 **)((int)fVar105 + 0x44)) {
                      pfStack_54 = pfVar101 + 0x20;
                      func_0x414babe0();
                    }
                    else {
                      **(undefined8 **)((int)fVar105 + 0x40) = *(undefined8 *)(pfVar101 + 0x20);
                      *(int *)((int)fVar105 + 0x40) = *(int *)((int)fVar105 + 0x40) + 8;
                    }
                    if (5 < (uint)pfVar101[0x1e]) {
                      pfStack_54 = (float *)0x414c3758;
                      func_0x41346890();
                      goto LAB_414c3758;
                    }
                  }
                }
                fVar105 = (float)((int)pfVar101[0x1e] + 1);
                fVar97 = pfVar101[0x44];
              }
              goto LAB_414c28fd;
            }
          }
          *(byte *)(pfVar101 + 0x34) = *(byte *)(pfVar101 + 0x34) | SUB41(pfVar101[0x43],0);
          if (*(char *)(pfVar101 + 0x37) == '\0') goto LAB_414c2abf;
LAB_414c2912:
          *(undefined4 *)((int)fVar97 + 0x14) = 1;
LAB_414c2bc9:
          pfVar101[0x67e] = 2.8026e-45;
        }
        pfVar101[0x67e] = 2.8026e-45;
        pfStack_54 = (float *)pfVar101[0x33];
        func_0x413f4d70();
        if (*(char *)(pfVar101 + 0x37) == '\0') {
          fVar105 = pfVar101[0x1f];
          if (fVar105 == 1.4013e-45) {
            pfVar101[1] = 1.0114725e-22;
            *pfVar101 = 3.0771525e-15;
            pfVar101[0x21] = pfVar101[1];
            pfVar101[0x20] = *pfVar101;
            pfVar101[1] = -0.20114306;
            *pfVar101 = 5.310153e-17;
            pfVar101[0x23] = pfVar101[1];
            pfVar101[0x22] = *pfVar101;
            pfVar101[1] = 2.0428784e+31;
            *pfVar101 = 1.2082835e+13;
            pfVar101[1] = pfVar101[1];
            *pfVar101 = *pfVar101;
            pfVar101[0x15] = -0.20114306;
            pfVar101[0x14] = 5.3028782e-17;
            pfVar101[3] = pfVar101[0x15];
            pfVar101[2] = pfVar101[0x14];
            pfVar101[0x14] = (float)pfVar101;
            pfVar101[0x15] = 0.0;
            puVar2 = (uint *)pfVar101[0x14];
            uVar98 = puVar2[1];
            uVar42 = puVar2[2];
            uVar43 = puVar2[3];
            pfVar101[0x20] = (float)((uint)pfVar101[0x20] ^ *puVar2);
            pfVar101[0x21] = (float)((uint)pfVar101[0x21] ^ uVar98);
            pfVar101[0x22] = (float)((uint)pfVar101[0x22] ^ uVar42);
            pfVar101[0x23] = (float)((uint)pfVar101[0x23] ^ uVar43);
            pfVar101[0x30] = (float)(pfVar101 + 0x20);
            pfVar101[1] = 2.042856e+31;
            *pfVar101 = 7.000778e-19;
            pfVar101[0x15] = pfVar101[1];
            pfVar101[0x14] = *pfVar101;
            pfVar101[1] = -0.20114306;
            *pfVar101 = 5.3028782e-17;
            pfVar101[0x17] = pfVar101[1];
            pfVar101[0x16] = *pfVar101;
            pfVar101[1] = 2.0428784e+31;
            *pfVar101 = 1.2082835e+13;
            pfVar101[1] = pfVar101[1];
            *pfVar101 = *pfVar101;
            pfVar101[0x11] = -0.20114306;
            pfVar101[0x10] = 5.3028782e-17;
            pfVar101[3] = pfVar101[0x11];
            pfVar101[2] = pfVar101[0x10];
            pfVar101[0x10] = (float)pfVar101;
            pfVar101[0x11] = 0.0;
            puVar2 = (uint *)pfVar101[0x10];
            uVar98 = puVar2[1];
            uVar42 = puVar2[2];
            uVar43 = puVar2[3];
            pfVar101[0x14] = (float)((uint)pfVar101[0x14] ^ *puVar2);
            pfVar101[0x15] = (float)((uint)pfVar101[0x15] ^ uVar98);
            pfVar101[0x16] = (float)((uint)pfVar101[0x16] ^ uVar42);
            pfVar101[0x17] = (float)((uint)pfVar101[0x17] ^ uVar43);
            *pfVar101 = (float)(pfVar101 + 0x39);
            pfVar101[1] = (float)(pfVar101 + 0x14);
            func_0x414bb150();
          }
          else if (fVar105 == 9.80909e-45) {
            pfVar101[1] = 5.897146e-38;
            *pfVar101 = 1.8133672e-07;
            pfVar101[0x21] = pfVar101[1];
            pfVar101[0x20] = *pfVar101;
            pfVar101[1] = -1.0909653e+10;
            *pfVar101 = 37351.2;
            pfVar101[0x23] = pfVar101[1];
            pfVar101[0x22] = *pfVar101;
            pfVar101[1] = 7.407823e+12;
            *pfVar101 = -1.5721956e-17;
            pfVar101[0x25] = pfVar101[1];
            pfVar101[0x24] = *pfVar101;
            pfVar101[1] = -1.5336777e+30;
            *pfVar101 = -2.7847772e+29;
            pfVar101[0x27] = pfVar101[1];
            pfVar101[0x26] = *pfVar101;
            pfVar101[1] = 2.0428784e+31;
            *pfVar101 = 1.2082835e+13;
            pfVar101[1] = pfVar101[1];
            *pfVar101 = *pfVar101;
            pfVar101[0x15] = -0.20114306;
            pfVar101[0x14] = 5.3028782e-17;
            pfVar101[3] = pfVar101[0x15];
            pfVar101[2] = pfVar101[0x14];
            pfVar101[0x15] = 7.407823e+12;
            pfVar101[0x14] = -1.5721956e-17;
            pfVar101[5] = pfVar101[0x15];
            pfVar101[4] = pfVar101[0x14];
            pfVar101[0x15] = -1.5336777e+30;
            pfVar101[0x14] = -2.7847772e+29;
            pfVar101[7] = pfVar101[0x15];
            pfVar101[6] = pfVar101[0x14];
            pfVar101[0x14] = (float)pfVar101;
            pfVar101[0x15] = 0.0;
            puVar2 = (uint *)pfVar101[0x14];
            uVar98 = puVar2[1];
            uVar42 = puVar2[2];
            uVar43 = puVar2[3];
            pfVar101[0x20] = (float)((uint)pfVar101[0x20] ^ *puVar2);
            pfVar101[0x21] = (float)((uint)pfVar101[0x21] ^ uVar98);
            pfVar101[0x22] = (float)((uint)pfVar101[0x22] ^ uVar42);
            pfVar101[0x23] = (float)((uint)pfVar101[0x23] ^ uVar43);
            uVar98 = puVar2[5];
            uVar42 = puVar2[6];
            uVar43 = puVar2[7];
            pfVar101[0x24] = (float)((uint)pfVar101[0x24] ^ puVar2[4]);
            pfVar101[0x25] = (float)((uint)pfVar101[0x25] ^ uVar98);
            pfVar101[0x26] = (float)((uint)pfVar101[0x26] ^ uVar42);
            pfVar101[0x27] = (float)((uint)pfVar101[0x27] ^ uVar43);
            pfVar101[0x30] = (float)(pfVar101 + 0x20);
            pfVar101[1] = 2.042856e+31;
            *pfVar101 = 7.000778e-19;
            pfVar101[0x15] = pfVar101[1];
            pfVar101[0x14] = *pfVar101;
            pfVar101[1] = -0.20114306;
            *pfVar101 = 5.3028782e-17;
            pfVar101[0x17] = pfVar101[1];
            pfVar101[0x16] = *pfVar101;
            pfVar101[1] = 2.0428784e+31;
            *pfVar101 = 1.2082835e+13;
            pfVar101[1] = pfVar101[1];
            *pfVar101 = *pfVar101;
            pfVar101[0x11] = -0.20114306;
            pfVar101[0x10] = 5.3028782e-17;
            pfVar101[3] = pfVar101[0x11];
            pfVar101[2] = pfVar101[0x10];
            pfVar101[0x10] = (float)pfVar101;
            pfVar101[0x11] = 0.0;
            puVar2 = (uint *)pfVar101[0x10];
            uVar98 = puVar2[1];
            uVar42 = puVar2[2];
            uVar43 = puVar2[3];
            pfVar101[0x14] = (float)((uint)pfVar101[0x14] ^ *puVar2);
            pfVar101[0x15] = (float)((uint)pfVar101[0x15] ^ uVar98);
            pfVar101[0x16] = (float)((uint)pfVar101[0x16] ^ uVar42);
            pfVar101[0x17] = (float)((uint)pfVar101[0x17] ^ uVar43);
            *pfVar101 = (float)(pfVar101 + 0x39);
            pfVar101[1] = (float)(pfVar101 + 0x14);
            func_0x414bb150();
          }
          else if (fVar105 == 8.40779e-45) {
            pfVar101[1] = 8.899038e-29;
            *pfVar101 = 0.19991092;
            pfVar101[0x21] = pfVar101[1];
            pfVar101[0x20] = *pfVar101;
            pfVar101[1] = -48386156.0;
            *pfVar101 = 2346.8274;
            pfVar101[0x23] = pfVar101[1];
            pfVar101[0x22] = *pfVar101;
            pfVar101[1] = 7.407823e+12;
            *pfVar101 = -1.5721802e-17;
            pfVar101[0x25] = pfVar101[1];
            pfVar101[0x24] = *pfVar101;
            pfVar101[1] = -1.5336777e+30;
            *pfVar101 = -2.7847772e+29;
            pfVar101[0x27] = pfVar101[1];
            pfVar101[0x26] = *pfVar101;
            pfVar101[1] = 2.0428784e+31;
            *pfVar101 = 1.2082835e+13;
            pfVar101[1] = pfVar101[1];
            *pfVar101 = *pfVar101;
            pfVar101[0x15] = -0.20114306;
            pfVar101[0x14] = 5.3028782e-17;
            pfVar101[3] = pfVar101[0x15];
            pfVar101[2] = pfVar101[0x14];
            pfVar101[0x15] = 7.407823e+12;
            pfVar101[0x14] = -1.5721956e-17;
            pfVar101[5] = pfVar101[0x15];
            pfVar101[4] = pfVar101[0x14];
            pfVar101[0x15] = -1.5336777e+30;
            pfVar101[0x14] = -2.7847772e+29;
            pfVar101[7] = pfVar101[0x15];
            pfVar101[6] = pfVar101[0x14];
            pfVar101[0x14] = (float)pfVar101;
            pfVar101[0x15] = 0.0;
            puVar2 = (uint *)pfVar101[0x14];
            uVar98 = puVar2[1];
            uVar42 = puVar2[2];
            uVar43 = puVar2[3];
            pfVar101[0x20] = (float)((uint)pfVar101[0x20] ^ *puVar2);
            pfVar101[0x21] = (float)((uint)pfVar101[0x21] ^ uVar98);
            pfVar101[0x22] = (float)((uint)pfVar101[0x22] ^ uVar42);
            pfVar101[0x23] = (float)((uint)pfVar101[0x23] ^ uVar43);
            uVar98 = puVar2[5];
            uVar42 = puVar2[6];
            uVar43 = puVar2[7];
            pfVar101[0x24] = (float)((uint)pfVar101[0x24] ^ puVar2[4]);
            pfVar101[0x25] = (float)((uint)pfVar101[0x25] ^ uVar98);
            pfVar101[0x26] = (float)((uint)pfVar101[0x26] ^ uVar42);
            pfVar101[0x27] = (float)((uint)pfVar101[0x27] ^ uVar43);
            pfVar101[0x30] = (float)(pfVar101 + 0x20);
            pfVar101[1] = 2.042856e+31;
            *pfVar101 = 7.000778e-19;
            pfVar101[0x15] = pfVar101[1];
            pfVar101[0x14] = *pfVar101;
            pfVar101[1] = -0.20114306;
            *pfVar101 = 5.3028782e-17;
            pfVar101[0x17] = pfVar101[1];
            pfVar101[0x16] = *pfVar101;
            pfVar101[1] = 2.0428784e+31;
            *pfVar101 = 1.2082835e+13;
            pfVar101[1] = pfVar101[1];
            *pfVar101 = *pfVar101;
            pfVar101[0x11] = -0.20114306;
            pfVar101[0x10] = 5.3028782e-17;
            pfVar101[3] = pfVar101[0x11];
            pfVar101[2] = pfVar101[0x10];
            pfVar101[0x10] = (float)pfVar101;
            pfVar101[0x11] = 0.0;
            puVar2 = (uint *)pfVar101[0x10];
            uVar98 = puVar2[1];
            uVar42 = puVar2[2];
            uVar43 = puVar2[3];
            pfVar101[0x14] = (float)((uint)pfVar101[0x14] ^ *puVar2);
            pfVar101[0x15] = (float)((uint)pfVar101[0x15] ^ uVar98);
            pfVar101[0x16] = (float)((uint)pfVar101[0x16] ^ uVar42);
            pfVar101[0x17] = (float)((uint)pfVar101[0x17] ^ uVar43);
            *pfVar101 = (float)(pfVar101 + 0x39);
            pfVar101[1] = (float)(pfVar101 + 0x14);
            func_0x414bb150();
          }
          else if (*(char *)(pfVar101 + 0x34) == '\0') {
            if (*(char *)((int)pfVar101[0xf] + 0x95) == '\0') {
              pfVar101[1] = 2.0366652e+31;
              *pfVar101 = 8.0632934e-10;
              pfVar101[0x21] = pfVar101[1];
              pfVar101[0x20] = *pfVar101;
              pfVar101[1] = -0.20114306;
              *pfVar101 = 5.3028782e-17;
              pfVar101[0x23] = pfVar101[1];
              pfVar101[0x22] = *pfVar101;
              pfVar101[1] = 2.0428784e+31;
              *pfVar101 = 1.2082835e+13;
              pfVar101[1] = pfVar101[1];
              *pfVar101 = *pfVar101;
              pfVar101[0x15] = -0.20114306;
              pfVar101[0x14] = 5.3028782e-17;
              pfVar101[3] = pfVar101[0x15];
              pfVar101[2] = pfVar101[0x14];
              pfVar101[0x14] = (float)pfVar101;
              pfVar101[0x15] = 0.0;
              puVar2 = (uint *)pfVar101[0x14];
              uVar98 = puVar2[1];
              uVar42 = puVar2[2];
              uVar43 = puVar2[3];
              pfVar101[0x20] = (float)((uint)pfVar101[0x20] ^ *puVar2);
              pfVar101[0x21] = (float)((uint)pfVar101[0x21] ^ uVar98);
              pfVar101[0x22] = (float)((uint)pfVar101[0x22] ^ uVar42);
              pfVar101[0x23] = (float)((uint)pfVar101[0x23] ^ uVar43);
              pfVar101[0x30] = (float)(pfVar101 + 0x20);
              pfVar101[1] = 2.042856e+31;
              *pfVar101 = 7.000778e-19;
              pfVar101[0x15] = pfVar101[1];
              pfVar101[0x14] = *pfVar101;
              pfVar101[1] = -0.20114306;
              *pfVar101 = 5.3028782e-17;
              pfVar101[0x17] = pfVar101[1];
              pfVar101[0x16] = *pfVar101;
              pfVar101[1] = 2.0428784e+31;
              *pfVar101 = 1.2082835e+13;
              pfVar101[1] = pfVar101[1];
              *pfVar101 = *pfVar101;
              pfVar101[0x11] = -0.20114306;
              pfVar101[0x10] = 5.3028782e-17;
              pfVar101[3] = pfVar101[0x11];
              pfVar101[2] = pfVar101[0x10];
              pfVar101[0x10] = (float)pfVar101;
              pfVar101[0x11] = 0.0;
              puVar2 = (uint *)pfVar101[0x10];
              uVar98 = puVar2[1];
              uVar42 = puVar2[2];
              uVar43 = puVar2[3];
              pfVar101[0x14] = (float)((uint)pfVar101[0x14] ^ *puVar2);
              pfVar101[0x15] = (float)((uint)pfVar101[0x15] ^ uVar98);
              pfVar101[0x16] = (float)((uint)pfVar101[0x16] ^ uVar42);
              pfVar101[0x17] = (float)((uint)pfVar101[0x17] ^ uVar43);
              *pfVar101 = (float)(pfVar101 + 0x39);
              pfVar101[1] = (float)(pfVar101 + 0x14);
              func_0x414bb150();
            }
            else {
              pfVar101[1] = 1.0114725e-22;
              *pfVar101 = 3.0771525e-15;
              pfVar101[0x21] = pfVar101[1];
              pfVar101[0x20] = *pfVar101;
              pfVar101[1] = -0.20114306;
              *pfVar101 = 5.310153e-17;
              pfVar101[0x23] = pfVar101[1];
              pfVar101[0x22] = *pfVar101;
              pfVar101[1] = 2.0428784e+31;
              *pfVar101 = 1.2082835e+13;
              pfVar101[1] = pfVar101[1];
              *pfVar101 = *pfVar101;
              pfVar101[0x15] = -0.20114306;
              pfVar101[0x14] = 5.3028782e-17;
              pfVar101[3] = pfVar101[0x15];
              pfVar101[2] = pfVar101[0x14];
              pfVar101[0x14] = (float)pfVar101;
              pfVar101[0x15] = 0.0;
              puVar2 = (uint *)pfVar101[0x14];
              uVar98 = puVar2[1];
              uVar42 = puVar2[2];
              uVar43 = puVar2[3];
              pfVar101[0x20] = (float)((uint)pfVar101[0x20] ^ *puVar2);
              pfVar101[0x21] = (float)((uint)pfVar101[0x21] ^ uVar98);
              pfVar101[0x22] = (float)((uint)pfVar101[0x22] ^ uVar42);
              pfVar101[0x23] = (float)((uint)pfVar101[0x23] ^ uVar43);
              pfVar101[0x30] = (float)(pfVar101 + 0x20);
              pfVar101[1] = 2.042856e+31;
              *pfVar101 = 7.000778e-19;
              pfVar101[0x15] = pfVar101[1];
              pfVar101[0x14] = *pfVar101;
              pfVar101[1] = -0.20114306;
              *pfVar101 = 5.3028782e-17;
              pfVar101[0x17] = pfVar101[1];
              pfVar101[0x16] = *pfVar101;
              pfVar101[1] = 2.0428784e+31;
              *pfVar101 = 1.2082835e+13;
              pfVar101[1] = pfVar101[1];
              *pfVar101 = *pfVar101;
              pfVar101[0x11] = -0.20114306;
              pfVar101[0x10] = 5.3028782e-17;
              pfVar101[3] = pfVar101[0x11];
              pfVar101[2] = pfVar101[0x10];
              pfVar101[0x10] = (float)pfVar101;
              pfVar101[0x11] = 0.0;
              puVar2 = (uint *)pfVar101[0x10];
              uVar98 = puVar2[1];
              uVar42 = puVar2[2];
              uVar43 = puVar2[3];
              pfVar101[0x14] = (float)((uint)pfVar101[0x14] ^ *puVar2);
              pfVar101[0x15] = (float)((uint)pfVar101[0x15] ^ uVar98);
              pfVar101[0x16] = (float)((uint)pfVar101[0x16] ^ uVar42);
              pfVar101[0x17] = (float)((uint)pfVar101[0x17] ^ uVar43);
              *pfVar101 = (float)(pfVar101 + 0x39);
              pfVar101[1] = (float)(pfVar101 + 0x14);
              func_0x414bb150();
            }
          }
          else {
            pfVar101[1] = 1.0114718e-22;
            *pfVar101 = 2.9489444e-09;
            pfVar101[0x21] = pfVar101[1];
            pfVar101[0x20] = *pfVar101;
            pfVar101[1] = -4.260864e+07;
            *pfVar101 = 13.305474;
            pfVar101[0x23] = pfVar101[1];
            pfVar101[0x22] = *pfVar101;
            pfVar101[1] = 7.407823e+12;
            *pfVar101 = -1.5721956e-17;
            pfVar101[0x25] = pfVar101[1];
            pfVar101[0x24] = *pfVar101;
            pfVar101[1] = -1.5336777e+30;
            *pfVar101 = -2.7847772e+29;
            pfVar101[0x27] = pfVar101[1];
            pfVar101[0x26] = *pfVar101;
            pfVar101[1] = 2.0428784e+31;
            *pfVar101 = 1.2082835e+13;
            pfVar101[1] = pfVar101[1];
            *pfVar101 = *pfVar101;
            pfVar101[0x15] = -0.20114306;
            pfVar101[0x14] = 5.3028782e-17;
            pfVar101[3] = pfVar101[0x15];
            pfVar101[2] = pfVar101[0x14];
            pfVar101[0x15] = 7.407823e+12;
            pfVar101[0x14] = -1.5721956e-17;
            pfVar101[5] = pfVar101[0x15];
            pfVar101[4] = pfVar101[0x14];
            pfVar101[0x15] = -1.5336777e+30;
            pfVar101[0x14] = -2.7847772e+29;
            pfVar101[7] = pfVar101[0x15];
            pfVar101[6] = pfVar101[0x14];
            pfVar101[0x14] = (float)pfVar101;
            pfVar101[0x15] = 0.0;
            puVar2 = (uint *)pfVar101[0x14];
            uVar98 = puVar2[1];
            uVar42 = puVar2[2];
            uVar43 = puVar2[3];
            pfVar101[0x20] = (float)((uint)pfVar101[0x20] ^ *puVar2);
            pfVar101[0x21] = (float)((uint)pfVar101[0x21] ^ uVar98);
            pfVar101[0x22] = (float)((uint)pfVar101[0x22] ^ uVar42);
            pfVar101[0x23] = (float)((uint)pfVar101[0x23] ^ uVar43);
            uVar98 = puVar2[5];
            uVar42 = puVar2[6];
            uVar43 = puVar2[7];
            pfVar101[0x24] = (float)((uint)pfVar101[0x24] ^ puVar2[4]);
            pfVar101[0x25] = (float)((uint)pfVar101[0x25] ^ uVar98);
            pfVar101[0x26] = (float)((uint)pfVar101[0x26] ^ uVar42);
            pfVar101[0x27] = (float)((uint)pfVar101[0x27] ^ uVar43);
            pfVar101[0x30] = (float)(pfVar101 + 0x20);
            pfVar101[1] = 2.042856e+31;
            *pfVar101 = 7.000778e-19;
            pfVar101[0x15] = pfVar101[1];
            pfVar101[0x14] = *pfVar101;
            pfVar101[1] = -0.20114306;
            *pfVar101 = 5.3028782e-17;
            pfVar101[0x17] = pfVar101[1];
            pfVar101[0x16] = *pfVar101;
            pfVar101[1] = 2.0428784e+31;
            *pfVar101 = 1.2082835e+13;
            pfVar101[1] = pfVar101[1];
            *pfVar101 = *pfVar101;
            pfVar101[0x11] = -0.20114306;
            pfVar101[0x10] = 5.3028782e-17;
            pfVar101[3] = pfVar101[0x11];
            pfVar101[2] = pfVar101[0x10];
            pfVar101[0x10] = (float)pfVar101;
            pfVar101[0x11] = 0.0;
            puVar2 = (uint *)pfVar101[0x10];
            uVar98 = puVar2[1];
            uVar42 = puVar2[2];
            uVar43 = puVar2[3];
            pfVar101[0x14] = (float)((uint)pfVar101[0x14] ^ *puVar2);
            pfVar101[0x15] = (float)((uint)pfVar101[0x15] ^ uVar98);
            pfVar101[0x16] = (float)((uint)pfVar101[0x16] ^ uVar42);
            pfVar101[0x17] = (float)((uint)pfVar101[0x17] ^ uVar43);
            *pfVar101 = (float)(pfVar101 + 0x39);
            pfVar101[1] = (float)(pfVar101 + 0x14);
            func_0x414bb150();
          }
        }
        else if (pfVar101[0x1f] == 9.80909e-45) {
          pfVar101[1] = 5.897146e-38;
          *pfVar101 = 1.8133672e-07;
          pfVar101[0x21] = pfVar101[1];
          pfVar101[0x20] = *pfVar101;
          pfVar101[1] = -1.0909653e+10;
          *pfVar101 = 37351.2;
          pfVar101[0x23] = pfVar101[1];
          pfVar101[0x22] = *pfVar101;
          pfVar101[1] = 7.407823e+12;
          *pfVar101 = -1.5721956e-17;
          pfVar101[0x25] = pfVar101[1];
          pfVar101[0x24] = *pfVar101;
          pfVar101[1] = -1.5336777e+30;
          *pfVar101 = -2.7847772e+29;
          pfVar101[0x27] = pfVar101[1];
          pfVar101[0x26] = *pfVar101;
          pfVar101[1] = 2.0428784e+31;
          *pfVar101 = 1.2082835e+13;
          pfVar101[1] = pfVar101[1];
          *pfVar101 = *pfVar101;
          pfVar101[0x15] = -0.20114306;
          pfVar101[0x14] = 5.3028782e-17;
          pfVar101[3] = pfVar101[0x15];
          pfVar101[2] = pfVar101[0x14];
          pfVar101[0x15] = 7.407823e+12;
          pfVar101[0x14] = -1.5721956e-17;
          pfVar101[5] = pfVar101[0x15];
          pfVar101[4] = pfVar101[0x14];
          pfVar101[0x15] = -1.5336777e+30;
          pfVar101[0x14] = -2.7847772e+29;
          pfVar101[7] = pfVar101[0x15];
          pfVar101[6] = pfVar101[0x14];
          pfVar101[0x14] = (float)pfVar101;
          pfVar101[0x15] = 0.0;
          puVar2 = (uint *)pfVar101[0x14];
          uVar98 = puVar2[1];
          uVar42 = puVar2[2];
          uVar43 = puVar2[3];
          pfVar101[0x20] = (float)((uint)pfVar101[0x20] ^ *puVar2);
          pfVar101[0x21] = (float)((uint)pfVar101[0x21] ^ uVar98);
          pfVar101[0x22] = (float)((uint)pfVar101[0x22] ^ uVar42);
          pfVar101[0x23] = (float)((uint)pfVar101[0x23] ^ uVar43);
          uVar98 = puVar2[5];
          uVar42 = puVar2[6];
          uVar43 = puVar2[7];
          pfVar101[0x24] = (float)((uint)pfVar101[0x24] ^ puVar2[4]);
          pfVar101[0x25] = (float)((uint)pfVar101[0x25] ^ uVar98);
          pfVar101[0x26] = (float)((uint)pfVar101[0x26] ^ uVar42);
          pfVar101[0x27] = (float)((uint)pfVar101[0x27] ^ uVar43);
          pfVar101[0x30] = (float)(pfVar101 + 0x20);
          pfVar101[1] = 2.042856e+31;
          *pfVar101 = 7.000778e-19;
          pfVar101[0x15] = pfVar101[1];
          pfVar101[0x14] = *pfVar101;
          pfVar101[1] = -0.20114306;
          *pfVar101 = 5.3028782e-17;
          pfVar101[0x17] = pfVar101[1];
          pfVar101[0x16] = *pfVar101;
          pfVar101[1] = 2.0428784e+31;
          *pfVar101 = 1.2082835e+13;
          pfVar101[1] = pfVar101[1];
          *pfVar101 = *pfVar101;
          pfVar101[0x11] = -0.20114306;
          pfVar101[0x10] = 5.3028782e-17;
          pfVar101[3] = pfVar101[0x11];
          pfVar101[2] = pfVar101[0x10];
          pfVar101[0x10] = (float)pfVar101;
          pfVar101[0x11] = 0.0;
          puVar2 = (uint *)pfVar101[0x10];
          uVar98 = puVar2[1];
          uVar42 = puVar2[2];
          uVar43 = puVar2[3];
          pfVar101[0x14] = (float)((uint)pfVar101[0x14] ^ *puVar2);
          pfVar101[0x15] = (float)((uint)pfVar101[0x15] ^ uVar98);
          pfVar101[0x16] = (float)((uint)pfVar101[0x16] ^ uVar42);
          pfVar101[0x17] = (float)((uint)pfVar101[0x17] ^ uVar43);
          *pfVar101 = (float)(pfVar101 + 0x39);
          pfVar101[1] = (float)(pfVar101 + 0x14);
          func_0x414bb150();
        }
        pfVar101[0xf] = (float)&pfStack_54;
        func_0x413eef10();
        puVar100 = (undefined1 *)pfVar101[0xf];
        fVar105 = pfVar101[0x3a];
        if ((fVar105 != 0.0) && (pfVar101[0x39] != -NAN)) {
          *(float *)(puVar100 + -4) = pfVar101[0x39];
          *(undefined4 *)(puVar100 + -8) = 0xffffd8f0;
          *(float *)(puVar100 + -0xc) = fVar105;
          puVar99 = puVar100 + -0x10;
          *(undefined4 *)(puVar100 + -0x10) = 0x414c372d;
          func_0x41dbd620();
          puVar100 = puVar99 + 0xc;
        }
        *(undefined4 *)(puVar100 + -4) = 0x424fdb30;
        *(undefined4 *)(puVar100 + -8) = 0x414c373a;
        func_0x41daa4a4();
      }
    }
  }
LAB_414c373d:
  *unaff_FS_OFFSET = pfVar101[0x67c];
  return;
}



================ SEED 0x4157105E -> FUN_4157105e ================
[decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x41571f27) overlaps instruction at (ram,0x41571f25)
]

================ SEED 0x41595380 -> FUN_41595380 ================
[decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x41595a6c]

================ SEED 0x415AB8E0 -> FUN_415ab8e0 ================

void FUN_415ab8e0(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStackY_94 [128];
  
  FUN_41595380(param_1,param_2,auStackY_94 + 0x8c);
  return;
}



TOTAL SEEDED: 21 FAILED: 11
