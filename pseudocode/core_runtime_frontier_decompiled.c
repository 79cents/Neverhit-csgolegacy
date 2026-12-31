// Ghidra decompiler output for the raw-mapped NL v1.5.3 core image
// Program: core_runtime_dump_22912.bin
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
  undefined4 uVar1;
  int in_ECX;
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
      uVar1 = 1;
      if (((DAT_425009e9 == '\0' && DAT_425009bc == '\0') && (DAT_424b1c9c == '\0')) &&
         (DAT_425007f0 != '\0')) {
        **(undefined1 **)(_DAT_424fdd5c + 0x2c) = 1;
      }
      goto LAB_41365ed4;
    }
    *(undefined1 *)(in_ECX + 0x2b4) = 1;
    uStack_30 = 0x20;
    if (iRam6d8200a8 + iRam6d8200a4 + iRam6d8200b8 + iRam6d8200bc + iRam6d820064 != 0x20) {
      uVar1 = (*(code *)0x0)();
      return uVar1;
    }
    uStack_2c = 0x4d7e7212;
    uStack_30 = 0x3706269f;
    uStack_24 = 0xe45072db;
    uStack_28 = 0x268f85c8;
    uStack_40 = 0x706f7264;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    (**(code **)(iRam5df9d3e8 + 0x1b0))(&uStack_40);
    *(undefined4 *)(in_ECX + 0x2b0) = 0xffffffff;
  }
  uVar1 = 0;
LAB_41365ed4:
  func_0x41da7c5c();
  return uVar1;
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

/* WARNING: Control flow encountered bad instruction data */

void FUN_41493c80(void)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  int *unaff_FS_OFFSET;
  int *in_stack_00000010;
  int *in_stack_00000014;
  undefined1 auStack_e0 [16];
  undefined4 auStack_d0 [42];
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = auStack_e0;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x414a5120;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  iVar4 = *in_stack_00000010;
  iVar1 = in_stack_00000010[1];
  piVar2 = aiStack_20 + 7;
  puVar3 = auStack_e0;
  if (iVar4 != iVar1) {
    do {
      puStack_24 = puVar3;
      puStack_28 = (undefined1 *)piVar2;
      func_0x4149e5f0();
      iVar4 = iVar4 + 0x170;
      piVar2 = (int *)puStack_28;
      puVar3 = puStack_24;
    } while (iVar4 != iVar1);
    iVar4 = *in_stack_00000010;
    in_stack_00000010[1] = iVar4;
  }
  auStack_d0[0] = 0xa0;
  if ((uint)((in_stack_00000010[2] - iVar4 >> 4) * -0x1642c859) < 0xa0) {
    aiStack_20[2] = 0xffffffff;
    func_0x414ae650(auStack_d0);
  }
  auStack_d0[0] = 0x40;
  if ((uint)(in_stack_00000014[2] - *in_stack_00000014) < 0x100) {
    aiStack_20[2] = 0xffffffff;
    func_0x4149ec50(auStack_d0);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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
          iVar6 = (int)*(char *)((int)ppiVar3 + 5) +
                  ((int)*(char *)(ppiVar3 + 1) +
                  ((int)*(char *)((int)ppiVar3 + 3) +
                  ((int)*(char *)((int)ppiVar3 + 2) +
                  ((int)*(char *)((int)ppiVar3 + 1) +
                  ((int)*(char *)ppiVar3 + (int)UNRECOVERED_JUMPTABLE_00 * 0x21) * 0x21) * 0x21) *
                  0x21) * 0x21) * 0x21;
          pcVar12 = (code *)(iVar6 * 0x20);
          UNRECOVERED_JUMPTABLE_00 =
               (code *)((int)*(char *)((int)ppiVar3 + 7) +
                       ((int)*(char *)((int)ppiVar3 + 6) + iVar6 * 0x21) * 0x21);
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
          piStack_38 = (int *)0x20;
          if (iRam6d8200a8 + iRam6d8200a4 + iRam6d8200b8 + iRam6d8200bc + iRam6d820064 != 0x20) {
                    /* WARNING: Could not recover jumptable at 0x414b6f07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)(auStack_8c + (((uint)UNRECOVERED_JUMPTABLE_01 >> 8 & 0xff) - 0xc)))();
            return;
          }
          piStack_38 = &iRam5df9d3e8;
          pcStack_9c = UNRECOVERED_JUMPTABLE_01;
          iVar6 = (**(code **)(iRam5df9d3e8 + 0x24))();
          piStack_3c = (int *)0x20;
          if (iRam6d8200a8 + iRam6d8200a4 + iRam6d8200b8 + iRam6d8200bc + iRam6d820064 != 0x20) {
            uVar4 = (uint)(((ushort)&pcStack_9c >> 7 & 1) != 0) << 0x10 | (uint)in_ECX & 0xffff;
                    /* WARNING: Could not recover jumptable at 0x414b6fbd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)CONCAT22(uVar2,(ushort)(uVar4 >> 7) | (ushort)(uVar4 << 10)))();
            return;
          }
          piStack_3c = &iRam5df9d3e8;
          iVar7 = (**(code **)(iRam5df9d3e8 + 0x30))();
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
            piStack_30 = (int *)0x20;
            uStack_6c = in_ECX;
            if (iRam6d8200a8 + iRam6d8200a4 + iRam6d8200b8 + iRam6d8200bc + iRam6d820064 != 0x20) {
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
            uVar8 = (**(code **)(iRam5df9d3e8 + 0x24))();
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
        piStack_38 = (int *)0x20;
        if (iRam6d8200a8 + iRam6d8200a4 + iRam6d8200b8 + iRam6d8200bc + iRam6d820064 != 0x20) {
                    /* WARNING: Could not recover jumptable at 0x414b7186. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE_01)();
          return;
        }
        piStack_38 = &iRam5df9d3e8;
        pcStack_9c = UNRECOVERED_JUMPTABLE_01;
        iVar6 = (**(code **)(iRam5df9d3e8 + 0x24))();
        piStack_3c = (int *)0x20;
        if (iRam6d8200a8 + iRam6d8200a4 + iRam6d8200b8 + iRam6d8200bc + iRam6d820064 != 0x20) {
                    /* WARNING: Could not recover jumptable at 0x414b723e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)((uint)in_ECX >> 0x18 | ((uint)in_ECX & 0xff0000) >> 8 |
                     ((uint)in_ECX & 0xff00) << 8 | (int)in_ECX << 0x18))();
          return;
        }
        piStack_3c = &iRam5df9d3e8;
        iVar7 = (**(code **)(iRam5df9d3e8 + 0x30))();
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
          iVar6 = iRam6d8200a8 + iRam6d8200a4 + iRam6d8200b8 + iRam6d8200bc + iRam6d820064;
          piStack_30 = (int *)0x20;
          if (iVar6 != 0x20) {
            uVar4 = (uint)(((ushort)((short)iVar6 + 0xed5dU) >> 6 & 1) != 0) << 0x10 |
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
          uVar9 = (**(code **)(iRam5df9d3e8 + 0x24))();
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
          iVar6 = 0;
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
                iVar7 = (int)pcVar10[7] +
                        ((int)pcVar10[6] +
                        ((int)pcVar10[5] +
                        ((int)pcVar10[4] +
                        ((int)pcVar10[3] +
                        ((int)pcVar10[2] +
                        ((int)pcVar10[1] + ((int)*pcVar10 + iVar7 * 0x21) * 0x21) * 0x21) * 0x21) *
                        0x21) * 0x21) * 0x21) * 0x21;
                pcVar10 = pcVar10 + 8;
                uVar5 = uVar5 - 8;
              } while (uVar5 != 0);
            }
            if ((uVar4 & 7) != 0) {
              uVar5 = 0;
              do {
                iVar7 = (int)pcVar10[uVar5] + iVar7 * 0x21;
                uVar5 = uVar5 + 1;
              } while ((uVar4 & 7) != uVar5);
            }
          }
          *(int *)(iVar6 + 0x14) = iVar7;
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
          *(undefined4 *)(iVar6 + 0x10) = uVar8;
          UNRECOVERED_JUMPTABLE_01 = uStack_6c;
        }
      }
      else {
        uStack_74 = (undefined4 *)CONCAT22(uStack_74._2_2_,(undefined2)uStack_74);
        if (UNRECOVERED_JUMPTABLE_00 == (code *)0x69a9e014) {
          iVar6 = iRam6d8200a8 + iRam6d8200a4 + iRam6d8200b8 + iRam6d8200bc + iRam6d820064;
          piStack_30 = (int *)0x20;
          if (iVar6 != 0x20) {
            uVar11 = (ushort)iVar6 ^ (ushort)uStack_6c;
                    /* WARNING: Could not recover jumptable at 0x414b6be1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)(CONCAT22((short)((uint)pcVar12 >> 0x10),uVar11) | 0xe014))();
            return;
          }
          piStack_30 = &iRam5df9d3e8;
          ppiStack_94 = (int **)0x414b6c13;
          iVar6 = (**(code **)(iRam5df9d3e8 + 0x30))();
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
          UNRECOVERED_JUMPTABLE_00 =
               (code *)(iRam6d8200a8 + iRam6d8200a4 + iRam6d8200b8 + iRam6d8200bc + iRam6d820064);
          piStack_38 = (int *)0x20;
          if (UNRECOVERED_JUMPTABLE_00 != (code *)0x20) {
                    /* WARNING: Could not recover jumptable at 0x414b6d40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE_00)();
            return;
          }
          piStack_38 = &iRam5df9d3e8;
          pcStack_9c = UNRECOVERED_JUMPTABLE_01;
          iVar7 = (**(code **)(iRam5df9d3e8 + 0x24))();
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
                  iVar6 = (int)(char)UNRECOVERED_JUMPTABLE_01[7] +
                          ((int)(char)UNRECOVERED_JUMPTABLE_01[6] +
                          ((int)(char)UNRECOVERED_JUMPTABLE_01[5] +
                          ((int)(char)UNRECOVERED_JUMPTABLE_01[4] +
                          ((int)(char)UNRECOVERED_JUMPTABLE_01[3] +
                          ((int)(char)UNRECOVERED_JUMPTABLE_01[2] +
                          ((int)(char)UNRECOVERED_JUMPTABLE_01[1] +
                          ((int)(char)*UNRECOVERED_JUMPTABLE_01 + iVar6 * 0x21) * 0x21) * 0x21) *
                          0x21) * 0x21) * 0x21) * 0x21) * 0x21;
                  UNRECOVERED_JUMPTABLE_01 = UNRECOVERED_JUMPTABLE_01 + 8;
                  uVar5 = uVar5 - 8;
                } while (uVar5 != 0);
              }
              if ((uVar4 & 7) != 0) {
                uVar5 = 0;
                do {
                  iVar6 = (int)(char)UNRECOVERED_JUMPTABLE_01[uVar5] + iVar6 * 0x21;
                  uVar5 = uVar5 + 1;
                } while ((uVar4 & 7) != uVar5);
              }
            }
            *(int *)(uStack_7c + 4) = iVar6;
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
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7ac) &&
       (func_0x41da7c6a(), _DAT_424fd7ac == -1)) {
      fStack_2c = fVar17;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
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
      if (iVar13 == 0) {
        halt_baddata();
      }
      func_0x413341e0(*(int *)((int)fVar18 + 0x90) - *(int *)(iVar13 + 0x4c),param_6);
      puVar14 = (undefined2 *)func_0x4135f0e0();
      if (puVar14 == (undefined2 *)0x0) {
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
      *(undefined2 *)((int)fVar18 + 0x50) = *puVar14;
      goto code_r0x414ba814;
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
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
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
      iVar5 = iRam6d8200a8 + iRam6d8200a4 + iRam6d8200b8 + iRam6d8200bc + iRam6d820064;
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
      (**(code **)(iRam5dfa7404 + 0xc))();
      if ((iStack_a4 != param_2) ||
         (fVar10 = (float)auStack_e0 - (float)*(undefined8 *)(param_3 + 1),
         fVar9 = fStack_dc - (float)((ulonglong)*(undefined8 *)(param_3 + 1) >> 0x20),
         fVar10 = SQRT(fVar9 * fVar9 +
                       (2.2558818e+18 - *param_3) * (2.2558818e+18 - *param_3) + fVar10 * fVar10),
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
    iVar4 = iRam6d8200a8 + iRam6d8200a4 + iRam6d8200b8 + iRam6d8200bc + iRam6d820064;
    uStack_1c = 0x20;
    if (iVar4 != 0x20) {
                    /* WARNING: Could not recover jumptable at 0x414c0686. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)CONCAT22((short)((uint)iVar4 >> 0x10),
                         (ushort)(short)unaff_BL >> 1 | (ushort)(((short)unaff_BL & 1U) != 0) << 0xf
                        ))();
      return;
    }
    uStack_18 = 0x5df9d3e8;
    iStack_24 = (**(code **)(iRam5df9d3e8 + 0x30))();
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
                  goto code_r0x414c0822;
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
                  goto code_r0x414c0822;
                }
                piVar7 = piVar7 + 6;
              } while (piVar7 != *(int **)(in_ECX + 0x117c));
code_r0x414c0822:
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
[decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x414c0df1) overlaps instruction at (ram,0x414c0df0)
]

================ SEED 0x4157105E -> FUN_4157105e ================
[decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x41571f27) overlaps instruction at (ram,0x41571f25)
]

================ SEED 0x41595380 -> thunk_EXT_FUN_556bfc00 ================

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_556bfc00(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



================ SEED 0x415AB8E0 -> FUN_415ab8e0 ================

void FUN_415ab8e0(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStackY_94 [128];
  
  thunk_EXT_FUN_556bfc00(param_1,param_2,auStackY_94 + 0x8c);
  return;
}



TOTAL SEEDED: 21 FAILED: 10
