// Ghidra decompiler output for the raw-mapped NL v1.5.3 core image
// Program: res_BINARY_101.bin
// Image base: 00000000
// This is decompiler pseudocode, not original C++ source.

================ SEED 0x41360E20 -> FUN_41360e20 ================

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

unkbyte10 FUN_41360e20(undefined4 param_1,float param_2)

{
  float fVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  uint *in_ECX;
  uint uVar5;
  uint *puVar6;
  bool bVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 uStack_4d;
  uint uStack_4c;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined2 uStack_34;
  undefined2 uStack_32;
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
    cVar2 = (char)in_ECX[0x11];
  }
  else {
    fStack_38 = (float)CONCAT31(fStack_38._1_3_,*(char *)(_DAT_424f639c + 0x16e9c));
    uStack_4c = *(uint *)(_DAT_424f639c + 0x16e94);
    fStack_28 = *(float *)(_DAT_424f639c + 0x16e98);
    uVar5 = (uint)fStack_28;
    if (*(char *)(_DAT_424f639c + 0x16e9c) == '\0') {
      uVar5 = uStack_4c;
    }
    if (((((uVar5 & 8) != 0) && (DAT_424b1c9d != '\0')) && (0 < _DAT_4223bef4)) &&
       (uStack_4d = in_ECX[_DAT_4223bef4 + 0x69] == 1, in_ECX[_DAT_4223bef4 + 0x69] != 0)) {
      fVar9 = *(float *)((uint)(byte)uStack_4d * 4 + 0x4206da18);
      goto LAB_41360e51;
    }
    if ((*(char *)(_DAT_424f639c + (0x17285 - (uint)(*(char *)(_DAT_424f639c + 0x17286) == '\0')))
         == '\0') ||
       (*(char *)(_DAT_424f639c + (0x170a5 - (uint)(*(char *)(_DAT_424f639c + 0x170a6) == '\0'))) ==
        '\0')) {
      bVar7 = false;
    }
    else {
      bVar7 = _DAT_4205ac78 != (float)in_ECX[1];
    }
    iVar4 = *(int *)(_DAT_424f639c + 0x16f9c + (uint)*(byte *)(_DAT_424f639c + 0x16fa4) * 4);
    if (((bool)(0 < iVar4 | bVar7)) && (*in_ECX < 2)) {
      fVar1 = *(float *)((uint)(*in_ECX == 0) * 4 + 0x4206da20);
      fVar9 = (float)(_DAT_4205a560 ^ (uint)fVar1);
      fVar10 = fVar9;
      if (iVar4 == 2) {
        fVar10 = fVar1;
      }
      if (!bVar7) {
        fVar9 = fVar10;
      }
      goto LAB_41360e51;
    }
    if ((uVar5 & 1) != 0) {
      fStack_18 = param_2;
      uStack_60._0_4_ = &fStack_18;
      sVar3 = FUN_42026d1b();
      if (sVar3 == 2) {
LAB_41360fd3:
        param_2 = 0.0;
      }
      else {
        fStack_18 = param_2;
        uStack_60 = (double)CONCAT44(uStack_60._4_4_,&fStack_18);
        sVar3 = FUN_42026d1b();
        if (sVar3 == 1) goto LAB_41360fd3;
      }
      uStack_58 = _DAT_4206cdc8;
      uStack_60 = (double)param_2;
      fVar8 = (float10)FUN_42031040();
      fStack_44 = (float)fVar8;
      fVar9 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_44) & (uint)fStack_44 |
                     (uint)(_DAT_4206cdd0 + fStack_44) & -(uint)(_DAT_4206cdd4 < fStack_44));
      fStack_28 = (float)(~-(uint)(fVar9 < _DAT_4206cddc) & (uint)fVar9 |
                         (uint)(_DAT_4206cdd8 + fVar9) & -(uint)(fVar9 < _DAT_4206cddc));
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_60 = (double)CONCAT44(in_ECX[8],fStack_28 - (float)in_ECX[5]);
      fVar8 = (float10)FUN_41573c40();
      fStack_3c = (float)fVar8;
      fStack_38 = (float)((uint)fStack_3c & _DAT_4205a540);
      uStack_34 = 0;
      uStack_32 = 0;
      uStack_30 = 0;
      uStack_2e = 0;
      uStack_2c = 0;
      uStack_60 = (double)CONCAT44(in_ECX[8],fStack_28 + (float)in_ECX[5]);
      fVar8 = (float10)FUN_41573c40();
      fStack_40 = (float)fVar8;
      fVar9 = (float)((uint)fStack_40 & _DAT_4205a540);
      if (fVar9 + fVar9 < fStack_38) {
        fVar9 = _DAT_4206cdf8;
        goto LAB_41360e51;
      }
      if (fStack_38 + fStack_38 < fVar9) {
        fVar9 = _DAT_4206cdfc;
        goto LAB_41360e51;
      }
      fStack_38 = (float)CONCAT31(fStack_38._1_3_,*(undefined1 *)(_DAT_424f639c + 0x16e9c));
      uStack_4c = *(uint *)(_DAT_424f639c + 0x16e94);
      fStack_28 = *(float *)(_DAT_424f639c + 0x16e98);
    }
    fVar9 = fStack_28;
    if (fStack_38._0_1_ == '\0') {
      fVar9 = (float)uStack_4c;
    }
    if (((uint)fVar9 & 2) != 0) {
      if (((uint)fVar9 & 4) == 0) {
        bVar7 = (in_ECX[4] & 0x80000001) == 1;
      }
      else {
        uStack_60 = (double)CONCAT44(uStack_60._4_4_,*(undefined4 *)(_DAT_4223f428 + 0x4d2c));
        FUN_412ea1b0();
        uStack_60 = 2.12199579096527e-314;
        iVar4 = FUN_413602b0();
        bVar7 = iVar4 == 0;
      }
      fVar9 = *(float *)((uint)bVar7 * 4 + 0x4206da20);
      goto LAB_41360e51;
    }
    if (in_ECX[0x10] == _DAT_424f4b18) {
      puVar6 = in_ECX + 0x11;
    }
    else {
      puVar6 = (uint *)((0x16b75 - (uint)(*(char *)(_DAT_424f639c + 0x16b76) == '\0')) +
                       _DAT_424f639c);
    }
    cVar2 = (char)*puVar6;
  }
  fVar9 = *(float *)((uint)(cVar2 == '\0') * 4 + 0x4206da20);
LAB_41360e51:
  fStack_38 = SUB104((float10)fVar9,0);
  uStack_34 = (undefined2)((unkuint10)(float10)fVar9 >> 0x20);
  return CONCAT28(uStack_34,CONCAT44(fStack_38,fStack_3c));
}



================ SEED 0x413611C0 -> FUN_413611c0 ================
[decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x413616cc]

================ SEED 0x41362A50 -> FUN_41362a50 ================
[decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x4136324a) overlaps instruction at (ram,0x41363249)
]

================ SEED 0x41365CF0 -> FUN_41365cf0 ================

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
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
      if (DAT_425009e9 != '\0' || DAT_425009bc != '\0') {
        return 1;
      }
      if (DAT_424b1c9c != '\0') {
        return 1;
      }
      if (DAT_425007f0 == '\0') {
        return 1;
      }
      **(undefined1 **)(_DAT_424fdd5c + 0x2c) = 1;
      return 1;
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
  return 0;
}



================ SEED 0x41367250 -> FUN_41367250 ================
[decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x0166ae68]

================ SEED 0x413FE970 -> FUN_413fe970 ================
[decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x413febbe) overlaps instruction at (ram,0x413febbc)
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
    Instruction at (ram,0x4149cee5) overlaps instruction at (ram,0x4149cee4)
]

================ SEED 0x4149E790 -> FUN_4149e790 ================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4149e790(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *in_ECX;
  uint uVar11;
  undefined4 *in_EDX;
  char cVar12;
  int iVar13;
  uint uVar14;
  char cVar15;
  bool bVar16;
  bool bVar17;
  float fVar18;
  
  *(int *)*in_ECX = *(int *)*in_ECX + 1;
  piVar1 = (int *)in_ECX[1];
  cVar12 = *(char *)((int)piVar1 + 7);
  uVar14 = in_EDX[7];
  if ((uVar14 & 0xfffffffe) != 2) {
    iVar2 = *piVar1;
    if (*(char *)(iVar2 + 0xc0) == '\0') {
      if (*(char *)((int)piVar1 + 6) != '\0') {
        uVar11 = *(uint *)(*(int *)(_DAT_424f639c + 0x1012c) + 0x2cc);
        if (0xf < uVar11) goto LAB_4149ec2d;
        iVar13 = uVar11 * 0x5d8;
        uVar11 = *(uint *)(_DAT_424f639c + iVar13 + 0x10424 +
                          (uint)*(byte *)(_DAT_424f639c + 0x1042c + iVar13) * 4);
        if ((uVar11 & 8) == 0) {
          if (uVar14 != 1) {
            return;
          }
          if ((uVar11 & 4) == 0) {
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
        if (cVar12 != '\0') {
          uVar11 = *(uint *)(*(int *)(_DAT_424f639c + 0x1012c) + 0x2cc);
          if (0xf < uVar11) goto LAB_4149ec2d;
          iVar13 = uVar11 * 0x5d8;
          uVar11 = *(uint *)(_DAT_424f639c + iVar13 + 0x10424 +
                            (uint)*(byte *)(_DAT_424f639c + 0x1042c + iVar13) * 4);
          if (((uVar14 != 1) || ((uVar11 & 8) == 0)) || (*(int *)(iVar2 + 0xa0) - in_EDX[0xc] < 2))
          {
            cVar12 = '\x01';
            if (((uVar14 == 1) && ((uVar11 & 4) != 0)) && (*(char *)((int)in_EDX + 0x25) != '\0')) {
              cVar12 = (int)in_EDX[10] < 3 && *(char *)(iVar2 + 0x138) != '\0';
            }
            goto LAB_4149e96c;
          }
        }
        cVar12 = '\0';
      }
      else {
        uVar11 = *(uint *)(*(int *)(_DAT_424f639c + 0x1012c) + 0x2cc);
        if (0xf < uVar11) {
LAB_4149ec2d:
                    /* WARNING: Subroutine does not return */
          FUN_412af300();
        }
        iVar13 = uVar11 * 0x5d8;
        uVar11 = *(uint *)(_DAT_424f639c + iVar13 + 0x10424 +
                          (uint)*(byte *)(_DAT_424f639c + 0x1042c + iVar13) * 4);
        if (((uVar14 != 1) || ((uVar11 & 8) == 0)) || (*(int *)(iVar2 + 0xa0) - in_EDX[0xc] < 2)) {
          if (uVar14 != 1) {
            return;
          }
          if ((uVar11 & 4) == 0) {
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
    fVar18 = (float)piVar1[4];
    if ((float)piVar1[4] <= (float)in_EDX[0xf]) {
      fVar18 = (float)in_EDX[0xf];
    }
    piVar1[4] = (int)fVar18;
  }
  if ((*(char *)((int)in_EDX + 0x25) != '\0') &&
     (fVar18 = (float)in_EDX[0xf], (float)piVar1[3] <= fVar18 && fVar18 != (float)piVar1[3])) {
    piVar1[3] = (int)fVar18;
  }
  iVar2 = *piVar1;
  if (*(char *)(iVar2 + 0xc0) == '\0') {
    uVar4 = in_EDX[0x11];
    uVar5 = in_EDX[0x12];
    uVar6 = in_EDX[0x13];
    *(undefined4 *)(iVar2 + 0xb0) = in_EDX[0x10];
    *(undefined4 *)(iVar2 + 0xb4) = uVar4;
    *(undefined4 *)(iVar2 + 0xb8) = uVar5;
    *(undefined4 *)(iVar2 + 0xbc) = uVar6;
    uVar4 = in_EDX[0xd];
    uVar5 = in_EDX[0xe];
    uVar6 = in_EDX[0xf];
    *(undefined4 *)(iVar2 + 0xa0) = in_EDX[0xc];
    *(undefined4 *)(iVar2 + 0xa4) = uVar4;
    *(undefined4 *)(iVar2 + 0xa8) = uVar5;
    *(undefined4 *)(iVar2 + 0xac) = uVar6;
    uVar4 = in_EDX[9];
    uVar5 = in_EDX[10];
    uVar6 = in_EDX[0xb];
    *(undefined4 *)(iVar2 + 0x90) = in_EDX[8];
    *(undefined4 *)(iVar2 + 0x94) = uVar4;
    *(undefined4 *)(iVar2 + 0x98) = uVar5;
    *(undefined4 *)(iVar2 + 0x9c) = uVar6;
    uVar4 = *in_EDX;
    uVar5 = in_EDX[1];
    uVar6 = in_EDX[2];
    uVar7 = in_EDX[3];
    uVar8 = in_EDX[5];
    uVar9 = in_EDX[6];
    uVar10 = in_EDX[7];
    *(undefined4 *)(iVar2 + 0x80) = in_EDX[4];
    *(undefined4 *)(iVar2 + 0x84) = uVar8;
    *(undefined4 *)(iVar2 + 0x88) = uVar9;
    *(undefined4 *)(iVar2 + 0x8c) = uVar10;
    *(undefined4 *)(iVar2 + 0x70) = uVar4;
    *(undefined4 *)(iVar2 + 0x74) = uVar5;
    *(undefined4 *)(iVar2 + 0x78) = uVar6;
    *(undefined4 *)(iVar2 + 0x7c) = uVar7;
    *(undefined1 *)(iVar2 + 0xc0) = 1;
    return;
  }
  if ((char)piVar1[2] == '\0') {
LAB_4149ea60:
    cVar15 = (in_EDX[7] & 0xfffffffe) == 2;
    if ((cVar12 == '\0') || (((*(uint *)(iVar2 + 0x8c) & 0xfffffffe) == 2) == (bool)cVar15)) {
      cVar15 = *(char *)((int)in_EDX + 0x25) != '\0' && *(char *)((int)in_EDX + 0x23) != '\0';
      if ((bool)cVar15 == (*(char *)(iVar2 + 0x95) != '\0' && *(char *)(iVar2 + 0x93) != '\0')) {
        uVar11 = in_EDX[0xc] - *(int *)(iVar2 + 0xa0);
        uVar14 = -uVar11;
        if ((int)uVar14 < 0) {
          uVar14 = uVar11;
        }
        if ((*(char *)((int)in_EDX + 0x23) != '\0' && *(char *)(iVar2 + 0x93) != '\0' ||
            *(char *)((int)piVar1 + 5) != '\0') < uVar14) {
LAB_4149eb5e:
          if ((float)in_EDX[0xf] < *(float *)(iVar2 + 0xac) ||
              (float)in_EDX[0xf] == *(float *)(iVar2 + 0xac)) {
            return;
          }
          goto LAB_4149eab9;
        }
        fVar18 = (float)in_EDX[0xd] - *(float *)(iVar2 + 0xa4);
        if (_DAT_4205ac84 < (float)(_DAT_4205a540 & (uint)fVar18)) {
LAB_4149eb99:
          if ((float)in_EDX[0xd] <= *(float *)(iVar2 + 0xa4)) {
            return;
          }
        }
        else {
          if ((*(byte *)(*(int *)(iVar2 + 4) + 0xb0) & 4) == 0) {
            iVar13 = *(int *)(iVar2 + 0x9c);
            iVar3 = in_EDX[0xb];
            bVar17 = SBORROW4(iVar3,iVar13);
            bVar16 = iVar3 - iVar13 < 0;
            if (iVar3 == iVar13) {
              iVar13 = *(int *)(iVar2 + 0x98);
              iVar3 = in_EDX[10];
              bVar17 = SBORROW4(iVar3,iVar13);
              bVar16 = iVar3 - iVar13 < 0;
              if (iVar3 == iVar13) goto LAB_4149ebde;
            }
          }
          else {
            iVar13 = *(int *)(iVar2 + 0x98);
            iVar3 = in_EDX[10];
            bVar17 = SBORROW4(iVar3,iVar13);
            bVar16 = iVar3 - iVar13 < 0;
            if (iVar3 == iVar13) {
              iVar13 = *(int *)(iVar2 + 0x9c);
              iVar3 = in_EDX[0xb];
              bVar17 = SBORROW4(iVar3,iVar13);
              bVar16 = iVar3 - iVar13 < 0;
              if (iVar3 == iVar13) {
LAB_4149ebde:
                if (fVar18 == 0.0) {
                  cVar15 = *(char *)((int)in_EDX + 0x21);
                  if ((cVar15 != *(char *)(iVar2 + 0x91)) ||
                     (cVar15 = *(char *)((int)in_EDX + 0x22), cVar15 != *(char *)(iVar2 + 0x92)))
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
          if (bVar17 != bVar16) {
            return;
          }
        }
        goto LAB_4149eab9;
      }
    }
  }
  else if ((*(byte *)(*(int *)(iVar2 + 4) + 0xb0) & 4) == 0) {
    cVar15 = *(char *)((int)in_EDX + 0x25);
    if ((*(char *)(iVar2 + 0x95) == cVar15) &&
       (cVar15 = 2 < (int)in_EDX[10], (bool)cVar15 != *(int *)(iVar2 + 0x98) < 3))
    goto LAB_4149ea60;
  }
  else {
    cVar15 = 2 < (int)in_EDX[10];
    if (((bool)cVar15 != *(int *)(iVar2 + 0x98) < 3) &&
       (cVar15 = *(char *)((int)in_EDX + 0x25), *(char *)(iVar2 + 0x95) == cVar15))
    goto LAB_4149ea60;
  }
joined_r0x4149ec22:
  if (cVar15 == '\0') {
    return;
  }
LAB_4149eab9:
  *(undefined4 *)(iVar2 + 0x70) = *in_EDX;
  *(undefined4 *)(iVar2 + 0x74) = in_EDX[1];
  *(undefined4 *)(iVar2 + 0x78) = in_EDX[2];
  *(undefined4 *)(iVar2 + 0x7c) = in_EDX[3];
  *(undefined4 *)(iVar2 + 0x80) = in_EDX[4];
  *(undefined4 *)(iVar2 + 0x84) = in_EDX[5];
  uVar4 = in_EDX[7];
  uVar5 = in_EDX[8];
  uVar6 = in_EDX[9];
  uVar7 = in_EDX[10];
  uVar8 = in_EDX[0xb];
  uVar9 = in_EDX[0xc];
  uVar10 = in_EDX[0xd];
  *(undefined4 *)(iVar2 + 0x88) = in_EDX[6];
  *(undefined4 *)(iVar2 + 0x8c) = uVar4;
  *(undefined4 *)(iVar2 + 0x90) = uVar5;
  *(undefined4 *)(iVar2 + 0x94) = uVar6;
  *(undefined4 *)(iVar2 + 0x98) = uVar7;
  *(undefined4 *)(iVar2 + 0x9c) = uVar8;
  *(undefined4 *)(iVar2 + 0xa0) = uVar9;
  *(undefined4 *)(iVar2 + 0xa4) = uVar10;
  uVar4 = in_EDX[0xf];
  uVar5 = in_EDX[0x10];
  uVar6 = in_EDX[0x11];
  *(undefined4 *)(iVar2 + 0xa8) = in_EDX[0xe];
  *(undefined4 *)(iVar2 + 0xac) = uVar4;
  *(undefined4 *)(iVar2 + 0xb0) = uVar5;
  *(undefined4 *)(iVar2 + 0xb4) = uVar6;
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

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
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
  char *pcVar9;
  code *UNRECOVERED_JUMPTABLE_01;
  code *UNRECOVERED_JUMPTABLE;
  code *UNRECOVERED_JUMPTABLE_00;
  int unaff_FS_OFFSET;
  unkbyte10 Var10;
  float10 fVar11;
  code *pcStack_9c;
  undefined4 *puStack_98;
  int **ppiStack_94;
  undefined1 auStack_8c [16];
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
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
  if (*(int *)(UNRECOVERED_JUMPTABLE_01 + 0x1154) != *(int *)(UNRECOVERED_JUMPTABLE_01 + 0x1158)) {
    ppiStack_94 = (int **)0x414b6a36;
    ppiVar3 = (int **)(**(code **)(*param_1 + 4))();
    puStack_98 = (undefined4 *)0x414b6a3e;
    ppiStack_94 = ppiVar3;
    uVar4 = FUN_42033bb0();
    if (uVar4 != 0) {
      uStack_6c._0_2_ = (ushort)UNRECOVERED_JUMPTABLE_01;
      uStack_6c._2_2_ = (undefined2)((uint)UNRECOVERED_JUMPTABLE_01 >> 0x10);
      uVar2 = uStack_6c._2_2_;
      if (uVar4 < 8) {
        UNRECOVERED_JUMPTABLE = (code *)0x1505;
        UNRECOVERED_JUMPTABLE_00 = UNRECOVERED_JUMPTABLE_01;
      }
      else {
        uVar5 = uVar4 & 0xfffffff8;
        UNRECOVERED_JUMPTABLE = (code *)0x1505;
        do {
          iVar7 = (int)*(char *)((int)ppiVar3 + 5) +
                  ((int)*(char *)(ppiVar3 + 1) +
                  ((int)*(char *)((int)ppiVar3 + 3) +
                  ((int)*(char *)((int)ppiVar3 + 2) +
                  ((int)*(char *)((int)ppiVar3 + 1) +
                  ((int)*(char *)ppiVar3 + (int)UNRECOVERED_JUMPTABLE * 0x21) * 0x21) * 0x21) * 0x21
                  ) * 0x21) * 0x21;
          UNRECOVERED_JUMPTABLE_00 = (code *)(iVar7 * 0x20);
          UNRECOVERED_JUMPTABLE =
               (code *)((int)*(char *)((int)ppiVar3 + 7) +
                       ((int)*(char *)((int)ppiVar3 + 6) + iVar7 * 0x21) * 0x21);
          ppiVar3 = ppiVar3 + 2;
          uVar5 = uVar5 - 8;
        } while (uVar5 != 0);
      }
      if ((uVar4 & 7) != 0) {
        uVar5 = 0;
        do {
          UNRECOVERED_JUMPTABLE_00 = (code *)((int)UNRECOVERED_JUMPTABLE * 0x21);
          UNRECOVERED_JUMPTABLE = UNRECOVERED_JUMPTABLE_00 + *(char *)((int)ppiVar3 + uVar5);
          uVar5 = uVar5 + 1;
        } while ((uVar4 & 7) != uVar5);
      }
      if ((int)UNRECOVERED_JUMPTABLE < 0x364aedf4) {
        if (UNRECOVERED_JUMPTABLE == (code *)0xb6d31b6a) {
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
          UNRECOVERED_JUMPTABLE = (code *)(**(code **)(*param_1 + 0x18))();
          iVar7 = *(int *)(unaff_FS_OFFSET + 0x30);
          piStack_38 = (int *)0x20;
          if (*(int *)(iVar7 + 0xa8) + *(int *)(iVar7 + 0xa4) + *(int *)(iVar7 + 0xb8) +
              *(int *)(iVar7 + 0xbc) + *(int *)(iVar7 + 100) != 0x20) {
                    /* WARNING: Could not recover jumptable at 0x414b6f07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)(auStack_8c + (((uint)UNRECOVERED_JUMPTABLE >> 8 & 0xff) - 0xc)))();
            return;
          }
          piStack_38 = &iRam5325d3e8;
          pcStack_9c = UNRECOVERED_JUMPTABLE;
          iVar6 = (**(code **)(iRam5325d3e8 + 0x24))();
          iVar7 = *(int *)(unaff_FS_OFFSET + 0x30);
          piStack_3c = (int *)0x20;
          if (*(int *)(iVar7 + 0xa8) + *(int *)(iVar7 + 0xa4) + *(int *)(iVar7 + 0xb8) +
              *(int *)(iVar7 + 0xbc) + *(int *)(iVar7 + 100) != 0x20) {
            uVar4 = (uint)(((ushort)&pcStack_9c >> 7 & 1) != 0) << 0x10 |
                    (uint)UNRECOVERED_JUMPTABLE_01 & 0xffff;
                    /* WARNING: Could not recover jumptable at 0x414b6fbd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)CONCAT22(uVar2,(ushort)(uVar4 >> 7) | (ushort)(uVar4 << 10)))();
            return;
          }
          piStack_3c = &iRam5325d3e8;
          iVar7 = (**(code **)(iRam5325d3e8 + 0x30))();
          if (iVar6 == iVar7) {
            piStack_30 = (int *)0x2;
            puStack_98 = *(undefined4 **)(UNRECOVERED_JUMPTABLE_01 + 0x117c);
            if (puStack_98 == *(undefined4 **)(UNRECOVERED_JUMPTABLE_01 + 0x1180)) {
              ppiStack_94 = &piStack_30;
              pcStack_9c = (code *)0x414b7544;
              iStack_70 = FUN_414b5b00();
            }
            else {
              *puStack_98 = 2;
              puStack_98[1] = 0;
              puStack_98[2] = 0;
              puStack_98[3] = 0;
              puStack_98[4] = 0;
              puStack_98[5] = 0;
              iStack_70 = *(int *)(UNRECOVERED_JUMPTABLE_01 + 0x117c);
              *(int *)(UNRECOVERED_JUMPTABLE_01 + 0x117c) = iStack_70 + 0x18;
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
            Var10 = (**(code **)(*param_1 + 0x20))();
            uStack_74._0_2_ = (undefined2)Var10;
            uStack_74._2_2_ = (undefined2)((unkuint10)Var10 >> 0x10);
            iStack_70 = (int)((unkuint10)Var10 >> 0x20);
            uStack_6c._0_2_ = (ushort)((unkuint10)Var10 >> 0x40);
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
            iStack_70 = 0x7a;
            ppiStack_68 = (int **)0x0;
            uStack_6c._0_2_ = 0;
            uStack_6c._2_2_ = 0;
            uStack_64._0_2_ = 0;
            uStack_64._2_2_ = 0;
            fVar11 = (float10)(**(code **)(*param_1 + 0x20))(&iStack_70,0);
            *(float *)(iStack_70 + 4) =
                 (float)(float10)CONCAT28((undefined2)uStack_64,
                                          CONCAT44(ppiStack_68,
                                                   CONCAT22(uStack_6c._2_2_,(ushort)uStack_6c)));
            *(float *)(iStack_70 + 8) =
                 (float)(float10)CONCAT28((undefined2)uStack_74,CONCAT44(uStack_78,iStack_7c));
            *(float *)(iStack_70 + 0xc) = (float)fVar11;
          }
        }
        else if (UNRECOVERED_JUMPTABLE == (code *)0xff573c77) {
          piStack_30 = (int *)0x4;
          puVar1 = *(undefined4 **)(UNRECOVERED_JUMPTABLE_01 + 0x117c);
          if (puVar1 == *(undefined4 **)(UNRECOVERED_JUMPTABLE_01 + 0x1180)) {
            UNRECOVERED_JUMPTABLE_01 = UNRECOVERED_JUMPTABLE_01 + 0x1178;
            ppiStack_94 = &piStack_30;
            pcStack_9c = (code *)0x414b72df;
            puStack_98 = puVar1;
            iVar7 = FUN_414b5b00();
          }
          else {
            *puVar1 = 4;
            puVar1[1] = 0;
            puVar1[2] = 0;
            puVar1[3] = 0;
            puVar1[4] = 0;
            puVar1[5] = 0;
            iVar7 = *(int *)(UNRECOVERED_JUMPTABLE_01 + 0x117c);
            *(int *)(UNRECOVERED_JUMPTABLE_01 + 0x117c) = iVar7 + 0x18;
          }
          iVar6 = *(int *)(unaff_FS_OFFSET + 0x30);
          piStack_30 = (int *)0x20;
          if (*(int *)(iVar6 + 0xa8) + *(int *)(iVar6 + 0xa4) + *(int *)(iVar6 + 0xb8) +
              *(int *)(iVar6 + 0xbc) + *(int *)(iVar6 + 100) != 0x20) {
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
          *(undefined4 *)(iVar7 + 4) = uVar8;
        }
      }
      else if (UNRECOVERED_JUMPTABLE == (code *)0x364aedf4) {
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
        UNRECOVERED_JUMPTABLE = (code *)(**(code **)(*param_1 + 0x18))();
        iVar7 = *(int *)(unaff_FS_OFFSET + 0x30);
        piStack_38 = (int *)0x20;
        if (*(int *)(iVar7 + 0xa8) + *(int *)(iVar7 + 0xa4) + *(int *)(iVar7 + 0xb8) +
            *(int *)(iVar7 + 0xbc) + *(int *)(iVar7 + 100) != 0x20) {
                    /* WARNING: Could not recover jumptable at 0x414b7186. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)();
          return;
        }
        piStack_38 = &iRam5325d3e8;
        pcStack_9c = UNRECOVERED_JUMPTABLE;
        iVar6 = (**(code **)(iRam5325d3e8 + 0x24))();
        iVar7 = *(int *)(unaff_FS_OFFSET + 0x30);
        piStack_3c = (int *)0x20;
        if (*(int *)(iVar7 + 0xa8) + *(int *)(iVar7 + 0xa4) + *(int *)(iVar7 + 0xb8) +
            *(int *)(iVar7 + 0xbc) + *(int *)(iVar7 + 100) != 0x20) {
                    /* WARNING: Could not recover jumptable at 0x414b723e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)((uint)UNRECOVERED_JUMPTABLE_01 >> 0x18 |
                     ((uint)UNRECOVERED_JUMPTABLE_01 & 0xff0000) >> 8 |
                     ((uint)UNRECOVERED_JUMPTABLE_01 & 0xff00) << 8 |
                    (int)UNRECOVERED_JUMPTABLE_01 << 0x18))();
          return;
        }
        piStack_3c = &iRam5325d3e8;
        iVar7 = (**(code **)(iRam5325d3e8 + 0x30))();
        if (iVar6 == iVar7) {
          piStack_30 = (int *)0x3;
          puVar1 = *(undefined4 **)(UNRECOVERED_JUMPTABLE_01 + 0x117c);
          if (puVar1 == *(undefined4 **)(UNRECOVERED_JUMPTABLE_01 + 0x1180)) {
            UNRECOVERED_JUMPTABLE_01 = UNRECOVERED_JUMPTABLE_01 + 0x1178;
            ppiStack_94 = &piStack_30;
            pcStack_9c = (code *)0x414b7787;
            puStack_98 = puVar1;
            iStack_7c = FUN_414b5b00();
          }
          else {
            *puVar1 = 3;
            puVar1[1] = 0;
            puVar1[2] = 0;
            puVar1[3] = 0;
            puVar1[4] = 0;
            puVar1[5] = 0;
            iStack_7c = *(int *)(UNRECOVERED_JUMPTABLE_01 + 0x117c);
            *(int *)(UNRECOVERED_JUMPTABLE_01 + 0x117c) = iStack_7c + 0x18;
          }
          iVar7 = *(int *)(unaff_FS_OFFSET + 0x30);
          iVar7 = *(int *)(iVar7 + 0xa8) + *(int *)(iVar7 + 0xa4) + *(int *)(iVar7 + 0xb8) +
                  *(int *)(iVar7 + 0xbc) + *(int *)(iVar7 + 100);
          piStack_30 = (int *)0x20;
          if (iVar7 != 0x20) {
            uVar4 = (uint)(((ushort)((short)iVar7 + 0xed5dU) >> 6 & 1) != 0) << 0x10 |
                    (uint)UNRECOVERED_JUMPTABLE_01 & 0xffff;
                    /* WARNING: Could not recover jumptable at 0x414b7811. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)CONCAT22((short)((uint)UNRECOVERED_JUMPTABLE_01 >> 0x10),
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
          uVar8 = (**(code **)(iRam5325d3e8 + 0x24))();
          *(undefined4 *)(auStack_8c._4_4_ + 4) = uVar8;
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
          uVar8 = (**(code **)(*param_1 + 0x18))(&uStack_40);
          *(undefined4 *)(auStack_8c._4_4_ + 0xc) = uVar8;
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
          uVar8 = (**(code **)(*param_1 + 0x18))(&uStack_40,0);
          *(undefined4 *)(auStack_8c._4_4_ + 8) = uVar8;
          uStack_48 = 0x7380ec7b;
          uStack_4c = 0x552fd411;
          uStack_40 = 0xbe4df872;
          uStack_44 = 0x24748d56;
          uStack_6c = &uStack_4c;
          ppiStack_68 = (int **)0x0;
          ppiStack_5c = (int **)0x70616577;
          uStack_58 = 0x6e6f;
          uStack_54 = 0;
          ppiStack_50 = (int **)0x0;
          pcVar9 = (char *)(**(code **)(*param_1 + 0x24))(&uStack_40,0x4217f180);
          uVar4 = FUN_42033bb0(pcVar9);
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
                iVar6 = (int)pcVar9[7] +
                        ((int)pcVar9[6] +
                        ((int)pcVar9[5] +
                        ((int)pcVar9[4] +
                        ((int)pcVar9[3] +
                        ((int)pcVar9[2] +
                        ((int)pcVar9[1] + ((int)*pcVar9 + iVar6 * 0x21) * 0x21) * 0x21) * 0x21) *
                        0x21) * 0x21) * 0x21) * 0x21;
                pcVar9 = pcVar9 + 8;
                uVar5 = uVar5 - 8;
              } while (uVar5 != 0);
            }
            if ((uVar4 & 7) != 0) {
              uVar5 = 0;
              do {
                iVar6 = (int)pcVar9[uVar5] + iVar6 * 0x21;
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
          iStack_70 = 0;
          uStack_60 = 0x6874;
          ppiStack_5c = (int **)0x0;
          uStack_58 = 0;
          uStack_64._0_2_ = 0x6568;
          uStack_64._2_2_ = 0x6c61;
          uVar8 = (**(code **)(*param_1 + 0x18))(&uStack_64,0);
          *(undefined4 *)(iVar7 + 0x10) = uVar8;
        }
      }
      else if (UNRECOVERED_JUMPTABLE == (code *)0x69a9e014) {
        iVar7 = *(int *)(unaff_FS_OFFSET + 0x30);
        iVar7 = *(int *)(iVar7 + 0xa8) + *(int *)(iVar7 + 0xa4) + *(int *)(iVar7 + 0xb8) +
                *(int *)(iVar7 + 0xbc) + *(int *)(iVar7 + 100);
        piStack_30 = (int *)0x20;
        if (iVar7 != 0x20) {
                    /* WARNING: Could not recover jumptable at 0x414b6be1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)(CONCAT22((short)((uint)UNRECOVERED_JUMPTABLE_00 >> 0x10),
                              (ushort)iVar7 ^ (ushort)uStack_6c) | 0xe014))();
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
        UNRECOVERED_JUMPTABLE = (code *)(**(code **)(*param_1 + 0x18))();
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
        pcStack_9c = UNRECOVERED_JUMPTABLE;
        iVar7 = (**(code **)(iRam5325d3e8 + 0x24))();
        if (iVar7 == iVar6) {
          piStack_30 = (int *)0x1;
          puStack_98 = *(undefined4 **)(UNRECOVERED_JUMPTABLE_01 + 0x117c);
          if (puStack_98 == *(undefined4 **)(UNRECOVERED_JUMPTABLE_01 + 0x1180)) {
            ppiStack_94 = &piStack_30;
            pcStack_9c = (code *)0x414b7458;
            iStack_7c = FUN_414b5b00();
          }
          else {
            *puStack_98 = 1;
            puStack_98[1] = 0;
            puStack_98[2] = 0;
            puStack_98[3] = 0;
            puStack_98[4] = 0;
            puStack_98[5] = 0;
            iStack_7c = *(int *)(UNRECOVERED_JUMPTABLE_01 + 0x117c);
            *(int *)(UNRECOVERED_JUMPTABLE_01 + 0x117c) = iStack_7c + 0x18;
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
          UNRECOVERED_JUMPTABLE = (code *)(**(code **)(*param_1 + 0x24))();
          pcStack_9c = UNRECOVERED_JUMPTABLE;
          uVar4 = FUN_42033bb0();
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
                iVar7 = (int)(char)UNRECOVERED_JUMPTABLE[7] +
                        ((int)(char)UNRECOVERED_JUMPTABLE[6] +
                        ((int)(char)UNRECOVERED_JUMPTABLE[5] +
                        ((int)(char)UNRECOVERED_JUMPTABLE[4] +
                        ((int)(char)UNRECOVERED_JUMPTABLE[3] +
                        ((int)(char)UNRECOVERED_JUMPTABLE[2] +
                        ((int)(char)UNRECOVERED_JUMPTABLE[1] +
                        ((int)(char)*UNRECOVERED_JUMPTABLE + iVar7 * 0x21) * 0x21) * 0x21) * 0x21) *
                        0x21) * 0x21) * 0x21) * 0x21;
                UNRECOVERED_JUMPTABLE = UNRECOVERED_JUMPTABLE + 8;
                uVar5 = uVar5 - 8;
              } while (uVar5 != 0);
            }
            if ((uVar4 & 7) != 0) {
              uVar5 = 0;
              do {
                iVar7 = (int)(char)UNRECOVERED_JUMPTABLE[uVar5] + iVar7 * 0x21;
                uVar5 = uVar5 + 1;
              } while ((uVar4 & 7) != uVar5);
            }
          }
          *(int *)(iStack_7c + 4) = iVar7;
        }
      }
    }
  }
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
  undefined8 uVar2;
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
  int *unaff_FS_OFFSET;
  byte bVar18;
  bool bVar19;
  float10 fVar20;
  float fVar21;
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
    iVar13 = FUN_414b8870();
  }
  else {
    puStack_20 = (undefined1 *)&fStack_3c;
    FUN_414b8a10(param_3,param_5);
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
  uVar2 = *(undefined8 *)((int)param_1 + 0x21);
  *(undefined8 *)(iVar13 + 0xc0) = *(undefined8 *)(param_1 + 7);
  *(undefined8 *)(iVar13 + 0xc5) = uVar2;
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
  fVar21 = param_2[0x12];
  fVar4 = param_2[0x13];
  fVar5 = param_2[0x14];
  fVar6 = param_2[0x15];
  fVar7 = param_2[0x16];
  *(float *)(iVar13 + 0x10c) = param_2[0xf];
  *(float *)(iVar13 + 0x110) = fVar22;
  *(float *)(iVar13 + 0x114) = fVar17;
  *(float *)(iVar13 + 0x118) = fVar21;
  *(float *)(iVar13 + 0x11c) = fVar4;
  *(float *)(iVar13 + 0x120) = fVar5;
  *(float *)(iVar13 + 0x124) = fVar6;
  *(float *)(iVar13 + 0x128) = fVar7;
  *(undefined8 *)(iVar13 + 300) = *(undefined8 *)(param_2 + 0x17);
  *(float *)(iVar13 + 0x134) = param_2[0x19];
  *(float *)(iVar13 + 0x138) = param_2[0x1a];
  *(float *)(iVar13 + 0x13c) = param_2[0x1b];
  FUN_4200c9a0();
  *(undefined4 *)(iVar13 + 0x184) = 0x7fffffff;
  *(undefined4 *)(iVar13 + 0x28) = param_7;
  *(undefined4 *)(iVar13 + 0x30) = param_7;
  *(undefined4 *)(iVar13 + 0x34) = *(undefined4 *)(_DAT_424b004c + 0x21aca2);
  iVar3 = param_6 * 0x44;
  iVar1 = in_ECX + iVar3;
  uVar15 = *(uint *)(in_ECX + 0x28 + iVar3);
  fStack_24 = (float)iVar13;
  if (uVar15 <= *(int *)(in_ECX + 0x30 + iVar3) + 1U) {
    FUN_41412b40();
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
    uVar11 = FUN_41da7b7c();
    *(undefined4 *)(*(int *)(iVar1 + 0x24) + uVar15 * 4) = uVar11;
    puVar12 = *(undefined4 **)(*(int *)(iVar1 + 0x24) + uVar15 * 4);
  }
  fVar17 = fStack_24;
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
  fVar21 = (float)*(undefined8 *)((int)fStack_24 + 0xe8);
  fVar22 = (float)((ulonglong)*(undefined8 *)((int)fStack_24 + 0xe8) >> 0x20);
  fVar22 = SQRT(fVar22 * fVar22 + fVar21 * fVar21);
  *(bool *)((int)puStack_30 + 0x1a) = _DAT_4205a9f8 <= fVar22;
  *(byte *)((int)puStack_30 + 0x1b) = *(byte *)((int)fStack_24 + 0x180) >> 5 & 1;
  *(byte *)(puStack_30 + 7) = *(byte *)((int)fStack_24 + 0x180) >> 6 & 1;
  uVar15 = *_DAT_424afd68;
  if ((uVar15 == 0) || (bVar19 = SBORROW4(uVar15,0x3ffff), 0x3ffff < uVar15)) {
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7ac) {
                    /* WARNING: Subroutine does not return */
      FUN_41da7c6a();
    }
    fVar22 = *(float *)(_DAT_424f4b24 + uVar15);
    iVar13 = _DAT_424f4b24;
  }
  else {
    bVar18 = 9 < ((byte)_DAT_424afd68 & 0xf);
    uVar11 = func_0x4aa09c46();
    bVar18 = 9 < ((byte)uVar11 & 0xf) | bVar18;
    uVar16 = CONCAT31((int3)((uint)uVar11 >> 8),(byte)uVar11 + bVar18 * -6) & 0xffffff0f;
    cVar8 = (char)uVar16;
    if (bVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iVar13 = CONCAT31((int3)(CONCAT22((short)(uVar16 >> 0x10),
                                      CONCAT11((char)((uint)uVar11 >> 8) - bVar18,cVar8)) >> 8),
                      cVar8 + '0');
  }
  fVar20 = (float10)FUN_4202f7d0((double)(*(float *)(iVar13 + 4 + uVar15) - param_2[1]),
                                 (double)(fVar22 - *param_2));
  fStack_3c = (float)fVar20;
  fStack_2c = fStack_3c * _DAT_4206cee0;
  fStack_28 = *(float *)((int)fVar17 + 0x138) - fStack_2c;
  fStack_24 = fStack_28;
  sVar10 = FUN_42026d1b();
  if (sVar10 == 2) {
LAB_414ba623:
    fVar22 = 0.0;
  }
  else {
    fStack_28 = fStack_24;
    sVar10 = FUN_42026d1b();
    fVar22 = fStack_24;
    if (sVar10 == 1) goto LAB_414ba623;
  }
  fVar20 = (float10)FUN_42031040((double)fVar22,_DAT_4206cdc8);
  fStack_38 = (float)fVar20;
  fVar22 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_38) & (uint)fStack_38 |
                  (uint)(_DAT_4206cdd0 + fStack_38) & -(uint)(_DAT_4206cdd4 < fStack_38));
  puStack_30[8] =
       ~-(uint)(fVar22 < _DAT_4206cddc) & (uint)fVar22 |
       (uint)(_DAT_4206cdd8 + fVar22) & -(uint)(fVar22 < _DAT_4206cddc);
  fStack_28 = *(float *)((int)fVar17 + 0x130) - fStack_2c;
  fStack_24 = fStack_28;
  sVar10 = FUN_42026d1b();
  if (sVar10 != 2) {
    fStack_28 = fStack_24;
    sVar10 = FUN_42026d1b();
    fVar22 = fStack_24;
    if (sVar10 != 1) goto LAB_414ba6e5;
  }
  fVar22 = 0.0;
LAB_414ba6e5:
  fVar20 = (float10)FUN_42031040((double)fVar22,_DAT_4206cdc8);
  fStack_34 = (float)fVar20;
  fVar22 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_34) & (uint)fStack_34 |
                  (uint)(_DAT_4206cdd0 + fStack_34) & -(uint)(_DAT_4206cdd4 < fStack_34));
  uVar15 = -(uint)(fVar22 < _DAT_4206cddc);
  uVar16 = (uint)(_DAT_4206cdd8 + fVar22) & uVar15;
  do {
    uVar15 = ~uVar15 & (uint)fVar22 | uVar16;
    puStack_30[9] = uVar15;
    *(bool *)(puStack_30 + 0xd) = *(int *)((int)fVar17 + 0x118) != 0;
    puStack_30[0xe] = *(uint *)((int)fVar17 + 0x118);
    aiStack_1c[2] = 0xffffffff;
    if (param_6 < 0x41) {
      iVar13 = _DAT_424b1c74 + _DAT_424f4b7c;
      if (_DAT_424b1c74 + _DAT_424f4b7c <= *(int *)(_DAT_424b004c + param_6 * 0x84a0 + 0x8498)) {
        iVar13 = *(int *)(_DAT_424b004c + param_6 * 0x84a0 + 0x8498);
      }
      *(int *)((int)fVar17 + 0x90) = iVar13;
      *(int *)((int)fVar17 + 0x2c) = iVar13;
      uVar9 = FUN_41351e00();
      *(undefined1 *)((int)fVar17 + 0x94) = uVar9;
      iVar13 = FUN_41343b20();
      if (iVar13 == 0) goto LAB_414ba8c9;
      FUN_413341e0(*(int *)((int)fVar17 + 0x90) - *(int *)(iVar13 + 0x4c),param_6);
      puVar14 = (undefined2 *)FUN_4135f0e0();
      if (puVar14 != (undefined2 *)0x0) {
        *(undefined2 *)((int)fVar17 + 0x50) = *puVar14;
        goto code_r0x414ba814;
      }
      *(undefined2 *)((int)fVar17 + 0x50) = *(undefined2 *)(iVar13 + 0xf04);
      *(undefined4 *)((int)fVar17 + 0x54) = *(undefined4 *)(iVar13 + 0xf08);
      *(undefined4 *)((int)fVar17 + 0x58) = *(undefined4 *)(iVar13 + 0xf0c);
      *(undefined4 *)((int)fVar17 + 0x5c) = *(undefined4 *)(iVar13 + 0xf10);
      *(undefined4 *)((int)fVar17 + 0x60) = *(undefined4 *)(iVar13 + 0xf14);
      *(undefined4 *)((int)fVar17 + 100) = *(undefined4 *)(iVar13 + 0xf18);
      *(undefined4 *)((int)fVar17 + 0x68) = *(undefined4 *)(iVar13 + 0xf1c);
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
  fVar17 = (float)((int)fVar17 + -1);
  puVar14 = _DAT_424b004c;
code_r0x414ba814:
  *(undefined4 *)((int)fVar17 + 0x54) = *(undefined4 *)(puVar14 + 2);
  *(undefined4 *)((int)fVar17 + 0x58) = *(undefined4 *)(puVar14 + 4);
  *(undefined4 *)((int)fVar17 + 0x5c) = *(undefined4 *)(puVar14 + 6);
  *(undefined4 *)((int)fVar17 + 0x60) = *(undefined4 *)(puVar14 + 8);
  *(undefined4 *)((int)fVar17 + 100) = *(undefined4 *)(puVar14 + 10);
  *(undefined4 *)((int)fVar17 + 0x68) = *(undefined4 *)(puVar14 + 0xc);
  uVar11 = *(undefined4 *)(puVar14 + 0xe);
  uVar23 = *(undefined4 *)(puVar14 + 0x10);
  uVar24 = *(undefined4 *)(puVar14 + 0x12);
  uVar25 = *(undefined4 *)(puVar14 + 0x14);
  uVar26 = *(undefined4 *)(puVar14 + 0x14);
  uVar27 = *(undefined4 *)(puVar14 + 0x16);
  uVar28 = *(undefined4 *)(puVar14 + 0x18);
  uVar29 = *(undefined4 *)(puVar14 + 0x1a);
LAB_414ba8c1:
  *(undefined4 *)((int)fVar17 + 0x6c) = uVar11;
  *(undefined4 *)((int)fVar17 + 0x70) = uVar23;
  *(undefined4 *)((int)fVar17 + 0x74) = uVar24;
  *(undefined4 *)((int)fVar17 + 0x78) = uVar25;
  *(undefined4 *)((int)fVar17 + 0x78) = uVar26;
  *(undefined4 *)((int)fVar17 + 0x7c) = uVar27;
  *(undefined4 *)((int)fVar17 + 0x80) = uVar28;
  *(undefined4 *)((int)fVar17 + 0x84) = uVar29;
LAB_414ba8c9:
  *unaff_FS_OFFSET = aiStack_1c[0];
  return;
}



================ SEED 0x414BAD30 -> FUN_414bad30 ================

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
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
      FUN_413fa900(param_2,*(undefined4 *)(auStack_14 + (int)puVar6 * 8 + -0x2c),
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

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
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
  if (*(int *)(in_ECX + 0x1154) == *(int *)(in_ECX + 0x1158)) {
    return;
  }
  uVar1 = *_DAT_424afd68;
  if ((uVar1 == 0) || (0x2ffff < uVar1)) {
    if (uVar1 == 0) {
      return;
    }
  }
  else {
    DAT_9f17736a = DAT_9f17736a | (byte)((uint)in_EDX >> 8);
    in_ECX = in_ECX - 1;
    bVar8 = in_ECX == 0;
    if ((POPCOUNT(in_ECX & 0xff) & 1U) == 0) goto LAB_414c060a;
    func_0xcbb70c6e();
    func_0xba1cb3c3();
  }
  FUN_414b5c80();
  FUN_414bc540();
  bVar8 = *(int *)(in_ECX + 0x1154) == *(int *)(in_ECX + 0x1158);
LAB_414c060a:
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
            FUN_414be850();
          }
          else {
            FUN_414bb980(piVar5[1]);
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
                  goto switchD_414c07c3_caseD_1;
                case 2:
                  puVar2 = *(undefined8 **)(in_ECX + 0x1170);
                  if (puVar2 == *(undefined8 **)(in_ECX + 0x1174)) {
                    FUN_413da5d0(puVar2,piVar7 + 1);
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
                  goto switchD_414c07c3_caseD_1;
                }
                piVar7 = piVar7 + 6;
              } while (piVar7 != *(int **)(in_ECX + 0x117c));
switchD_414c07c3_caseD_1:
              if (*(int *)(in_ECX + 0x1170) != *(int *)(in_ECX + 0x116c)) {
                uVar1 = *_DAT_424afd68;
                if ((uVar1 != 0) && (uVar1 < 0x1000)) {
                  return;
                }
                FUN_41372890(uVar1,iVar4,*(int *)(in_ECX + 0x1170) + -0xc);
              }
              iVar3 = *(int *)(iVar4 + 0x18);
            }
            if ((iVar3 != 0) && (*(int *)(iVar4 + 0x44) == 0)) {
              FUN_414c0a50(piVar5,iStack_28,iStack_20,
                           *(int *)(in_ECX + 0x1164) - *(int *)(in_ECX + 0x1160) == 0xc &&
                           iStack_2c == 0);
            }
            iVar3 = *(int *)(iVar4 + 0x44) + 1;
            *(int *)(iVar4 + 0x44) = iVar3;
            piVar5 = piVar7;
            if (*(int *)(iVar4 + 0x40) <= iVar3) {
              FUN_414bb680(iVar4 + 0xf1a0,*(undefined4 *)(in_ECX + 0x1158),iVar4);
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
  return;
}



================ SEED 0x414C0A50 -> FUN_414c0a50 ================

/* WARNING: Instruction at (ram,0x414c0de8) overlaps instruction at (ram,0x414c0de4)
    */
/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_414c0a50(void)

{
  byte *pbVar1;
  uint *puVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  float *pfVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  bool bVar9;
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
  undefined1 auVar41 [13];
  uint7 uVar42;
  uint uVar43;
  uint uVar44;
  undefined4 uVar45;
  undefined4 uVar46;
  undefined4 uVar47;
  undefined4 uVar48;
  undefined4 uVar49;
  undefined4 uVar50;
  undefined4 uVar51;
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
  undefined1 auVar67 [13];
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
  uint5 uVar83;
  char cVar84;
  byte bVar85;
  undefined1 uVar86;
  byte bVar87;
  char cVar94;
  float *pfVar88;
  float *pfVar89;
  float *pfVar90;
  char *pcVar91;
  undefined4 *puVar92;
  int *piVar93;
  int *extraout_ECX;
  int extraout_ECX_00;
  float *pfVar95;
  int iVar96;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar97;
  float fVar98;
  undefined4 extraout_EDX;
  uint uVar99;
  undefined1 *puVar100;
  undefined1 *puVar101;
  float *pfVar102;
  int iVar103;
  float *unaff_FS_OFFSET;
  byte in_AF;
  bool bVar104;
  float10 fVar105;
  float fVar106;
  undefined1 auVar107 [16];
  int iVar108;
  int iVar109;
  float fVar112;
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  int iVar113;
  int iVar114;
  int iVar115;
  int iVar116;
  int iVar117;
  float fVar121;
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  int iVar122;
  int iVar123;
  int iVar124;
  int iVar125;
  int iVar126;
  int iVar127;
  float fVar128;
  int iVar129;
  float fVar130;
  float fVar131;
  float fVar132;
  undefined6 uVar133;
  float *pfStack_1a54;
  float fStack_1a50;
  float fStack_1a4c;
  undefined4 *puStack_1a48;
  float *pfStack_1a44;
  float fStack_1a40;
  float fStack_1a3c;
  float *pfStack_1a38;
  float *pfStack_1a34;
  float *pfStack_1a30;
  float *pfStack_1a2c;
  float *pfStack_1a28;
  float *pfStack_1a24;
  float *pfStack_1a20;
  float fStack_1a10;
  float *pfStack_1a0c;
  float *pfStack_1a08;
  float *pfStack_1a04;
  float *pfStack_1a00;
  float *pfStack_19fc;
  float *pfStack_19f8;
  float fStack_19f4;
  byte abStack_19c5 [325];
  undefined4 uStack_1880;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  float afStack_20 [4];
  
  pfVar90 = afStack_20 + 7;
  puStack_28 = (undefined1 *)(afStack_20 + 7);
  afStack_20[3] = 12.752536;
  pfVar102 = &fStack_1a10;
  puStack_24 = (undefined1 *)&fStack_1a10;
  afStack_20[2] = -NAN;
  afStack_20[1] = 12.7721405;
  afStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (float)afStack_20;
  uVar42 = (uint7)(ushort)uRam7ffe0274 & 0xffffffffff00ff;
  auVar10._7_5_ = 0;
  auVar10._0_7_ = uVar42;
  auVar10[0xc] = (char)((uint)uRam7ffe0274 >> 0x18);
  uVar68 = CONCAT32(auVar10._10_3_,(ushort)(byte)((uint)uRam7ffe0274 >> 0x10));
  auVar52._5_8_ = 0;
  auVar52._0_5_ = uVar68;
  iVar113 = (int)uVar42;
  auVar11[4] = (char)((uint)uRam7ffe0274 >> 8);
  auVar11._0_4_ = iVar113;
  auVar11[5] = 0;
  auVar11._6_7_ = SUB137(auVar52 << 0x40,6);
  uVar42 = (uint7)(ushort)uRam7ffe0278 & 0xffffffffff00ff;
  auVar12._7_5_ = 0;
  auVar12._0_7_ = uVar42;
  auVar12[0xc] = (char)((uint)uRam7ffe0278 >> 0x18);
  uVar69 = CONCAT32(auVar12._10_3_,(ushort)(byte)((uint)uRam7ffe0278 >> 0x10));
  auVar53._5_8_ = 0;
  auVar53._0_5_ = uVar69;
  iVar122 = (int)uVar42;
  auVar13[4] = (char)((uint)uRam7ffe0278 >> 8);
  auVar13._0_4_ = iVar122;
  auVar13[5] = 0;
  auVar13._6_7_ = SUB137(auVar53 << 0x40,6);
  uVar42 = (uint7)(ushort)uRam7ffe027c & 0xffffffffff00ff;
  auVar14._7_5_ = 0;
  auVar14._0_7_ = uVar42;
  auVar14[0xc] = (char)((uint)uRam7ffe027c >> 0x18);
  uVar70 = CONCAT32(auVar14._10_3_,(ushort)(byte)((uint)uRam7ffe027c >> 0x10));
  auVar54._5_8_ = 0;
  auVar54._0_5_ = uVar70;
  iVar129 = (int)uVar42;
  auVar15[4] = (char)((uint)uRam7ffe027c >> 8);
  auVar15._0_4_ = iVar129;
  auVar15[5] = 0;
  auVar15._6_7_ = SUB137(auVar54 << 0x40,6);
  uVar42 = (uint7)(ushort)uRam7ffe0280 & 0xffffffffff00ff;
  auVar16._7_5_ = 0;
  auVar16._0_7_ = uVar42;
  auVar16[0xc] = (char)((uint)uRam7ffe0280 >> 0x18);
  uVar71 = CONCAT32(auVar16._10_3_,(ushort)(byte)((uint)uRam7ffe0280 >> 0x10));
  auVar55._5_8_ = 0;
  auVar55._0_5_ = uVar71;
  iVar114 = (int)uVar42;
  auVar17[4] = (char)((uint)uRam7ffe0280 >> 8);
  auVar17._0_4_ = iVar114;
  auVar17[5] = 0;
  auVar17._6_7_ = SUB137(auVar55 << 0x40,6);
  uVar42 = (uint7)(ushort)uRam7ffe0284 & 0xffffffffff00ff;
  auVar18._7_5_ = 0;
  auVar18._0_7_ = uVar42;
  auVar18[0xc] = (char)((uint)uRam7ffe0284 >> 0x18);
  uVar72 = CONCAT32(auVar18._10_3_,(ushort)(byte)((uint)uRam7ffe0284 >> 0x10));
  auVar56._5_8_ = 0;
  auVar56._0_5_ = uVar72;
  iVar103 = (int)uVar42;
  auVar19[4] = (char)((uint)uRam7ffe0284 >> 8);
  auVar19._0_4_ = iVar103;
  auVar19[5] = 0;
  auVar19._6_7_ = SUB137(auVar56 << 0x40,6);
  uVar42 = (uint7)(ushort)uRam7ffe0288 & 0xffffffffff00ff;
  auVar20._7_5_ = 0;
  auVar20._0_7_ = uVar42;
  auVar20[0xc] = (char)((uint)uRam7ffe0288 >> 0x18);
  uVar73 = CONCAT32(auVar20._10_3_,(ushort)(byte)((uint)uRam7ffe0288 >> 0x10));
  auVar57._5_8_ = 0;
  auVar57._0_5_ = uVar73;
  iVar123 = (int)uVar42;
  auVar21[4] = (char)((uint)uRam7ffe0288 >> 8);
  auVar21._0_4_ = iVar123;
  auVar21[5] = 0;
  auVar21._6_7_ = SUB137(auVar57 << 0x40,6);
  uVar42 = (uint7)(ushort)uRam7ffe028c & 0xffffffffff00ff;
  auVar22._7_5_ = 0;
  auVar22._0_7_ = uVar42;
  auVar22[0xc] = (char)((uint)uRam7ffe028c >> 0x18);
  uVar74 = CONCAT32(auVar22._10_3_,(ushort)(byte)((uint)uRam7ffe028c >> 0x10));
  auVar58._5_8_ = 0;
  auVar58._0_5_ = uVar74;
  iVar96 = (int)uVar42;
  auVar23[4] = (char)((uint)uRam7ffe028c >> 8);
  auVar23._0_4_ = iVar96;
  auVar23[5] = 0;
  auVar23._6_7_ = SUB137(auVar58 << 0x40,6);
  uVar42 = (uint7)(ushort)uRam7ffe0290 & 0xffffffffff00ff;
  auVar24._7_5_ = 0;
  auVar24._0_7_ = uVar42;
  auVar24[0xc] = (char)((uint)uRam7ffe0290 >> 0x18);
  uVar75 = CONCAT32(auVar24._10_3_,(ushort)(byte)((uint)uRam7ffe0290 >> 0x10));
  auVar59._5_8_ = 0;
  auVar59._0_5_ = uVar75;
  iVar124 = (int)uVar42;
  auVar25[4] = (char)((uint)uRam7ffe0290 >> 8);
  auVar25._0_4_ = iVar124;
  auVar25[5] = 0;
  auVar25._6_7_ = SUB137(auVar59 << 0x40,6);
  uVar42 = (uint7)(ushort)uRam7ffe0294 & 0xffffffffff00ff;
  auVar26._7_5_ = 0;
  auVar26._0_7_ = uVar42;
  auVar26[0xc] = (char)((uint)uRam7ffe0294 >> 0x18);
  uVar76 = CONCAT32(auVar26._10_3_,(ushort)(byte)((uint)uRam7ffe0294 >> 0x10));
  auVar60._5_8_ = 0;
  auVar60._0_5_ = uVar76;
  iVar108 = (int)uVar42;
  auVar27[4] = (char)((uint)uRam7ffe0294 >> 8);
  auVar27._0_4_ = iVar108;
  auVar27[5] = 0;
  auVar27._6_7_ = SUB137(auVar60 << 0x40,6);
  uVar42 = (uint7)(ushort)uRam7ffe0298 & 0xffffffffff00ff;
  auVar28._7_5_ = 0;
  auVar28._0_7_ = uVar42;
  auVar28[0xc] = (char)((uint)uRam7ffe0298 >> 0x18);
  uVar77 = CONCAT32(auVar28._10_3_,(ushort)(byte)((uint)uRam7ffe0298 >> 0x10));
  auVar61._5_8_ = 0;
  auVar61._0_5_ = uVar77;
  iVar115 = (int)uVar42;
  auVar29[4] = (char)((uint)uRam7ffe0298 >> 8);
  auVar29._0_4_ = iVar115;
  auVar29[5] = 0;
  auVar29._6_7_ = SUB137(auVar61 << 0x40,6);
  uVar42 = (uint7)(ushort)uRam7ffe029c & 0xffffffffff00ff;
  auVar30._7_5_ = 0;
  auVar30._0_7_ = uVar42;
  auVar30[0xc] = (char)((uint)uRam7ffe029c >> 0x18);
  uVar78 = CONCAT32(auVar30._10_3_,(ushort)(byte)((uint)uRam7ffe029c >> 0x10));
  auVar62._5_8_ = 0;
  auVar62._0_5_ = uVar78;
  iVar125 = (int)uVar42;
  auVar31[4] = (char)((uint)uRam7ffe029c >> 8);
  auVar31._0_4_ = iVar125;
  auVar31[5] = 0;
  auVar31._6_7_ = SUB137(auVar62 << 0x40,6);
  uVar42 = (uint7)(ushort)uRam7ffe02a0 & 0xffffffffff00ff;
  auVar32._7_5_ = 0;
  auVar32._0_7_ = uVar42;
  auVar32[0xc] = (char)((uint)uRam7ffe02a0 >> 0x18);
  uVar79 = CONCAT32(auVar32._10_3_,(ushort)(byte)((uint)uRam7ffe02a0 >> 0x10));
  auVar63._5_8_ = 0;
  auVar63._0_5_ = uVar79;
  iVar116 = (int)uVar42;
  auVar33[4] = (char)((uint)uRam7ffe02a0 >> 8);
  auVar33._0_4_ = iVar116;
  auVar33[5] = 0;
  auVar33._6_7_ = SUB137(auVar63 << 0x40,6);
  uVar42 = (uint7)(ushort)uRam7ffe02a4 & 0xffffffffff00ff;
  auVar34._7_5_ = 0;
  auVar34._0_7_ = uVar42;
  auVar34[0xc] = (char)((uint)uRam7ffe02a4 >> 0x18);
  uVar80 = CONCAT32(auVar34._10_3_,(ushort)(byte)((uint)uRam7ffe02a4 >> 0x10));
  auVar64._5_8_ = 0;
  auVar64._0_5_ = uVar80;
  iVar126 = (int)uVar42;
  auVar35[4] = (char)((uint)uRam7ffe02a4 >> 8);
  auVar35._0_4_ = iVar126;
  auVar35[5] = 0;
  auVar35._6_7_ = SUB137(auVar64 << 0x40,6);
  uVar42 = (uint7)(ushort)uRam7ffe02a8 & 0xffffffffff00ff;
  auVar36._7_5_ = 0;
  auVar36._0_7_ = uVar42;
  auVar36[0xc] = (char)((uint)uRam7ffe02a8 >> 0x18);
  uVar81 = CONCAT32(auVar36._10_3_,(ushort)(byte)((uint)uRam7ffe02a8 >> 0x10));
  auVar65._5_8_ = 0;
  auVar65._0_5_ = uVar81;
  iVar117 = (int)uVar42;
  auVar37[4] = (char)((uint)uRam7ffe02a8 >> 8);
  auVar37._0_4_ = iVar117;
  auVar37[5] = 0;
  auVar37._6_7_ = SUB137(auVar65 << 0x40,6);
  uVar42 = (uint7)(ushort)uRam7ffe02ac & 0xffffffffff00ff;
  auVar38._7_5_ = 0;
  auVar38._0_7_ = uVar42;
  auVar38[0xc] = (char)((uint)uRam7ffe02ac >> 0x18);
  uVar82 = CONCAT32(auVar38._10_3_,(ushort)(byte)((uint)uRam7ffe02ac >> 0x10));
  auVar66._5_8_ = 0;
  auVar66._0_5_ = uVar82;
  iVar127 = (int)uVar42;
  auVar39[4] = (char)((uint)uRam7ffe02ac >> 8);
  auVar39._0_4_ = iVar127;
  auVar39[5] = 0;
  auVar39._6_7_ = SUB137(auVar66 << 0x40,6);
  uVar42 = (uint7)(ushort)uRam7ffe02b0 & 0xffffffffff00ff;
  auVar40._7_5_ = 0;
  auVar40._0_7_ = uVar42;
  auVar40[0xc] = (char)((uint)uRam7ffe02b0 >> 0x18);
  uVar83 = CONCAT32(auVar40._10_3_,(ushort)(byte)((uint)uRam7ffe02b0 >> 0x10));
  auVar67._5_8_ = 0;
  auVar67._0_5_ = uVar83;
  iVar109 = (int)uVar42;
  auVar41[4] = (char)((uint)uRam7ffe02b0 >> 8);
  auVar41._0_4_ = iVar109;
  auVar41[5] = 0;
  auVar41._6_7_ = SUB137(auVar67 << 0x40,6);
  uStack_1880 = 0xe7caa302;
  if ((uint)(uint3)(auVar40._10_3_ >> 0x10) +
      (uint)(uint3)(auVar38._10_3_ >> 0x10) +
      (uint)(uint3)(auVar36._10_3_ >> 0x10) +
      (uint)(uint3)(auVar34._10_3_ >> 0x10) +
      (uint)(uint3)(auVar32._10_3_ >> 0x10) +
      (uint)(uint3)(auVar30._10_3_ >> 0x10) + (uint)(uint3)(auVar28._10_3_ >> 0x10) +
      (uint)(uint3)(auVar26._10_3_ >> 0x10) +
      (uint)(uint3)(auVar24._10_3_ >> 0x10) +
      (uint)(uint3)(auVar22._10_3_ >> 0x10) +
      (uint)(uint3)(auVar20._10_3_ >> 0x10) + (uint)(uint3)(auVar18._10_3_ >> 0x10) +
      (uint)(uint3)(auVar16._10_3_ >> 0x10) +
      (uint)(uint3)(auVar14._10_3_ >> 0x10) +
      (uint)(uint3)(auVar12._10_3_ >> 0x10) + (uint)(uint3)(auVar10._10_3_ >> 0x10) +
      auVar41._4_4_ +
      auVar39._4_4_ + auVar37._4_4_ + auVar35._4_4_ + auVar33._4_4_ + auVar31._4_4_ + auVar29._4_4_
      + auVar27._4_4_ + auVar25._4_4_ + auVar23._4_4_ + auVar21._4_4_ + auVar19._4_4_ +
        auVar17._4_4_ + auVar15._4_4_ + auVar13._4_4_ + auVar11._4_4_ +
      (int)uVar83 +
      (int)uVar82 + (int)uVar81 + (int)uVar80 + (int)uVar79 + (int)uVar78 + (int)uVar77 +
      (int)uVar76 + (int)uVar75 + (int)uVar74 + (int)uVar73 + (int)uVar72 +
      (int)uVar71 + (int)uVar70 + (int)uVar69 + (int)uVar68 +
      iVar109 + iVar127 + iVar117 + iVar126 + iVar116 + iVar125 + iVar115 +
                iVar108 + iVar124 + iVar96 + iVar123 + iVar103 +
                iVar114 + iVar129 + iVar122 + iVar113 +
                iRam7ffe0270 + iRam7ffe026c + iRam7ffe0030 + iRam7ffe02e8 + iRam7ffe02bc +
                iRam7ffe023c != -0x18355cfe) {
                    /* WARNING: Could not recover jumptable at 0x414c0c94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)&fStack_1a10)();
    return;
  }
  fVar106 = unaff_FS_OFFSET[0xc];
  uStack_1880 = 0x20;
  if (*(int *)((int)fVar106 + 0xa8) + *(int *)((int)fVar106 + 0xa4) + *(int *)((int)fVar106 + 0xb8)
      + *(int *)((int)fVar106 + 0xbc) + *(int *)((int)fVar106 + 100) != 0x20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pfVar88 = (float *)0x1b781b30;
  puStack_28 = (undefined1 *)(afStack_20 + 7);
  puStack_24 = (undefined1 *)&fStack_1a10;
LAB_414c0d2c:
  pfVar102[100] = (float)(((uint)pfVar88 ^ 0x29dc2989) + 0xfa511f23);
  piVar93 = (int *)pfVar102[100];
  pfVar88 = pfVar90;
  while( true ) {
    pfVar89 = (float *)(**(code **)(*piVar93 + 0xc))();
    pfVar102[0x33] = 0.0;
    if (pfVar89 == (float *)0x0) break;
    fVar106 = *pfVar89;
    if (fVar106 == 0.0) {
      *(float **)((int)pfVar102 + -0x12455ae6) = &fStack_1a10;
      return;
    }
    while( true ) {
      cVar84 = (**(code **)((int)fVar106 + 0x278))();
      if (cVar84 == '\0') goto LAB_414c0ddd;
      uVar133 = (**(code **)((int)pfVar89[2] + 0x28))();
      iVar103 = (int)uVar133;
      bVar104 = false;
      piVar93 = extraout_ECX;
      if ((0 < iVar103) &&
         (bVar104 = SBORROW4(iVar103,_DAT_4223ca04[6]), piVar93 = _DAT_4223ca04,
         iVar103 <= _DAT_4223ca04[6])) {
        pfVar102[0x33] = (float)pfVar89;
        goto LAB_414c0ddd;
      }
      if (bVar104) break;
      pbVar1 = (byte *)((int)pfVar102 + 0x4b);
      bVar87 = *pbVar1;
      bVar3 = *pbVar1;
      *pbVar1 = *pbVar1 + 0xa8;
      bVar85 = (byte)uVar133;
      in_AF = 9 < (bVar85 & 0xf) | in_AF;
      bVar9 = 0x99 < bVar85 || 0x57 < bVar87;
      cVar84 = bVar85 + in_AF * -6 + bVar9 * -0x60;
      pfVar90 = (float *)CONCAT31((int3)((uint6)uVar133 >> 8),cVar84);
      out((short)((uint6)uVar133 >> 0x20),cVar84);
      DAT_6f2383c2 = SUB41(pfVar88,0);
      puVar2 = (uint *)((int)pfVar88 + -0x3c7a8e59);
      bVar87 = (byte)piVar93 & 0x1f;
      *puVar2 = *puVar2 << bVar87 | *puVar2 >> 0x20 - bVar87;
      bVar104 = ((uint)piVar93 & 0x1f) == 0;
      bVar104 = (bool)(bVar104 * bVar9 | !bVar104 * ((*puVar2 & 1) != 0));
      if ((POPCOUNT(cVar84) & 1U) == 0) {
        pfVar102 = (float *)((int)pfStack_1a0c + 1);
        out(*(undefined1 *)pfStack_1a0c,(short)pfStack_19fc);
        uVar86 = in((short)pfStack_19fc);
        iVar103 = CONCAT31((int3)((uint)fStack_19f4 >> 8),uVar86);
        pfVar88 = pfStack_1a08;
        fVar106 = fStack_1a10;
        if ((bool)((bVar87 == 1) * (bVar104 ^ (int)*puVar2 < 0) |
                  (bVar87 != 1) * SCARRY1(bVar3,-0x58)) != cVar84 < '\0') {
          UNRECOVERED_JUMPTABLE = (code *)swi(1);
          (*UNRECOVERED_JUMPTABLE)();
          return;
        }
        goto LAB_414c0de3_1;
      }
      if (bVar104 || cVar84 == '\0') goto LAB_414c0d2c;
      pfVar102[-7] = (float)((int)pfVar102[-7] - (int)piVar93);
      pfStack_1a28 = (float *)((int)pfVar102 + 1);
      fVar106 = (float)CONCAT31((int3)((uint)pfVar88 >> 8),*(undefined1 *)pfVar102);
      pfVar88 = pfVar90;
      pfVar102 = pfStack_1a28;
      pfStack_1a2c = pfVar89;
      pfStack_1a24 = pfVar90;
      pfStack_1a20 = &fStack_1a10;
      fStack_1a10 = fVar106;
    }
  }
LAB_414c0ddd:
  fVar106 = pfVar102[0xf];
  fVar98 = (float)FUN_41343b20();
  pfVar102[0x38] = fVar98;
  iVar103 = _DAT_424b004c;
  pfStack_19f8 = (float *)extraout_ECX_00;
LAB_414c0de3_1:
  cVar84 = (char)iVar103 + -0x77;
  cVar94 = (char)((uint)iVar103 >> 8);
  pcVar91 = (char *)CONCAT22((short)((uint)iVar103 >> 0x10),CONCAT11(cVar84,cVar94));
  *pcVar91 = *pcVar91 + cVar94;
  (&DAT_424b004c)[(int)pfStack_19f8] = (&DAT_424b004c)[(int)pfStack_19f8] + cVar84;
  pfVar102[0x2e] = (float)pcVar91;
  uVar99 = *(uint *)((int)fVar106 + 0x18);
  if (0x40 < uVar99) {
    return;
  }
  if ((pfVar102[0x33] != 0.0) && (pfVar102[0x38] != 0.0)) {
    pfVar90 = *(float **)pfVar88[3];
    pfVar89 = (float *)((undefined4 *)pfVar88[3])[1];
    pfVar102[0x1f] = (float)pfVar89;
    if (pfVar89 != pfVar90) {
      iVar96 = *(int *)((int)pfVar102[0xf] + 0x18) * 0x44;
      iVar103 = *(int *)(_DAT_424b1c98 + 0x30 + iVar96);
      if (iVar103 != 0) {
        pfVar102[0x2e] = (float)((int)pfVar102[0x2e] + uVar99 * 0x10940);
        pfVar102[0x1e] = *(float *)(_DAT_424b1c98 + 0x20 + iVar96);
        uVar99 = *(uint *)(_DAT_424b1c98 + 0x2c + iVar96);
        iVar96 = *(int *)pfVar102[0x1e];
        pfVar102[0x1e] = *(float *)(iVar96 + 4);
        pfVar102[0x44] = (float)(*(int *)(iVar96 + 8) + -1);
        pfVar102[0x46] = (float)((int)pfVar102[0xf] + 0x1c);
        pfVar102[0x2f] = *(float *)((int)pfVar102[0xf] + 0x1c);
        while( true ) {
          fVar106 = *(float *)((int)pfVar102[0x1e] + (uVar99 & (uint)pfVar102[0x44]) * 4);
          if (*(float *)((int)fVar106 + 8) == pfVar102[0x2f]) break;
          uVar99 = uVar99 + 1;
          iVar103 = iVar103 + -1;
          if (iVar103 == 0) goto LAB_414c373d;
        }
        pfVar102[0x44] = fVar106;
        fVar98 = 0.0;
        fVar106 = pfVar88[2];
        pfVar102[0x37] = (float)CONCAT31((int3)((uint)pfVar102[0x2f] >> 8),fVar106 != 0.0);
        if ((fVar106 == 0.0) && (*(char *)(pfVar88 + 5) != '\0')) {
          pfVar89 = *(float **)pfVar88[4];
          pfVar6 = (float *)((undefined4 *)pfVar88[4])[1];
          do {
            if (pfVar89 != pfVar6) {
              pfVar95 = pfVar89;
              do {
                if (((*pfVar90 == *pfVar95) && (pfVar90[1] == pfVar95[1])) &&
                   (pfVar90[2] == pfVar95[2])) {
                  if (pfVar95 != pfVar6) {
                    pfVar102[0x37] = (float)CONCAT31((int3)((uint)pfVar90 >> 8),1);
                    fVar98 = 9.80909e-45;
                    goto LAB_414c0f57;
                  }
                  break;
                }
                pfVar95 = pfVar95 + 3;
              } while (pfVar95 != pfVar6);
            }
            pfVar90 = pfVar90 + 3;
          } while (pfVar90 != (float *)pfVar102[0x1f]);
          fVar98 = 0.0;
          pfVar102[0x37] = 0.0;
        }
LAB_414c0f57:
        pfVar102[0x1f] = fVar98;
        fStack_19f4 = 51.96405;
        pfStack_19f8 = (float *)0x414c0f64;
        iVar103 = FUN_41daa472();
        fVar106 = pfVar102[0xf];
        if (iVar103 != 0) goto LAB_414c3758;
        if (_DAT_424fdb5c == 0x7fffffff) {
          _DAT_424fdb5c = 0x7ffffffe;
          pfVar102[0x67e] = -NAN;
          fStack_19f4 = 8.40779e-45;
                    /* WARNING: Subroutine does not return */
          pfStack_19f8 = (float *)0x414c3784;
          FUN_41da8afc();
        }
        pfVar102[99] = 0.0;
        pfVar102[0x65] = 3.698022e-22;
        pfVar102[100] = 6.563102e-19;
        pfVar102[1] = pfVar102[0x65];
        *pfVar102 = pfVar102[100];
        pfVar102[0x65] = -0.18510862;
        pfVar102[100] = 4.067468e+13;
        pfVar102[3] = pfVar102[0x65];
        pfVar102[2] = pfVar102[100];
        pfVar102[0x65] = 2.0428784e+31;
        pfVar102[100] = 1.2082835e+13;
        pfVar102[0x65] = pfVar102[0x65];
        pfVar102[100] = pfVar102[100];
        pfVar102[0x21] = -0.20114306;
        pfVar102[0x20] = 5.3028782e-17;
        pfVar102[0x67] = pfVar102[0x21];
        pfVar102[0x66] = pfVar102[0x20];
        pfVar90 = pfVar102 + 100;
        pfVar102[0x20] = (float)pfVar90;
        pfVar102[0x21] = 0.0;
        puVar2 = (uint *)pfVar102[0x20];
        uVar99 = puVar2[1];
        uVar43 = puVar2[2];
        uVar44 = puVar2[3];
        *pfVar102 = (float)((uint)*pfVar102 ^ *puVar2);
        pfVar102[1] = (float)((uint)pfVar102[1] ^ uVar99);
        pfVar102[2] = (float)((uint)pfVar102[2] ^ uVar43);
        pfVar102[3] = (float)((uint)pfVar102[3] ^ uVar44);
        pfVar102[0x62] = (float)pfVar102;
        pfVar102[0x61] = 0.0;
        pfVar102[0x65] = 1.4445398e-24;
        pfVar102[100] = 6.563102e-19;
        pfVar102[0x21] = pfVar102[0x65];
        pfVar102[0x20] = pfVar102[100];
        pfVar102[0x65] = -0.2011417;
        pfVar102[100] = 149.87584;
        pfVar102[0x23] = pfVar102[0x65];
        pfVar102[0x22] = pfVar102[100];
        pfVar102[0x65] = 2.0428784e+31;
        pfVar102[100] = 1.2082835e+13;
        pfVar102[0x65] = pfVar102[0x65];
        pfVar102[100] = pfVar102[100];
        pfVar102[0x15] = -0.20114306;
        pfVar102[0x14] = 5.3028782e-17;
        pfVar102[0x67] = pfVar102[0x15];
        pfVar102[0x66] = pfVar102[0x14];
        pfVar102[0x14] = (float)pfVar90;
        pfVar102[0x15] = 0.0;
        puVar2 = (uint *)pfVar102[0x14];
        uVar99 = puVar2[1];
        uVar43 = puVar2[2];
        uVar44 = puVar2[3];
        pfVar102[0x20] = (float)((uint)pfVar102[0x20] ^ *puVar2);
        pfVar102[0x21] = (float)((uint)pfVar102[0x21] ^ uVar99);
        pfVar102[0x22] = (float)((uint)pfVar102[0x22] ^ uVar43);
        pfVar102[0x23] = (float)((uint)pfVar102[0x23] ^ uVar44);
        pfVar102[0x60] = (float)(pfVar102 + 0x20);
        pfVar102[0x65] = 2.0428784e+31;
        pfVar102[100] = 1.338243e+13;
        pfVar102[0x15] = pfVar102[0x65];
        pfVar102[0x14] = pfVar102[100];
        pfVar102[0x65] = -0.20114306;
        pfVar102[100] = 5.3028782e-17;
        pfVar102[0x17] = pfVar102[0x65];
        pfVar102[0x16] = pfVar102[100];
        pfVar102[0x65] = 2.0428784e+31;
        pfVar102[100] = 1.2082835e+13;
        pfVar102[0x65] = pfVar102[0x65];
        pfVar102[100] = pfVar102[100];
        pfVar102[0x11] = -0.20114306;
        pfVar102[0x10] = 5.3028782e-17;
        pfVar102[0x67] = pfVar102[0x11];
        pfVar102[0x66] = pfVar102[0x10];
        pfVar102[0x10] = (float)pfVar90;
        pfVar102[0x11] = 0.0;
        puVar2 = (uint *)pfVar102[0x10];
        uVar99 = puVar2[1];
        uVar43 = puVar2[2];
        uVar44 = puVar2[3];
        pfVar102[0x14] = (float)((uint)pfVar102[0x14] ^ *puVar2);
        pfVar102[0x15] = (float)((uint)pfVar102[0x15] ^ uVar99);
        pfVar102[0x16] = (float)((uint)pfVar102[0x16] ^ uVar43);
        pfVar102[0x17] = (float)((uint)pfVar102[0x17] ^ uVar44);
        pfVar102[0x5f] = (float)(pfVar102 + 0x14);
        pfVar102[0x5e] = 0.0;
        pfVar102[0x65] = 8.899038e-29;
        pfVar102[100] = 0.19991092;
        pfVar102[0x11] = pfVar102[0x65];
        pfVar102[0x10] = pfVar102[100];
        pfVar102[0x65] = -0.20114306;
        pfVar102[100] = 5.30287e-17;
        pfVar102[0x13] = pfVar102[0x65];
        pfVar102[0x12] = pfVar102[100];
        pfVar102[0x65] = 2.0428784e+31;
        pfVar102[100] = 1.2082835e+13;
        pfVar102[0x65] = pfVar102[0x65];
        pfVar102[100] = pfVar102[100];
        pfVar102[0x3d] = -0.20114306;
        pfVar102[0x3c] = 5.3028782e-17;
        pfVar102[0x67] = pfVar102[0x3d];
        pfVar102[0x66] = pfVar102[0x3c];
        pfVar102[0x3c] = (float)pfVar90;
        pfVar102[0x3d] = 0.0;
        puVar2 = (uint *)pfVar102[0x3c];
        uVar99 = puVar2[1];
        uVar43 = puVar2[2];
        uVar44 = puVar2[3];
        pfVar102[0x10] = (float)((uint)pfVar102[0x10] ^ *puVar2);
        pfVar102[0x11] = (float)((uint)pfVar102[0x11] ^ uVar99);
        pfVar102[0x12] = (float)((uint)pfVar102[0x12] ^ uVar43);
        pfVar102[0x13] = (float)((uint)pfVar102[0x13] ^ uVar44);
        pfVar102[0x5d] = (float)(pfVar102 + 0x10);
        pfVar102[0x5c] = 0.0;
        auVar120._0_4_ = -(uint)(0 < *(int *)((int)fVar106 + 0xa4));
        auVar120._4_4_ = -(uint)(0 < *(int *)((int)fVar106 + 0xa8));
        auVar120._8_4_ = -(uint)(0 < *(int *)((int)fVar106 + 0xac));
        auVar120._12_4_ = -(uint)(0 < *(int *)((int)fVar106 + 0xb0));
        uVar99 = movmskps(pfVar102 + 0x10,auVar120);
        pfVar89 = pfVar102 + 99;
        if ((uVar99 & 1) != 0) {
          pfVar89 = (float *)((int)fVar106 + 0xa4);
        }
        pfVar102[0x1e] = (float)pfVar89;
        pfVar89 = pfVar102 + 0x61;
        if ((uVar99 & 8) != 0) {
          pfVar89 = (float *)((int)fVar106 + 0xb0);
        }
        pfVar102[0x2f] = (float)pfVar89;
        pfVar89 = pfVar102 + 0x5e;
        if ((uVar99 & 4) != 0) {
          pfVar89 = (float *)((int)fVar106 + 0xac);
        }
        pfVar102[0x34] = (float)pfVar89;
        pfVar89 = pfVar102 + 0x5c;
        if ((uVar99 & 2) != 0) {
          pfVar89 = (float *)((int)fVar106 + 0xa8);
        }
        pfVar102[0x36] = (float)pfVar89;
        pfVar102[0x65] = 9.4091807e-29;
        pfVar102[100] = 3.274383e-06;
        pfVar102[0x3d] = pfVar102[0x65];
        pfVar102[0x3c] = pfVar102[100];
        pfVar102[0x65] = -0.20114306;
        pfVar102[100] = 5.3028666e-17;
        pfVar102[0x3f] = pfVar102[0x65];
        pfVar102[0x3e] = pfVar102[100];
        pfVar102[0x65] = 2.0428784e+31;
        pfVar102[100] = 1.2082835e+13;
        pfVar102[0x65] = pfVar102[0x65];
        pfVar102[100] = pfVar102[100];
        pfVar102[0x4d] = -0.20114306;
        pfVar102[0x4c] = 5.3028782e-17;
        pfVar102[0x67] = pfVar102[0x4d];
        pfVar102[0x66] = pfVar102[0x4c];
        pfVar102[0x4c] = (float)pfVar90;
        pfVar102[0x4d] = 0.0;
        puVar2 = (uint *)pfVar102[0x4c];
        uVar99 = puVar2[1];
        uVar43 = puVar2[2];
        uVar44 = puVar2[3];
        pfVar102[0x3c] = (float)((uint)pfVar102[0x3c] ^ *puVar2);
        pfVar102[0x3d] = (float)((uint)pfVar102[0x3d] ^ uVar99);
        pfVar102[0x3e] = (float)((uint)pfVar102[0x3e] ^ uVar43);
        pfVar102[0x3f] = (float)((uint)pfVar102[0x3f] ^ uVar44);
        pfVar102[0x5b] = (float)(pfVar102 + 0x3c);
        pfVar102[0x67e] = 0.0;
        fStack_19f4 = pfVar102[0x33];
        pfStack_19f8 = (float *)0x414c1451;
        FUN_41b45ed0();
        pfStack_1a00 = pfVar102 + 0x52;
        pfStack_19f8 = pfVar102 + 0x5a;
        pfStack_19fc = (float *)_DAT_42500694;
        pfStack_1a04 = (float *)0x414c146a;
        FUN_4137b6b0();
        pfVar102[0x35] = (float)((int)pfVar102[0xf] + 0xc);
        pfVar102[0x65] = 2.0376566e+31;
        pfVar102[100] = 1.2905137e-08;
        pfVar102[0x4d] = pfVar102[0x65];
        pfVar102[0x4c] = pfVar102[100];
        pfVar102[0x65] = -0.20114306;
        pfVar102[100] = 5.3028782e-17;
        pfVar102[0x4f] = pfVar102[0x65];
        pfVar102[0x4e] = pfVar102[100];
        pfVar102[0x65] = 2.0428784e+31;
        pfVar102[100] = 1.2082835e+13;
        pfVar102[0x65] = pfVar102[0x65];
        pfVar102[100] = pfVar102[100];
        pfVar102[0x49] = -0.20114306;
        pfVar102[0x48] = 5.3028782e-17;
        pfVar102[0x67] = pfVar102[0x49];
        pfVar102[0x66] = pfVar102[0x48];
        pfVar102[0x48] = (float)(pfVar102 + 100);
        pfVar102[0x49] = 0.0;
        puVar2 = (uint *)pfVar102[0x48];
        uVar99 = puVar2[1];
        uVar43 = puVar2[2];
        uVar44 = puVar2[3];
        pfVar102[0x4c] = (float)((uint)pfVar102[0x4c] ^ *puVar2);
        pfVar102[0x4d] = (float)((uint)pfVar102[0x4d] ^ uVar99);
        pfVar102[0x4e] = (float)((uint)pfVar102[0x4e] ^ uVar43);
        pfVar102[0x4f] = (float)((uint)pfVar102[0x4f] ^ uVar44);
        pfVar102[0x59] = (float)(pfVar102 + 0x4c);
        pfVar102[0x65] = 2.0428784e+31;
        pfVar102[100] = 1.2073279e+13;
        pfVar102[0x49] = pfVar102[0x65];
        pfVar102[0x48] = pfVar102[100];
        pfVar102[0x65] = -0.20114306;
        pfVar102[100] = 5.3028782e-17;
        pfVar102[0x4b] = pfVar102[0x65];
        pfVar102[0x4a] = pfVar102[100];
        pfVar102[0x65] = 2.0428784e+31;
        pfVar102[100] = 1.2082835e+13;
        pfVar102[0x65] = pfVar102[0x65];
        pfVar102[100] = pfVar102[100];
        pfVar102[0x31] = -0.20114306;
        pfVar102[0x30] = 5.3028782e-17;
        pfVar102[0x67] = pfVar102[0x31];
        pfVar102[0x66] = pfVar102[0x30];
        pfVar102[0x30] = (float)(pfVar102 + 100);
        pfVar102[0x31] = 0.0;
        puVar2 = (uint *)pfVar102[0x30];
        uVar99 = puVar2[1];
        uVar43 = puVar2[2];
        uVar44 = puVar2[3];
        pfVar102[0x48] = (float)((uint)pfVar102[0x48] ^ *puVar2);
        pfVar102[0x49] = (float)((uint)pfVar102[0x49] ^ uVar99);
        pfVar102[0x4a] = (float)((uint)pfVar102[0x4a] ^ uVar43);
        pfVar102[0x4b] = (float)((uint)pfVar102[0x4b] ^ uVar44);
        pfVar102[0x58] = (float)(pfVar102 + 0x48);
        pfVar102[0x67e] = 1.4013e-45;
        pfVar90 = pfVar102 + 0x62;
        pfStack_1a30 = pfVar102 + 0x39;
        pfStack_19f8 = (float *)pfVar102[0x1e];
        pfStack_19fc = pfVar90;
        pfStack_1a00 = (float *)pfVar102[0x2f];
        pfStack_1a04 = pfVar102 + 0x60;
        pfStack_1a08 = (float *)pfVar102[0x35];
        pfStack_1a0c = pfVar102 + 0x5f;
        fStack_1a10 = pfVar102[0x34];
        pfStack_1a20 = pfVar102 + 0x52;
        pfStack_1a24 = pfVar102 + 0x59;
        pfStack_1a28 = (float *)pfVar102[0x46];
        pfStack_1a2c = pfVar102 + 0x58;
        pfStack_1a34 = (float *)0x414c16c5;
        FUN_414baa50();
        fStack_1a3c = pfVar102[0x53];
        if ((fStack_1a3c != 0.0) &&
           (pfStack_1a34 = (float *)pfVar102[0x52], pfStack_1a34 != (float *)0xfffffffe)) {
          pfStack_1a38 = (float *)0xffffd8f0;
          fStack_1a40 = 12.75559;
          FUN_41dbd620();
        }
        pfVar102[0x36] = *(float *)((int)pfVar88[3] + 4);
        pfVar102[0x4c] = 0.0;
        puVar7 = (undefined8 *)pfVar102[0xf];
        fVar106 = *(float *)((int)puVar7 + 0x14) - *(float *)(puVar7 + 1);
        fVar98 = (float)*(undefined8 *)((int)puVar7 + 0xc) - (float)*puVar7;
        fVar112 = (float)((ulonglong)*(undefined8 *)((int)puVar7 + 0xc) >> 0x20) -
                  (float)((ulonglong)*puVar7 >> 0x20);
        fVar128 = _DAT_4205a554 /
                  (SQRT(fVar112 * fVar112 + fVar106 * fVar106 + fVar98 * fVar98) + _DAT_4205a5cc);
        *(ulonglong *)(pfVar102 + 0x20) = CONCAT44(fVar128 * fVar112,fVar128 * fVar98);
        pfVar102[0x22] = fVar128 * fVar106;
        pfVar102[0x14] = 0.0;
        pfVar102[0x15] = 0.0;
        pfVar102[0x16] = 0.0;
        pfVar102[0x67e] = 2.8026e-45;
        pfStack_1a34 = pfVar102 + 0x14;
        pfStack_1a38 = pfVar102 + 0x20;
        fStack_1a3c = 12.755755;
        FUN_41575170();
        pfStack_1a34 = pfVar102 + 0x10;
        fVar106 = *(float *)((int)pfVar102[0x36] + -4) - *(float *)((undefined8 *)pfVar102[0xf] + 1)
        ;
        uVar4 = *(undefined8 *)((int)pfVar102[0x36] + -0xc);
        uVar5 = *(undefined8 *)pfVar102[0xf];
        fVar98 = (float)uVar4 - (float)uVar5;
        fVar112 = (float)((ulonglong)uVar4 >> 0x20) - (float)((ulonglong)uVar5 >> 0x20);
        fVar128 = _DAT_4205a554 /
                  (SQRT(fVar112 * fVar112 + fVar106 * fVar106 + fVar98 * fVar98) + _DAT_4205a5cc);
        pfVar102[0x20] = fVar128 * fVar98;
        pfVar102[0x21] = fVar128 * fVar112;
        pfVar102[0x22] = fVar128 * fVar106;
        pfVar102[0x10] = 0.0;
        pfVar102[0x11] = 0.0;
        pfVar102[0x12] = 0.0;
        pfStack_1a38 = pfVar102 + 0x20;
        fStack_1a3c = 12.755896;
        FUN_41575170();
        pfStack_1a34 = pfVar102 + 0x10;
        pfStack_1a38 = pfVar102 + 0x14;
        fStack_1a3c = 12.755911;
        fVar105 = (float10)FUN_41573e80();
        pfVar102[0x57] = (float)fVar105;
        pfVar102[0x4c] = pfVar102[0x57];
        pfVar102[0x65] = 2.0366652e+31;
        pfVar102[100] = 8.0632934e-10;
        pfVar102[1] = pfVar102[0x65];
        *pfVar102 = pfVar102[100];
        pfVar102[0x65] = -0.20114306;
        pfVar102[100] = 5.3028782e-17;
        pfVar102[3] = pfVar102[0x65];
        pfVar102[2] = pfVar102[100];
        pfVar102[0x65] = 2.0428784e+31;
        pfVar102[100] = 1.2082835e+13;
        pfVar102[0x65] = pfVar102[0x65];
        pfVar102[100] = pfVar102[100];
        pfVar102[0x3d] = -0.20114306;
        pfVar102[0x3c] = 5.3028782e-17;
        pfVar102[0x67] = pfVar102[0x3d];
        pfVar102[0x66] = pfVar102[0x3c];
        pfVar102[0x3c] = (float)(pfVar102 + 100);
        pfVar102[0x3d] = 0.0;
        puVar2 = (uint *)pfVar102[0x3c];
        uVar99 = puVar2[1];
        uVar43 = puVar2[2];
        uVar44 = puVar2[3];
        *pfVar102 = (float)((uint)*pfVar102 ^ *puVar2);
        pfVar102[1] = (float)((uint)pfVar102[1] ^ uVar99);
        pfVar102[2] = (float)((uint)pfVar102[2] ^ uVar43);
        pfVar102[3] = (float)((uint)pfVar102[3] ^ uVar44);
        pfVar102[100] = (float)(pfVar102 + 0x39);
        pfStack_1a38 = pfVar102 + 0x65;
        pfVar102[0x65] = (float)pfVar102;
        pfStack_1a34 = pfVar102 + 0x4c;
        fStack_1a3c = 12.75617;
        FUN_414c04d0();
        auVar120 = ZEXT816(0);
        *(undefined1 (*) [16])(pfVar102 + 0x74) = auVar120;
        *(undefined1 (*) [16])(pfVar102 + 0x70) = auVar120;
        *(undefined1 (*) [16])(pfVar102 + 0x6c) = auVar120;
        *(undefined1 (*) [16])(pfVar102 + 0x68) = auVar120;
        *(undefined1 (*) [16])(pfVar102 + 100) = auVar120;
        fStack_1a3c = pfVar102[0x33];
        fStack_1a40 = 12.756223;
        FUN_413f8ab0();
        fVar106 = pfVar102[0xf];
        fVar98 = (float)((*(int *)((int)fVar106 + 0x20) % 0x96) * 0x98);
        *(bool *)(pfVar102 + 0x34) =
             *(int *)((int)fVar98 + 0x424f7e98) == *(int *)((int)fVar106 + 0x20);
        pfVar102[0x55] = fVar98;
        *(bool *)((int)pfVar102 + 0xef) = *(char *)((int)fVar98 + 0x424f7ea9) != '\0';
        pfStack_1a44 = *(float **)pfVar88[3];
        iVar103 = ((int *)pfVar88[3])[1];
        fStack_1a40 = (float)((int)pfVar102[0x36] + -0xc);
        pfVar102[0x46] = fStack_1a40;
        if ((uint)((iVar103 - (int)pfStack_1a44 >> 2) * -0x55555555) < 2) {
          pfVar102[0x43] = 0.0;
        }
        else {
          puStack_1a48 = (undefined4 *)0x414c19f5;
          fVar106 = (float)FUN_414c02f0();
          pfVar102[0x43] = fVar106;
          fVar106 = pfVar102[0xf];
        }
        fStack_1a40 = *(float *)((int)fVar106 + 0x2c);
        if (*(char *)((int)fVar106 + 0x94) == '\0') {
          fStack_1a40 = (float)((int)fStack_1a40 + -1);
          pfStack_1a44 = (float *)0x414c1a37;
          fVar106 = (float)FUN_4133aa00();
          pfVar102[0x47] = fVar106;
        }
        else {
          pfStack_1a44 = (float *)0x414c1a22;
          fVar106 = (float)FUN_4133aa00();
          pfVar102[0x47] = fVar106;
        }
        pfStack_1a44 = (float *)0x414c1a48;
        cVar84 = FUN_413f6db0();
        fVar106 = 0.0;
        pfVar102[0x45] = 0.0;
        if (pfVar102[0x47] != 0.0 && cVar84 == '\0') {
          puVar92 = (undefined4 *)pfVar102[0x2e];
          iVar103 = puVar92[4];
          if (iVar103 == 0) {
LAB_414c1b22:
            pfVar102[0x45] = 0.0;
          }
          else {
            uVar99 = puVar92[3];
            fVar98 = pfVar102[0x47];
            fVar106 = *(float *)((int)fVar98 + 0x18);
            fVar112 = *(float *)((int)fVar98 + 0x10);
            fVar98 = *(float *)((int)fVar98 + 0x14);
            iVar96 = *(int *)*puVar92;
            pfVar102[0x1e] = *(float *)(iVar96 + 4);
            iVar96 = *(int *)(iVar96 + 8);
            pfVar102[0x2f] = *(float *)((int)pfVar102[0xf] + 0x2c);
            pfVar102[0x35] = *(float *)((int)pfVar102[0xf] + 0x154);
            while( true ) {
              pfVar89 = *(float **)((int)pfVar102[0x1e] + (iVar96 - 1U & uVar99) * 4);
              pfVar90 = (float *)pfVar89[0x21];
              if ((int)pfVar90 < (int)pfVar102[0x2f]) break;
LAB_414c1ac0:
              uVar99 = uVar99 + 1;
              iVar103 = iVar103 + -1;
              if (iVar103 == 0) goto LAB_414c1b22;
            }
            if ((int)pfVar90 <= (int)pfVar102[0x35]) goto LAB_414c1b22;
            fVar130 = pfVar89[2] - fVar106;
            fVar128 = *pfVar89 - fVar112;
            fVar121 = pfVar89[1] - fVar98;
            fVar112 = *pfVar89;
            fVar98 = pfVar89[1];
            fVar106 = pfVar89[2];
            if (fVar121 * fVar121 + fVar130 * fVar130 + fVar128 * fVar128 <= _DAT_42070590)
            goto LAB_414c1ac0;
            pfVar102[0x45] = (float)CONCAT31((int3)((uint)iVar103 >> 8),1);
          }
          fVar106 = unaff_FS_OFFSET[0xc];
          fVar106 = (float)(*(int *)((int)fVar106 + 0xa8) + *(int *)((int)fVar106 + 0xa4) +
                            *(int *)((int)fVar106 + 0xb8) + *(int *)((int)fVar106 + 0xbc) +
                           *(int *)((int)fVar106 + 100));
          *pfVar102 = 4.48416e-44;
          pfVar102[0x67e] = 2.8026e-45;
          if (*pfVar102 != fVar106) {
                    /* WARNING: Could not recover jumptable at 0x414c1ba5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)CONCAT31((uint3)((uint)pfVar90 >> 8) ^ (uint3)((uint)fVar106 >> 8) & 0xffff00,
                               SUB41(fVar106,0) & ((byte)(((uint)pfVar102 & 0xffff) >> 6) | 0xb5)))
                      ();
            return;
          }
          *pfVar102 = 3.4754394e-11;
          pfStack_1a44 = (float *)0x414c1bdb;
          fVar105 = (float10)(**(code **)(*(int *)*pfVar102 + 0x30))();
          pfVar102[0x56] = (float)fVar105;
          fVar106 = (float)CONCAT31((int3)((uint)extraout_EDX >> 8),
                                    *(float *)((int)pfVar102[0xf] + 0x164) <=
                                    (float)(int)((float)*(int *)((int)pfVar102[0xf] + 0x2c) *
                                                 (float)_DAT_4223ca04[8] - pfVar102[0x56]));
        }
        pfVar102[0x54] = fVar106;
        pfStack_1a44 = (float *)0x414c1c20;
        cVar84 = FUN_413f6db0();
        if (cVar84 == '\0') {
          if (*(char *)((int)pfVar102[0xf] + 0x175) != '\0') {
            fVar106 = *(float *)(_DAT_424b004c + 0x435940);
            fVar98 = (float)_DAT_4223ca04[8];
            iVar96 = (int)((*(float *)((int)pfVar102[0xf] + 0x164) + fVar106) / fVar98 +
                          _DAT_4205a518);
            iVar103 = *(int *)((int)pfVar102[0xf] + 0x90) + 8;
            if (iVar96 <= iVar103) {
              iVar103 = iVar96;
            }
            iVar96 = *(int *)((int)pfVar102[0x2e] + 0x10);
            if (iVar96 != 0) {
              pfVar102[0x51] = (float)((int)pfVar102[0xf] + 0xd0);
              fVar106 = fVar98 * (float)iVar103 - fVar106;
              pfVar102[0x1e] = (float)((undefined4 *)pfVar102[0x2e])[3];
              fVar112 = pfVar102[0x47];
              fVar98 = *(float *)((int)fVar112 + 0x18);
              fVar128 = *(float *)((int)fVar112 + 0x10);
              fVar112 = *(float *)((int)fVar112 + 0x14);
              iVar103 = **(int **)pfVar102[0x2e];
              pfVar102[0x2f] = *(float *)(iVar103 + 4);
              iVar103 = *(int *)(iVar103 + 8);
              pfVar102[0x35] = (float)(iVar96 + -1);
              fVar121 = 0.0;
              pfStack_1a44 = (float *)0x0;
              do {
                pfVar90 = pfStack_1a44;
                pfStack_1a44 = *(float **)
                                ((int)pfVar102[0x2f] +
                                ((int)pfVar102[0x1e] + (int)fVar121 & iVar103 - 1U) * 4);
                fVar98 = pfStack_1a44[2] - fVar98;
                fVar128 = *pfStack_1a44 - fVar128;
                fVar112 = pfStack_1a44[1] - fVar112;
                if (_DAT_42070590 < fVar112 * fVar112 + fVar98 * fVar98 + fVar128 * fVar128) {
                  puVar92 = *(undefined4 **)
                             (*(int *)((int)pfVar102[0x2e] + 4) +
                             (*(int *)((int)pfVar102[0x2e] + 8) - 1U & (uint)pfVar102[0x1e]) * 4);
                  goto LAB_414c1e58;
                }
              } while ((fVar106 < pfStack_1a44[0x25]) &&
                      (bVar104 = pfVar102[0x35] != fVar121, fVar121 = (float)((int)fVar121 + 1),
                      fVar128 = *pfStack_1a44, fVar112 = pfStack_1a44[1], fVar98 = pfStack_1a44[2],
                      bVar104));
              if ((pfVar90 == (float *)0x0) ||
                 (((fVar98 = pfStack_1a44[0x25], fVar106 <= fVar98 ||
                   (fVar112 = pfVar90[0x25], fVar112 <= fVar98)) ||
                  (pfVar102[0x67e] = 2.8026e-45,
                  (fVar106 - fVar98) / (fVar112 - fVar98) <= _DAT_4205a518)))) {
                pfVar102[0x67e] = 2.8026e-45;
                puStack_1a48 = (undefined4 *)0x414c1fa0;
                FUN_414b8780();
              }
              else {
                puStack_1a48 = (undefined4 *)0x414c1e35;
                pfStack_1a44 = pfVar90;
                FUN_414b8780();
              }
            }
          }
        }
        else {
          pfVar102[0x1e] = *(float *)((int)pfVar102[0xf] + 0x2c);
          pfStack_1a44 = *(float **)((int)pfVar102[0xf] + 0x18);
          puStack_1a48 = (undefined4 *)0x414c1c39;
          bVar87 = FUN_41351e00();
          iVar103 = *(int *)((int)pfVar102[0x2e] + 0x10);
          if (iVar103 != 0) {
            pfVar102[0x1e] = (float)((int)pfVar102[0x1e] - (uint)(bVar87 ^ 1));
            uVar99 = ((undefined4 *)pfVar102[0x2e])[3];
            iVar96 = **(int **)pfVar102[0x2e];
            pfVar102[0x2f] = *(float *)(iVar96 + 4);
            pfVar102[0x2e] = (float)(*(int *)(iVar96 + 8) + -1);
            puVar92 = (undefined4 *)0x0;
            do {
              puVar8 = *(undefined4 **)((int)pfVar102[0x2f] + ((uint)pfVar102[0x2e] & uVar99) * 4);
              if (((puVar92 != (undefined4 *)0x0) && ((int)puVar92[0x21] <= (int)pfVar102[0x1e])) &&
                 ((int)puVar8[0x21] < (int)pfVar102[0x1e])) goto LAB_414c1e58;
              uVar99 = uVar99 + 1;
              iVar103 = iVar103 + -1;
              puVar92 = puVar8;
            } while (iVar103 != 0);
            if (puVar8 == (undefined4 *)0x0) goto LAB_414c1fa0;
LAB_414c1e58:
            fStack_1a4c = pfVar102[0xf];
            *(undefined4 *)((int)fStack_1a4c + 0xd0) = *puVar92;
            *(undefined4 *)((int)fStack_1a4c + 0xd4) = puVar92[1];
            *(undefined4 *)((int)fStack_1a4c + 0xd8) = puVar92[2];
            *(undefined4 *)((int)fStack_1a4c + 0xdc) = puVar92[3];
            *(undefined4 *)((int)fStack_1a4c + 0xe0) = puVar92[4];
            *(undefined4 *)((int)fStack_1a4c + 0xe4) = puVar92[5];
            *(undefined4 *)((int)fStack_1a4c + 0xe8) = puVar92[6];
            *(undefined4 *)((int)fStack_1a4c + 0xec) = puVar92[7];
            *(undefined4 *)((int)fStack_1a4c + 0xf0) = puVar92[8];
            *(undefined4 *)((int)fStack_1a4c + 0xf4) = puVar92[9];
            *(undefined4 *)((int)fStack_1a4c + 0xf8) = puVar92[10];
            *(undefined4 *)((int)fStack_1a4c + 0xfc) = puVar92[0xb];
            *(undefined4 *)((int)fStack_1a4c + 0x100) = puVar92[0xc];
            *(undefined4 *)((int)fStack_1a4c + 0x104) = puVar92[0xd];
            *(undefined4 *)((int)fStack_1a4c + 0x108) = puVar92[0xe];
            uVar49 = puVar92[0x10];
            uVar50 = puVar92[0x11];
            uVar51 = puVar92[0x12];
            uVar45 = puVar92[0x13];
            uVar46 = puVar92[0x14];
            uVar47 = puVar92[0x15];
            uVar48 = puVar92[0x16];
            *(undefined4 *)((int)fStack_1a4c + 0x10c) = puVar92[0xf];
            *(undefined4 *)((int)fStack_1a4c + 0x110) = uVar49;
            *(undefined4 *)((int)fStack_1a4c + 0x114) = uVar50;
            *(undefined4 *)((int)fStack_1a4c + 0x118) = uVar51;
            *(undefined4 *)((int)fStack_1a4c + 0x11c) = uVar45;
            *(undefined4 *)((int)fStack_1a4c + 0x120) = uVar46;
            *(undefined4 *)((int)fStack_1a4c + 0x124) = uVar47;
            *(undefined4 *)((int)fStack_1a4c + 0x128) = uVar48;
            *(undefined8 *)((int)fStack_1a4c + 300) = *(undefined8 *)(puVar92 + 0x17);
            *(undefined4 *)((int)fStack_1a4c + 0x134) = puVar92[0x19];
            *(undefined4 *)((int)fStack_1a4c + 0x138) = puVar92[0x1a];
            *(undefined4 *)((int)fStack_1a4c + 0x13c) = puVar92[0x1b];
            fStack_1a4c = (float)((int)fStack_1a4c + 0x140);
            puStack_1a48 = puVar92 + 0x1c;
            pfStack_1a44 = (float *)0xf050;
            fStack_1a50 = 12.757686;
            FUN_4200c9a0();
            pfVar102[0x67e] = 2.8026e-45;
          }
        }
LAB_414c1fa0:
        pfVar102[0x67e] = 2.8026e-45;
        fStack_1a50 = (float)(uint)*(byte *)(pfVar102 + 0x37);
        fStack_1a4c = pfVar88[3];
        pfVar102[0x2e] = fStack_1a50;
        pfStack_1a54 = (float *)0x414c1fc6;
        FUN_414bd940();
        *(byte *)(pfVar102 + 0x34) = *(byte *)(pfVar102 + 0x34) & *(byte *)((int)pfVar102 + 0xef);
        pfVar102[0x1e] = (float)((int)pfVar102[0x55] + 0x424f7eac);
        pfVar102[0x3c] = 3.4028235e+38;
        pfVar102[0x48] = 0.0;
        if (*(char *)(pfVar102 + 0x37) == '\0') {
          fVar106 = pfVar102[0xf];
          pfStack_1a54 = (float *)0x0;
          FUN_414be620(pfVar102 + 0x14,(int)fVar106 + 0xd0,pfVar102[0x33],fVar106,pfVar102[0x46],
                       *(undefined4 *)((int)fVar106 + 0xc4),*(undefined4 *)((int)fVar106 + 200));
          fVar106 = 8.40779e-45;
          pfVar90 = (float *)pfVar102[0xf];
          if (SUB41(pfVar102[0x45],0) == '\0' && *(char *)(pfVar102 + 0x54) == '\0') {
            if (*(char *)(pfVar102 + 0x1a) == '\0' || SUB41(pfVar102[0x43],0) != '\0') {
              fVar106 = 5.60519e-45;
              if ((SUB41(pfVar102[0x43],0) == '\0' && *(char *)(pfVar102 + 0x34) == '\0') &&
                 (fVar106 = 7.00649e-45, *(char *)((int)pfVar90 + 0x95) == '\0')) {
                fVar98 = *pfVar90;
                fVar112 = pfVar90[1];
                fVar128 = pfVar90[2];
                fVar106 = pfVar102[0x36];
                fVar130 = *(float *)((int)fVar106 + -0xc) - fVar98;
                fVar121 = *(float *)((int)fVar106 + -8) - fVar112;
                fVar106 = *(float *)((int)fVar106 + -4) - fVar128;
                auVar118._0_4_ = (pfVar90[3] - fVar98) * (pfVar90[3] - fVar98);
                auVar118._4_4_ = fVar130 * fVar130;
                auVar118._8_4_ = (pfVar90[5] - fVar98) * (pfVar90[5] - fVar98);
                auVar118._12_4_ = (pfVar90[6] - fVar98) * (pfVar90[6] - fVar98);
                auVar110._0_4_ =
                     (pfVar90[5] - fVar128) * (pfVar90[5] - fVar128) +
                     (pfVar90[4] - fVar112) * (pfVar90[4] - fVar112) + auVar118._0_4_;
                auVar110._4_4_ = fVar106 * fVar106 + fVar121 * fVar121 + auVar118._4_4_;
                auVar110._8_4_ =
                     (pfVar90[7] - fVar128) * (pfVar90[7] - fVar128) +
                     (pfVar90[6] - fVar112) * (pfVar90[6] - fVar112) + auVar118._8_4_;
                auVar110._12_4_ =
                     (pfVar90[8] - fVar128) * (pfVar90[8] - fVar128) +
                     (pfVar90[7] - fVar112) * (pfVar90[7] - fVar112) + auVar118._12_4_;
                auVar120 = rsqrtps(auVar118,auVar110);
                fVar106 = auVar110._0_4_ * auVar120._0_4_;
                fVar98 = auVar110._4_4_ * auVar120._4_4_;
                fVar106 = (float)(_DAT_4205afc0 <
                                  (float)(-(uint)(_DAT_4206ce80 <=
                                                 (float)((uint)auVar110._0_4_ & _DAT_4205a540)) &
                                         (uint)((fVar106 * auVar120._0_4_ + _DAT_4206ce70) *
                                               _DAT_4206ce60 * fVar106)) -
                                  (float)(-(uint)(fRam4206ce84 <=
                                                 (float)((uint)auVar110._4_4_ & uRam4205a544)) &
                                         (uint)((fVar98 * auVar120._4_4_ + fRam4206ce74) *
                                               fRam4206ce64 * fVar98)) | 2);
              }
            }
            else {
              fVar106 = 1.4013e-45;
              if (*(char *)(pfVar102 + 0x34) != '\0') {
                fVar106 = (float)((uint)(*(int *)pfVar102[0x1e] != 4) * 3 + 1);
              }
            }
          }
          if (((*(byte *)(_DAT_424f639c + 0x29ac4 + (uint)*(byte *)(_DAT_424f639c + 0x29acc) * 4) &
               4) != 0) && (((uint)fVar106 & 0xfffffffe) == 2)) {
            pfVar102[0x1f] = fVar106;
            pfVar102[1] = 1.4742509e-38;
            *pfVar102 = 7.6584463e-16;
            pfVar102[0x21] = pfVar102[1];
            pfVar102[0x20] = *pfVar102;
            pfVar102[1] = -8.923022e-21;
            *pfVar102 = 1.5150213e-36;
            pfVar102[0x23] = pfVar102[1];
            pfVar102[0x22] = *pfVar102;
            pfVar102[1] = 1.3330397e-06;
            *pfVar102 = -2.3813749e+10;
            pfVar102[0x25] = pfVar102[1];
            pfVar102[0x24] = *pfVar102;
            pfVar102[1] = -1.5336777e+30;
            *pfVar102 = -2.784772e+29;
            pfVar102[0x27] = pfVar102[1];
            pfVar102[0x26] = *pfVar102;
            pfVar102[1] = 2.0428784e+31;
            *pfVar102 = 1.2082835e+13;
            pfVar102[1] = pfVar102[1];
            *pfVar102 = *pfVar102;
            pfVar102[0x11] = -0.20114306;
            pfVar102[0x10] = 5.3028782e-17;
            pfVar102[3] = pfVar102[0x11];
            pfVar102[2] = pfVar102[0x10];
            pfVar102[0x11] = 7.407823e+12;
            pfVar102[0x10] = -1.5721956e-17;
            pfVar102[5] = pfVar102[0x11];
            pfVar102[4] = pfVar102[0x10];
            pfVar102[0x11] = -1.5336777e+30;
            pfVar102[0x10] = -2.7847772e+29;
            pfVar102[7] = pfVar102[0x11];
            pfVar102[6] = pfVar102[0x10];
            pfVar102[0x10] = (float)pfVar102;
            pfVar102[0x11] = 0.0;
            puVar2 = (uint *)pfVar102[0x10];
            uVar99 = puVar2[1];
            uVar43 = puVar2[2];
            uVar44 = puVar2[3];
            pfVar102[0x20] = (float)((uint)pfVar102[0x20] ^ *puVar2);
            pfVar102[0x21] = (float)((uint)pfVar102[0x21] ^ uVar99);
            pfVar102[0x22] = (float)((uint)pfVar102[0x22] ^ uVar43);
            pfVar102[0x23] = (float)((uint)pfVar102[0x23] ^ uVar44);
            uVar99 = puVar2[5];
            uVar43 = puVar2[6];
            uVar44 = puVar2[7];
            pfVar102[0x24] = (float)((uint)pfVar102[0x24] ^ puVar2[4]);
            pfVar102[0x25] = (float)((uint)pfVar102[0x25] ^ uVar99);
            pfVar102[0x26] = (float)((uint)pfVar102[0x26] ^ uVar43);
            pfVar102[0x27] = (float)((uint)pfVar102[0x27] ^ uVar44);
            pfStack_1a54 = pfVar102 + 0x20;
            pfStack_1a54 = (float *)FUN_42033bb0();
            FUN_41413f60(0x421764e2,3,pfVar102 + 0x20);
            fVar106 = unaff_FS_OFFSET[0xc];
            UNRECOVERED_JUMPTABLE =
                 (code *)(*(int *)((int)fVar106 + 0xa8) + *(int *)((int)fVar106 + 0xa4) +
                          *(int *)((int)fVar106 + 0xb8) + *(int *)((int)fVar106 + 0xbc) +
                         *(int *)((int)fVar106 + 100));
            *pfVar102 = 4.48416e-44;
            if ((code *)*pfVar102 != UNRECOVERED_JUMPTABLE) {
                    /* WARNING: Could not recover jumptable at 0x414c244b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*UNRECOVERED_JUMPTABLE)();
              return;
            }
            *pfVar102 = 4.919636e+15;
            fVar106 = *pfVar102;
            pfVar102[1] = 1.4742509e-38;
            *pfVar102 = 7.658463e-16;
            pfVar102[0x21] = pfVar102[1];
            pfVar102[0x20] = *pfVar102;
            pfVar102[1] = -8.923022e-21;
            *pfVar102 = 1.5150213e-36;
            pfVar102[0x23] = pfVar102[1];
            pfVar102[0x22] = *pfVar102;
            pfVar102[1] = 3.3627737e+22;
            *pfVar102 = -7.694637e-17;
            pfVar102[0x25] = pfVar102[1];
            pfVar102[0x24] = *pfVar102;
            pfVar102[1] = -2.3494187e-26;
            *pfVar102 = -2.484997e-06;
            pfVar102[0x27] = pfVar102[1];
            pfVar102[0x26] = *pfVar102;
            pfVar102[1] = 1.1500655e+13;
            *pfVar102 = 2.067729e+32;
            pfVar102[0x29] = pfVar102[1];
            pfVar102[0x28] = *pfVar102;
            pfVar102[1] = -1.7091577e+38;
            *pfVar102 = 3.1823775e+32;
            pfVar102[0x2b] = pfVar102[1];
            pfVar102[0x2a] = *pfVar102;
            pfVar102[1] = 2.0428784e+31;
            *pfVar102 = 1.2082835e+13;
            pfVar102[1] = pfVar102[1];
            *pfVar102 = *pfVar102;
            pfVar102[0x11] = -0.20114306;
            pfVar102[0x10] = 5.3028782e-17;
            pfVar102[3] = pfVar102[0x11];
            pfVar102[2] = pfVar102[0x10];
            pfVar102[0x11] = 7.407823e+12;
            pfVar102[0x10] = -1.5721956e-17;
            pfVar102[5] = pfVar102[0x11];
            pfVar102[4] = pfVar102[0x10];
            pfVar102[0x11] = -1.5336777e+30;
            pfVar102[0x10] = -2.7847772e+29;
            pfVar102[7] = pfVar102[0x11];
            pfVar102[6] = pfVar102[0x10];
            pfVar102[0x11] = 1.1500655e+13;
            pfVar102[0x10] = 2.1483252e+32;
            pfVar102[9] = pfVar102[0x11];
            pfVar102[8] = pfVar102[0x10];
            pfVar102[0x11] = -1.7091577e+38;
            pfVar102[0x10] = 3.1823775e+32;
            pfVar102[0xb] = pfVar102[0x11];
            pfVar102[10] = pfVar102[0x10];
            pfVar102[0x10] = (float)pfVar102;
            pfVar102[0x11] = 0.0;
            puVar2 = (uint *)pfVar102[0x10];
            uVar99 = puVar2[1];
            uVar43 = puVar2[2];
            uVar44 = puVar2[3];
            pfVar102[0x20] = (float)((uint)pfVar102[0x20] ^ *puVar2);
            pfVar102[0x21] = (float)((uint)pfVar102[0x21] ^ uVar99);
            pfVar102[0x22] = (float)((uint)pfVar102[0x22] ^ uVar43);
            pfVar102[0x23] = (float)((uint)pfVar102[0x23] ^ uVar44);
            uVar99 = puVar2[5];
            uVar43 = puVar2[6];
            uVar44 = puVar2[7];
            pfVar102[0x24] = (float)((uint)pfVar102[0x24] ^ puVar2[4]);
            pfVar102[0x25] = (float)((uint)pfVar102[0x25] ^ uVar99);
            pfVar102[0x26] = (float)((uint)pfVar102[0x26] ^ uVar43);
            pfVar102[0x27] = (float)((uint)pfVar102[0x27] ^ uVar44);
            auVar107._0_4_ = (uint)pfVar102[0x28] ^ puVar2[8];
            auVar107._4_4_ = (uint)pfVar102[0x29] ^ puVar2[9];
            auVar107._8_4_ = (uint)pfVar102[0x2a] ^ puVar2[10];
            auVar107._12_4_ = (uint)pfVar102[0x2b] ^ puVar2[0xb];
            *(undefined1 (*) [16])(pfVar102 + 0x28) = auVar107;
            FUN_41b7db60(fVar106,pfVar102 + 0x20);
            pfVar90 = (float *)pfVar102[0xf];
            goto LAB_414c286f;
          }
        }
        else {
          fVar106 = pfVar88[2];
          if (fVar106 != 0.0) {
            pfVar102[1] = 2.0367276e+31;
            *pfVar102 = 1.8133672e-07;
            pfVar102[0x21] = pfVar102[1];
            pfVar102[0x20] = *pfVar102;
            pfVar102[1] = -0.20114306;
            *pfVar102 = 5.3028782e-17;
            pfVar102[0x23] = pfVar102[1];
            pfVar102[0x22] = *pfVar102;
            pfVar102[1] = 2.0428784e+31;
            *pfVar102 = 1.2082835e+13;
            pfVar102[1] = pfVar102[1];
            *pfVar102 = *pfVar102;
            pfVar102[0x15] = -0.20114306;
            pfVar102[0x14] = 5.3028782e-17;
            pfVar102[3] = pfVar102[0x15];
            pfVar102[2] = pfVar102[0x14];
            pfVar102[0x14] = (float)pfVar102;
            pfVar102[0x15] = 0.0;
            puVar2 = (uint *)pfVar102[0x14];
            uVar99 = puVar2[1];
            uVar43 = puVar2[2];
            uVar44 = puVar2[3];
            pfVar102[0x20] = (float)((uint)pfVar102[0x20] ^ *puVar2);
            pfVar102[0x21] = (float)((uint)pfVar102[0x21] ^ uVar99);
            pfVar102[0x22] = (float)((uint)pfVar102[0x22] ^ uVar43);
            pfVar102[0x23] = (float)((uint)pfVar102[0x23] ^ uVar44);
            *pfVar102 = (float)(pfVar102 + 0x39);
            pfVar102[1] = (float)(pfVar102 + 0x20);
            pfStack_1a54 = (float *)((int)fVar106 + 8);
            FUN_414c4a50(pfVar102 + 1);
            pfVar102[1] = 1.442989e-36;
            *pfVar102 = 1.2790559e-08;
            pfVar102[0x21] = pfVar102[1];
            pfVar102[0x20] = *pfVar102;
            pfVar102[1] = -0.20114306;
            *pfVar102 = 5.3028782e-17;
            pfVar102[0x23] = pfVar102[1];
            pfVar102[0x22] = *pfVar102;
            pfVar102[1] = 2.0428784e+31;
            *pfVar102 = 1.2082835e+13;
            pfVar102[1] = pfVar102[1];
            *pfVar102 = *pfVar102;
            pfVar102[0x15] = -0.20114306;
            pfVar102[0x14] = 5.3028782e-17;
            pfVar102[3] = pfVar102[0x15];
            pfVar102[2] = pfVar102[0x14];
            pfVar102[0x14] = (float)pfVar102;
            pfVar102[0x15] = 0.0;
            puVar2 = (uint *)pfVar102[0x14];
            uVar99 = puVar2[1];
            uVar43 = puVar2[2];
            uVar44 = puVar2[3];
            pfVar102[0x20] = (float)((uint)pfVar102[0x20] ^ *puVar2);
            pfVar102[0x21] = (float)((uint)pfVar102[0x21] ^ uVar99);
            pfVar102[0x22] = (float)((uint)pfVar102[0x22] ^ uVar43);
            pfVar102[0x23] = (float)((uint)pfVar102[0x23] ^ uVar44);
            *pfVar102 = (float)(pfVar102 + 0x39);
            pfVar102[1] = (float)(pfVar102 + 0x20);
            FUN_414c4a50(pfVar102 + 1,(int)pfVar88[2] + 4);
          }
          pfVar102[0x21] = 0.0;
          pfVar102[0x20] = 0.0;
          pfVar102[0x22] = 0.0;
          pfVar90 = *(float **)pfVar88[3];
          pfVar88 = (float *)((int *)pfVar88[3])[1];
          fVar106 = pfVar102[0xf];
          if ((uint)(((int)pfVar88 - (int)pfVar90 >> 2) * -0x55555555) < 2) {
            fVar106 = pfVar102[0x36];
            pfVar102[0x20] = *(float *)((int)fVar106 + -0xc);
            pfVar102[0x21] = *(float *)((int)fVar106 + -8);
            pfVar102[0x22] = *(float *)((int)fVar106 + -4);
          }
          else if (pfVar90 != pfVar88) {
            fVar98 = *(float *)((int)fVar106 + 0xb4);
            fVar112 = *(float *)((int)fVar106 + 0xb8);
            fVar106 = *(float *)((int)fVar106 + 0xbc);
            fVar128 = _DAT_4205ac78;
            do {
              fVar121 = pfVar90[1];
              fVar130 = (float)*(undefined8 *)(pfVar90 + 1) - fVar112;
              fVar131 = (float)((ulonglong)*(undefined8 *)(pfVar90 + 1) >> 0x20) - fVar106;
              fVar132 = *pfVar90 - fVar98;
              fVar130 = SQRT(fVar131 * fVar131 + fVar132 * fVar132 + fVar130 * fVar130);
              if (fVar130 <= fVar128) {
                fVar128 = pfVar90[2];
                pfVar102[0x20] = *pfVar90;
                pfVar102[0x21] = fVar121;
                pfVar102[0x22] = fVar128;
                fVar128 = fVar130;
              }
              pfVar90 = pfVar90 + 3;
            } while (pfVar90 != pfVar88);
          }
          pfStack_1a54 = pfVar102 + 0x48;
          pfVar102[0x67e] = 2.8026e-45;
          FUN_414bad30(pfVar102,pfVar102[0x33],pfVar102 + 0x20,pfVar102 + 0x3c);
          fVar106 = pfVar102[1];
          pfVar90 = (float *)pfVar102[0xf];
          if ((fVar106 != NAN) && (fVar98 = *pfVar102, fVar98 != NAN)) {
            pfVar90[0x3c65] = fVar106;
            pfVar90[0x3c64] = fVar98;
            *(undefined1 *)((int)pfVar90 + 0xf199) = 1;
            *(bool *)(pfVar90 + 0x3c66) = fVar106 != pfVar90[0x32];
          }
          fVar106 = pfVar102[0x1f];
          if (_DAT_4205ac78 == pfVar102[0x3c]) {
            pfStack_1a54 = (float *)0x0;
            FUN_414be620(pfVar102,pfVar90 + 0x34,pfVar102[0x33],pfVar90,pfVar102[0x46],pfVar90[0x31]
                         ,pfVar90[0x32]);
            if (*(char *)(pfVar102 + 6) == '\0') {
              fVar106 = _DAT_4205ac7c;
            }
            else {
              fVar106 = (float)*(undefined8 *)(pfVar102 + 1) - pfVar102[0x21];
              fVar98 = (float)((ulonglong)*(undefined8 *)(pfVar102 + 1) >> 0x20) - pfVar102[0x22];
              pfVar102[0x48] = pfVar102[5];
              fVar106 = SQRT(fVar98 * fVar98 +
                             (*pfVar102 - pfVar102[0x20]) * (*pfVar102 - pfVar102[0x20]) +
                             fVar106 * fVar106);
            }
            pfVar90 = (float *)pfVar102[0xf];
            pfVar102[0x3c] = fVar106;
LAB_414c286f:
            fVar106 = pfVar102[0x1f];
          }
        }
        pfVar102[0x1f] = fVar106;
        fVar98 = pfVar102[0x44];
        if (((fVar106 == 1.4013e-45) || (*(char *)(pfVar90 + 0x3c66) != '\0')) &&
           (fVar106 = pfVar90[0x30], (uint)fVar106 < 9)) {
          if ((0xeU >> ((uint)fVar106 & 0x1f) & 1) == 0) {
            if ((0x1a0U >> ((uint)fVar106 & 0x1f) & 1) != 0) {
              *(int *)((int)pfVar102[0x38] + 0xf60) = *_DAT_4223ca04;
            }
          }
          else {
            *(int *)((int)pfVar102[0x38] + 0xf64) = *_DAT_4223ca04;
          }
        }
        if (*(char *)((int)pfVar90 + 0xf199) != '\0') {
          *(undefined1 *)((int)fVar98 + 0x28) = 1;
          *(float *)((int)fVar98 + 0x2c) = pfVar90[0x3c65];
          *(float *)((int)fVar98 + 0x30) = pfVar90[0x3c64];
        }
        if (pfVar102[0x1f] == 8.40779e-45) {
LAB_414c28fd:
          *(byte *)(pfVar102 + 0x34) = *(byte *)(pfVar102 + 0x34) | SUB41(pfVar102[0x43],0);
          if (*(char *)(pfVar102 + 0x37) != '\0') goto LAB_414c2912;
          if (pfVar102[0x1f] == 8.40779e-45) {
            *(undefined4 *)((int)fVar98 + 0x14) = 5;
            goto LAB_414c2bc9;
          }
LAB_414c2abf:
          if (pfVar102[0x1f] != 1.4013e-45) {
            pfVar90 = (float *)pfVar102[0xf];
            if (((uint)pfVar102[0x1f] & 0xfffffffe) == 2) {
              fVar112 = *pfVar90;
              fVar128 = pfVar90[1];
              fVar121 = pfVar90[2];
              fVar106 = pfVar102[0x36];
              fVar131 = *(float *)((int)fVar106 + -0xc) - fVar112;
              fVar130 = *(float *)((int)fVar106 + -8) - fVar128;
              fVar106 = *(float *)((int)fVar106 + -4) - fVar121;
              auVar119._0_4_ = (pfVar90[3] - fVar112) * (pfVar90[3] - fVar112);
              auVar119._4_4_ = fVar131 * fVar131;
              auVar119._8_4_ = (pfVar90[5] - fVar112) * (pfVar90[5] - fVar112);
              auVar119._12_4_ = (pfVar90[6] - fVar112) * (pfVar90[6] - fVar112);
              auVar111._0_4_ =
                   (pfVar90[5] - fVar121) * (pfVar90[5] - fVar121) +
                   (pfVar90[4] - fVar128) * (pfVar90[4] - fVar128) + auVar119._0_4_;
              auVar111._4_4_ = fVar106 * fVar106 + fVar130 * fVar130 + auVar119._4_4_;
              auVar111._8_4_ =
                   (pfVar90[7] - fVar121) * (pfVar90[7] - fVar121) +
                   (pfVar90[6] - fVar128) * (pfVar90[6] - fVar128) + auVar119._8_4_;
              auVar111._12_4_ =
                   (pfVar90[8] - fVar121) * (pfVar90[8] - fVar121) +
                   (pfVar90[7] - fVar128) * (pfVar90[7] - fVar128) + auVar119._12_4_;
              auVar120 = rsqrtps(auVar119,auVar111);
              fVar106 = auVar111._0_4_ * auVar120._0_4_;
              fVar112 = auVar111._4_4_ * auVar120._4_4_;
              if (_DAT_4205afc0 <
                  (float)(-(uint)(_DAT_4206ce80 <= (float)((uint)auVar111._0_4_ & _DAT_4205a540)) &
                         (uint)((fVar106 * auVar120._0_4_ + _DAT_4206ce70) * _DAT_4206ce60 * fVar106
                               )) -
                  (float)(-(uint)(fRam4206ce84 <= (float)((uint)auVar111._4_4_ & uRam4205a544)) &
                         (uint)((fVar112 * auVar120._4_4_ + fRam4206ce74) * fRam4206ce64 * fVar112))
                 ) {
                *(undefined4 *)((int)fVar98 + 0x14) = 2;
                goto LAB_414c2bc9;
              }
            }
            *(undefined4 *)((int)fVar98 + 0x14) = 3;
            goto LAB_414c2bc9;
          }
          *(uint *)((int)fVar98 + 0x14) =
               *(int *)((int)fVar98 + 0x40) == *(int *)((int)fVar98 + 0x3c) | 4;
          if (*(char *)((int)fVar98 + 0x1a) == '\0') {
            piVar93 = (int *)(_DAT_424b1c98 + 0x34 + *(int *)((int)pfVar102[0xf] + 0x18) * 0x44);
            *piVar93 = *piVar93 + 1;
            goto LAB_414c2bc9;
          }
        }
        else {
          if ((*(uint *)((int)pfVar102[0xf] + 0x180) & 0x20) == 0) {
            if ((*(uint *)((int)pfVar102[0xf] + 0x180) & 0x40) != 0 &&
                *(char *)(pfVar102 + 0x43) == '\0') goto LAB_414c295d;
            goto LAB_414c28fd;
          }
          if (*(char *)(pfVar102 + 0x43) == '\0') {
LAB_414c295d:
            if ((*(char *)(pfVar102 + 0x34) == '\0') || (*(int *)pfVar102[0x1e] == 4)) {
              pfStack_1a54 = (float *)0x414c2977;
              uVar86 = FUN_41b71c70();
              *(undefined1 *)(pfVar102 + 0x2f) = uVar86;
              pfVar102[0x38] = (float)((int)pfVar102[0xf] + 0xd0);
              fVar98 = pfVar102[0x44];
              pfVar102[0x35] = (float)((int)fVar98 + 0x3c);
              fVar106 = 0.0;
              while( true ) {
                piVar93 = (int *)&DAT_42505878;
                if (*(char *)(pfVar102 + 0x2f) != '\0') {
                  piVar93 = (int *)&DAT_4250586c;
                }
                piVar97 = (int *)&DAT_42505888;
                if (*(char *)(pfVar102 + 0x2f) != '\0') {
                  piVar97 = (int *)&DAT_42505868;
                }
                iVar103 = *piVar97;
                if ((uint)(*piVar93 - iVar103 >> 3) <= (uint)fVar106) break;
                fVar98 = *(float *)(iVar103 + (int)fVar106 * 8);
                pfVar102[0x1e] = fVar106;
                fVar106 = *(float *)(iVar103 + 4 + (int)fVar106 * 8);
                pfVar102[0x21] = fVar106;
                pfVar102[0x20] = fVar98;
                if (((fVar98 == 0.0) || ((*(byte *)((int)pfVar102[0xf] + 0x180) & 0x40) != 0)) &&
                   ((fVar106 == 0.0 ||
                    (((*(uint *)((int)pfVar102[0xf] + 0x180) & 0x20) != 0 &&
                     ((fVar106 != 4.2039e-45 ||
                      ((*(uint *)((int)pfVar102[0xf] + 0x180) & 0x80) != 0)))))))) {
                  pfVar102[0x67e] = 2.8026e-45;
                  pfStack_1a54 = (float *)pfVar102[0x2e];
                  FUN_414be620(pfVar102,pfVar102[0x38],pfVar102[0x33],pfVar102[0xf],pfVar102[0x46],
                               fVar98,fVar106);
                  if (*(char *)((int)pfVar102 + 0x19) != '\0') {
                    fVar106 = pfVar102[0x44];
                    puVar7 = *(undefined8 **)((int)fVar106 + 0x40);
                    if (puVar7 == *(undefined8 **)((int)fVar106 + 0x44)) {
                      pfStack_1a54 = pfVar102 + 0x20;
                      FUN_414babe0(puVar7);
                    }
                    else {
                      *puVar7 = *(undefined8 *)(pfVar102 + 0x20);
                      *(int *)((int)fVar106 + 0x40) = *(int *)((int)fVar106 + 0x40) + 8;
                    }
                    if (5 < (uint)pfVar102[0x1e]) {
                      pfStack_1a54 = (float *)0x414c3758;
                      FUN_41346890();
LAB_414c3758:
                      pfVar102[0x67e] = -NAN;
                      fStack_19f4 = 7.00649e-45;
                    /* WARNING: Subroutine does not return */
                      pfStack_19f8 = (float *)0x414c3769;
                      FUN_41da8afc();
                    }
                  }
                }
                fVar106 = (float)((int)pfVar102[0x1e] + 1);
                fVar98 = pfVar102[0x44];
              }
              goto LAB_414c28fd;
            }
          }
          *(byte *)(pfVar102 + 0x34) = *(byte *)(pfVar102 + 0x34) | SUB41(pfVar102[0x43],0);
          if (*(char *)(pfVar102 + 0x37) == '\0') goto LAB_414c2abf;
LAB_414c2912:
          *(undefined4 *)((int)fVar98 + 0x14) = 1;
LAB_414c2bc9:
          pfVar102[0x67e] = 2.8026e-45;
        }
        pfVar102[0x67e] = 2.8026e-45;
        pfStack_1a54 = (float *)pfVar102[0x33];
        FUN_413f4d70();
        if (*(char *)(pfVar102 + 0x37) == '\0') {
          fVar106 = pfVar102[0x1f];
          if (fVar106 == 1.4013e-45) {
            pfVar102[1] = 1.0114725e-22;
            *pfVar102 = 3.0771525e-15;
            pfVar102[0x21] = pfVar102[1];
            pfVar102[0x20] = *pfVar102;
            pfVar102[1] = -0.20114306;
            *pfVar102 = 5.310153e-17;
            pfVar102[0x23] = pfVar102[1];
            pfVar102[0x22] = *pfVar102;
            pfVar102[1] = 2.0428784e+31;
            *pfVar102 = 1.2082835e+13;
            pfVar102[1] = pfVar102[1];
            *pfVar102 = *pfVar102;
            pfVar102[0x15] = -0.20114306;
            pfVar102[0x14] = 5.3028782e-17;
            pfVar102[3] = pfVar102[0x15];
            pfVar102[2] = pfVar102[0x14];
            pfVar102[0x14] = (float)pfVar102;
            pfVar102[0x15] = 0.0;
            puVar2 = (uint *)pfVar102[0x14];
            uVar99 = puVar2[1];
            uVar43 = puVar2[2];
            uVar44 = puVar2[3];
            pfVar102[0x20] = (float)((uint)pfVar102[0x20] ^ *puVar2);
            pfVar102[0x21] = (float)((uint)pfVar102[0x21] ^ uVar99);
            pfVar102[0x22] = (float)((uint)pfVar102[0x22] ^ uVar43);
            pfVar102[0x23] = (float)((uint)pfVar102[0x23] ^ uVar44);
            pfVar102[0x30] = (float)(pfVar102 + 0x20);
            pfVar102[1] = 2.042856e+31;
            *pfVar102 = 7.000778e-19;
            pfVar102[0x15] = pfVar102[1];
            pfVar102[0x14] = *pfVar102;
            pfVar102[1] = -0.20114306;
            *pfVar102 = 5.3028782e-17;
            pfVar102[0x17] = pfVar102[1];
            pfVar102[0x16] = *pfVar102;
            pfVar102[1] = 2.0428784e+31;
            *pfVar102 = 1.2082835e+13;
            pfVar102[1] = pfVar102[1];
            *pfVar102 = *pfVar102;
            pfVar102[0x11] = -0.20114306;
            pfVar102[0x10] = 5.3028782e-17;
            pfVar102[3] = pfVar102[0x11];
            pfVar102[2] = pfVar102[0x10];
            pfVar102[0x10] = (float)pfVar102;
            pfVar102[0x11] = 0.0;
            puVar2 = (uint *)pfVar102[0x10];
            uVar99 = puVar2[1];
            uVar43 = puVar2[2];
            uVar44 = puVar2[3];
            pfVar102[0x14] = (float)((uint)pfVar102[0x14] ^ *puVar2);
            pfVar102[0x15] = (float)((uint)pfVar102[0x15] ^ uVar99);
            pfVar102[0x16] = (float)((uint)pfVar102[0x16] ^ uVar43);
            pfVar102[0x17] = (float)((uint)pfVar102[0x17] ^ uVar44);
            *pfVar102 = (float)(pfVar102 + 0x39);
            pfVar102[1] = (float)(pfVar102 + 0x14);
            FUN_414bb150(pfVar102 + 1,pfVar102 + 0x30);
          }
          else if (fVar106 == 9.80909e-45) {
            pfVar102[1] = 5.897146e-38;
            *pfVar102 = 1.8133672e-07;
            pfVar102[0x21] = pfVar102[1];
            pfVar102[0x20] = *pfVar102;
            pfVar102[1] = -1.0909653e+10;
            *pfVar102 = 37351.2;
            pfVar102[0x23] = pfVar102[1];
            pfVar102[0x22] = *pfVar102;
            pfVar102[1] = 7.407823e+12;
            *pfVar102 = -1.5721956e-17;
            pfVar102[0x25] = pfVar102[1];
            pfVar102[0x24] = *pfVar102;
            pfVar102[1] = -1.5336777e+30;
            *pfVar102 = -2.7847772e+29;
            pfVar102[0x27] = pfVar102[1];
            pfVar102[0x26] = *pfVar102;
            pfVar102[1] = 2.0428784e+31;
            *pfVar102 = 1.2082835e+13;
            pfVar102[1] = pfVar102[1];
            *pfVar102 = *pfVar102;
            pfVar102[0x15] = -0.20114306;
            pfVar102[0x14] = 5.3028782e-17;
            pfVar102[3] = pfVar102[0x15];
            pfVar102[2] = pfVar102[0x14];
            pfVar102[0x15] = 7.407823e+12;
            pfVar102[0x14] = -1.5721956e-17;
            pfVar102[5] = pfVar102[0x15];
            pfVar102[4] = pfVar102[0x14];
            pfVar102[0x15] = -1.5336777e+30;
            pfVar102[0x14] = -2.7847772e+29;
            pfVar102[7] = pfVar102[0x15];
            pfVar102[6] = pfVar102[0x14];
            pfVar102[0x14] = (float)pfVar102;
            pfVar102[0x15] = 0.0;
            puVar2 = (uint *)pfVar102[0x14];
            uVar99 = puVar2[1];
            uVar43 = puVar2[2];
            uVar44 = puVar2[3];
            pfVar102[0x20] = (float)((uint)pfVar102[0x20] ^ *puVar2);
            pfVar102[0x21] = (float)((uint)pfVar102[0x21] ^ uVar99);
            pfVar102[0x22] = (float)((uint)pfVar102[0x22] ^ uVar43);
            pfVar102[0x23] = (float)((uint)pfVar102[0x23] ^ uVar44);
            uVar99 = puVar2[5];
            uVar43 = puVar2[6];
            uVar44 = puVar2[7];
            pfVar102[0x24] = (float)((uint)pfVar102[0x24] ^ puVar2[4]);
            pfVar102[0x25] = (float)((uint)pfVar102[0x25] ^ uVar99);
            pfVar102[0x26] = (float)((uint)pfVar102[0x26] ^ uVar43);
            pfVar102[0x27] = (float)((uint)pfVar102[0x27] ^ uVar44);
            pfVar102[0x30] = (float)(pfVar102 + 0x20);
            pfVar102[1] = 2.042856e+31;
            *pfVar102 = 7.000778e-19;
            pfVar102[0x15] = pfVar102[1];
            pfVar102[0x14] = *pfVar102;
            pfVar102[1] = -0.20114306;
            *pfVar102 = 5.3028782e-17;
            pfVar102[0x17] = pfVar102[1];
            pfVar102[0x16] = *pfVar102;
            pfVar102[1] = 2.0428784e+31;
            *pfVar102 = 1.2082835e+13;
            pfVar102[1] = pfVar102[1];
            *pfVar102 = *pfVar102;
            pfVar102[0x11] = -0.20114306;
            pfVar102[0x10] = 5.3028782e-17;
            pfVar102[3] = pfVar102[0x11];
            pfVar102[2] = pfVar102[0x10];
            pfVar102[0x10] = (float)pfVar102;
            pfVar102[0x11] = 0.0;
            puVar2 = (uint *)pfVar102[0x10];
            uVar99 = puVar2[1];
            uVar43 = puVar2[2];
            uVar44 = puVar2[3];
            pfVar102[0x14] = (float)((uint)pfVar102[0x14] ^ *puVar2);
            pfVar102[0x15] = (float)((uint)pfVar102[0x15] ^ uVar99);
            pfVar102[0x16] = (float)((uint)pfVar102[0x16] ^ uVar43);
            pfVar102[0x17] = (float)((uint)pfVar102[0x17] ^ uVar44);
            *pfVar102 = (float)(pfVar102 + 0x39);
            pfVar102[1] = (float)(pfVar102 + 0x14);
            FUN_414bb150(pfVar102 + 1,pfVar102 + 0x30);
          }
          else if (fVar106 == 8.40779e-45) {
            pfVar102[1] = 8.899038e-29;
            *pfVar102 = 0.19991092;
            pfVar102[0x21] = pfVar102[1];
            pfVar102[0x20] = *pfVar102;
            pfVar102[1] = -48386156.0;
            *pfVar102 = 2346.8274;
            pfVar102[0x23] = pfVar102[1];
            pfVar102[0x22] = *pfVar102;
            pfVar102[1] = 7.407823e+12;
            *pfVar102 = -1.5721802e-17;
            pfVar102[0x25] = pfVar102[1];
            pfVar102[0x24] = *pfVar102;
            pfVar102[1] = -1.5336777e+30;
            *pfVar102 = -2.7847772e+29;
            pfVar102[0x27] = pfVar102[1];
            pfVar102[0x26] = *pfVar102;
            pfVar102[1] = 2.0428784e+31;
            *pfVar102 = 1.2082835e+13;
            pfVar102[1] = pfVar102[1];
            *pfVar102 = *pfVar102;
            pfVar102[0x15] = -0.20114306;
            pfVar102[0x14] = 5.3028782e-17;
            pfVar102[3] = pfVar102[0x15];
            pfVar102[2] = pfVar102[0x14];
            pfVar102[0x15] = 7.407823e+12;
            pfVar102[0x14] = -1.5721956e-17;
            pfVar102[5] = pfVar102[0x15];
            pfVar102[4] = pfVar102[0x14];
            pfVar102[0x15] = -1.5336777e+30;
            pfVar102[0x14] = -2.7847772e+29;
            pfVar102[7] = pfVar102[0x15];
            pfVar102[6] = pfVar102[0x14];
            pfVar102[0x14] = (float)pfVar102;
            pfVar102[0x15] = 0.0;
            puVar2 = (uint *)pfVar102[0x14];
            uVar99 = puVar2[1];
            uVar43 = puVar2[2];
            uVar44 = puVar2[3];
            pfVar102[0x20] = (float)((uint)pfVar102[0x20] ^ *puVar2);
            pfVar102[0x21] = (float)((uint)pfVar102[0x21] ^ uVar99);
            pfVar102[0x22] = (float)((uint)pfVar102[0x22] ^ uVar43);
            pfVar102[0x23] = (float)((uint)pfVar102[0x23] ^ uVar44);
            uVar99 = puVar2[5];
            uVar43 = puVar2[6];
            uVar44 = puVar2[7];
            pfVar102[0x24] = (float)((uint)pfVar102[0x24] ^ puVar2[4]);
            pfVar102[0x25] = (float)((uint)pfVar102[0x25] ^ uVar99);
            pfVar102[0x26] = (float)((uint)pfVar102[0x26] ^ uVar43);
            pfVar102[0x27] = (float)((uint)pfVar102[0x27] ^ uVar44);
            pfVar102[0x30] = (float)(pfVar102 + 0x20);
            pfVar102[1] = 2.042856e+31;
            *pfVar102 = 7.000778e-19;
            pfVar102[0x15] = pfVar102[1];
            pfVar102[0x14] = *pfVar102;
            pfVar102[1] = -0.20114306;
            *pfVar102 = 5.3028782e-17;
            pfVar102[0x17] = pfVar102[1];
            pfVar102[0x16] = *pfVar102;
            pfVar102[1] = 2.0428784e+31;
            *pfVar102 = 1.2082835e+13;
            pfVar102[1] = pfVar102[1];
            *pfVar102 = *pfVar102;
            pfVar102[0x11] = -0.20114306;
            pfVar102[0x10] = 5.3028782e-17;
            pfVar102[3] = pfVar102[0x11];
            pfVar102[2] = pfVar102[0x10];
            pfVar102[0x10] = (float)pfVar102;
            pfVar102[0x11] = 0.0;
            puVar2 = (uint *)pfVar102[0x10];
            uVar99 = puVar2[1];
            uVar43 = puVar2[2];
            uVar44 = puVar2[3];
            pfVar102[0x14] = (float)((uint)pfVar102[0x14] ^ *puVar2);
            pfVar102[0x15] = (float)((uint)pfVar102[0x15] ^ uVar99);
            pfVar102[0x16] = (float)((uint)pfVar102[0x16] ^ uVar43);
            pfVar102[0x17] = (float)((uint)pfVar102[0x17] ^ uVar44);
            *pfVar102 = (float)(pfVar102 + 0x39);
            pfVar102[1] = (float)(pfVar102 + 0x14);
            FUN_414bb150(pfVar102 + 1,pfVar102 + 0x30);
          }
          else if (*(char *)(pfVar102 + 0x34) == '\0') {
            if (*(char *)((int)pfVar102[0xf] + 0x95) == '\0') {
              pfVar102[1] = 2.0366652e+31;
              *pfVar102 = 8.0632934e-10;
              pfVar102[0x21] = pfVar102[1];
              pfVar102[0x20] = *pfVar102;
              pfVar102[1] = -0.20114306;
              *pfVar102 = 5.3028782e-17;
              pfVar102[0x23] = pfVar102[1];
              pfVar102[0x22] = *pfVar102;
              pfVar102[1] = 2.0428784e+31;
              *pfVar102 = 1.2082835e+13;
              pfVar102[1] = pfVar102[1];
              *pfVar102 = *pfVar102;
              pfVar102[0x15] = -0.20114306;
              pfVar102[0x14] = 5.3028782e-17;
              pfVar102[3] = pfVar102[0x15];
              pfVar102[2] = pfVar102[0x14];
              pfVar102[0x14] = (float)pfVar102;
              pfVar102[0x15] = 0.0;
              puVar2 = (uint *)pfVar102[0x14];
              uVar99 = puVar2[1];
              uVar43 = puVar2[2];
              uVar44 = puVar2[3];
              pfVar102[0x20] = (float)((uint)pfVar102[0x20] ^ *puVar2);
              pfVar102[0x21] = (float)((uint)pfVar102[0x21] ^ uVar99);
              pfVar102[0x22] = (float)((uint)pfVar102[0x22] ^ uVar43);
              pfVar102[0x23] = (float)((uint)pfVar102[0x23] ^ uVar44);
              pfVar102[0x30] = (float)(pfVar102 + 0x20);
              pfVar102[1] = 2.042856e+31;
              *pfVar102 = 7.000778e-19;
              pfVar102[0x15] = pfVar102[1];
              pfVar102[0x14] = *pfVar102;
              pfVar102[1] = -0.20114306;
              *pfVar102 = 5.3028782e-17;
              pfVar102[0x17] = pfVar102[1];
              pfVar102[0x16] = *pfVar102;
              pfVar102[1] = 2.0428784e+31;
              *pfVar102 = 1.2082835e+13;
              pfVar102[1] = pfVar102[1];
              *pfVar102 = *pfVar102;
              pfVar102[0x11] = -0.20114306;
              pfVar102[0x10] = 5.3028782e-17;
              pfVar102[3] = pfVar102[0x11];
              pfVar102[2] = pfVar102[0x10];
              pfVar102[0x10] = (float)pfVar102;
              pfVar102[0x11] = 0.0;
              puVar2 = (uint *)pfVar102[0x10];
              uVar99 = puVar2[1];
              uVar43 = puVar2[2];
              uVar44 = puVar2[3];
              pfVar102[0x14] = (float)((uint)pfVar102[0x14] ^ *puVar2);
              pfVar102[0x15] = (float)((uint)pfVar102[0x15] ^ uVar99);
              pfVar102[0x16] = (float)((uint)pfVar102[0x16] ^ uVar43);
              pfVar102[0x17] = (float)((uint)pfVar102[0x17] ^ uVar44);
              *pfVar102 = (float)(pfVar102 + 0x39);
              pfVar102[1] = (float)(pfVar102 + 0x14);
              FUN_414bb150(pfVar102 + 1,pfVar102 + 0x30);
            }
            else {
              pfVar102[1] = 1.0114725e-22;
              *pfVar102 = 3.0771525e-15;
              pfVar102[0x21] = pfVar102[1];
              pfVar102[0x20] = *pfVar102;
              pfVar102[1] = -0.20114306;
              *pfVar102 = 5.310153e-17;
              pfVar102[0x23] = pfVar102[1];
              pfVar102[0x22] = *pfVar102;
              pfVar102[1] = 2.0428784e+31;
              *pfVar102 = 1.2082835e+13;
              pfVar102[1] = pfVar102[1];
              *pfVar102 = *pfVar102;
              pfVar102[0x15] = -0.20114306;
              pfVar102[0x14] = 5.3028782e-17;
              pfVar102[3] = pfVar102[0x15];
              pfVar102[2] = pfVar102[0x14];
              pfVar102[0x14] = (float)pfVar102;
              pfVar102[0x15] = 0.0;
              puVar2 = (uint *)pfVar102[0x14];
              uVar99 = puVar2[1];
              uVar43 = puVar2[2];
              uVar44 = puVar2[3];
              pfVar102[0x20] = (float)((uint)pfVar102[0x20] ^ *puVar2);
              pfVar102[0x21] = (float)((uint)pfVar102[0x21] ^ uVar99);
              pfVar102[0x22] = (float)((uint)pfVar102[0x22] ^ uVar43);
              pfVar102[0x23] = (float)((uint)pfVar102[0x23] ^ uVar44);
              pfVar102[0x30] = (float)(pfVar102 + 0x20);
              pfVar102[1] = 2.042856e+31;
              *pfVar102 = 7.000778e-19;
              pfVar102[0x15] = pfVar102[1];
              pfVar102[0x14] = *pfVar102;
              pfVar102[1] = -0.20114306;
              *pfVar102 = 5.3028782e-17;
              pfVar102[0x17] = pfVar102[1];
              pfVar102[0x16] = *pfVar102;
              pfVar102[1] = 2.0428784e+31;
              *pfVar102 = 1.2082835e+13;
              pfVar102[1] = pfVar102[1];
              *pfVar102 = *pfVar102;
              pfVar102[0x11] = -0.20114306;
              pfVar102[0x10] = 5.3028782e-17;
              pfVar102[3] = pfVar102[0x11];
              pfVar102[2] = pfVar102[0x10];
              pfVar102[0x10] = (float)pfVar102;
              pfVar102[0x11] = 0.0;
              puVar2 = (uint *)pfVar102[0x10];
              uVar99 = puVar2[1];
              uVar43 = puVar2[2];
              uVar44 = puVar2[3];
              pfVar102[0x14] = (float)((uint)pfVar102[0x14] ^ *puVar2);
              pfVar102[0x15] = (float)((uint)pfVar102[0x15] ^ uVar99);
              pfVar102[0x16] = (float)((uint)pfVar102[0x16] ^ uVar43);
              pfVar102[0x17] = (float)((uint)pfVar102[0x17] ^ uVar44);
              *pfVar102 = (float)(pfVar102 + 0x39);
              pfVar102[1] = (float)(pfVar102 + 0x14);
              FUN_414bb150(pfVar102 + 1,pfVar102 + 0x30);
            }
          }
          else {
            pfVar102[1] = 1.0114718e-22;
            *pfVar102 = 2.9489444e-09;
            pfVar102[0x21] = pfVar102[1];
            pfVar102[0x20] = *pfVar102;
            pfVar102[1] = -4.260864e+07;
            *pfVar102 = 13.305474;
            pfVar102[0x23] = pfVar102[1];
            pfVar102[0x22] = *pfVar102;
            pfVar102[1] = 7.407823e+12;
            *pfVar102 = -1.5721956e-17;
            pfVar102[0x25] = pfVar102[1];
            pfVar102[0x24] = *pfVar102;
            pfVar102[1] = -1.5336777e+30;
            *pfVar102 = -2.7847772e+29;
            pfVar102[0x27] = pfVar102[1];
            pfVar102[0x26] = *pfVar102;
            pfVar102[1] = 2.0428784e+31;
            *pfVar102 = 1.2082835e+13;
            pfVar102[1] = pfVar102[1];
            *pfVar102 = *pfVar102;
            pfVar102[0x15] = -0.20114306;
            pfVar102[0x14] = 5.3028782e-17;
            pfVar102[3] = pfVar102[0x15];
            pfVar102[2] = pfVar102[0x14];
            pfVar102[0x15] = 7.407823e+12;
            pfVar102[0x14] = -1.5721956e-17;
            pfVar102[5] = pfVar102[0x15];
            pfVar102[4] = pfVar102[0x14];
            pfVar102[0x15] = -1.5336777e+30;
            pfVar102[0x14] = -2.7847772e+29;
            pfVar102[7] = pfVar102[0x15];
            pfVar102[6] = pfVar102[0x14];
            pfVar102[0x14] = (float)pfVar102;
            pfVar102[0x15] = 0.0;
            puVar2 = (uint *)pfVar102[0x14];
            uVar99 = puVar2[1];
            uVar43 = puVar2[2];
            uVar44 = puVar2[3];
            pfVar102[0x20] = (float)((uint)pfVar102[0x20] ^ *puVar2);
            pfVar102[0x21] = (float)((uint)pfVar102[0x21] ^ uVar99);
            pfVar102[0x22] = (float)((uint)pfVar102[0x22] ^ uVar43);
            pfVar102[0x23] = (float)((uint)pfVar102[0x23] ^ uVar44);
            uVar99 = puVar2[5];
            uVar43 = puVar2[6];
            uVar44 = puVar2[7];
            pfVar102[0x24] = (float)((uint)pfVar102[0x24] ^ puVar2[4]);
            pfVar102[0x25] = (float)((uint)pfVar102[0x25] ^ uVar99);
            pfVar102[0x26] = (float)((uint)pfVar102[0x26] ^ uVar43);
            pfVar102[0x27] = (float)((uint)pfVar102[0x27] ^ uVar44);
            pfVar102[0x30] = (float)(pfVar102 + 0x20);
            pfVar102[1] = 2.042856e+31;
            *pfVar102 = 7.000778e-19;
            pfVar102[0x15] = pfVar102[1];
            pfVar102[0x14] = *pfVar102;
            pfVar102[1] = -0.20114306;
            *pfVar102 = 5.3028782e-17;
            pfVar102[0x17] = pfVar102[1];
            pfVar102[0x16] = *pfVar102;
            pfVar102[1] = 2.0428784e+31;
            *pfVar102 = 1.2082835e+13;
            pfVar102[1] = pfVar102[1];
            *pfVar102 = *pfVar102;
            pfVar102[0x11] = -0.20114306;
            pfVar102[0x10] = 5.3028782e-17;
            pfVar102[3] = pfVar102[0x11];
            pfVar102[2] = pfVar102[0x10];
            pfVar102[0x10] = (float)pfVar102;
            pfVar102[0x11] = 0.0;
            puVar2 = (uint *)pfVar102[0x10];
            uVar99 = puVar2[1];
            uVar43 = puVar2[2];
            uVar44 = puVar2[3];
            pfVar102[0x14] = (float)((uint)pfVar102[0x14] ^ *puVar2);
            pfVar102[0x15] = (float)((uint)pfVar102[0x15] ^ uVar99);
            pfVar102[0x16] = (float)((uint)pfVar102[0x16] ^ uVar43);
            pfVar102[0x17] = (float)((uint)pfVar102[0x17] ^ uVar44);
            *pfVar102 = (float)(pfVar102 + 0x39);
            pfVar102[1] = (float)(pfVar102 + 0x14);
            FUN_414bb150(pfVar102 + 1,pfVar102 + 0x30);
          }
        }
        else if (pfVar102[0x1f] == 9.80909e-45) {
          pfVar102[1] = 5.897146e-38;
          *pfVar102 = 1.8133672e-07;
          pfVar102[0x21] = pfVar102[1];
          pfVar102[0x20] = *pfVar102;
          pfVar102[1] = -1.0909653e+10;
          *pfVar102 = 37351.2;
          pfVar102[0x23] = pfVar102[1];
          pfVar102[0x22] = *pfVar102;
          pfVar102[1] = 7.407823e+12;
          *pfVar102 = -1.5721956e-17;
          pfVar102[0x25] = pfVar102[1];
          pfVar102[0x24] = *pfVar102;
          pfVar102[1] = -1.5336777e+30;
          *pfVar102 = -2.7847772e+29;
          pfVar102[0x27] = pfVar102[1];
          pfVar102[0x26] = *pfVar102;
          pfVar102[1] = 2.0428784e+31;
          *pfVar102 = 1.2082835e+13;
          pfVar102[1] = pfVar102[1];
          *pfVar102 = *pfVar102;
          pfVar102[0x15] = -0.20114306;
          pfVar102[0x14] = 5.3028782e-17;
          pfVar102[3] = pfVar102[0x15];
          pfVar102[2] = pfVar102[0x14];
          pfVar102[0x15] = 7.407823e+12;
          pfVar102[0x14] = -1.5721956e-17;
          pfVar102[5] = pfVar102[0x15];
          pfVar102[4] = pfVar102[0x14];
          pfVar102[0x15] = -1.5336777e+30;
          pfVar102[0x14] = -2.7847772e+29;
          pfVar102[7] = pfVar102[0x15];
          pfVar102[6] = pfVar102[0x14];
          pfVar102[0x14] = (float)pfVar102;
          pfVar102[0x15] = 0.0;
          puVar2 = (uint *)pfVar102[0x14];
          uVar99 = puVar2[1];
          uVar43 = puVar2[2];
          uVar44 = puVar2[3];
          pfVar102[0x20] = (float)((uint)pfVar102[0x20] ^ *puVar2);
          pfVar102[0x21] = (float)((uint)pfVar102[0x21] ^ uVar99);
          pfVar102[0x22] = (float)((uint)pfVar102[0x22] ^ uVar43);
          pfVar102[0x23] = (float)((uint)pfVar102[0x23] ^ uVar44);
          uVar99 = puVar2[5];
          uVar43 = puVar2[6];
          uVar44 = puVar2[7];
          pfVar102[0x24] = (float)((uint)pfVar102[0x24] ^ puVar2[4]);
          pfVar102[0x25] = (float)((uint)pfVar102[0x25] ^ uVar99);
          pfVar102[0x26] = (float)((uint)pfVar102[0x26] ^ uVar43);
          pfVar102[0x27] = (float)((uint)pfVar102[0x27] ^ uVar44);
          pfVar102[0x30] = (float)(pfVar102 + 0x20);
          pfVar102[1] = 2.042856e+31;
          *pfVar102 = 7.000778e-19;
          pfVar102[0x15] = pfVar102[1];
          pfVar102[0x14] = *pfVar102;
          pfVar102[1] = -0.20114306;
          *pfVar102 = 5.3028782e-17;
          pfVar102[0x17] = pfVar102[1];
          pfVar102[0x16] = *pfVar102;
          pfVar102[1] = 2.0428784e+31;
          *pfVar102 = 1.2082835e+13;
          pfVar102[1] = pfVar102[1];
          *pfVar102 = *pfVar102;
          pfVar102[0x11] = -0.20114306;
          pfVar102[0x10] = 5.3028782e-17;
          pfVar102[3] = pfVar102[0x11];
          pfVar102[2] = pfVar102[0x10];
          pfVar102[0x10] = (float)pfVar102;
          pfVar102[0x11] = 0.0;
          puVar2 = (uint *)pfVar102[0x10];
          uVar99 = puVar2[1];
          uVar43 = puVar2[2];
          uVar44 = puVar2[3];
          pfVar102[0x14] = (float)((uint)pfVar102[0x14] ^ *puVar2);
          pfVar102[0x15] = (float)((uint)pfVar102[0x15] ^ uVar99);
          pfVar102[0x16] = (float)((uint)pfVar102[0x16] ^ uVar43);
          pfVar102[0x17] = (float)((uint)pfVar102[0x17] ^ uVar44);
          *pfVar102 = (float)(pfVar102 + 0x39);
          pfVar102[1] = (float)(pfVar102 + 0x14);
          FUN_414bb150(pfVar102 + 1,pfVar102 + 0x30);
        }
        pfVar102[0xf] = (float)&pfStack_1a54;
        FUN_413eef10(0x2b687d4a);
        puVar101 = (undefined1 *)pfVar102[0xf];
        fVar106 = pfVar102[0x3a];
        if ((fVar106 != 0.0) && (pfVar102[0x39] != -NAN)) {
          *(float *)(puVar101 + -4) = pfVar102[0x39];
          *(undefined4 *)(puVar101 + -8) = 0xffffd8f0;
          *(float *)(puVar101 + -0xc) = fVar106;
          puVar100 = puVar101 + -0x10;
          *(undefined4 *)(puVar101 + -0x10) = 0x414c372d;
          FUN_41dbd620();
          puVar101 = puVar100 + 0xc;
        }
        *(undefined4 *)(puVar101 + -4) = 0x424fdb30;
        *(undefined4 *)(puVar101 + -8) = 0x414c373a;
        FUN_41daa4a4();
      }
    }
  }
LAB_414c373d:
  *unaff_FS_OFFSET = pfVar102[0x67c];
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
